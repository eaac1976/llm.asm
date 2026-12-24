; ============================================================================
; gp10x_s5_acr.asm - Stage-5a UEFI hardware test for Pascal GP107GLM.
;
; 1. Enables PMC_ENABLE |= PGRAPH | PMU | SEC2 | NVDEC (keeps PFIFO bit 8 = 1!).
; 2. Snapshots SCTL/CPUCTL/HWCFG/MBOX of all 5 Falcons + MMU WPR/VPR regs.
; 3. Loads decompressed GP107 firmware from \GP107FW\ on the boot USB volume
;    (LoadedImage->DeviceHandle ONLY; zero NVMe/BlockIO/DiskIO access).
; 4. Builds 128 KiB-aligned Pascal WPR ([0xFFE00000, 0xFFF00000)) via PRAMIN
;    containing lsf_wpr_header + lsf_lsb_header + FECS & GPCCS images/sigs.
; 5. Parses ACR_LOAD.BIN (gp10x_hs_parse), populates flcn_acr_desc in DMEM,
;    patches production signature (gp10x_hs_patch_sig), loads IMEM (NS+SEC)
;    & DMEM onto PMU (0x10A000) via strict allow-listed PIO, kicks BOOTVEC=0.
; 6. Logs PMU MAILBOX0/1/SCTL/CPUCTL/IRQSTAT and FECS/GPCCS SCTL/CPUCTL/MBOX
;    to screen and \GP10XS5.LOG on the boot USB volume.
; 7. Restores NV_PBUS_BAR0_WINDOW=0 and PMC_ENABLE=0x40002121, frees pages.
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

; Target Falcon for ACR_LOAD.BIN (s5a6: SEC2 0x087000; s5a4/s5a5 tested PMU)
%define ACR_BASE                NV_SEC2_BASE
%define FLCN_SCTL               0x240
%define PMC_ENABLE_S5 (NV_PMC_ENABLE_PGRAPH | NV_PMC_ENABLE_PMU | NV_PMC_ENABLE_SEC2 | NV_PMC_ENABLE_NVDEC)

; Workspace buffer: 64 x 4 KiB = 256 KiB (below 4 GiB, holds all fw + work DMEM)
%define WORK_PAGES      64
%define OFF_ACR_LOAD    0x00000   ; max 32 KiB (actual 17152 B)
%define OFF_ACR_DESC    0x08000   ; 64 B parsed GP10X_HS_DESC
%define OFF_WORK_DMEM   0x08100   ; 16 KiB patched DMEM buffer
%define OFF_WPR_STAGE   0x0C100   ; 64 KiB CPU staging for WPR blob
%define OFF_FECS_BL     0x1C100   ; 4 KiB (actual 576 B)
%define OFF_FECS_INS    0x1D100   ; 24 KiB (actual 22879 B)
%define OFF_FECS_DAT    0x23100   ; 4 KiB (actual 2756 B)
%define OFF_FECS_SIG    0x24100   ; 1 KiB (actual 192 B)
%define OFF_GPCC_BL     0x24500   ; 4 KiB (actual 576 B)
%define OFF_GPCC_INS    0x25500   ; 16 KiB (actual 12587 B)
%define OFF_GPCC_DAT    0x29500   ; 4 KiB (actual 2100 B)
%define OFF_GPCC_SIG    0x2A500   ; 1 KiB (actual 192 B)

; WPR layout in VRAM (exact Nouveau gp102_acr_wpr_alloc: 2 x 256 KiB regions!)
;   shadow_start = 0xFFE00000 (CPU writes staging blob here)
;   wpr_start    = 0xFFE40000 (ACR_LOAD copies & locks WPR1 here!)
;   wpr_end      = 0xFFE80000
%define SHADOW_FB_BASE  0xFFE00000
%define WPR_FB_BASE     0xFFE40000
%define WPR_FB_SIZE     0x00040000
%define WPR_STAGE_BYTES 0x00010000   ; 64 KiB covers both FECS+GPCCS + headers

; Falcon IDs (exact include/nvkm/subdev/acr.h)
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
    call run_s5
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

; Load file at rsi (UTF-16 path) into rdi buffer, max bytes rdx.
; Returns bytes read in rax, or -1 on failure.
read_fw_file:
    push rbx
    push r12
    push r13
    push r14
    mov r12,rdi                         ; dst buffer
    mov r13,rdx                         ; max bytes
    mov rdx,rsi                         ; FileName (UTF-16)
    mov rdi,[fs_root]
    test rdi,rdi
    jz .err
    lea rsi,[fw_file]                   ; NewHandle
    mov rcx,1                           ; OpenMode = EFI_FILE_MODE_READ
    xor r8d,r8d                         ; Attributes = 0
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

run_s5:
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
    call test_acr_s5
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
    ; rdi = label ptr, esi = falcon base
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

; rdi = label, esi = base BAR0 offset; prints [base+0, +4, +8, +C]
dump_4seq:
    push rbx
    mov ebx,esi
    call puts
    mov ecx,ebx
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    lea ecx,[ebx + 4]
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    lea ecx,[ebx + 8]
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    lea ecx,[ebx + 12]
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_nl
    pop rbx
    ret

; rdi = label; prints ACR_BASE CPUCTL SCTL MBOX0 MBOX1 IRQ EXCI TRFCMD
dump_pmu_snap:
    call puts
    mov ecx,(ACR_BASE + FLCN_CPUCTL)
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,(ACR_BASE + FLCN_SCTL)
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,(ACR_BASE + FLCN_MAILBOX0)
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,(ACR_BASE + FLCN_MAILBOX1)
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,(ACR_BASE + FLCN_IRQSTAT)
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,(ACR_BASE + 0x0D0)
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,(ACR_BASE + FLCN_DMATRFCMD)
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_nl
    ret

; Read NV_PFB_PRI_MMU_WPR_INFO (0x100CD4) indices 0..5, restore original low bits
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

; Prints PMU IRQSTAT IRQMSET DMACTL EXCI (and optional SEC2)
dump_pmu_detail:
    push rbx
    mov ebx,esi
    call puts
    lea ecx,[ebx + FLCN_IRQSTAT]
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    lea ecx,[ebx + FLCN_IRQMSET]
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    lea ecx,[ebx + FLCN_DMACTL]
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    lea ecx,[ebx + 0x0D0]
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_nl
    pop rbx
    ret

test_acr_s5:
    mov ecx,NV_PMC_BOOT_0
    call bar0_read32
    mov r14d,eax
    shr r14d,24
    cmp r14d,0x13
    jne .not_pascal

    ; 1. Save & enable PMC_ENABLE (NEVER clear PFIFO bit 8!)
    mov ecx,NV_PMC_ENABLE
    call bar0_read32
    mov [pmc_orig],eax
    or  eax,PMC_ENABLE_S5
    mov ecx,NV_PMC_ENABLE
    call bar0_write32_checked
    mov edi,5000
    boot_call BS_STALL

    ; Save BAR0 PRAMIN window
    mov ecx,NV_PBUS_BAR0_WINDOW
    call bar0_read32
    mov [win_orig],eax

    ; Read MMU_LOCAL_MEM_RNG + VPR_SCRUB + WPR0/1 RO status
    say k_mmu
    mov ecx,NV_PFB_PRI_MMU_LOCAL_MEM_RANGE
    call bar0_read32
    mov [mmu_rng],eax
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,NV_PFB_PRI_MMU_VPR_SCRUB
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,0x100C80
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,0x100C84
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_nl

    ; Pre-snapshot all 4 Falcons (CPUCTL, SCTL, MBOX0, MBOX1)
    say k_pre_hdr
    lea rdi,[k_f_pmu]
    mov esi,NV_PMU_BASE
    call dump_flcn
    lea rdi,[k_f_sec2]
    mov esi,NV_SEC2_BASE
    call dump_flcn
    lea rdi,[k_f_fecs]
    mov esi,NV_FECS_BASE
    call dump_flcn
    lea rdi,[k_f_gpcc]
    mov esi,NV_GPCCS_BASE
    call dump_flcn
    lea rdi,[k_p_det]
    mov esi,NV_PMU_BASE
    call dump_pmu_detail
    lea rdi,[k_s_det]
    mov esi,NV_SEC2_BASE
    call dump_pmu_detail
    lea rdi,[k_p_trf]
    mov esi,(ACR_BASE + FLCN_DMATRFBASE)
    call dump_4seq
    lea rdi,[k_p_brom]
    mov esi,(ACR_BASE + 0x210)
    call dump_4seq
    lea rdi,[k_p_fbif]
    mov esi,(ACR_BASE + 0x600)
    call dump_4seq
    lea rdi,[k_wpr_pre]
    mov esi,0x100C80
    call dump_4seq
    lea rdi,[k_wpr_pre2]
    mov esi,0x100C90
    call dump_4seq
    lea rdi,[k_wpr_pre_a]
    mov esi,0x100CA0
    call dump_4seq
    lea rdi,[k_wpr_pre_b]
    mov esi,0x100CB0
    call dump_4seq
    lea rdi,[k_wpr_pre_c]
    mov esi,0x100CC0
    call dump_4seq
    lea rdi,[k_wpr_pre_d]
    mov esi,0x100CD0
    call dump_4seq
    lea rdi,[k_wpri_pre]
    call dump_wpr_info

    ; 2. Allocate 256 KiB workspace buffer (< 4 GiB)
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

    ; 3. Load all 9 GP107 firmware blobs from \GP107FW\ on boot USB volume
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
    say k_fw_ok

    ; 4. Parse ACR_LOAD.BIN with gp10x_hs_parse
    lea rdi,[r12 + OFF_ACR_LOAD]
    mov esi,[sz_acr_load]
    lea rdx,[r12 + OFF_ACR_DESC]
    call gp10x_hs_parse
    test eax,eax
    jnz .hs_fail
    say k_hs_ok
    lea r13,[r12 + OFF_ACR_DESC]
    mov eax,[r13 + HSD_NONSEC_SZ]
    mov ecx,8
    call print_hex
    say k_sp
    mov eax,[r13 + HSD_SEC_SZ]
    mov ecx,8
    call print_hex
    say k_sp
    mov eax,[r13 + HSD_DMEM_SZ]
    mov ecx,8
    call print_hex
    say k_sp
    mov eax,[r13 + HSD_PATCH_LOC_IN_DATA]
    sub eax,[r13 + HSD_DMEM_OFF]
    mov ecx,8
    call print_hex
    say k_nl

    ; 5. Build Pascal WPR blob (wpr_header_v1 + lsb_header_v1 + FECS + GPCCS)
    call build_wpr_stage
    ; Upload WPR_STAGE_BYTES (64 KiB) to VRAM @ SHADOW_FB_BASE via PRAMIN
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
    ; Verify readback of wpr_header_v1[0,1,2].falcon_id (stride 24 B -> 0, 24, 48)
    say k_wpr_rd
    mov ecx,NV_PRAMIN_BASE
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,(NV_PRAMIN_BASE + 24)
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,(NV_PRAMIN_BASE + 48)
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_nl

    ; 6. Prepare patched ACR_LOAD DMEM with exact Nouveau struct flcn_acr_desc_v1!
    lea r13,[r12 + OFF_ACR_DESC]
    mov esi,[r13 + HSD_DATA_OFF]
    add esi,[r13 + HSD_DMEM_OFF]
    lea rsi,[r12 + OFF_ACR_LOAD + rsi]
    lea rdi,[r12 + OFF_WORK_DMEM]
    mov ecx,[r13 + HSD_DMEM_SZ]
    rep movsb
    ; include/nvfw/acr.h flcn_acr_desc_v1 (NOTE: signatures[4] is at 0x200..0x20F!)
    lea rdi,[r12 + OFF_WORK_DMEM]
    mov dword [rdi + 0x210],1                       ; wpr_region_id = 1
    mov dword [rdi + 0x214],0                       ; wpr_offset = 0
    mov dword [rdi + 0x218],0                       ; mmu_memory_range = 0 (gp102_acr_load_setup)
    mov dword [rdi + 0x21C],2                       ; no_regions = 2
    mov dword [rdi + 0x220],(WPR_FB_BASE >> 8)      ; start_addr = 0xFFE400
    mov dword [rdi + 0x224],((WPR_FB_BASE + WPR_FB_SIZE) >> 8) ; end_addr = 0xFFE800
    mov dword [rdi + 0x228],1                       ; region_id = 1
    mov dword [rdi + 0x22C],0x0000000F              ; read_mask = 0xF
    mov dword [rdi + 0x230],0x0000000C              ; write_mask = 0xC
    mov dword [rdi + 0x234],0x00000002              ; client_mask = 0x2
    mov dword [rdi + 0x238],(SHADOW_FB_BASE >> 8)   ; shadow_mem_start_addr = 0xFFE000
    ; Patch production signature
    lea rdi,[r12 + OFF_WORK_DMEM]
    mov esi,[r13 + HSD_DMEM_SZ]
    lea rdx,[r12 + OFF_ACR_LOAD]
    mov rcx,r13
    mov r8d,1
    call gp10x_hs_patch_sig
    test eax,eax
    jnz .hs_fail

    ; 7. Run exact Nouveau gp102_acr_load_0 on SEC2 (0x087000)!
    call pmu_hs_load_and_kick

    ; 8. Snapshot post-ACR state of SEC2, PMU, FECS, GPCCS + WPR regs
    say k_post_hdr
    lea rdi,[k_f_sec2]
    mov esi,NV_SEC2_BASE
    call dump_flcn
    lea rdi,[k_f_pmu]
    mov esi,NV_PMU_BASE
    call dump_flcn
    lea rdi,[k_f_fecs]
    mov esi,NV_FECS_BASE
    call dump_flcn
    lea rdi,[k_f_gpcc]
    mov esi,NV_GPCCS_BASE
    call dump_flcn
    lea rdi,[k_s_det]
    mov esi,ACR_BASE
    call dump_pmu_detail
    lea rdi,[k_p_trf]
    mov esi,(ACR_BASE + FLCN_DMATRFBASE)
    call dump_4seq
    lea rdi,[k_p_brom]
    mov esi,(ACR_BASE + 0x210)
    call dump_4seq
    lea rdi,[k_p_fbif]
    mov esi,(ACR_BASE + 0x600)
    call dump_4seq
    lea rdi,[k_wpr_post]
    mov esi,0x100C80
    call dump_4seq
    lea rdi,[k_wpr_post2]
    mov esi,0x100C90
    call dump_4seq
    lea rdi,[k_wpr_ca]
    mov esi,0x100CA0
    call dump_4seq
    lea rdi,[k_wpr_cb]
    mov esi,0x100CB0
    call dump_4seq
    lea rdi,[k_wpr_cc]
    mov esi,0x100CC0
    call dump_4seq
    lea rdi,[k_wpr_cd]
    mov esi,0x100CD0
    call dump_4seq
    lea rdi,[k_wpri_post]
    call dump_wpr_info
    lea rdi,[k_wpr_fa]
    mov esi,0x1FA820
    call dump_4seq
    ; Post PRAMIN WPR status readback (SHADOW_FB_BASE; wpr_header_v1 stride=24 -> status @ +20, +44)
    say k_pram_p
    mov eax,(SHADOW_FB_BASE >> 16)
    mov ecx,NV_PBUS_BAR0_WINDOW
    call bar0_write32_checked
    mov ecx,NV_PRAMIN_BASE
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,(NV_PRAMIN_BASE + 20)
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,(NV_PRAMIN_BASE + 24)
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,(NV_PRAMIN_BASE + 44)
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_nl
    say k_pmu_dbg
    mov ecx,(ACR_BASE + 0x0F0)
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,(ACR_BASE + 0x0F4)
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,(ACR_BASE + 0x104)
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,(ACR_BASE + 0x148)
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_nl
    ; Post DMEM readback check (expect BADF/DEAD5EC2 if HS locked PIO)
    say k_rb_post
    mov eax,(FLCN_MEMC_AINCR | 0x210)
    mov ecx,(ACR_BASE + FLCN_DMEMC0)
    call bar0_write32_checked
    mov ecx,(ACR_BASE + FLCN_DMEMD0)
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov eax,(FLCN_MEMC_AINCR | 0xF20)
    mov ecx,(ACR_BASE + FLCN_DMEMC0)
    call bar0_write32_checked
    mov ecx,(ACR_BASE + FLCN_DMEMD0)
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

; Build exact Nouveau gp102_acr_wpr_build + gm200_gr_acr_bld_write layout
; at OFF_WPR_STAGE (uploaded to SHADOW_FB_BASE):
;   0x0000: wpr_header_v1[0] (FECS,  24 B)
;   0x0018: wpr_header_v1[1] (GPCCS, 24 B)
;   0x0030: wpr_header_v1[2] (INVALID terminator, 24 B)
;   0x0300: lsb_header_v1 for FECS  (192 B lsf_signature_v1 + 48 B tail)
;   0x1000: FECS img  (bl[0x100] + inst_al[0x5A00] + data_al[0xB00]) -> ends 0x7600
;   0x7700: FECS bld  (flcn_bl_dmem_desc_v1, 76 B, patched to WPR_FB_BASE)
;   0x7800: lsb_header_v1 for GPCCS (192 B + 48 B, flags=FORCE_PRIV_LOAD=8)
;   0x8000: GPCCS img (bl[0x100] + inst_al[0x3200] + data_al[0x900]) -> ends 0xBC00
;   0xBD00: GPCCS bld (flcn_bl_dmem_desc_v1, 76 B, patched to WPR_FB_BASE)
build_wpr_stage:
    lea rbx,[r12 + OFF_WPR_STAGE]
    ; wpr_header_v1[0] = FECS (bootstrap_owner = SEC2 = 7, bin_version = sig->version)
    mov dword [rbx + 0],LSF_FALCON_FECS
    mov dword [rbx + 4],0x0300
    mov dword [rbx + 8],LSF_FALCON_SEC2
    mov dword [rbx + 12],0
    mov eax,[r12 + OFF_FECS_SIG + 0x50]         ; lsf_signature_v1.version
    mov [rbx + 16],eax
    mov dword [rbx + 20],1                      ; WPR_HEADER_V1_STATUS_COPY

    ; wpr_header_v1[1] = GPCCS
    mov dword [rbx + 24],LSF_FALCON_GPCCS
    mov dword [rbx + 28],0x7800
    mov dword [rbx + 32],LSF_FALCON_SEC2
    mov dword [rbx + 36],0
    mov eax,[r12 + OFF_GPCC_SIG + 0x50]
    mov [rbx + 40],eax
    mov dword [rbx + 44],1

    ; Terminator
    mov dword [rbx + 48],LSF_FALCON_INVALID

    ; FECS lsb_header_v1 @ 0x0300: copy full 192B lsf_signature_v1, tail @ +0xC0 (192)
    lea rdi,[rbx + 0x0300]
    lea rsi,[r12 + OFF_FECS_SIG]
    mov ecx,192
    rep movsb
    lea rdi,[rbx + 0x0300]
    mov dword [rdi + 0xC0],0x1000               ; ucode_off
    mov eax,[sz_fecs_ins]
    add eax,0xFF
    and eax,~0xFF
    mov r14d,eax                                ; aligned inst size (0x5A00)
    add eax,0x100                               ; + bl code_size (0x100)
    mov [rdi + 0xC4],eax                        ; ucode_size (0x5B00)
    mov eax,[sz_fecs_dat]
    add eax,0xFF
    and eax,~0xFF
    mov r15d,eax                                ; aligned data size (0xB00)
    mov [rdi + 0xC8],eax                        ; data_size (0xB00)
    mov dword [rdi + 0xCC],0x0100               ; bl_code_size (0x100 per FECS_BL.BIN)
    mov eax,[r12 + OFF_FECS_BL + 0x20]          ; start_tag (0x5C)
    shl eax,8                                   ; bl_imem_off (0x5C00)
    mov [rdi + 0xD0],eax
    mov dword [rdi + 0xD4],0x7700               ; bl_data_off
    mov dword [rdi + 0xD8],0x0100               ; bl_data_size
    mov dword [rdi + 0xDC],0x0100               ; app_code_off
    mov [rdi + 0xE0],r14d                       ; app_code_size
    mov [rdi + 0xE4],r14d                       ; app_data_off
    add dword [rdi + 0xE4],0x100
    mov [rdi + 0xE8],r15d                       ; app_data_size
    mov dword [rdi + 0xEC],0                    ; flags (FECS = 0)
    ; Copy FECS bl_code (offset 0x40, 0x100 B) + inst + data @ 0x1000
    lea rdi,[rbx + 0x1000]
    lea rsi,[r12 + OFF_FECS_BL + 0x40]
    mov ecx,0x100
    rep movsb
    lea rdi,[rbx + 0x1100]
    lea rsi,[r12 + OFF_FECS_INS]
    mov ecx,[sz_fecs_ins]
    rep movsb
    lea rdi,[rbx + 0x1100 + r14]
    lea rsi,[r12 + OFF_FECS_DAT]
    mov ecx,[sz_fecs_dat]
    rep movsb
    ; FECS bld @ 0x7700 (packed flcn_bl_dmem_desc_v1, ctx_dma=0 UCODE)
    lea rdi,[rbx + 0x7700]
    mov dword [rdi + 0x20],0
    mov eax,(WPR_FB_BASE + 0x1100)
    mov dword [rdi + 0x24],eax                  ; code_dma_base lo
    mov dword [rdi + 0x28],0
    mov dword [rdi + 0x2C],0                    ; non_sec_code_off
    mov [rdi + 0x30],r14d                       ; non_sec_code_size
    mov eax,(WPR_FB_BASE + 0x1100)
    add eax,r14d
    mov dword [rdi + 0x40],eax                  ; data_dma_base lo
    mov dword [rdi + 0x44],0
    mov [rdi + 0x48],r15d                       ; data_size

    ; GPCCS lsb_header_v1 @ 0x7800: copy full 192B lsf_signature_v1, tail @ +0xC0
    lea rdi,[rbx + 0x7800]
    lea rsi,[r12 + OFF_GPCC_SIG]
    mov ecx,192
    rep movsb
    lea rdi,[rbx + 0x7800]
    mov dword [rdi + 0xC0],0x8000               ; ucode_off
    mov eax,[sz_gpcc_ins]
    add eax,0xFF
    and eax,~0xFF
    mov r14d,eax                                ; aligned inst size (0x3200)
    add eax,0x100                               ; + bl code_size (0x100)
    mov [rdi + 0xC4],eax                        ; ucode_size (0x3300)
    mov eax,[sz_gpcc_dat]
    add eax,0xFF
    and eax,~0xFF
    mov r15d,eax                                ; aligned data size (0x900)
    mov [rdi + 0xC8],eax                        ; data_size (0x900)
    mov dword [rdi + 0xCC],0x0100               ; bl_code_size (0x100 per GPCC_BL.BIN)
    mov eax,[r12 + OFF_GPCC_BL + 0x20]          ; start_tag (0x34)
    shl eax,8                                   ; bl_imem_off (0x3400)
    mov [rdi + 0xD0],eax
    mov dword [rdi + 0xD4],0xBD00               ; bl_data_off
    mov dword [rdi + 0xD8],0x0100               ; bl_data_size
    mov dword [rdi + 0xDC],0x0100               ; app_code_off
    mov [rdi + 0xE0],r14d                       ; app_code_size
    mov [rdi + 0xE4],r14d                       ; app_data_off
    add dword [rdi + 0xE4],0x100
    mov [rdi + 0xE8],r15d                       ; app_data_size
    mov dword [rdi + 0xEC],8                    ; flags = NVKM_ACR_LSF_FORCE_PRIV_LOAD
    ; Copy GPCCS bl_code (offset 0x40, 0x100 B) + inst + data @ 0x8000
    lea rdi,[rbx + 0x8000]
    lea rsi,[r12 + OFF_GPCC_BL + 0x40]
    mov ecx,0x100
    rep movsb
    lea rdi,[rbx + 0x8100]
    lea rsi,[r12 + OFF_GPCC_INS]
    mov ecx,[sz_gpcc_ins]
    rep movsb
    lea rdi,[rbx + 0x8100 + r14]
    lea rsi,[r12 + OFF_GPCC_DAT]
    mov ecx,[sz_gpcc_dat]
    rep movsb
    ; GPCCS bld @ 0xBD00 (packed flcn_bl_dmem_desc_v1, ctx_dma=0 UCODE)
    lea rdi,[rbx + 0xBD00]
    mov dword [rdi + 0x20],0
    mov eax,(WPR_FB_BASE + 0x8100)
    mov dword [rdi + 0x24],eax
    mov dword [rdi + 0x28],0
    mov dword [rdi + 0x2C],0
    mov [rdi + 0x30],r14d
    mov eax,(WPR_FB_BASE + 0x8100)
    add eax,r14d
    mov dword [rdi + 0x40],eax
    mov dword [rdi + 0x44],0
    mov [rdi + 0x48],r15d
    ret

; Load ACR_LOAD IMEM (non-sec + sec) and patched DMEM onto ACR_BASE (SEC2) via PIO,
; clear DMACTL, kick BOOTVEC=0 / STARTCPU, and poll HALTED for up to 200 ms.
; Uses ONLY callee-saved regs (rbx, rbp, r13, r14, r15) across bar0_* calls!
pmu_hs_load_and_kick:
    push rbp
    lea r13,[r12 + OFF_ACR_DESC]

    ; Non-secure IMEM @ 0, tag 0, SEC=0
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
    jae .rb_ns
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

.rb_ns:
    ; Read back IMEM[0] BEFORE writing any SEC block!
    say k_rb_ns
    mov eax,FLCN_MEMC_AINCR
    mov ecx,(ACR_BASE + FLCN_IMEMC0)
    call bar0_write32_checked
    mov ecx,(ACR_BASE + FLCN_IMEMD0)
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_nl

.sec:
    ; Secure IMEM @ nonsec_sz, tag = nonsec_sz >> 8, SEC=1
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
    ; Patched DMEM @ 0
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
    ; Verify PIO readback BEFORE kick: IMEM[0], IMEM[0x100], DMEM[0x200], DMEM[0xF20]
    say k_rb_pre
    mov eax,FLCN_MEMC_AINCR
    mov ecx,(ACR_BASE + FLCN_IMEMC0)
    call bar0_write32_checked
    mov ecx,(ACR_BASE + FLCN_IMEMD0)
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov eax,(FLCN_MEMC_AINCR | 0x100)
    mov ecx,(ACR_BASE + FLCN_IMEMC0)
    call bar0_write32_checked
    mov ecx,(ACR_BASE + FLCN_IMEMD0)
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov eax,(FLCN_MEMC_AINCR | 0x210)
    mov ecx,(ACR_BASE + FLCN_DMEMC0)
    call bar0_write32_checked
    mov ecx,(ACR_BASE + FLCN_DMEMD0)
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov eax,(FLCN_MEMC_AINCR | 0xF20)
    mov ecx,(ACR_BASE + FLCN_DMEMC0)
    call bar0_write32_checked
    mov ecx,(ACR_BASE + FLCN_DMEMD0)
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_nl

    ; Exact gm200_flcn_fw_load sequence: FBIF_CTL (0x624) |= 0x80, DMACTL (0x10C) = 0
    mov ecx,(ACR_BASE + 0x624)
    call bar0_read32
    or  eax,0x80
    mov ecx,(ACR_BASE + 0x624)
    call bar0_write32_checked
    xor eax,eax
    mov ecx,(ACR_BASE + FLCN_DMACTL)
    call bar0_write32_checked
    ; Sentinel MAILBOX0/1 so we prove ACR_LOAD wrote 0 (vs halted untouched!)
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

    ; Trace at 0ms, 1ms, 10ms, and poll up to 200ms
    lea rdi,[k_t0]
    call dump_pmu_snap
    mov edi,1000
    boot_call BS_STALL
    lea rdi,[k_t1]
    call dump_pmu_snap
    mov ebx,1
.poll:
    mov ecx,(ACR_BASE + FLCN_CPUCTL)
    call bar0_read32
    test eax,FLCN_CPUCTL_HALTED
    jnz .halted
    cmp ebx,10
    jne .no10
    lea rdi,[k_t10]
    call dump_pmu_snap
.no10:
    cmp ebx,200
    jae .done
    mov edi,1000
    boot_call BS_STALL
    inc ebx
    jmp .poll
.halted:
    say k_halt_ms
    mov eax,ebx
    mov ecx,8
    call print_hex
    say k_nl
.done:
    pop rbp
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

; Strict BAR0 write allow-list for Stage-5a8:
;   - NV_PMC_ENABLE (0x200)
;   - NV_PBUS_BAR0_WINDOW (0x1700)
;   - NV_PFB_PRI_MMU_WPR_INFO index selector (0x100CD4)
;   - SEC2 Falcon PIO/kick/DMACTL regs (0x087040/044, 0x087100, 0x087104, 0x08710C, 0x087180/184/188, 0x0871C0/1C4)
;   - PRAMIN window (0x700000..0x70FFFC, 4-byte aligned)
bar0_write32_checked:
    cmp ecx,NV_PMC_ENABLE
    je .allow
    cmp ecx,NV_PBUS_BAR0_WINDOW
    je .allow
    cmp ecx,0x100CD4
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
    cmp ecx,(ACR_BASE + 0x624)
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
    lea rsi,[fs_file]                   ; NewHandle
    lea rdx,[log_fname]                 ; FileName
    mov rcx,0x8000000000000003          ; OpenMode = READ | WRITE | CREATE
    xor r8d,r8d                         ; Attributes = 0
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
log_fname:    dw 'G','P','1','0','X','S','5','.','L','O','G',0
fn_acr_load:  dw 0x5C,'G','P','1','0','7','F','W',0x5C,'A','C','R','_','L','O','A','D','.','B','I','N',0
fn_fecs_bl:   dw 0x5C,'G','P','1','0','7','F','W',0x5C,'F','E','C','S','_','B','L','.','B','I','N',0
fn_fecs_ins:  dw 0x5C,'G','P','1','0','7','F','W',0x5C,'F','E','C','S','_','I','N','S','.','B','I','N',0
fn_fecs_dat:  dw 0x5C,'G','P','1','0','7','F','W',0x5C,'F','E','C','S','_','D','A','T','.','B','I','N',0
fn_fecs_sig:  dw 0x5C,'G','P','1','0','7','F','W',0x5C,'F','E','C','S','_','S','I','G','.','B','I','N',0
fn_gpcc_bl:   dw 0x5C,'G','P','1','0','7','F','W',0x5C,'G','P','C','C','_','B','L','.','B','I','N',0
fn_gpcc_ins:  dw 0x5C,'G','P','1','0','7','F','W',0x5C,'G','P','C','C','_','I','N','S','.','B','I','N',0
fn_gpcc_dat:  dw 0x5C,'G','P','1','0','7','F','W',0x5C,'G','P','C','C','_','D','A','T','.','B','I','N',0
fn_gpcc_sig:  dw 0x5C,'G','P','1','0','7','F','W',0x5C,'G','P','C','C','_','S','I','G','.','B','I','N',0
hex_digits:   db '0123456789ABCDEF'

k_banner:     db 'gp10x-s5a11: ACR(SEC2) bl_desc 0x100 + bld + PRIV',10,0
k_tc_bad:     db '--- T0 BAD SIG ---',10,0
k_tc_good:    db '--- T1 GOOD SIG ---',10,0
k_reloc:      db 'Relocation mismatch; skipped.',10,0
k_no_gpu:     db 'No 10DE display device found.',10,0
k_not_pascal: db 'Not Pascal; aborted.',10,0
k_mmu:        db 'MMU RNG/VPR/WPR0 = ',0
k_pre_hdr:    db 'PRE (CPUCTL SCTL MBOX0 MBOX1):',10,0
k_post_hdr:   db 'POST (CPUCTL SCTL MBOX0 MBOX1):',10,0
k_f_pmu:      db '  PMU  ',0
k_f_sec2:     db '  SEC2 ',0
k_f_fecs:     db '  FECS ',0
k_f_gpcc:     db '  GPCC ',0
k_p_det:      db '  PMU  IRQ/MS/DMA/EX ',0
k_s_det:      db '  SEC2 IRQ/MS/DMA/EX ',0
k_p_trf:      db '  SEC2 TRF B/M/C/FB  ',0
k_p_brom:     db '  SEC2 BROM 210..21C ',0
k_p_fbif:     db '  SEC2 FBIF 600..60C ',0
k_wpr_pre:    db '  WPR  100C80..8C    ',0
k_wpr_pre2:   db '  WPR  100C90..9C    ',0
k_wpr_pre_a:  db '  WPR  100CA0..AC    ',0
k_wpr_pre_b:  db '  WPR  100CB0..BC    ',0
k_wpr_pre_c:  db '  WPR  100CC0..CC    ',0
k_wpr_pre_d:  db '  WPR  100CD0..DC    ',0
k_wpri_pre:   db 'WPRI pre  0..5: ',0
k_wpri_post:  db 'WPRI post 0..5: ',0
k_wpr_post:   db '  WPRp 100C80..8C    ',0
k_wpr_post2:  db '  WPRp 100C90..9C    ',0
k_wpr_ca:     db '  WPRp 100CA0..AC    ',0
k_wpr_cb:     db '  WPRp 100CB0..BC    ',0
k_wpr_cc:     db '  WPRp 100CC0..CC    ',0
k_wpr_cd:     db '  WPRp 100CD0..DC    ',0
k_wpr_fa:     db '  WPRp 1FA820..2C    ',0
k_pram_p:     db 'PRAMp [0,10,14,24] = ',0
k_rb_ns:      db 'RB pre-SEC IM0 = ',0
k_rb_pre:     db 'RB pre IM0/100 DM200/F20 = ',0
k_rb_post:    db 'RB post DM200/F20 = ',0
k_t0:         db 'T0   ',0
k_t1:         db 'T1   ',0
k_t10:        db 'T10  ',0
k_halt_ms:    db 'HALTED at ms = ',0
k_pmu_dbg:    db 'SEC2 DBG/HW2/BV/148 = ',0
k_fw_ok:      db 'FW loaded from \GP107FW\',10,0
k_fw_oe:      db 'FW open err = ',0
k_fw_re:      db 'FW read err = ',0
k_fw_fail:    db 'FW load failed (check \GP107FW\).',10,0
k_hs_ok:      db 'HS parse OK (ns sec dmem patch): ',0
k_hs_fail:    db 'HS parse/patch failed!',10,0
k_wpr_rd:     db 'WPR PRAMIN[0,20,40] = ',0
k_pmu_irq:    db 'PMU IRQ/DMA/EXCI/DBG = ',0
k_alloc_fail: db 'AllocatePages failed!',10,0
k_pmc_rest:   db 'PMC_EN rest = ',0
k_sp:         db ' ',0
k_log_ok:     db 'LOG saved: GP10XS5.LOG',10,0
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
mmu_rng:      resd 1
sz_acr_load:  resd 1
sz_fecs_bl:   resd 1
sz_fecs_ins:  resd 1
sz_fecs_dat:  resd 1
sz_gpcc_bl:   resd 1
sz_gpcc_ins:  resd 1
sz_gpcc_dat:  resd 1
mmio_val:     resd 1
digits:       resb 24
wide:         resw WIDE_CHARS
log_buf:      resb LOG_CAP
%imacro reserve_align 1
    resb (-($-image)) & (%1-1)
%endmacro
reserve_align 4096
virtual_end: