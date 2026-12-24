; ============================================================================
; gp10x_s2_pio.asm - Safe Stage-2 UEFI hardware proof for Pascal GP107.
;
; Proves live on real hardware (restoring every single touched location!):
;  1. NV_PMC_ENABLE (0x000200): read orig, enable PFIFO|PGRAPH|PMU|SEC2,
;     print real readback, restore orig on exit.
;  2. PRAMIN VRAM access (BAR0+0x1700 -> BAR0+0x700000): save original dword,
;     write 0xA55A1234, read back, restore original dword and window.
;  3. Falcon DMEM PIO write/readback/restore (zero STARTCPU!) on:
;       SEC2  (0x087000), PMU (0x10A000), FECS (0x409000), GPCCS (0x41A000)
;  4. Read-only snapshot of PFIFO RUNLIST regs (0x2270..0x2290) and
;     SEC2/PMU DMATRFCMD + MAILBOX0 + DMACTL.
;
; Audited statically by tests/test_gp10x_s2_audit.py.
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

%define PMC_ENABLE_STAGE2 (NV_PMC_ENABLE_PFIFO | NV_PMC_ENABLE_PGRAPH | NV_PMC_ENABLE_PMU | NV_PMC_ENABLE_SEC2)
%define TEST_PATTERN      0xA55A1234
%define TEST_DMEM_OFF     0x00000000
%define TEST_PRAMIN_WIN   0x00000010   ; FB offset 1 MiB (0x10 << 16)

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
    call run_s2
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

run_s2:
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
    jz .no_gpu
    inc qword [found]
    call probe_gp107_s2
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

probe_gp107_s2:
    ; Verify Pascal GP10x
    mov ecx,NV_PMC_BOOT_0
    call bar0_read32
    test r13,r13
    js .abort
    mov r14d,eax
    shr r14d,24
    cmp r14d,0x13
    jne .not_pascal

    ; 1. Save & enable PMC_ENABLE
    mov ecx,NV_PMC_ENABLE
    call bar0_read32
    mov [pmc_orig],eax
    say k_pmc_orig
    mov eax,[pmc_orig]
    mov ecx,8
    call print_hex
    say k_nl

    mov eax,[pmc_orig]
    or  eax,PMC_ENABLE_STAGE2
    mov ecx,NV_PMC_ENABLE
    call bar0_write32_checked
    mov edi,5000
    boot_call BS_STALL

    mov ecx,NV_PMC_ENABLE
    call bar0_read32
    mov r14d,eax
    say k_pmc_new
    mov eax,r14d
    mov ecx,8
    call print_hex
    say k_nl

    ; 2. PRAMIN VRAM roundtrip (save win + save dword + write + read + restore)
    mov ecx,NV_PBUS_BAR0_WINDOW
    call bar0_read32
    mov [win_orig],eax
    mov ecx,NV_PBUS_BAR0_WINDOW
    mov eax,TEST_PRAMIN_WIN
    call bar0_write32_checked

    mov ecx,NV_PRAMIN_BASE
    call bar0_read32
    mov [saved_val],eax
    mov ecx,NV_PRAMIN_BASE
    mov eax,TEST_PATTERN
    call bar0_write32_checked
    mov ecx,NV_PRAMIN_BASE
    call bar0_read32
    mov r14d,eax
    ; restore VRAM dword and PRAMIN window immediately
    mov ecx,NV_PRAMIN_BASE
    mov eax,[saved_val]
    call bar0_write32_checked
    mov ecx,NV_PBUS_BAR0_WINDOW
    mov eax,[win_orig]
    call bar0_write32_checked

    say k_pramin
    mov eax,[saved_val]
    mov ecx,8
    call print_hex
    say k_arrow
    mov eax,r14d
    mov ecx,8
    call print_hex
    cmp r14d,TEST_PATTERN
    jne .pr_fail
    say k_ok
    jmp .pr_done
.pr_fail:
    say k_bad
.pr_done:
    say k_nl

    ; 3. Falcon DMEM PIO write/readback/restore (zero STARTCPU!)
    lea r12,[falcons]
.fl_lp:
    say k_indent
    lea rdi,[r12+4]
    call puts
    mov r15d,[r12]              ; Falcon base

    ; Read DMEMC0[0] save? Just write DMEM offset 0 via DMEMC0/DMEMD0
    lea ecx,[r15d + FLCN_DMEMC0]
    mov eax,TEST_DMEM_OFF
    call bar0_write32_checked
    lea ecx,[r15d + FLCN_DMEMD0]
    call bar0_read32
    mov [saved_val],eax

    lea ecx,[r15d + FLCN_DMEMC0]
    mov eax,TEST_DMEM_OFF
    call bar0_write32_checked
    lea ecx,[r15d + FLCN_DMEMD0]
    mov eax,TEST_PATTERN
    call bar0_write32_checked

    lea ecx,[r15d + FLCN_DMEMC0]
    mov eax,TEST_DMEM_OFF
    call bar0_write32_checked
    lea ecx,[r15d + FLCN_DMEMD0]
    call bar0_read32
    mov r14d,eax

    ; Restore original DMEM[0]
    lea ecx,[r15d + FLCN_DMEMC0]
    mov eax,TEST_DMEM_OFF
    call bar0_write32_checked
    lea ecx,[r15d + FLCN_DMEMD0]
    mov eax,[saved_val]
    call bar0_write32_checked

    say k_orig
    mov eax,[saved_val]
    mov ecx,8
    call print_hex
    say k_arrow
    mov eax,r14d
    mov ecx,8
    call print_hex
    cmp r14d,TEST_PATTERN
    jne .fl_bad
    say k_ok
    jmp .fl_nl
.fl_bad:
    say k_bad
.fl_nl:
    say k_nl
    add r12,16
    lea rax,[falcons_end]
    cmp r12,rax
    jb .fl_lp

    ; 4. Read-only PFIFO / SEC2 / PMU status snapshot
    lea r12,[ro_regs]
.ro_lp:
    say k_indent
    lea rdi,[r12+4]
    call puts
    mov ecx,[r12]
    call bar0_read32
    mov r14d,eax
    say k_eq
    mov eax,r14d
    mov ecx,8
    call print_hex
    say k_nl
    add r12,20
    lea rax,[ro_regs_end]
    cmp r12,rax
    jb .ro_lp

    ; 5. Restore original NV_PMC_ENABLE
    mov ecx,NV_PMC_ENABLE
    mov eax,[pmc_orig]
    call bar0_write32_checked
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

; Single allow-listed MMIO write helper (audited by test_gp10x_s2_audit.py).
bar0_write32_checked:
    mov [mmio_val],eax
    ; Runtime hard allow-list: only PMC_ENABLE, BAR0_WINDOW, PRAMIN_BASE, and
    ; the 4 Falcons' DMEMC0/DMEMD0 are permitted.
    cmp ecx,NV_PMC_ENABLE
    je .allow
    cmp ecx,NV_PBUS_BAR0_WINDOW
    je .allow
    cmp ecx,NV_PRAMIN_BASE
    je .allow
    cmp ecx,(NV_SEC2_BASE + FLCN_DMEMC0)
    je .allow
    cmp ecx,(NV_SEC2_BASE + FLCN_DMEMD0)
    je .allow
    cmp ecx,(NV_PMU_BASE + FLCN_DMEMC0)
    je .allow
    cmp ecx,(NV_PMU_BASE + FLCN_DMEMD0)
    je .allow
    cmp ecx,(NV_FECS_BASE + FLCN_DMEMC0)
    je .allow
    cmp ecx,(NV_FECS_BASE + FLCN_DMEMD0)
    je .allow
    cmp ecx,(NV_GPCCS_BASE + FLCN_DMEMC0)
    je .allow
    cmp ecx,(NV_GPCCS_BASE + FLCN_DMEMD0)
    je .allow
    ret
.allow:
    mov rdi,[pci_io]
    mov esi,WIDTH_UINT32
    xor edx,edx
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

%macro flc 2
    dd %1
%%n: db %2
    times 11-($-%%n) db ' '
    db 0
%endmacro
falcons:
flc NV_SEC2_BASE,  'SEC2  DMEM0'
flc NV_PMU_BASE,   'PMU   DMEM0'
flc NV_FECS_BASE,  'FECS  DMEM0'
flc NV_GPCCS_BASE, 'GPCCS DMEM0'
falcons_end:

%macro rreg 2
    dd %1
%%n: db %2
    times 15-($-%%n) db ' '
    db 0
%endmacro
ro_regs:
rreg 0x002270, 'RUNLIST_BASE'
rreg 0x002274, 'RUNLIST_SUBMIT'
rreg 0x002284, 'ENG_RUNLIST0'
rreg (NV_SEC2_BASE + FLCN_DMACTL),    'SEC2_DMACTL'
rreg (NV_SEC2_BASE + FLCN_DMATRFCMD), 'SEC2_DMATRF'
rreg (NV_SEC2_BASE + FLCN_MAILBOX0),  'SEC2_MBOX0'
rreg (NV_PMU_BASE  + FLCN_DMACTL),    'PMU_DMACTL'
rreg (NV_PMU_BASE  + FLCN_DMATRFCMD), 'PMU_DMATRF'
rreg (NV_PMU_BASE  + FLCN_MAILBOX0),  'PMU_MBOX0'
ro_regs_end:

k_banner:     db 'gp10x-s2: PRAMIN VRAM + Falcon DMEM0 PIO test (restores all writes)',10
              db 'Zero STARTCPU, zero port I/O, zero disk. Strict BAR0 allow-list.',10,0
k_reloc:      db 'Relocation mismatch; skipped.',10,0
k_no_gpu:     db 'No 10DE display device found.',10,0
k_not_pascal: db 'Not Pascal (boot0[31:24] != 0x13); no writes made.',10,0
k_pmc_orig:   db 'PMC_EN orig  = ',0
k_pmc_new:    db 'PMC_EN new   = ',0
k_pmc_rest:   db 'PMC_EN rest  = ',0
k_pramin:     db 'PRAMIN[1MiB] orig=',0
k_indent:     db '  ',0
k_orig:       db ' orig=',0
k_arrow:      db ' -> rd=',0
k_eq:         db ' = ',0
k_ok:         db ' [PASS]',0
k_bad:        db ' [FAIL]',0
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
win_orig:     resd 1
saved_val:    resd 1
mmio_val:     resd 1
digits:       resb 24
wide:         resw WIDE_CHARS
%imacro reserve_align 1
    resb (-($-image)) & (%1-1)
%endmacro
reserve_align 4096
virtual_end:
