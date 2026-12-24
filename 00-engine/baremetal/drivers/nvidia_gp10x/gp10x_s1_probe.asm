; ============================================================================
; gp10x_s1_probe.asm - Safe Stage-1 UEFI bring-up probe for Pascal GP107.
;
; Guarantees (verified by tests/test_gp10x_s1_audit.py):
; - Stays in UEFI boot services (no ExitBootServices, no port I/O, no disk).
; - Zero PCI config writes.
; - Exactly ONE writable BAR0 offset: NV_PMC_ENABLE (0x000200).
; - Saves the original PMC_ENABLE, enables PGRAPH (bit 12), PMU (bit 13),
;   SEC2 (bit 14), and PFIFO (bit 8) temporarily, reads NVDEC (0x084000),
;   SEC2 (0x087000), PMU (0x10A000), FECS (0x409000), and GPCCS (0x41A000),
;   then RESTORES the original PMC_ENABLE before returning EFI_SUCCESS.
; ============================================================================

%include "efi_header.inc"
%include "drivers/nvidia_gp10x/gp10x_regs.inc"

%define ST_CON_IN 48
%define ST_CON_OUT 64
%define ST_BOOT_SERVICES 96
%define BS_FREE_POOL 72
%define BS_CREATE_EVENT 80
%define BS_SET_TIMER 88
%define BS_WAIT_FOR_EVENT 96
%define BS_CLOSE_EVENT 112
%define BS_HANDLE_PROTOCOL 152
%define BS_STALL 248
%define BS_LOCATE_HANDLE_BUFFER 312
%define CON_IN_READ_KEY 8
%define CON_IN_WAIT_FOR_KEY 16
%define CON_OUT_OUTPUT_STRING 8
%define CON_OUT_CLEAR_SCREEN 48
%define PCI_IO_MEM_READ 16
%define PCI_IO_MEM_WRITE 24
%define PCI_IO_PCI_READ 48
%define WIDTH_UINT32 2
%define BY_PROTOCOL 2
%define EVT_TIMER 0x80000000
%define TIMER_RELATIVE 2
%define TIMEOUT_100NS 600000000
%define STALL_US 60000000
%define WIDE_CHARS 160

; Target bits to OR into NV_PMC_ENABLE (PFIFO | PGRAPH | PMU | SEC2)
%define PMC_ENABLE_STAGE1 (NV_PMC_ENABLE_PFIFO | NV_PMC_ENABLE_PGRAPH | NV_PMC_ENABLE_PMU | NV_PMC_ENABLE_SEC2)

efi_call:
    push rbp
    mov rbp,rsp
    and rsp,-16
    sub rsp,48
    mov [rsp+32],r8
    mov [rsp+40],r9
    mov r9,rcx
    mov r8,rdx
    mov rdx,rsi
    mov rcx,rdi
    call rax
    leave
    ret

%macro boot_call 1
    mov rax,[bs]
    mov rax,[rax+%1]
    call efi_call
%endmacro
%macro say 1
    lea rdi,[rel %1]
    call puts
%endmacro

entry:
    push rbx
    push rbp
    push rdi
    push rsi
    push r12
    push r13
    push r14
    push r15
    sub rsp,8
    cld
    mov rax,[rdx+ST_CON_IN]
    mov [con_in],rax
    mov rax,[rdx+ST_CON_OUT]
    mov [con_out],rax
    mov rax,[rdx+ST_BOOT_SERVICES]
    mov [bs],rax
    mov rdi,[con_out]
    mov rax,[rdi+CON_OUT_CLEAR_SCREEN]
    call efi_call
    say k_banner
    lea rax,[entry]
    cmp [data_page],rax
    je .reloc_ok
    say k_reloc
    jmp .wait
.reloc_ok:
    call run_s1
.wait:
    call wait_key
    say k_return
    xor eax,eax
    add rsp,8
    pop r15
    pop r14
    pop r13
    pop r12
    pop rsi
    pop rdi
    pop rbp
    pop rbx
    ret

run_s1:
    mov edi,BY_PROTOCOL
    lea rsi,[pci_io_guid]
    xor edx,edx
    lea rcx,[handle_count]
    lea r8,[handles]
    boot_call BS_LOCATE_HANDLE_BUFFER
    test rax,rax
    js .no_gpu
    xor ebx,ebx
.h_lp:
    cmp rbx,[handle_count]
    jae .free
    mov rax,[handles]
    mov rdi,[rax+rbx*8]
    lea rsi,[pci_io_guid]
    lea rdx,[pci_io]
    boot_call BS_HANDLE_PROTOCOL
    test rax,rax
    js .next
    xor edx,edx
    lea r8,[cfg_id]
    call cfg_read
    js .next
    cmp word [cfg_id],GP10X_VENDOR_ID
    jne .next
    mov edx,8
    lea r8,[cfg_class]
    call cfg_read
    js .next
    cmp byte [cfg_class+3],3
    jne .next
    mov edx,4
    lea r8,[cfg_cmd]
    call cfg_read
    js .next
    test byte [cfg_cmd],2
    jz .decode_off
    inc qword [found]
    call probe_gp107_s1
    jmp .free
.next:
    inc rbx
    jmp .h_lp
.free:
    mov rdi,[handles]
    boot_call BS_FREE_POOL
    cmp qword [found],0
    jne .done
.no_gpu:
    say k_no_gpu
.done:
    ret
.decode_off:
    say k_decode_off
    jmp .free

probe_gp107_s1:
    ; Print device ID and verify PMC_BOOT_0 is Pascal (0x13xxxxxx)
    say k_dev
    movzx eax,word [cfg_id+2]
    mov ecx,4
    call print_hex
    say k_nl

    mov ecx,NV_PMC_BOOT_0
    call bar0_read32
    test r13,r13
    js .abort
    mov r14d,eax
    say k_boot0
    mov eax,r14d
    mov ecx,8
    call print_hex
    say k_nl
    shr r14d,24
    cmp r14d,0x13
    jne .not_pascal

    ; Save original NV_PMC_ENABLE
    mov ecx,NV_PMC_ENABLE
    call bar0_read32
    test r13,r13
    js .abort
    mov [pmc_orig],eax
    say k_pmc_orig
    mov eax,[pmc_orig]
    mov ecx,8
    call print_hex
    say k_nl

    ; Write PMC_ENABLE |= PMC_ENABLE_STAGE1 (ONLY writable register in this image!)
    mov eax,[pmc_orig]
    or  eax,PMC_ENABLE_STAGE1
    mov [mmio_val],eax
    mov ecx,NV_PMC_ENABLE
    call bar0_write32_pmc
    ; Small settle stall (5 ms = 5000 us)
    mov edi,5000
    boot_call BS_STALL

    ; Read back NV_PMC_ENABLE
    mov ecx,NV_PMC_ENABLE
    call bar0_read32
    mov r14d,eax
    say k_pmc_new
    mov eax,r14d
    mov ecx,8
    call print_hex
    say k_nl

    ; Dump all engines (read-only)
    lea r12,[registers]
.reg_lp:
    say k_indent
    lea rdi,[r12+4]
    call puts
    say k_plus
    mov eax,[r12]
    mov ecx,6
    call print_hex
    say k_eq
    mov ecx,[r12]
    call bar0_read32
    test r13,r13
    jns .ok_val
    say k_fail
    jmp .reg_nl
.ok_val:
    mov r14d,eax
    mov ecx,8
    call print_hex
    and r14d,0xfff00000
    cmp r14d,0xbad00000
    jne .reg_nl
    say k_pri
.reg_nl:
    say k_nl
    add r12,24
    lea rax,[registers_end]
    cmp r12,rax
    jb .reg_lp

    ; RESTORE original NV_PMC_ENABLE before returning to UEFI
    mov eax,[pmc_orig]
    mov [mmio_val],eax
    mov ecx,NV_PMC_ENABLE
    call bar0_write32_pmc
    mov edi,1000
    boot_call BS_STALL
    mov ecx,NV_PMC_ENABLE
    call bar0_read32
    mov r14d,eax
    say k_pmc_rest
    mov eax,r14d
    mov ecx,8
    call print_hex
    say k_nl
    ret
.not_pascal:
    say k_not_pascal
.abort:
    ret

cfg_read:
    mov rdi,[pci_io]
    mov esi,WIDTH_UINT32
    mov ecx,1
    mov rax,[rdi+PCI_IO_PCI_READ]
    call efi_call
    test rax,rax
    ret

bar0_read32:
    mov dword [mmio_val],0
    mov rdi,[pci_io]
    mov esi,WIDTH_UINT32
    xor edx,edx
    mov r8d,1
    lea r9,[mmio_val]
    mov rax,[rdi+PCI_IO_MEM_READ]
    call efi_call
    mov r13,rax
    mov eax,[mmio_val]
    ret

; Strictly for NV_PMC_ENABLE (0x000200) only — audited by test_gp10x_s1_audit.py.
bar0_write32_pmc:
    mov rdi,[pci_io]
    mov esi,WIDTH_UINT32
    xor edx,edx
    mov ecx,NV_PMC_ENABLE
    mov r8d,1
    lea r9,[mmio_val]
    mov rax,[rdi+PCI_IO_MEM_WRITE]
    call efi_call
    ret

wait_key:
    mov ebx,64
.drain:
    mov rdi,[con_in]
    lea rsi,[key]
    mov rax,[rdi+CON_IN_READ_KEY]
    call efi_call
    test rax,rax
    js .drained
    dec ebx
    jnz .drain
.drained:
    mov edi,EVT_TIMER
    xor esi,esi
    xor edx,edx
    xor ecx,ecx
    lea r8,[events+8]
    boot_call BS_CREATE_EVENT
    test rax,rax
    js .stall
    mov rdi,[events+8]
    mov esi,TIMER_RELATIVE
    mov edx,TIMEOUT_100NS
    boot_call BS_SET_TIMER
    test rax,rax
    js .close_stall
    mov rax,[con_in]
    mov rax,[rax+CON_IN_WAIT_FOR_KEY]
    mov [events],rax
    say k_wait
    mov edi,2
    lea rsi,[events]
    lea rdx,[event_index]
    boot_call BS_WAIT_FOR_EVENT
    test rax,rax
    js .close_stall
    cmp qword [event_index],0
    jne .timeout
    mov rdi,[con_in]
    lea rsi,[key]
    mov rax,[rdi+CON_IN_READ_KEY]
    call efi_call
    say k_key
    jmp .close
.timeout:
    say k_timeout
.close:
    mov rdi,[events+8]
    boot_call BS_CLOSE_EVENT
    ret
.close_stall:
    mov rdi,[events+8]
    boot_call BS_CLOSE_EVENT
.stall:
    mov edi,STALL_US
    boot_call BS_STALL
    ret

puts:
    push rbx
    push rsi
    push rdi
    lea rbx,[wide]
.ch:
    movzx eax,byte [rdi]
    inc rdi
    test eax,eax
    jz .end
    cmp eax,10
    jne .st
    mov word [rbx],13
    add rbx,2
.st:
    mov [rbx],ax
    add rbx,2
    lea rax,[wide+(WIDE_CHARS-3)*2]
    cmp rbx,rax
    jb .ch
    call .fl
    jmp .ch
.end:
    call .fl
    pop rdi
    pop rsi
    pop rbx
    ret
.fl:
    mov word [rbx],0
    push rdi
    mov rdi,[con_out]
    lea rsi,[wide]
    mov rax,[rdi+CON_OUT_OUTPUT_STRING]
    call efi_call
    pop rdi
    lea rbx,[wide]
    ret

print_hex:
    push rdi
    lea rdi,[digits+20]
    mov byte [rdi],0
    lea r8,[hex_digits]
.d:
    dec rdi
    mov edx,eax
    and edx,15
    mov dl,[r8+rdx]
    mov [rdi],dl
    shr rax,4
    dec ecx
    jnz .d
    call puts
    pop rdi
    ret

align 4096, db 0
reloc_page:
    dd data_page-image,12
    dw 0xa000,0
align 4096, db 0
data_page:
    dq PREFERRED_BASE+entry-image
pci_io_guid: dd 0x4cf5b200
    dw 0x68b8,0x4ca5
    db 0x9e,0xec,0xb2,0x3e,0x3f,0x50,0x02,0x9a
hex_digits: db '0123456789ABCDEF'

%macro reg 2
    dd %1
%%n: db %2
    times 19-($-%%n) db ' '
    db 0
%endmacro
registers:
reg (NV_NVDEC_BASE + FLCN_CPUCTL), 'NVDEC_CPUCTL'
reg (NV_NVDEC_BASE + FLCN_HWCFG),  'NVDEC_HWCFG'
reg (NV_NVDEC_BASE + FLCN_HWCFG2), 'NVDEC_HWCFG2'
reg (NV_SEC2_BASE  + FLCN_CPUCTL), 'SEC2_CPUCTL'
reg (NV_SEC2_BASE  + FLCN_HWCFG),  'SEC2_HWCFG'
reg (NV_SEC2_BASE  + FLCN_HWCFG2), 'SEC2_HWCFG2'
reg (NV_PMU_BASE   + FLCN_CPUCTL), 'PMU_CPUCTL'
reg (NV_PMU_BASE   + FLCN_HWCFG),  'PMU_HWCFG'
reg (NV_FECS_BASE  + FLCN_CPUCTL), 'FECS_CPUCTL'
reg (NV_FECS_BASE  + FLCN_HWCFG),  'FECS_HWCFG'
reg (NV_GPCCS_BASE + FLCN_CPUCTL), 'GPCCS_CPUCTL'
reg (NV_GPCCS_BASE + FLCN_HWCFG),  'GPCCS_HWCFG'
registers_end:

k_banner:     db 'gp10x-s1: safe Pascal GP107 PMC_ENABLE probe (restores on exit)',10
              db 'Only BAR0 write: NV_PMC_ENABLE (0x000200). No port I/O, no disk.',10,0
k_reloc:      db 'Relocation mismatch; skipped.',10,0
k_no_gpu:     db 'No 10DE display device found.',10,0
k_decode_off: db 'Memory decode off; skipped.',10,0
k_dev:        db 'GP10x dev 10DE:',0
k_boot0:      db '  PMC_BOOT_0   = ',0
k_not_pascal: db '  Not Pascal (boot0[31:24] != 0x13); no writes made.',10,0
k_pmc_orig:   db '  PMC_EN orig  = ',0
k_pmc_new:    db '  PMC_EN new   = ',0
k_pmc_rest:   db '  PMC_EN rest  = ',0
k_indent:     db '  ',0
k_plus:       db ' +',0
k_eq:         db ' = ',0
k_fail:       db 'READ FAIL',0
k_pri:        db ' (priv error)',0
k_wait:       db 'Press any key to return to firmware (60 s timeout).',10,0
k_key:        db 'Key pressed.',10,0
k_timeout:    db 'Timed out.',10,0
k_return:     db 'Returning EFI_SUCCESS to firmware.',10,0
k_nl:         db 10,0
align 512, db 0
data_end:
absolute data_end
con_in:       resq 1
con_out:      resq 1
bs:           resq 1
handle_count: resq 1
handles:      resq 1
pci_io:       resq 1
found:        resq 1
events:       resq 2
event_index:  resq 1
key:          resq 1
cfg_id:       resd 1
cfg_class:    resd 1
cfg_cmd:      resd 1
pmc_orig:     resd 1
mmio_val:     resd 1
digits:       resb 24
wide:         resw WIDE_CHARS
%imacro reserve_align 1
    resb (-($-image)) & (%1-1)
%endmacro
reserve_align 4096
virtual_end:
