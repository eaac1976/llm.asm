; ============================================================================
; gp10x_s5b_gr.asm - Stage-5b1 UEFI hardware test for Pascal GP107GLM.
;
; Exact upstream Nouveau sequence (gp102_acr + gp102_sec2 + nvkm/falcon):
; 1. Enables PMC_ENABLE |= PGRAPH | PMU | SEC2 | NVDEC (keeps PFIFO bit 8 = 1!).
; 2. Loads 12 firmware blobs from \GP107FW\ (LoadedImage->DeviceHandle ONLY).
; 3. Builds WPR1 staging blob (0x27000 B) @ SHADOW_FB_BASE (0xFFE00000):
;      - wpr_header_v1[0] = SEC2  (id=7, lazy=0, ver=1, lsb=0x0300)
;      - wpr_header_v1[1] = FECS  (id=2, lazy=1, ver=2, lsb=0x1BD00)
;      - wpr_header_v1[2] = GPCCS (id=3, lazy=1, ver=2, lsb=0x22700)
;      - wpr_header_v1[3] = INVALID
; 4. Runs ACR_LOAD.BIN HS on SEC2 -> verifies MBOX0=0 & WPR1=[0xFFE40000,0xFFE80000).
; 5. Starts SEC2 RTOS (nvkm_falcon_v1_start: CPUCTL_ALIAS if bit 6 set).
; 6. Receives nv_sec2_init_msg via EMEM/MSGQ (0x087A34 / 0x087AC0..AC4).
; 7. Sends NV_SEC2_ACR_CMD_BOOTSTRAP_FALCON (unit=8) for FECS (2) and GPCCS (3).
; 8. Logs reply error codes + FECS/GPCCS SCTL/CPUCTL/MBOX to \GP10XS5B.LOG.
; 9. Restores BAR0_WINDOW and PMC_ENABLE=0x40002121.
; ============================================================================

%include "efi_header.inc"
%include "drivers/nvidia_gp10x/gp10x_regs.inc"
%define HSD_DATA_OFF            0
%define HSD_DATA_SZ             4
%define HSD_PATCH_LOC_IN_DATA   24
%define HSD_NONSEC_OFF          28
%define HSD_NONSEC_SZ           32
%define HSD_SEC_OFF             36
%define HSD_SEC_SZ              40
%define HSD_DMEM_OFF            44
%define HSD_DMEM_SZ             48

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
%define FILE_READ 32
%define FILE_WRITE 40
%define FILE_FLUSH 80

%define ACR_BASE                NV_SEC2_BASE
%define FLCN_IRQSCLR            0x004
%define FLCN_CPUCTL_ALIAS       0x130
%define FLCN_SCTL               0x240
%define FLCN_FBIF_CTL           0x624
%define SEC2_CMDQ_HEAD0         0xA00
%define SEC2_MSGQ_TAIL          0xA34
%define SEC2_EMEMC0             0xAC0
%define SEC2_EMEMD0             0xAC4
%define SEC2_EMEM_ADDR          0x01000000
%define FALCON_SEC2_DMAIDX_UCODE 6

%define PMC_ENABLE_S5 (NV_PMC_ENABLE_PGRAPH | NV_PMC_ENABLE_PMU | NV_PMC_ENABLE_SEC2 | NV_PMC_ENABLE_NVDEC)

; Workspace buffer: 128 x 4 KiB = 512 KiB (< 4 GiB)
%define WORK_PAGES      128
%define OFF_ACR_LOAD    0x00000   ; max 32 KiB (actual 17152 B)
%define OFF_ACR_DESC    0x08000   ; 64 B parsed GP10X_HS_DESC
%define OFF_WORK_DMEM   0x08100   ; 16 KiB patched DMEM buffer
%define OFF_WPR_STAGE   0x0D000   ; 0x27000 B (156 KiB) WPR staging
%define OFF_FECS_BL     0x34000   ; 4 KiB (576 B)
%define OFF_FECS_INS    0x35000   ; 24 KiB (22879 B)
%define OFF_FECS_DAT    0x3B000   ; 4 KiB (2756 B)
%define OFF_FECS_SIG    0x3C000   ; 1 KiB (192 B)
%define OFF_GPCC_BL     0x3C400   ; 4 KiB (576 B)
%define OFF_GPCC_INS    0x3D400   ; 16 KiB (12587 B)
%define OFF_GPCC_DAT    0x41400   ; 4 KiB (2100 B)
%define OFF_GPCC_SIG    0x42400   ; 1 KiB (192 B)
%define OFF_SEC2_DSC    0x42800   ; 1 KiB (656 B)
%define OFF_SEC2_SIG    0x42C00   ; 1 KiB (192 B)
%define OFF_SEC2_IMG    0x43000   ; 112 KiB (109568 B = 0x1AC00)
%define OFF_MSG_BUF     0x5F000   ; 256 B msg/cmd scratch

; Exact Nouveau gp102_acr_wpr_alloc: 2 x 256 KiB regions
%define SHADOW_FB_BASE  0xFFE00000
%define WPR_FB_BASE     0xFFE40000
%define WPR_FB_SIZE     0x00040000
%define WPR_STAGE_BYTES 0x00027000   ; 156 KiB covers SEC2+FECS+GPCCS + headers

; Falcon IDs (include/nvkm/subdev/acr.h)
%define LSF_FALCON_PMU      0
%define LSF_FALCON_FECS     2
%define LSF_FALCON_GPCCS    3
%define LSF_FALCON_SEC2     7
%define LSF_FALCON_INVALID  0xFFFFFFFF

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
    call open_boot_volume
    call run_s5b
    call save_log_to_usb
    call close_boot_volume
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

open_boot_volume:
    mov qword [fs_root],0
    mov rdi,[img_handle]
    lea rsi,[loaded_image_guid]
    lea rdx,[loaded_img]
    boot_call BS_HANDLE_PROTOCOL
    test rax,rax
    js .fail
    mov rax,[loaded_img]
    mov rdi,[rax + LI_DEVICE_HANDLE]
    lea rsi,[sfs_guid]
    lea rdx,[sfs_proto]
    boot_call BS_HANDLE_PROTOCOL
    test rax,rax
    js .fail
    mov rdi,[sfs_proto]
    lea rsi,[fs_root]
    mov rax,[rdi + SFS_OPEN_VOLUME]
    call efi_call
    test rax,rax
    js .fail
    ret
.fail:
    mov qword [fs_root],0
    ret

close_boot_volume:
    mov rdi,[fs_root]
    test rdi,rdi
    jz .done
    mov rax,[rdi + FILE_CLOSE]
    call efi_call
    mov qword [fs_root],0
.done:
    ret

read_fw_file:
    push rbx
    push r12
    push r13
    push r14
    mov r12,rdi
    mov r13,rdx
    mov rdx,rsi
    mov rdi,[fs_root]
    test rdi,rdi
    jz .err
    lea rsi,[fw_file]
    mov rcx,1
    xor r8d,r8d
    mov rax,[rdi + FILE_OPEN]
    call efi_call
    test rax,rax
    js .open_err
    mov [rd_sz],r13
    mov rdi,[fw_file]
    lea rsi,[rd_sz]
    mov rdx,r12
    mov rax,[rdi + FILE_READ]
    call efi_call
    mov r14,rax
    mov rdi,[fw_file]
    mov rax,[rdi + FILE_CLOSE]
    call efi_call
    test r14,r14
    js .read_err
    mov rax,[rd_sz]
    jmp .out
.open_err:
    push rax
    say k_fw_oe
    pop rax
    mov ecx,8
    call print_hex
    say k_nl
    jmp .err
.read_err:
    push r14
    say k_fw_re
    pop rax
    mov ecx,8
    call print_hex
    say k_nl
.err:
    mov rax,-1
.out:
    pop r14
    pop r13
    pop r12
    pop rbx
    ret

run_s5b:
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
    call test_s5b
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

dump_flcn:
    push rbx
    mov ebx,esi
    call puts
    lea ecx,[ebx + FLCN_CPUCTL]
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    lea ecx,[ebx + FLCN_SCTL]
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    lea ecx,[ebx + FLCN_MAILBOX0]
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    lea ecx,[ebx + FLCN_MAILBOX1]
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_nl
    pop rbx
    ret

dump_wpr_info:
    push rbx
    push r14
    call puts
    mov ecx,0x100CD4
    call bar0_read32
    mov r14d,eax
    xor ebx,ebx
.lp:
    mov eax,ebx
    mov ecx,0x100CD4
    call bar0_write32_checked
    mov ecx,0x100CD4
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    inc ebx
    cmp ebx,6
    jb .lp
    say k_nl
    mov eax,r14d
    and eax,7
    mov ecx,0x100CD4
    call bar0_write32_checked
    pop r14
    pop rbx
    ret

test_s5b:
    mov ecx,NV_PMC_BOOT_0
    call bar0_read32
    mov r14d,eax
    shr r14d,24
    cmp r14d,0x13
    jne .not_pascal

    ; 1. Save & enable PMC_ENABLE (NEVER clear PFIFO bit 8!)
    ;    Also apply GP107 NvGrResetWar (gf100.c:2081): pulse GR bit 12 for 50 ms
    mov ecx,NV_PMC_ENABLE
    call bar0_read32
    mov [pmc_orig],eax
    or  eax,PMC_ENABLE_S5
    and eax,~NV_PMC_ENABLE_PGRAPH
    mov ecx,NV_PMC_ENABLE
    call bar0_write32_checked
    mov ecx,NV_PMC_ENABLE
    call bar0_read32
    mov edi,50000
    boot_call BS_STALL
    mov eax,[pmc_orig]
    or  eax,PMC_ENABLE_S5
    mov ecx,NV_PMC_ENABLE
    call bar0_write32_checked
    mov edi,5000
    boot_call BS_STALL

    mov ecx,NV_PBUS_BAR0_WINDOW
    call bar0_read32
    mov [win_orig],eax

    ; 2. Allocate 512 KiB workspace buffer (< 4 GiB)
    mov eax,0xFFE00000
    mov [work_pa],rax
    mov edi,ALLOCATE_MAX_ADDRESS
    mov esi,EFI_LOADER_DATA
    mov edx,WORK_PAGES
    lea rcx,[work_pa]
    boot_call BS_ALLOCATE_PAGES
    test rax,rax
    js .alloc_fail
    mov r12,[work_pa]
    mov rdi,r12
    xor eax,eax
    mov ecx,(WORK_PAGES * 4096) / 8
    rep stosq

    ; 3. Load all 12 firmware blobs from GP107FW directory
    lea rsi,[fn_acr_load]
    lea rdi,[r12 + OFF_ACR_LOAD]
    mov edx,0x8000
    call read_fw_file
    test rax,rax
    js .fw_fail
    mov [sz_acr_load],eax

    lea rsi,[fn_fecs_bl]
    lea rdi,[r12 + OFF_FECS_BL]
    mov edx,0x1000
    call read_fw_file
    test rax,rax
    js .fw_fail
    mov [sz_fecs_bl],eax

    lea rsi,[fn_fecs_ins]
    lea rdi,[r12 + OFF_FECS_INS]
    mov edx,0x6000
    call read_fw_file
    test rax,rax
    js .fw_fail
    mov [sz_fecs_ins],eax

    lea rsi,[fn_fecs_dat]
    lea rdi,[r12 + OFF_FECS_DAT]
    mov edx,0x1000
    call read_fw_file
    test rax,rax
    js .fw_fail
    mov [sz_fecs_dat],eax

    lea rsi,[fn_fecs_sig]
    lea rdi,[r12 + OFF_FECS_SIG]
    mov edx,0x400
    call read_fw_file
    test rax,rax
    js .fw_fail

    lea rsi,[fn_gpcc_bl]
    lea rdi,[r12 + OFF_GPCC_BL]
    mov edx,0x1000
    call read_fw_file
    test rax,rax
    js .fw_fail
    mov [sz_gpcc_bl],eax

    lea rsi,[fn_gpcc_ins]
    lea rdi,[r12 + OFF_GPCC_INS]
    mov edx,0x4000
    call read_fw_file
    test rax,rax
    js .fw_fail
    mov [sz_gpcc_ins],eax

    lea rsi,[fn_gpcc_dat]
    lea rdi,[r12 + OFF_GPCC_DAT]
    mov edx,0x1000
    call read_fw_file
    test rax,rax
    js .fw_fail
    mov [sz_gpcc_dat],eax

    lea rsi,[fn_gpcc_sig]
    lea rdi,[r12 + OFF_GPCC_SIG]
    mov edx,0x400
    call read_fw_file
    test rax,rax
    js .fw_fail

    lea rsi,[fn_sec2_dsc]
    lea rdi,[r12 + OFF_SEC2_DSC]
    mov edx,0x400
    call read_fw_file
    test rax,rax
    js .fw_fail

    lea rsi,[fn_sec2_sig]
    lea rdi,[r12 + OFF_SEC2_SIG]
    mov edx,0x400
    call read_fw_file
    test rax,rax
    js .fw_fail

    lea rsi,[fn_sec2_img]
    lea rdi,[r12 + OFF_SEC2_IMG]
    mov edx,0x1C000
    call read_fw_file
    test rax,rax
    js .fw_fail
    mov [sz_sec2_img],eax
    say k_fw_ok

    ; 4. Parse ACR_LOAD.BIN
    lea rdi,[r12 + OFF_ACR_LOAD]
    mov esi,[sz_acr_load]
    lea rdx,[r12 + OFF_ACR_DESC]
    call gp10x_hs_parse
    test eax,eax
    jnz .hs_fail

    ; 5. Build WPR staging blob (SEC2 + FECS + GPCCS) and upload to SHADOW_FB_BASE
    call build_wpr_stage
    mov eax,(SHADOW_FB_BASE >> 16)
    mov ecx,NV_PBUS_BAR0_WINDOW
    call bar0_write32_checked
    lea r13,[r12 + OFF_WPR_STAGE]
    xor r15d,r15d
.wpr_wr:
    mov eax,[r13 + r15]
    lea ecx,[NV_PRAMIN_BASE + r15]
    call bar0_write32_checked
    add r15d,4
    cmp r15d,WPR_STAGE_BYTES
    jb .wpr_wr
    say k_wpr_ok

    ; 6. Prepare patched ACR_LOAD DMEM (exact flcn_acr_desc_v1)
    lea r13,[r12 + OFF_ACR_DESC]
    mov esi,[r13 + HSD_DATA_OFF]
    add esi,[r13 + HSD_DMEM_OFF]
    lea rsi,[r12 + OFF_ACR_LOAD + rsi]
    lea rdi,[r12 + OFF_WORK_DMEM]
    mov ecx,[r13 + HSD_DMEM_SZ]
    rep movsb
    lea rdi,[r12 + OFF_WORK_DMEM]
    mov dword [rdi + 0x210],1
    mov dword [rdi + 0x214],0
    mov dword [rdi + 0x218],0
    mov dword [rdi + 0x21C],2
    mov dword [rdi + 0x220],(WPR_FB_BASE >> 8)
    mov dword [rdi + 0x224],((WPR_FB_BASE + WPR_FB_SIZE) >> 8)
    mov dword [rdi + 0x228],1
    mov dword [rdi + 0x22C],0x0000000F
    mov dword [rdi + 0x230],0x0000000C
    mov dword [rdi + 0x234],0x00000002
    mov dword [rdi + 0x238],(SHADOW_FB_BASE >> 8)
    lea rdi,[r12 + OFF_WORK_DMEM]
    mov esi,[r13 + HSD_DMEM_SZ]
    lea rdx,[r12 + OFF_ACR_LOAD]
    mov rcx,r13
    mov r8d,1
    call gp10x_hs_patch_sig
    test eax,eax
    jnz .hs_fail

    ; 7. Run ACR_LOAD.BIN HS on SEC2 (loads SEC2 RTOS into LS mode + locks WPR1!)
    call sec2_acr_load_and_kick
    say k_acr_res
    mov ecx,(ACR_BASE + FLCN_MAILBOX0)
    call bar0_read32
    mov r14d,eax
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,(ACR_BASE + FLCN_CPUCTL)
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,(ACR_BASE + FLCN_SCTL)
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_nl
    lea rdi,[k_wpri_post]
    call dump_wpr_info
    test r14d,r14d
    jnz .post_dump

    ; Clear ACR halt interrupt before starting SEC2 RTOS
    mov eax,0xFFFFFFFF
    mov ecx,(ACR_BASE + FLCN_IRQSCLR)
    call bar0_write32_checked

    ; 8. Start SEC2 RTOS (nvkm_falcon_v1_start)
    mov ecx,(ACR_BASE + FLCN_CPUCTL)
    call bar0_read32
    test eax,0x40
    jz .start_direct
    mov eax,FLCN_CPUCTL_STARTCPU
    mov ecx,(ACR_BASE + FLCN_CPUCTL_ALIAS)
    call bar0_write32_checked
    jmp .wait_init
.start_direct:
    mov eax,FLCN_CPUCTL_STARTCPU
    mov ecx,(ACR_BASE + FLCN_CPUCTL)
    call bar0_write32_checked

.wait_init:
    ; 9. Wait for SEC2 RTOS INIT message (IRQSTAT & 0x40)
    call sec2_recv_initmsg
    test eax,eax
    jnz .post_dump

    ; 10. Send BOOTSTRAP_FALCON for FECS (2) and GPCCS (3)
    mov edi,LSF_FALCON_FECS
    mov esi,0
    call sec2_bootstrap_falcon
    mov edi,LSF_FALCON_GPCCS
    mov esi,1
    call sec2_bootstrap_falcon

    ; 11. Exact gf100_gr_init_ctxctl_ext: start GPCCS & FECS, discover gr->size
    xor eax,eax
    mov ecx,0x409800
    call bar0_write32_checked
    xor eax,eax
    mov ecx,0x41A10C
    call bar0_write32_checked
    xor eax,eax
    mov ecx,0x40910C
    call bar0_write32_checked

    ; Start GPCCS (ALIAS if bit 6 set)
    mov ecx,0x41A100
    call bar0_read32
    mov ecx,0x41A100
    test eax,0x40
    jz .gpcc_go
    mov ecx,0x41A130
.gpcc_go:
    mov eax,FLCN_CPUCTL_STARTCPU
    call bar0_write32_checked

    ; Start FECS (ALIAS if bit 6 set)
    mov ecx,0x409100
    call bar0_read32
    mov ecx,0x409100
    test eax,0x40
    jz .fecs_go
    mov ecx,0x409130
.fecs_go:
    mov eax,FLCN_CPUCTL_STARTCPU
    call bar0_write32_checked

    ; Poll 0x409800 & 1 up to 2000 ms
    mov ebx,2000
.fecs_rdy:
    mov ecx,0x409800
    call bar0_read32
    test eax,1
    jnz .fecs_ok
    mov edi,1000
    boot_call BS_STALL
    dec ebx
    jnz .fecs_rdy
    say k_fecs_to
    jmp .post_dump
.fecs_ok:
    say k_fecs_rdy
    mov ecx,8
    call print_hex
    say k_nl

    ; set_watchdog_timeout(0x7fffffff)
    xor eax,eax
    mov ecx,0x409800
    call bar0_write32_checked
    mov eax,0x7FFFFFFF
    mov ecx,0x409500
    call bar0_write32_checked
    mov eax,0x21
    mov ecx,0x409504
    call bar0_write32_checked
    mov edi,1000
    boot_call BS_STALL

    ; discover_image_size (cmd 0x10)
    xor eax,eax
    mov ecx,0x409800
    call bar0_write32_checked
    xor eax,eax
    mov ecx,0x409500
    call bar0_write32_checked
    mov eax,0x10
    mov ecx,0x409504
    call bar0_write32_checked
    mov ebx,1000
.sz1:
    mov ecx,0x409800
    call bar0_read32
    test eax,eax
    jnz .sz1_ok
    mov edi,1000
    boot_call BS_STALL
    dec ebx
    jnz .sz1
.sz1_ok:
    push rax
    say k_gr_sz
    pop rax
    mov ecx,8
    call print_hex
    say k_sp

    ; discover_zcull_image_size (cmd 0x16)
    xor eax,eax
    mov ecx,0x409800
    call bar0_write32_checked
    xor eax,eax
    mov ecx,0x409500
    call bar0_write32_checked
    mov eax,0x16
    mov ecx,0x409504
    call bar0_write32_checked
    mov ebx,1000
.sz2:
    mov ecx,0x409800
    call bar0_read32
    test eax,eax
    jnz .sz2_ok
    mov edi,1000
    boot_call BS_STALL
    dec ebx
    jnz .sz2
.sz2_ok:
    mov ecx,8
    call print_hex
    say k_nl

    ; Read-only GR status snapshot
    say k_gr_stat
    mov ecx,0x400500
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,0x400700
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_nl

.post_dump:
    say k_post_hdr
    lea rdi,[k_f_sec2]
    mov esi,NV_SEC2_BASE
    call dump_flcn
    lea rdi,[k_f_fecs]
    mov esi,NV_FECS_BASE
    call dump_flcn
    lea rdi,[k_f_gpcc]
    mov esi,NV_GPCCS_BASE
    call dump_flcn
    say k_sec2_irq
    mov ecx,(ACR_BASE + FLCN_IRQSTAT)
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,(ACR_BASE + 0x0D0)
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_nl

.restore:
    mov eax,[win_orig]
    mov ecx,NV_PBUS_BAR0_WINDOW
    call bar0_write32_checked
    mov eax,[pmc_orig]
    mov ecx,NV_PMC_ENABLE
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
    mov rdi,[work_pa]
    test rdi,rdi
    jz .done
    mov esi,WORK_PAGES
    boot_call BS_FREE_PAGES
.done:
    ret
.alloc_fail:
    say k_alloc_fail
    jmp .restore
.fw_fail:
    say k_fw_fail
    jmp .restore
.hs_fail:
    say k_hs_fail
    jmp .restore
.not_pascal:
    say k_not_pascal
    ret

; Build WPR1 staging blob: SEC2 (lazy=0), FECS (lazy=1), GPCCS (lazy=1)
build_wpr_stage:
    lea rbx,[r12 + OFF_WPR_STAGE]
    ; wpr_header_v1[0] = SEC2 (7), lazy_bootstrap = 0, lsb = 0x0300
    mov dword [rbx + 0],LSF_FALCON_SEC2
    mov dword [rbx + 4],0x0300
    mov dword [rbx + 8],LSF_FALCON_SEC2
    mov dword [rbx + 12],0
    mov eax,[r12 + OFF_SEC2_SIG + 0x50]
    mov [rbx + 16],eax
    mov dword [rbx + 20],1

    ; wpr_header_v1[1] = FECS (2), lazy_bootstrap = 1, lsb = 0x1BD00
    mov dword [rbx + 24],LSF_FALCON_FECS
    mov dword [rbx + 28],0x1BD00
    mov dword [rbx + 32],LSF_FALCON_SEC2
    mov dword [rbx + 36],1
    mov eax,[r12 + OFF_FECS_SIG + 0x50]
    mov [rbx + 40],eax
    mov dword [rbx + 44],1

    ; wpr_header_v1[2] = GPCCS (3), lazy_bootstrap = 1, lsb = 0x22700
    mov dword [rbx + 48],LSF_FALCON_GPCCS
    mov dword [rbx + 52],0x22700
    mov dword [rbx + 56],LSF_FALCON_SEC2
    mov dword [rbx + 60],1
    mov eax,[r12 + OFF_GPCC_SIG + 0x50]
    mov [rbx + 64],eax
    mov dword [rbx + 68],1

    ; Terminator
    mov dword [rbx + 72],LSF_FALCON_INVALID

    ; ---- SEC2 lsb_header_v1 @ 0x0300, img @ 0x1000 (0x1AC00), bld @ 0x1BC00 ----
    lea rdi,[rbx + 0x0300]
    lea rsi,[r12 + OFF_SEC2_SIG]
    mov ecx,192
    rep movsb
    lea rdi,[rbx + 0x0300]
    mov dword [rdi + 0xC0],0x1000               ; ucode_off
    mov dword [rdi + 0xC4],0x5500               ; ucode_size = align(0x5300,256)+0x200
    mov dword [rdi + 0xC8],0x15700              ; data_size  = 0x1AA00+0x200-0x5500
    mov dword [rdi + 0xCC],0x0200               ; bl_code_size = align(0x192,256)
    mov dword [rdi + 0xD0],0xFD00               ; bl_imem_off
    mov dword [rdi + 0xD4],0x1BC00              ; bl_data_off
    mov dword [rdi + 0xD8],0x0100               ; bl_data_size
    mov dword [rdi + 0xDC],0x0700               ; app_code_off = 0x200 + 0x500
    mov dword [rdi + 0xE0],0x21B0               ; app_code_size
    mov dword [rdi + 0xE4],0x5500               ; app_data_off = 0x200 + 0x5300
    mov dword [rdi + 0xE8],0x5474               ; app_data_size
    mov dword [rdi + 0xEC],0                    ; flags
    ; Copy raw SEC2_IMG.BIN @ 0x1000
    lea rdi,[rbx + 0x1000]
    lea rsi,[r12 + OFF_SEC2_IMG]
    mov ecx,[sz_sec2_img]
    rep movsb
    ; SEC2 bld @ 0x1BC00 (packed flcn_bl_dmem_desc_v2, gp102_sec2_acr_bld_write_1)
    lea rdi,[rbx + 0x1BC00]
    mov dword [rdi + 0x20],FALCON_SEC2_DMAIDX_UCODE
    mov dword [rdi + 0x24],(WPR_FB_BASE + 0x1200)   ; code_dma_base
    mov dword [rdi + 0x28],0
    mov dword [rdi + 0x2C],0x500                    ; non_sec_code_off
    mov dword [rdi + 0x30],0x21B0                   ; non_sec_code_size
    mov dword [rdi + 0x3C],0x500                    ; code_entry_point
    mov dword [rdi + 0x40],(WPR_FB_BASE + 0x6500)   ; data_dma_base
    mov dword [rdi + 0x44],0
    mov dword [rdi + 0x48],0x5474                   ; data_size
    mov dword [rdi + 0x4C],1                        ; argc
    mov dword [rdi + 0x50],SEC2_EMEM_ADDR           ; argv

    ; ---- FECS lsb_header_v1 @ 0x1BD00, img @ 0x1C000, bld @ 0x22600 ----
    lea rdi,[rbx + 0x1BD00]
    lea rsi,[r12 + OFF_FECS_SIG]
    mov ecx,192
    rep movsb
    lea rdi,[rbx + 0x1BD00]
    mov dword [rdi + 0xC0],0x1C000
    mov eax,[sz_fecs_ins]
    add eax,0xFF
    and eax,~0xFF
    mov r14d,eax
    add eax,0x100
    mov [rdi + 0xC4],eax
    mov eax,[sz_fecs_dat]
    add eax,0xFF
    and eax,~0xFF
    mov r15d,eax
    mov [rdi + 0xC8],eax
    mov dword [rdi + 0xCC],0x0100
    mov eax,[r12 + OFF_FECS_BL + 0x20]
    shl eax,8
    mov [rdi + 0xD0],eax
    mov dword [rdi + 0xD4],0x22600
    mov dword [rdi + 0xD8],0x0100
    mov dword [rdi + 0xDC],0x0100
    mov [rdi + 0xE0],r14d
    mov [rdi + 0xE4],r14d
    add dword [rdi + 0xE4],0x100
    mov [rdi + 0xE8],r15d
    mov dword [rdi + 0xEC],0
    lea rdi,[rbx + 0x1C000]
    lea rsi,[r12 + OFF_FECS_BL + 0x40]
    mov ecx,0x100
    rep movsb
    lea rdi,[rbx + 0x1C100]
    lea rsi,[r12 + OFF_FECS_INS]
    mov ecx,[sz_fecs_ins]
    rep movsb
    lea rdi,[rbx + 0x1C100 + r14]
    lea rsi,[r12 + OFF_FECS_DAT]
    mov ecx,[sz_fecs_dat]
    rep movsb
    lea rdi,[rbx + 0x22600]
    mov dword [rdi + 0x20],0
    mov dword [rdi + 0x24],(WPR_FB_BASE + 0x1C100)
    mov dword [rdi + 0x28],0
    mov dword [rdi + 0x2C],0
    mov [rdi + 0x30],r14d
    mov eax,(WPR_FB_BASE + 0x1C100)
    add eax,r14d
    mov dword [rdi + 0x40],eax
    mov dword [rdi + 0x44],0
    mov [rdi + 0x48],r15d

    ; ---- GPCCS lsb_header_v1 @ 0x22700, img @ 0x23000, bld @ 0x26C00 ----
    lea rdi,[rbx + 0x22700]
    lea rsi,[r12 + OFF_GPCC_SIG]
    mov ecx,192
    rep movsb
    lea rdi,[rbx + 0x22700]
    mov dword [rdi + 0xC0],0x23000
    mov eax,[sz_gpcc_ins]
    add eax,0xFF
    and eax,~0xFF
    mov r14d,eax
    add eax,0x100
    mov [rdi + 0xC4],eax
    mov eax,[sz_gpcc_dat]
    add eax,0xFF
    and eax,~0xFF
    mov r15d,eax
    mov [rdi + 0xC8],eax
    mov dword [rdi + 0xCC],0x0100
    mov eax,[r12 + OFF_GPCC_BL + 0x20]
    shl eax,8
    mov [rdi + 0xD0],eax
    mov dword [rdi + 0xD4],0x26C00
    mov dword [rdi + 0xD8],0x0100
    mov dword [rdi + 0xDC],0x0100
    mov [rdi + 0xE0],r14d
    mov [rdi + 0xE4],r14d
    add dword [rdi + 0xE4],0x100
    mov [rdi + 0xE8],r15d
    mov dword [rdi + 0xEC],8                    ; FORCE_PRIV_LOAD
    lea rdi,[rbx + 0x23000]
    lea rsi,[r12 + OFF_GPCC_BL + 0x40]
    mov ecx,0x100
    rep movsb
    lea rdi,[rbx + 0x23100]
    lea rsi,[r12 + OFF_GPCC_INS]
    mov ecx,[sz_gpcc_ins]
    rep movsb
    lea rdi,[rbx + 0x23100 + r14]
    lea rsi,[r12 + OFF_GPCC_DAT]
    mov ecx,[sz_gpcc_dat]
    rep movsb
    lea rdi,[rbx + 0x26C00]
    mov dword [rdi + 0x20],0
    mov dword [rdi + 0x24],(WPR_FB_BASE + 0x23100)
    mov dword [rdi + 0x28],0
    mov dword [rdi + 0x2C],0
    mov [rdi + 0x30],r14d
    mov eax,(WPR_FB_BASE + 0x23100)
    add eax,r14d
    mov dword [rdi + 0x40],eax
    mov dword [rdi + 0x44],0
    mov [rdi + 0x48],r15d
    ret

sec2_acr_load_and_kick:
    push rbp
    lea r13,[r12 + OFF_ACR_DESC]
    mov eax,FLCN_MEMC_AINCW
    mov ecx,(ACR_BASE + FLCN_IMEMC0)
    call bar0_write32_checked
    mov eax,[r13 + HSD_DATA_OFF]
    add eax,[r13 + HSD_NONSEC_OFF]
    lea r15,[r12 + OFF_ACR_LOAD + rax]
    mov r14d,[r13 + HSD_NONSEC_SZ]
    xor ebx,ebx
    xor ebp,ebp
.ns_lp:
    cmp ebx,r14d
    jae .sec
    test ebx,0xFF
    jnz .ns_nt
    mov eax,ebp
    mov ecx,(ACR_BASE + FLCN_IMEMT0)
    call bar0_write32_checked
    inc ebp
.ns_nt:
    mov eax,[r15 + rbx]
    mov ecx,(ACR_BASE + FLCN_IMEMD0)
    call bar0_write32_checked
    add ebx,4
    jmp .ns_lp
.sec:
    mov eax,[r13 + HSD_NONSEC_SZ]
    and eax,0xFFFF
    or  eax,(FLCN_MEMC_AINCW | FLCN_MEMC_SEC)
    mov ecx,(ACR_BASE + FLCN_IMEMC0)
    call bar0_write32_checked
    mov eax,[r13 + HSD_DATA_OFF]
    add eax,[r13 + HSD_SEC_OFF]
    lea r15,[r12 + OFF_ACR_LOAD + rax]
    mov r14d,[r13 + HSD_SEC_SZ]
    mov ebp,[r13 + HSD_NONSEC_SZ]
    shr ebp,8
    xor ebx,ebx
.sc_lp:
    cmp ebx,r14d
    jae .dmem
    test ebx,0xFF
    jnz .sc_nt
    mov eax,ebp
    mov ecx,(ACR_BASE + FLCN_IMEMT0)
    call bar0_write32_checked
    inc ebp
.sc_nt:
    mov eax,[r15 + rbx]
    mov ecx,(ACR_BASE + FLCN_IMEMD0)
    call bar0_write32_checked
    add ebx,4
    jmp .sc_lp
.dmem:
    mov eax,FLCN_MEMC_AINCW
    mov ecx,(ACR_BASE + FLCN_DMEMC0)
    call bar0_write32_checked
    lea r15,[r12 + OFF_WORK_DMEM]
    mov r14d,[r13 + HSD_DMEM_SZ]
    xor ebx,ebx
.dm_lp:
    cmp ebx,r14d
    jae .kick
    mov eax,[r15 + rbx]
    mov ecx,(ACR_BASE + FLCN_DMEMD0)
    call bar0_write32_checked
    add ebx,4
    jmp .dm_lp
.kick:
    mov ecx,(ACR_BASE + FLCN_FBIF_CTL)
    call bar0_read32
    or  eax,0x80
    mov ecx,(ACR_BASE + FLCN_FBIF_CTL)
    call bar0_write32_checked
    xor eax,eax
    mov ecx,(ACR_BASE + FLCN_DMACTL)
    call bar0_write32_checked
    mov eax,0xDEAD0001
    mov ecx,(ACR_BASE + FLCN_MAILBOX0)
    call bar0_write32_checked
    mov eax,0xDEAD0002
    mov ecx,(ACR_BASE + FLCN_MAILBOX1)
    call bar0_write32_checked
    xor eax,eax
    mov ecx,(ACR_BASE + FLCN_BOOTVEC)
    call bar0_write32_checked
    mov eax,FLCN_CPUCTL_STARTCPU
    mov ecx,(ACR_BASE + FLCN_CPUCTL)
    call bar0_write32_checked
    mov ebx,200
.poll:
    mov ecx,(ACR_BASE + FLCN_CPUCTL)
    call bar0_read32
    test eax,FLCN_CPUCTL_HALTED
    jnz .done
    mov edi,1000
    boot_call BS_STALL
    dec ebx
    jnz .poll
.done:
    pop rbp
    ret

; Poll SEC2 IRQSTAT & 0x40, read init msg from EMEM, parse cmdq_off + msgq_off
sec2_recv_initmsg:
    push rbx
    push r14
    push r15
    mov ebx,500
.wait:
    mov ecx,(ACR_BASE + FLCN_IRQSTAT)
    call bar0_read32
    test eax,0x40
    jnz .got
    mov edi,1000
    boot_call BS_STALL
    dec ebx
    jnz .wait
    say k_init_to
    mov eax,-1
    jmp .out
.got:
    mov ecx,(ACR_BASE + SEC2_MSGQ_TAIL)
    call bar0_read32
    mov r14d,eax                                ; msgq tail (e.g. 0x0100xxxx)
    sub eax,SEC2_EMEM_ADDR
    or  eax,(1 << 25)                           ; AINCR
    mov ecx,(ACR_BASE + SEC2_EMEMC0)
    call bar0_write32_checked
    ; Read 28 bytes (7 dwords) of nv_sec2_init_msg into OFF_MSG_BUF
    lea r15,[r12 + OFF_MSG_BUF]
    xor ebx,ebx
.rd:
    mov ecx,(ACR_BASE + SEC2_EMEMD0)
    call bar0_read32
    mov [r15 + rbx],eax
    add ebx,4
    cmp ebx,28
    jb .rd
    ; Print init msg header + queue_info[0..1]
    say k_init_ok
    mov eax,[r15 + 0]
    mov ecx,8
    call print_hex
    say k_sp
    mov eax,[r15 + 8]                           ; queue_info[0].offset
    mov ecx,8
    call print_hex
    say k_sp
    mov eax,[r15 + 16]                          ; queue_info[1].offset
    mov ecx,8
    call print_hex
    say k_nl
    ; Extract cmdq_off (queue_info with id == 0 at +15 or +23) and msgq_off (id == 1)
    mov eax,[r15 + 8]
    mov [cmdq_off],eax
    mov eax,[r15 + 16]
    mov [msgq_off],eax
    cmp byte [r15 + 15],0
    je .q_ok
    mov eax,[r15 + 16]
    mov [cmdq_off],eax
    mov eax,[r15 + 8]
    mov [msgq_off],eax
.q_ok:
    ; Close init msg: tail += ALIGN(hdr.size, 4)
    movzx eax,byte [r15 + 1]
    add eax,3
    and eax,~3
    add eax,r14d
    mov ecx,(ACR_BASE + SEC2_MSGQ_TAIL)
    call bar0_write32_checked
    ; Clear SWGEN0 (0x40)
    mov eax,0x40
    mov ecx,(ACR_BASE + FLCN_IRQSCLR)
    call bar0_write32_checked
    xor eax,eax
.out:
    pop r15
    pop r14
    pop rbx
    ret

; edi = falcon_id (2=FECS, 3=GPCCS), esi = seq_id
sec2_bootstrap_falcon:
    push rbx
    push r14
    push r15
    mov r14d,edi                                ; falcon_id
    mov r15d,esi                                ; seq_id
    ; Read CMDQ head0
    mov ecx,(ACR_BASE + SEC2_CMDQ_HEAD0)
    call bar0_read32
    mov ebx,eax                                 ; head (EMEM addr)
    ; Write 16B nv_sec2_acr_bootstrap_falcon_cmd to EMEM @ head
    sub eax,SEC2_EMEM_ADDR
    or  eax,(1 << 24)                           ; AINCW
    mov ecx,(ACR_BASE + SEC2_EMEMC0)
    call bar0_write32_checked
    ; dword 0: unit_id=8, size=16, ctrl=3, seq_id
    mov eax,r15d
    shl eax,24
    or  eax,0x00031008
    mov ecx,(ACR_BASE + SEC2_EMEMD0)
    call bar0_write32_checked
    ; dword 1: cmd_type = 0
    xor eax,eax
    mov ecx,(ACR_BASE + SEC2_EMEMD0)
    call bar0_write32_checked
    ; dword 2: flags = 0 (RESET_YES)
    xor eax,eax
    mov ecx,(ACR_BASE + SEC2_EMEMD0)
    call bar0_write32_checked
    ; dword 3: falcon_id
    mov eax,r14d
    mov ecx,(ACR_BASE + SEC2_EMEMD0)
    call bar0_write32_checked
    ; Advance CMDQ head0 by 16
    lea eax,[ebx + 16]
    mov ecx,(ACR_BASE + SEC2_CMDQ_HEAD0)
    call bar0_write32_checked
    ; Wait for reply (IRQSTAT & 0x40)
    mov ebx,500
.wait:
    mov ecx,(ACR_BASE + FLCN_IRQSTAT)
    call bar0_read32
    test eax,0x40
    jnz .got
    mov edi,1000
    boot_call BS_STALL
    dec ebx
    jnz .wait
    say k_bs_to
    jmp .out
.got:
    mov ecx,(ACR_BASE + SEC2_MSGQ_TAIL)
    call bar0_read32
    mov r15d,eax
    sub eax,SEC2_EMEM_ADDR
    or  eax,(1 << 25)
    mov ecx,(ACR_BASE + SEC2_EMEMC0)
    call bar0_write32_checked
    ; Read 16B reply (hdr, msg_type, error_code, falcon_id)
    lea rbx,[r12 + OFF_MSG_BUF]
    mov ecx,(ACR_BASE + SEC2_EMEMD0)
    call bar0_read32
    mov [rbx + 0],eax
    mov ecx,(ACR_BASE + SEC2_EMEMD0)
    call bar0_read32
    mov [rbx + 4],eax
    mov ecx,(ACR_BASE + SEC2_EMEMD0)
    call bar0_read32
    mov [rbx + 8],eax
    mov ecx,(ACR_BASE + SEC2_EMEMD0)
    call bar0_read32
    mov [rbx + 12],eax
    say k_bs_res
    mov eax,r14d
    mov ecx,8
    call print_hex
    say k_sp
    mov eax,[rbx + 0]
    mov ecx,8
    call print_hex
    say k_sp
    mov eax,[rbx + 8]                           ; error_code (0 = OK!)
    mov ecx,8
    call print_hex
    say k_sp
    mov eax,[rbx + 12]                          ; echoed falcon_id
    mov ecx,8
    call print_hex
    say k_nl
    ; Advance MSGQ tail
    movzx eax,byte [rbx + 1]
    add eax,3
    and eax,~3
    add eax,r15d
    mov ecx,(ACR_BASE + SEC2_MSGQ_TAIL)
    call bar0_write32_checked
    mov eax,0x40
    mov ecx,(ACR_BASE + FLCN_IRQSCLR)
    call bar0_write32_checked
.out:
    pop r15
    pop r14
    pop rbx
    ret

cfg_read:
    mov rdi,[pci_io]
    mov esi,WIDTH_UINT32
    mov rcx,1
    mov rax,[rdi+PCI_IO_PCI_READ]
    call efi_call
    test rax,rax
    ret

bar0_read32:
    mov rdi,[pci_io]
    mov esi,WIDTH_UINT32
    xor edx,edx
    mov r8,1
    lea r9,[mmio_val]
    mov rax,[rdi+PCI_IO_MEM_READ]
    call efi_call
    mov eax,[mmio_val]
    ret

; Strict BAR0 write allow-list for Stage-5b1
bar0_write32_checked:
    cmp ecx,NV_PMC_ENABLE
    je .allow
    cmp ecx,NV_PBUS_BAR0_WINDOW
    je .allow
    cmp ecx,0x100CD4
    je .allow
    cmp ecx,(ACR_BASE + FLCN_IRQSCLR)
    je .allow
    cmp ecx,(ACR_BASE + FLCN_MAILBOX0)
    je .allow
    cmp ecx,(ACR_BASE + FLCN_MAILBOX1)
    je .allow
    cmp ecx,(ACR_BASE + FLCN_CPUCTL)
    je .allow
    cmp ecx,(ACR_BASE + FLCN_BOOTVEC)
    je .allow
    cmp ecx,(ACR_BASE + FLCN_DMACTL)
    je .allow
    cmp ecx,(ACR_BASE + FLCN_CPUCTL_ALIAS)
    je .allow
    cmp ecx,(ACR_BASE + FLCN_IMEMC0)
    je .allow
    cmp ecx,(ACR_BASE + FLCN_IMEMD0)
    je .allow
    cmp ecx,(ACR_BASE + FLCN_IMEMT0)
    je .allow
    cmp ecx,(ACR_BASE + FLCN_DMEMC0)
    je .allow
    cmp ecx,(ACR_BASE + FLCN_DMEMD0)
    je .allow
    cmp ecx,(ACR_BASE + FLCN_FBIF_CTL)
    je .allow
    cmp ecx,(ACR_BASE + SEC2_CMDQ_HEAD0)
    je .allow
    cmp ecx,(ACR_BASE + SEC2_MSGQ_TAIL)
    je .allow
    cmp ecx,(ACR_BASE + SEC2_EMEMC0)
    je .allow
    cmp ecx,(ACR_BASE + SEC2_EMEMD0)
    je .allow
    cmp ecx,0x409100
    je .allow
    cmp ecx,0x40910C
    je .allow
    cmp ecx,0x409130
    je .allow
    cmp ecx,0x409500
    je .allow
    cmp ecx,0x409504
    je .allow
    cmp ecx,0x409800
    je .allow
    cmp ecx,0x41A100
    je .allow
    cmp ecx,0x41A10C
    je .allow
    cmp ecx,0x41A130
    je .allow
    cmp ecx,NV_PRAMIN_BASE
    jb .reject
    cmp ecx,(NV_PRAMIN_BASE + WPR_STAGE_BYTES - 4)
    ja .reject
    test cl,3
    jz .allow
.reject:
    ret
.allow:
    mov [mmio_val],eax
    mov rdi,[pci_io]
    mov esi,WIDTH_UINT32
    xor edx,edx
    mov r8,1
    lea r9,[mmio_val]
    mov rax,[rdi+PCI_IO_MEM_WRITE]
    call efi_call
    ret

save_log_to_usb:
    mov rdi,[fs_root]
    test rdi,rdi
    jz .fail
    lea rsi,[fs_file]
    lea rdx,[log_fname]
    mov rcx,0x8000000000000003
    xor r8d,r8d
    mov rax,[rdi + FILE_OPEN]
    call efi_call
    test rax,rax
    js .fail
    mov rdi,[fs_file]
    lea rsi,[log_len]
    lea rdx,[log_buf]
    mov rax,[rdi + FILE_WRITE]
    call efi_call
    test rax,rax
    js .close_fail
    mov rdi,[fs_file]
    mov rax,[rdi + FILE_FLUSH]
    call efi_call
    mov rdi,[fs_file]
    mov rax,[rdi + FILE_CLOSE]
    call efi_call
    say k_log_ok
    ret
.close_fail:
    mov rdi,[fs_file]
    mov rax,[rdi + FILE_CLOSE]
    call efi_call
.fail:
    say k_log_fail
    ret

wait_key:
    say k_wait
    mov edi,EVT_TIMER
    xor esi,esi
    xor edx,edx
    xor ecx,ecx
    lea r8,[events+8]
    boot_call BS_CREATE_EVENT
    test rax,rax
    js .poll
    mov rdi,[events+8]
    mov esi,TIMER_RELATIVE
    mov rdx,TIMEOUT_100NS
    boot_call BS_SET_TIMER
    test rax,rax
    js .close
    mov rax,[con_in]
    mov rax,[rax+CON_IN_WAIT_FOR_KEY]
    mov [events],rax
    mov edi,2
    lea rsi,[events]
    lea rdx,[event_index]
    boot_call BS_WAIT_FOR_EVENT
    test rax,rax
    js .close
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
.poll:
    mov ebx,STALL_US/100000
.p:
    mov rdi,[con_in]
    lea rsi,[key]
    mov rax,[rdi+CON_IN_READ_KEY]
    call efi_call
    test rax,rax
    jns .pk
    mov edi,100000
    boot_call BS_STALL
    dec ebx
    jnz .p
    say k_timeout
    ret
.pk:
    say k_key
    ret

puts:
    push rbx
    push rdi
    push rsi
    mov rsi,rdi
    mov rbx,[log_len]
    lea rdi,[wide]
    xor ecx,ecx
.lp:
    lodsb
    test al,al
    jz .end
    cmp rbx,LOG_CAP
    jae .skip_log
    lea r8,[rel log_buf]
    mov [r8 + rbx],al
    inc rbx
.skip_log:
    cmp al,10
    jne .put
    cmp ecx,WIDE_CHARS-2
    jae .end
    mov word [rdi+rcx*2],13
    inc ecx
.put:
    cmp ecx,WIDE_CHARS-1
    jae .end
    movzx eax,al
    mov [rdi+rcx*2],ax
    inc ecx
    jmp .lp
.end:
    mov [log_len],rbx
    mov word [rdi+rcx*2],0
    mov rdi,[con_out]
    lea rsi,[wide]
    mov rax,[rdi+CON_OUT_OUTPUT_STRING]
    call efi_call
    pop rsi
    pop rdi
    pop rbx
    ret

print_hex:
    push rdi
    lea rdi,[digits]
    add rdi,rcx
    mov byte [rdi],0
.h:
    mov edx,eax
    and edx,15
    lea r8,[rel hex_digits]
    mov dl,[r8+rdx]
    dec rdi
    mov [rdi],dl
    shr eax,4
    dec ecx
    jnz .h
    call puts
    pop rdi
    ret

%define GP10X_ACR_PARSE_ONLY
%include "drivers/nvidia_gp10x/gp10x_acr.inc"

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
log_fname:    dw 'G','P','1','0','X','S','5','B','.','L','O','G',0
fn_acr_load:  dw 0x5C,'G','P','1','0','7','F','W',0x5C,'A','C','R','_','L','O','A','D','.','B','I','N',0
fn_fecs_bl:   dw 0x5C,'G','P','1','0','7','F','W',0x5C,'F','E','C','S','_','B','L','.','B','I','N',0
fn_fecs_ins:  dw 0x5C,'G','P','1','0','7','F','W',0x5C,'F','E','C','S','_','I','N','S','.','B','I','N',0
fn_fecs_dat:  dw 0x5C,'G','P','1','0','7','F','W',0x5C,'F','E','C','S','_','D','A','T','.','B','I','N',0
fn_fecs_sig:  dw 0x5C,'G','P','1','0','7','F','W',0x5C,'F','E','C','S','_','S','I','G','.','B','I','N',0
fn_gpcc_bl:   dw 0x5C,'G','P','1','0','7','F','W',0x5C,'G','P','C','C','_','B','L','.','B','I','N',0
fn_gpcc_ins:  dw 0x5C,'G','P','1','0','7','F','W',0x5C,'G','P','C','C','_','I','N','S','.','B','I','N',0
fn_gpcc_dat:  dw 0x5C,'G','P','1','0','7','F','W',0x5C,'G','P','C','C','_','D','A','T','.','B','I','N',0
fn_gpcc_sig:  dw 0x5C,'G','P','1','0','7','F','W',0x5C,'G','P','C','C','_','S','I','G','.','B','I','N',0
fn_sec2_dsc:  dw 0x5C,'G','P','1','0','7','F','W',0x5C,'S','E','C','2','_','D','S','C','.','B','I','N',0
fn_sec2_sig:  dw 0x5C,'G','P','1','0','7','F','W',0x5C,'S','E','C','2','_','S','I','G','.','B','I','N',0
fn_sec2_img:  dw 0x5C,'G','P','1','0','7','F','W',0x5C,'S','E','C','2','_','I','M','G','.','B','I','N',0
hex_digits:   db '0123456789ABCDEF'

k_banner:     db 'gp10x-s5b3: FECS+GPCCS start + GRCTX size',10,0
k_fecs_to:    db 'FECS ready TIMEOUT',10,0
k_fecs_rdy:   db 'FECS READY mbox = ',0
k_gr_sz:      db 'GR size/zcull = ',0
k_gr_stat:    db 'GR 400500/400700 = ',0
k_reloc:      db 'Relocation mismatch; skipped.',10,0
k_no_gpu:     db 'No 10DE display device found.',10,0
k_not_pascal: db 'Not Pascal; aborted.',10,0
k_fw_ok:      db 'FW (12 blobs) loaded from \GP107FW\',10,0
k_fw_oe:      db 'FW open err = ',0
k_fw_re:      db 'FW read err = ',0
k_fw_fail:    db 'FW load failed.',10,0
k_hs_fail:    db 'HS parse/patch failed!',10,0
k_wpr_ok:     db 'WPR stage uploaded (0x27000 B) -> SHADOW',10,0
k_acr_res:    db 'ACR MBOX0/CPU/SCTL = ',0
k_wpri_post:  db 'WPRI post 0..5: ',0
k_init_to:    db 'SEC2 INIT msg TIMEOUT',10,0
k_init_ok:    db 'SEC2 INIT (hdr q0 q1): ',0
k_bs_to:      db 'BOOTSTRAP TIMEOUT',10,0
k_bs_res:     db 'BOOTSTRAP (id hdr err echo): ',0
k_post_hdr:   db 'POST (CPUCTL SCTL MBOX0 MBOX1):',10,0
k_f_sec2:     db '  SEC2 ',0
k_f_fecs:     db '  FECS ',0
k_f_gpcc:     db '  GPCC ',0
k_sec2_irq:   db 'SEC2 IRQ/EXCI = ',0
k_alloc_fail: db 'AllocatePages failed!',10,0
k_pmc_rest:   db 'PMC_EN rest = ',0
k_sp:         db ' ',0
k_log_ok:     db 'LOG saved: GP10XS5B.LOG',10,0
k_log_fail:   db 'LOG save failed.',10,0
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
fw_file:      resq 1
fs_file:      resq 1
rd_sz:        resq 1
log_len:      resq 1
handle_count: resq 1
handles:      resq 1
pci_io:       resq 1
found:        resq 1
work_pa:      resq 1
events:       resq 2
event_index:  resq 1
key:          resq 1
cfg_id:       resd 1
cfg_class:    resd 1
cfg_cmd:      resd 1
pmc_orig:     resd 1
win_orig:     resd 1
cmdq_off:     resd 1
msgq_off:     resd 1
sz_acr_load:  resd 1
sz_fecs_bl:   resd 1
sz_fecs_ins:  resd 1
sz_fecs_dat:  resd 1
sz_gpcc_bl:   resd 1
sz_gpcc_ins:  resd 1
sz_gpcc_dat:  resd 1
sz_sec2_img:  resd 1
mmio_val:     resd 1
digits:       resb 24
wide:         resw WIDE_CHARS
log_buf:      resb LOG_CAP
%imacro reserve_align 1
    resb (-($-image)) & (%1-1)
%endmacro
reserve_align 4096
virtual_end:
