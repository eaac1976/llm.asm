; ============================================================================
; gp10x_s4_ce2.asm - Stage-4 UEFI hardware test for Pascal GP107GLM.
;
; 1. Enables PMC_ENABLE |= PFIFO | PGRAPH | PMU | SEC2 | NVDEC | CE2.
; 2. Reads NVDEC (0x084000) to confirm PTOP bit 15 wakes it.
; 3. Allocates 80 x 4 KiB system pages (< 4 GiB) via BS->AllocatePages.
; 4. Builds a GMMU v2 5-level page table (reusing nvidia_ga10x/gmmu_v2.asm),
;    4 KiB instance block (RAMFC + PDB), GPFIFO, USERD, runlist (rl=5),
;    and a CE2 (0xC0B5) 1024-byte DMA copy pushbuffer (src -> dst + semaphore).
; 5. Binds CCSR[0], commits RUNLIST_BASE/SUBMIT (rl=5), polls semaphore,
;    checks 256/256 dwords, prints full PFIFO/PBDMA/MMU diagnostics.
; 6. Disables CCSR[0], restores PMC_ENABLE, frees pages, returns EFI_SUCCESS.
; ============================================================================

%include "efi_header.inc"
%include "drivers/nvidia_gp10x/gp10x_regs.inc"
%include "drivers/nvidia_gp10x/gp10x_host.inc"

%define ST_CON_IN 48
%define ST_CON_OUT 64
%define ST_BOOT_SERVICES 96
%define BS_ALLOCATE_PAGES 40
%define BS_FREE_PAGES 48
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
%define ALLOCATE_MAX_ADDRESS 1
%define EFI_LOADER_DATA 2
%define EVT_TIMER 0x80000000
%define TIMER_RELATIVE 2
%define TIMEOUT_100NS 600000000
%define STALL_US 60000000
%define WIDE_CHARS 160
%define LOG_CAP 4096
%define LI_DEVICE_HANDLE 24
%define SFS_OPEN_VOLUME 8
%define FILE_OPEN 8
%define FILE_CLOSE 16
%define FILE_WRITE 40
%define FILE_FLUSH 80

%define PMC_ENABLE_S4 (NV_PMC_ENABLE_PFIFO | NV_PMC_ENABLE_PGRAPH | NV_PMC_ENABLE_PMU | NV_PMC_ENABLE_SEC2 | NV_PMC_ENABLE_NVDEC | NV_PMC_ENABLE_CE2)

; Page layout inside 80-page (< 4 GiB) allocation
%define DMA_PAGES       80
%define PG_GMMU_ARENA   0      ; 64 pages (0..63)
%define PG_INST         64
%define PG_RUNLIST      65
%define PG_GPFIFO       66
%define PG_USERD        67
%define PG_PB           68
%define PG_SEM          69
%define PG_SRC          70
%define PG_DST          71

; GPU VAs mapped via GMMU v2 (4 KiB sysmem leaves, volatile=1)
%define VA_GPFIFO       0x00200000
%define VA_USERD        0x00201000
%define VA_PB           0x00202000
%define VA_SEM          0x00203000
%define VA_SRC          0x00204000
%define VA_DST          0x00205000
%define VA_LIMIT        0x000000FFFFFFFFFF
%define SEM_PAYLOAD     0xC0B50001
%define COPY_DWORDS     256
%define COPY_BYTES      (COPY_DWORDS * 4)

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
    mov [img_handle],rcx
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
    call run_s4
    call save_log_to_usb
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

run_s4:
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
    call test_ce2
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

test_ce2:
    mov ecx,NV_PMC_BOOT_0
    call bar0_read32
    mov r14d,eax
    shr r14d,24
    cmp r14d,0x13
    jne .not_pascal

    ; 1. Save & enable PMC_ENABLE (+NVDEC bit 15, +CE2 bit 21)
    mov ecx,NV_PMC_ENABLE
    call bar0_read32
    mov [pmc_orig],eax
    mov eax,[pmc_orig]
    or  eax,PMC_ENABLE_S4
    mov ecx,NV_PMC_ENABLE
    call bar0_write32_checked
    mov edi,5000
    boot_call BS_STALL

    ; Checkpoint 1: Verify NVDEC (0x084000) woke up with bit 15!
    say k_nvdec
    mov ecx,(NV_NVDEC_BASE + FLCN_CPUCTL)
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,(NV_NVDEC_BASE + FLCN_HWCFG)
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_nl

    ; 2. Allocate 80 x 4 KiB DMA pages below 4 GiB
    mov eax,0xFFE00000
    mov [dma_pa],rax
    mov edi,ALLOCATE_MAX_ADDRESS
    mov esi,EFI_LOADER_DATA
    mov edx,DMA_PAGES
    lea rcx,[dma_pa]
    boot_call BS_ALLOCATE_PAGES
    test rax,rax
    js .alloc_fail
    mov r12,[dma_pa]
    ; Zero entire 80-page allocation
    mov rdi,r12
    xor eax,eax
    mov ecx,(DMA_PAGES * 4096) / 8
    rep stosq
    say k_dma
    mov rax,r12
    mov ecx,8
    call print_hex
    say k_nl

    ; 3. Init GMMU v2 (64-page arena at r12, sysmem aperture=2, volatile=1)
    mov [gmmu_ctx + 0],r12
    mov [gmmu_ctx + 8],r12
    mov qword [gmmu_ctx + 16],64
    mov qword [gmmu_ctx + 24],0
    mov qword [gmmu_ctx + 32],2         ; table aperture = sysmem coherent
    mov qword [gmmu_ctx + 40],1         ; volatile pointers (UVM policy)
    lea rdi,[gmmu_ctx]
    call gmmu_init
    test eax,eax
    jz .gmmu_fail

    ; Map pages 66..71 -> VA_GPFIFO..VA_DST (4 KiB leaves, aperture=2, volatile=1)
    xor ebx,ebx
.map_lp:
    lea rdi,[gmmu_ctx]
    mov eax,ebx
    shl eax,12
    lea rsi,[rax + VA_GPFIFO]
    lea rdx,[r12 + rax + PG_GPFIFO * 4096]
    mov ecx,12
    mov r8d,2
    mov r9d,1
    call gmmu_map
    test eax,eax
    jz .gmmu_fail
    inc ebx
    cmp ebx,6
    jb .map_lp
    say k_gmmu_ok

    ; 4. Fill src pattern (0xC0B50000 + i) and zero dst / sem
    lea rdi,[r12 + PG_SRC * 4096]
    xor ecx,ecx
.src_lp:
    mov eax,ecx
    add eax,0xC0B50000
    mov [rdi + rcx*4],eax
    inc ecx
    cmp ecx,COPY_DWORDS
    jb .src_lp

    ; 5. Build pushbuffer: SET_OBJECT(4, 0xC0B5) + CE copy + host semaphore release
    lea rdi,[r12 + PG_PB * 4096]
    mov dword [rdi + 0], GP10X_NVM_HDR(4, GP10X_NVC06F_SET_OBJECT, 1)
    mov dword [rdi + 4], GP10X_COPY_CLASS
    add rdi,8
    mov esi,VA_SRC
    mov edx,VA_DST
    mov ecx,COPY_BYTES
    mov r8d,VA_SEM
    mov r9d,SEM_PAYLOAD
    call gp10x_pb_emit_ce_copy
    lea r15d,[eax + 2]                  ; total pb dwords (16)

    ; 6. Build GPFIFO entry 0 -> VA_PB, length=r15d; set USERD GPPut=1
    lea rdi,[r12 + PG_GPFIFO * 4096]
    lea rsi,[r12 + PG_USERD * 4096]
    mov dword [gp_put],0
    lea rdx,[gp_put]
    mov ecx,511
    mov r8d,VA_PB
    mov r9d,r15d
    call gp10x_gpfifo_push

    ; 7. Build 4 KiB instance block (PDB = r12, gpfifo=VA_GPFIFO, log2=9, ap=2)
    lea rdi,[r12 + PG_INST * 4096]
    mov rsi,r12
    mov edx,VA_GPFIFO
    mov ecx,9
    mov r8d,2
    mov r9,VA_LIMIT
    call gp10x_host_build_inst
    ; Prime RAMFC: GP_PUT=1, USERD base (0x48/0x4C)
    lea rdi,[r12 + PG_INST * 4096]
    mov dword [rdi + INST_RAMFC_GP_PUT],1
    lea rax,[r12 + PG_USERD * 4096]
    mov [rdi + 0x48],eax
    shr rax,32
    mov [rdi + 0x4C],eax
    ; Also set USERD[0x88]=0, USERD[0x8C]=1 directly (coherent sysmem)
    lea rax,[r12 + PG_USERD * 4096]
    mov dword [rax + 0x88],0
    mov dword [rax + 0x8C],1

    ; 8. Runlist entry 0: chid=0
    lea rdi,[r12 + PG_RUNLIST * 4096]
    mov dword [rdi + 0],0
    mov dword [rdi + 4],0

    ; Flush all 80 pages from CPU cache (unprivileged clflush loop + mfence)
    call flush_dma_pages

    ; Snapshot FIFO_INTR, CCSR[0], and BAR1_BASE (0x2254) before bind
    say k_intr_pre
    mov ecx,0x002100
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_ccsr_pre
    mov ecx,NV_PFIFO_CCSR_BASE
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,(NV_PFIFO_CCSR_BASE + 4)
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_nl

    ; Save & enable PFIFO BAR1_BASE (0x002254 = 0x10000000) to avoid SNOOP_WITHOUT_BAR1
    mov ecx,0x002254
    call bar0_read32
    mov [bar1_base_orig],eax
    say k_b1b_pre
    mov eax,[bar1_base_orig]
    mov ecx,8
    call print_hex
    mov eax,0x10000000
    mov ecx,0x002254
    call bar0_write32_checked
    say k_sp
    mov ecx,0x002254
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_nl

    ; 9. Bind CCSR[0] (0x800000) + enable channel via CCSR[0]+4 (0x800004 = 0x400)
    lea rax,[r12 + PG_INST * 4096]
    shr rax,12
    and eax,0x0FFFFFFF
    or  eax,(1 << 31) | (2 << 28)
    mov ecx,NV_PFIFO_CCSR_BASE
    call bar0_write32_checked
    mov eax,0x00000400                  ; ENABLE_SET
    mov ecx,(NV_PFIFO_CCSR_BASE + 4)
    call bar0_write32_checked

    ; 10. Commit RUNLIST 5 (CE2), count=1, sysmem coherent (ap=2)
    lea rax,[r12 + PG_RUNLIST * 4096]
    shr rax,12
    or  eax,(2 << 28)
    mov ecx,NV_PFIFO_RUNLIST_BASE
    call bar0_write32_checked
    mov eax,(GP107_RUNLIST_CE2 << 20) | 1
    mov ecx,NV_PFIFO_RUNLIST_SUBMIT
    call bar0_write32_checked

    ; Poll ENG_RUNLIST5 pending (up to 50 ms)
    mov ebx,50
.rl_lp:
    mov ecx,(NV_PFIFO_ENG_RUNLIST_BASE + GP107_RUNLIST_CE2 * 8)
    call bar0_read32
    test eax,NV_PFIFO_ENG_RUNLIST_PENDING
    jz .rl_ok
    mov edi,1000
    boot_call BS_STALL
    dec ebx
    jnz .rl_lp
.rl_ok:
    mov [rl5_stat],eax

    ; 11. Poll semaphore (up to 200 ms, clflush each poll)
    mov ebx,200
    lea r15,[r12 + PG_SEM * 4096]
.sem_lp:
    clflush [r15]
    mfence
    cmp dword [r15],SEM_PAYLOAD
    je .sem_ok
    mov edi,1000
    boot_call BS_STALL
    dec ebx
    jnz .sem_lp
.sem_ok:
    mov eax,[r15]
    mov [sem_rd],eax

    ; 12. Count matching dwords in dst vs src (clflush dst first)
    lea rsi,[r12 + PG_DST * 4096]
    xor eax,eax
.fl_dst:
    clflush [rsi + rax]
    add eax,64
    cmp eax,COPY_BYTES
    jb .fl_dst
    mfence

    lea rsi,[r12 + PG_SRC * 4096]
    lea rdi,[r12 + PG_DST * 4096]
    xor ecx,ecx
    xor ebx,ebx
.cmp_lp:
    mov eax,[rsi + rcx*4]
    cmp eax,[rdi + rcx*4]
    jne .cmp_ne
    inc ebx
.cmp_ne:
    inc ecx
    cmp ecx,COPY_DWORDS
    jb .cmp_lp
    mov [match_cnt],ebx
    mov eax,[rdi]
    mov [dst0_rd],eax

    ; Print results & diagnostics
    say k_sem
    mov eax,[sem_rd]
    mov ecx,8
    call print_hex
    say k_dst0
    mov eax,[dst0_rd]
    mov ecx,8
    call print_hex
    say k_match
    mov eax,[match_cnt]
    call print_dec
    say k_of256
    say k_nl

    say k_rl5
    mov eax,[rl5_stat]
    mov ecx,8
    call print_hex
    say k_ccsr
    mov ecx,NV_PFIFO_CCSR_BASE
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_ccsr_hi
    mov ecx,(NV_PFIFO_CCSR_BASE + 4)
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_nl

    say k_eng5
    mov ecx,(0x002640 + 5 * 8)
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,(0x002644 + 5 * 8)
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_gpget
    lea rax,[r12 + PG_USERD * 4096]
    clflush [rax + 0x88]
    mfence
    mov eax,[rax + 0x88]
    mov ecx,8
    call print_hex
    say k_intr
    mov ecx,0x002100
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_nl

    say k_bind_err
    mov ecx,0x00252C
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sched_err
    mov ecx,0x00254C
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_rl5_lo
    mov ecx,(0x002280 + 5 * 8)
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_nl

    say k_pbmap
    mov ecx,0x002390
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,(0x002390 + 5 * 4)
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_bar1
    mov ecx,0x001704
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_nl

    say k_pbdma
    mov ecx,0x040100
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,0x040108
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_pb12
    mov ecx,0x042100
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,0x044100
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_nl

    say k_mmufi
    mov ecx,0x00259C
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,0x0025A0
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_pb_gp
    mov ecx,0x040088
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,0x04008C
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_nl

    ; 13. Clean teardown: disable CCSR[0] (+4 ENABLE_CLR, then +0=0), restore PMC_ENABLE
    mov eax,0x00000800                  ; ENABLE_CLR
    mov ecx,(NV_PFIFO_CCSR_BASE + 4)
    call bar0_write32_checked
    xor eax,eax
    mov ecx,NV_PFIFO_CCSR_BASE
    call bar0_write32_checked
    mov edi,1000
    boot_call BS_STALL
.restore:
    mov eax,[bar1_base_orig]
    mov ecx,0x002254
    call bar0_write32_checked
.restore_pmc:
    mov eax,[pmc_orig]
    mov ecx,NV_PMC_ENABLE
    call bar0_write32_checked
    mov edi,1000
    boot_call BS_STALL
    mov ecx,0x002254
    call bar0_read32
    mov r14d,eax
    say k_b1b_rest
    mov eax,r14d
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,NV_PMC_ENABLE
    call bar0_read32
    mov r14d,eax
    say k_pmc_rest
    mov eax,r14d
    mov ecx,8
    call print_hex
    say k_nl
    mov rdi,[dma_pa]
    test rdi,rdi
    jz .done
    mov esi,DMA_PAGES
    boot_call BS_FREE_PAGES
.done:
    ret
.alloc_fail:
    say k_alloc_fail
    jmp .restore_pmc
.gmmu_fail:
    say k_gmmu_fail
    jmp .restore_pmc
.not_pascal:
    say k_not_pascal
    ret

flush_dma_pages:
    mov rdi,[dma_pa]
    mov ecx,(DMA_PAGES * 4096) / 64
.lp:
    clflush [rdi]
    add rdi,64
    dec ecx
    jnz .lp
    mfence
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

bar0_write32_checked:
    mov [mmio_val],eax
    cmp ecx,NV_PMC_ENABLE
    je .allow
    cmp ecx,0x002254
    je .allow
    cmp ecx,NV_PFIFO_CCSR_BASE
    je .allow
    cmp ecx,(NV_PFIFO_CCSR_BASE + 4)
    je .allow
    cmp ecx,NV_PFIFO_RUNLIST_BASE
    je .allow
    cmp ecx,NV_PFIFO_RUNLIST_SUBMIT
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
    mov r10,[log_len]
    lea r11,[log_buf]
.ch:
    movzx eax,byte [rdi]
    inc rdi
    test eax,eax
    jz .end
    cmp r10,LOG_CAP
    jae .no_log
    mov [r11+r10],al
    inc r10
.no_log:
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
    mov [log_len],r10
    call .fl
    mov r10,[log_len]
    lea r11,[log_buf]
    jmp .ch
.end:
    mov [log_len],r10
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

; Writes log_buf[0..log_len] to \GP10XS4.LOG on the EXACT boot USB volume
; (LoadedImage->DeviceHandle -> SimpleFileSystem). Never touches NVMe/other disks.
save_log_to_usb:
    mov rdi,[img_handle]
    lea rsi,[loaded_image_guid]
    lea rdx,[loaded_img]
    boot_call BS_HANDLE_PROTOCOL
    test rax,rax
    js .fail
    mov rax,[loaded_img]
    mov rdi,[rax+LI_DEVICE_HANDLE]
    lea rsi,[sfs_guid]
    lea rdx,[sfs_proto]
    boot_call BS_HANDLE_PROTOCOL
    test rax,rax
    js .fail
    mov rdi,[sfs_proto]
    lea rsi,[fs_root]
    mov rax,[rdi+SFS_OPEN_VOLUME]
    call efi_call
    test rax,rax
    js .fail
    mov rdi,[fs_root]
    lea rsi,[fs_file]
    lea rdx,[log_fname]
    mov rcx,0x8000000000000003      ; READ | WRITE | CREATE
    xor r8d,r8d
    mov rax,[rdi+FILE_OPEN]
    call efi_call
    test rax,rax
    js .close_root
    mov rdi,[fs_file]
    lea rsi,[log_len]
    lea rdx,[log_buf]
    mov rax,[rdi+FILE_WRITE]
    call efi_call
    push rax
    mov rdi,[fs_file]
    mov rax,[rdi+FILE_FLUSH]
    call efi_call
    mov rdi,[fs_file]
    mov rax,[rdi+FILE_CLOSE]
    call efi_call
    pop rax
    test rax,rax
    js .close_root
    mov rdi,[fs_root]
    mov rax,[rdi+FILE_CLOSE]
    call efi_call
    say k_log_ok
    ret
.close_root:
    mov rdi,[fs_root]
    mov rax,[rdi+FILE_CLOSE]
    call efi_call
.fail:
    say k_log_fail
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

print_dec:
    push rdi
    lea rdi,[digits+20]
    mov byte [rdi],0
    mov ecx,10
.d:
    xor edx,edx
    div rcx
    add dl,'0'
    dec rdi
    mov [rdi],dl
    test rax,rax
    jnz .d
    call puts
    pop rdi
    ret

%include "drivers/nvidia_ga10x/gmmu_v2.asm"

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
loaded_image_guid: dd 0x5b1b31a1
    dw 0x9562,0x11d2
    db 0x8e,0x3f,0x00,0xa0,0xc9,0x69,0x72,0x3b
sfs_guid: dd 0x964e5b22
    dw 0x6459,0x11d2
    db 0x8e,0x39,0x00,0xa0,0xc9,0x69,0x72,0x3b
log_fname: dw 'G','P','1','0','X','S','4','.','L','O','G',0
hex_digits: db '0123456789ABCDEF'

k_banner:     db 'gp10x-s4d: NVDEC(bit15) + CE2(0xC0B5, rl=5) BAR1_BASE fix',10,0
k_reloc:      db 'Relocation mismatch; skipped.',10,0
k_no_gpu:     db 'No 10DE display device found.',10,0
k_not_pascal: db 'Not Pascal; aborted.',10,0
k_nvdec:      db 'NVDEC CPUCTL/HWCFG = ',0
k_dma:        db 'DMA pages @ PA = ',0
k_alloc_fail: db 'AllocatePages failed!',10,0
k_gmmu_fail:  db 'GMMU v2 build failed!',10,0
k_gmmu_ok:    db 'GMMU v2 OK (6x4K sysmem mapped)',10,0
k_intr_pre:   db 'FIFO_INTR pre = ',0
k_ccsr_pre:   db ' CCSR0 pre = ',0
k_sem:        db 'SEM=',0
k_dst0:       db ' DST0=',0
k_match:      db ' MATCH=',0
k_of256:      db '/256',0
k_rl5:        db 'RL5=',0
k_ccsr:       db ' CCSR0=',0
k_ccsr_hi:    db ' CCSR0_HI=',0
k_eng5:       db 'ENG5=',0
k_gpget:      db ' GPGET=',0
k_intr:       db ' FIFO_INTR=',0
k_bind_err:   db 'BIND_ERR=',0
k_sched_err:  db ' SCHED_ERR=',0
k_rl5_lo:     db ' RL5_LO=',0
k_pbmap:      db 'PBMAP0/5=',0
k_bar1:       db ' BAR1_BLK=',0
k_pbdma:      db 'PB0=',0
k_pb12:       db ' PB1/2=',0
k_mmufi:      db 'MMU_FI=',0
k_pb_gp:      db ' PB_GP=',0
k_b1b_pre:    db 'B1B pre/new = ',0
k_b1b_rest:   db 'B1B rest = ',0
k_pmc_rest:   db 'PMC_EN rest = ',0
k_sp:         db ' ',0
k_log_ok:     db 'LOG saved: GP10XS4.LOG',10,0
k_log_fail:   db 'LOG save failed (see screen above).',10,0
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
img_handle:   resq 1
loaded_img:   resq 1
sfs_proto:    resq 1
fs_root:      resq 1
fs_file:      resq 1
log_len:      resq 1
handle_count: resq 1
handles:      resq 1
pci_io:       resq 1
found:        resq 1
dma_pa:       resq 1
events:       resq 2
event_index:  resq 1
key:          resq 1
gmmu_ctx:     resq 6
cfg_id:       resd 1
cfg_class:    resd 1
cfg_cmd:      resd 1
pmc_orig:     resd 1
bar1_base_orig: resd 1
gp_put:       resd 1
rl5_stat:     resd 1
sem_rd:       resd 1
dst0_rd:      resd 1
match_cnt:    resd 1
mmio_val:     resd 1
digits:       resb 24
wide:         resw WIDE_CHARS
log_buf:      resb LOG_CAP
%imacro reserve_align 1
    resb (-($-image)) & (%1-1)
%endmacro
reserve_align 4096
virtual_end:
