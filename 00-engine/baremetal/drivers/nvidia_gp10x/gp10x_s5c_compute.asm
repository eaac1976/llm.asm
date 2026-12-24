; ============================================================================
; gp10x_s5c_compute.asm - Stage-5c1 UEFI hardware test for Pascal GP107GLM.
;
; Exact upstream Nouveau sequence (gp102_acr + gp102_sec2 + gp107_gr + ctxgp107):
; 1. Enables PMC_ENABLE |= PGRAPH | PMU | SEC2 | NVDEC (keeps PFIFO bit 8 = 1)
;    and applies GP107 NvGrResetWar (50 ms pulse on PGRAPH bit 12).
; 2. Loads 16 firmware blobs from GP107FW (LoadedImage->DeviceHandle ONLY):
;    12 ACR/SEC2/FECS/GPCCS blobs + SW_NCTX, SW_CTX, SW_BNDL, SW_MTHD.
; 3. Runs ACR_LOAD.BIN HS on SEC2, locks WPR1, starts SEC2 RTOS, bootstraps
;    FECS (id=2) and GPCCS (id=3).
; 4. Queries real GP107 topology (ROP, GPC, TPC, PPC, tiles, SM table).
; 5. Runs gf100_gr_init (GMMU copy, SW_NCTX, zcull, LTC, FBP, PES, exc clears),
;    starts FECS+GPCCS, discovers gr->size (0x66000) & zcull size (0x50400).
; 6. Builds GMMU v2 (KIND=0, PRIV=1 for GR context buffers), binds channel 0
;    instance block, runs gf100_grctx_generate_main (SW_CTX, ppool/bundle/
;    attrib/mmio_list, floorsweep, SW_BNDL icmd, SW_MTHD mthd), and runs
;    gf100_gr_fecs_wfi_golden_save.
; 7. If golden save PASSES, launches hello_sm61.inc (sass_k1 -> DEPENDENT_QMD
;    -> sass_k2, PASCAL_COMPUTE_B = 0xC1C0, QMDv02_01) on GR0 (runlist 0) and
;    verifies out1[0..255], out2[0..255], out3[2] == 0x40400000 (256/256).
; 8. Restores BAR1_BASE, BAR0_WINDOW, PMC_ENABLE=0x40002121; saves GP10XS5C.LOG.
; ============================================================================

%include "efi_header.inc"
%include "drivers/nvidia_gp10x/gp10x_regs.inc"
%include "drivers/nvidia_gp10x/gp10x_host.inc"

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
%define LOG_CAP 8192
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

%define PMC_ENABLE_S5 (NV_PMC_ENABLE_CE0 | NV_PMC_ENABLE_CE1 | NV_PMC_ENABLE_PGRAPH | NV_PMC_ENABLE_PMU | NV_PMC_ENABLE_SEC2 | NV_PMC_ENABLE_NVDEC)

; Workspace buffer: 128 x 4 KiB = 512 KiB (< 4 GiB)
%define WORK_PAGES      128
%define OFF_ACR_LOAD    0x00000
%define OFF_ACR_DESC    0x08000
%define OFF_WORK_DMEM   0x08100
%define OFF_WPR_STAGE   0x0D000
%define OFF_FECS_BL     0x34000
%define OFF_FECS_INS    0x35000
%define OFF_FECS_DAT    0x3B000
%define OFF_FECS_SIG    0x3C000
%define OFF_GPCC_BL     0x3C400
%define OFF_GPCC_INS    0x3D400
%define OFF_GPCC_DAT    0x41400
%define OFF_GPCC_SIG    0x42400
%define OFF_SEC2_DSC    0x42800
%define OFF_SEC2_SIG    0x42C00
%define OFF_SEC2_IMG    0x43000
%define OFF_MSG_BUF     0x5F000
%define OFF_SW_NCTX     0x60000   ; 4 KiB (2496 B)
%define OFF_SW_CTX      0x61000   ; 8 KiB (6000 B)
%define OFF_SW_BNDL     0x63000   ; 8 KiB (7680 B)
%define OFF_SW_MTHD     0x65000   ; 12 KiB (12288 B)

; DMA buffer: 1024 x 4 KiB = 4 MiB (< 4 GiB)
%define DMA_PAGES       1024
%define PG_GMMU_ARENA   0         ; 64 pages (0..63)
%define PG_INST         64
%define PG_RUNLIST      65
%define PG_GPFIFO       66
%define PG_USERD        67
%define PG_PB           68
%define PG_SEM          69
%define PG_PROG         70
%define PG_QMD          71
%define PG_OUT1         72
%define PG_OUT2         73
%define PG_OUT3         74
%define PG_MMIO         75        ; priv=1 start
%define PG_PPOOL        76        ; 32 pages (0x20000)
%define PG_BNDL         108       ; 3 pages  (0x3000)
%define PG_ATTR         112       ; 336 pages (0x150000)
%define PG_PRIV_END     448       ; priv=1 end (exclusive)
%define PG_GRCTX        448       ; 256 pages (CB_RESERVED 0x80000 + GRCTX 0x80000)
%define PG_LMEM         704       ; 4 pages (16 KiB)

%define VA_BASE         0x00200000
%define VA_GPFIFO       (VA_BASE + (PG_GPFIFO - 66) * 4096)
%define VA_USERD        (VA_BASE + (PG_USERD  - 66) * 4096)
%define VA_PB           (VA_BASE + (PG_PB     - 66) * 4096)
%define VA_SEM          (VA_BASE + (PG_SEM    - 66) * 4096)
%define VA_PROG         (VA_BASE + (PG_PROG   - 66) * 4096)
%define VA_QMD          (VA_BASE + (PG_QMD    - 66) * 4096)
%define VA_OUT1         (VA_BASE + (PG_OUT1   - 66) * 4096)
%define VA_OUT2         (VA_BASE + (PG_OUT2   - 66) * 4096)
%define VA_OUT3         (VA_BASE + (PG_OUT3   - 66) * 4096)
%define VA_MMIO         (VA_BASE + (PG_MMIO   - 66) * 4096)
%define VA_PPOOL        (VA_BASE + (PG_PPOOL  - 66) * 4096)
%define VA_BNDL         (VA_BASE + (PG_BNDL   - 66) * 4096)
%define VA_ATTR         (VA_BASE + (PG_ATTR   - 66) * 4096)
%define VA_GRCTX        (VA_BASE + (PG_GRCTX  - 66) * 4096)
%define VA_LMEM         (VA_BASE + (PG_LMEM   - 66) * 4096)
%define VA_LIMIT        0x000000FFFFFFFFFF
%define CB_RESERVED     0x80000

; GP107 classes & ctx constants (ctxgp107.c / gp107.c)
%define GP107_COMPUTE_CLASS     0xC1C0
%define GP107_BUNDLE_SIZE       0x3000
%define GP107_BUNDLE_FIFO_DEPTH 0x180
%define GP107_BUNDLE_TOK_LIMIT  0x300
%define GP107_PPOOL_SIZE        0x20000
%define GP107_ATTRIB_NR_MAX     0x15DE
%define GP107_ATTRIB_NR         0x540
%define GP107_ALPHA_NR_MAX      0xC00
%define GP107_ALPHA_NR          0x800
%define GP107_GFXP_NR           0xE94
%define GP107_PPC_PER_GPC       1
%define GP107_MAX_TPC_PER_GPC   3

; Pascal QMDv02_01 constants (matching sm61/dense/nvrm_consts.inc)
%define QMDP_DW4_FLAGS          0x0000007F
%define QMDP_DW4_DEP_LINK       0x0000E000
%define QMD_DW4_REL0_EN         0x00000400
%define QMD_DW5_INVALIDATE      0x20000000
%define QMD_DW11_FLAGS          0x44034000
%define QMD_DW11_SYSMEMBAR      0x44014000
%define QMDP_VERSION_V02_01     0x00000021
%define QMDP_CBUF_SIZE_SH4      0x30
%define QMDP_PARAM_BASE         0x140
%define QMD_REL0_STRUCT_1W      0x80000000
%define NVC3C0_INV_SKED_CACHES  0x0298
%define COMPUTE_SEM_MAGIC       0x12345678
%define K1_REGS                 8
%define K2_REGS                 16

; Exact Nouveau gp102_acr_wpr_alloc: 2 x 256 KiB regions
%define SHADOW_FB_BASE  0xFFE00000
%define WPR_FB_BASE     0xFFE40000
%define WPR_FB_SIZE     0x00040000
%define WPR_STAGE_BYTES 0x00027000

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
    call run_s5c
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

run_s5c:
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
    call test_s5c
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

test_s5c:
    mov ecx,NV_PMC_BOOT_0
    call bar0_read32
    mov r14d,eax
    shr r14d,24
    cmp r14d,0x13
    jne .not_pascal

    ; 1. Save PMC_ENABLE & BAR0_WINDOW & BAR1_BASE; apply GP107 NvGrResetWar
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
    mov ecx,NV_PFIFO_BAR1_BASE
    call bar0_read32
    mov [b1b_orig],eax

    ; 2. Allocate workspace (512 KiB) & DMA arena (4 MiB), both < 4 GiB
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

    mov eax,0xFFE00000
    mov [dma_pa],rax
    mov edi,ALLOCATE_MAX_ADDRESS
    mov esi,EFI_LOADER_DATA
    mov edx,DMA_PAGES
    lea rcx,[dma_pa]
    boot_call BS_ALLOCATE_PAGES
    test rax,rax
    js .alloc_fail
    mov rdi,[dma_pa]
    xor eax,eax
    mov ecx,(DMA_PAGES * 4096) / 8
    rep stosq

    ; 3. Load all 16 firmware blobs from GP107FW
    call load_all_fw
    test eax,eax
    jnz .fw_fail
    say k_fw_ok

    ; 4. Parse ACR_LOAD.BIN, upload WPR stage, run HS on SEC2
    lea rdi,[r12 + OFF_ACR_LOAD]
    mov esi,[sz_acr_load]
    lea rdx,[r12 + OFF_ACR_DESC]
    call gp10x_hs_parse
    test eax,eax
    jnz .hs_fail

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

    call sec2_acr_load_and_kick
    mov ecx,(ACR_BASE + FLCN_MAILBOX0)
    call bar0_read32
    mov r14d,eax
    say k_acr_res
    mov eax,r14d
    mov ecx,8
    call print_hex
    say k_nl
    test r14d,r14d
    jnz .restore

    ; Start SEC2 RTOS & bootstrap FECS + GPCCS
    mov eax,0xFFFFFFFF
    mov ecx,(ACR_BASE + FLCN_IRQSCLR)
    call bar0_write32_checked
    mov ecx,(ACR_BASE + FLCN_CPUCTL)
    call bar0_read32
    mov ecx,(ACR_BASE + FLCN_CPUCTL)
    test eax,0x40
    jz .sec2_go
    mov ecx,(ACR_BASE + FLCN_CPUCTL_ALIAS)
.sec2_go:
    mov eax,FLCN_CPUCTL_STARTCPU
    call bar0_write32_checked
    call sec2_recv_initmsg
    test eax,eax
    jnz .restore
    mov edi,LSF_FALCON_FECS
    mov esi,0
    call sec2_bootstrap_falcon
    test eax,eax
    jnz .restore
    mov edi,LSF_FALCON_GPCCS
    mov esi,1
    call sec2_bootstrap_falcon
    test eax,eax
    jnz .restore

    ; 5. Query real GP107 topology & run gf100_gr_init
    call gr_query_topo
    call gr_run_init
    test eax,eax
    jnz .restore

    ; 6. Build GMMU v2 + golden GRCTX save
    call build_gmmu
    test eax,eax
    jnz .restore
    call gr_golden_save
    test eax,eax
    jnz .restore

    ; 7. Stage-5c2: bind GR0 (0xC1C0) & launch hello_sm61.inc (QMDv02_01, 256T)
    call run_hello_sm61

.restore:
    ; Disable CCSR[0] gently if we enabled it
    cmp dword [ch_enabled],0
    je .skip_ch_clr
    mov eax,0x00000800
    mov ecx,(NV_PFIFO_CCSR_BASE + 4)
    call bar0_write32_checked
    mov edi,2000
    boot_call BS_STALL
.skip_ch_clr:
    xor eax,eax
    mov ecx,NV_PFIFO_RUNLIST_BASE
    call bar0_write32_checked
    mov eax,[b1b_orig]
    mov ecx,NV_PFIFO_BAR1_BASE
    call bar0_write32_checked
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
    mov rdi,[dma_pa]
    test rdi,rdi
    jz .free_work
    mov esi,DMA_PAGES
    boot_call BS_FREE_PAGES
.free_work:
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

; Load 16 blobs from GP107FW directory
load_all_fw:
    lea rsi,[fn_acr_load]
    lea rdi,[r12 + OFF_ACR_LOAD]
    mov edx,0x8000
    call read_fw_file
    test rax,rax
    js .bad
    mov [sz_acr_load],eax
    lea rsi,[fn_fecs_bl]
    lea rdi,[r12 + OFF_FECS_BL]
    mov edx,0x1000
    call read_fw_file
    test rax,rax
    js .bad
    lea rsi,[fn_fecs_ins]
    lea rdi,[r12 + OFF_FECS_INS]
    mov edx,0x6000
    call read_fw_file
    test rax,rax
    js .bad
    mov [sz_fecs_ins],eax
    lea rsi,[fn_fecs_dat]
    lea rdi,[r12 + OFF_FECS_DAT]
    mov edx,0x1000
    call read_fw_file
    test rax,rax
    js .bad
    mov [sz_fecs_dat],eax
    lea rsi,[fn_fecs_sig]
    lea rdi,[r12 + OFF_FECS_SIG]
    mov edx,0x400
    call read_fw_file
    test rax,rax
    js .bad
    lea rsi,[fn_gpcc_bl]
    lea rdi,[r12 + OFF_GPCC_BL]
    mov edx,0x1000
    call read_fw_file
    test rax,rax
    js .bad
    lea rsi,[fn_gpcc_ins]
    lea rdi,[r12 + OFF_GPCC_INS]
    mov edx,0x4000
    call read_fw_file
    test rax,rax
    js .bad
    mov [sz_gpcc_ins],eax
    lea rsi,[fn_gpcc_dat]
    lea rdi,[r12 + OFF_GPCC_DAT]
    mov edx,0x1000
    call read_fw_file
    test rax,rax
    js .bad
    mov [sz_gpcc_dat],eax
    lea rsi,[fn_gpcc_sig]
    lea rdi,[r12 + OFF_GPCC_SIG]
    mov edx,0x400
    call read_fw_file
    test rax,rax
    js .bad
    lea rsi,[fn_sec2_dsc]
    lea rdi,[r12 + OFF_SEC2_DSC]
    mov edx,0x400
    call read_fw_file
    test rax,rax
    js .bad
    lea rsi,[fn_sec2_sig]
    lea rdi,[r12 + OFF_SEC2_SIG]
    mov edx,0x400
    call read_fw_file
    test rax,rax
    js .bad
    lea rsi,[fn_sec2_img]
    lea rdi,[r12 + OFF_SEC2_IMG]
    mov edx,0x1C000
    call read_fw_file
    test rax,rax
    js .bad
    mov [sz_sec2_img],eax
    lea rsi,[fn_sw_nctx]
    lea rdi,[r12 + OFF_SW_NCTX]
    mov edx,0x1000
    call read_fw_file
    test rax,rax
    js .bad
    mov [sz_sw_nctx],eax
    lea rsi,[fn_sw_ctx]
    lea rdi,[r12 + OFF_SW_CTX]
    mov edx,0x2000
    call read_fw_file
    test rax,rax
    js .bad
    mov [sz_sw_ctx],eax
    lea rsi,[fn_sw_bndl]
    lea rdi,[r12 + OFF_SW_BNDL]
    mov edx,0x2000
    call read_fw_file
    test rax,rax
    js .bad
    mov [sz_sw_bndl],eax
    lea rsi,[fn_sw_mthd]
    lea rdi,[r12 + OFF_SW_MTHD]
    mov edx,0x3000
    call read_fw_file
    test rax,rax
    js .bad
    mov [sz_sw_mthd],eax
    xor eax,eax
    ret
.bad:
    mov eax,-1
    ret

; Query real GP107 topology (gf100_gr_oneinit + gm200_gr_oneinit_tiles + sm_id)
gr_query_topo:
    push rbx
    push r14
    push r15
    mov ecx,0x12006C
    call bar0_read32
    mov [gr_rop_nr],eax
    mov ecx,0x409604
    call bar0_read32
    and eax,0x1F
    mov [gr_gpc_nr],eax
    mov dword [gr_tpc_total],0
    mov dword [gr_tpc_max],0
    mov dword [gr_ppc_tpc_max],0
    mov dword [gr_ppc_tpc_min],0
    xor ebx,ebx
.gpc_lp:
    cmp ebx,[gr_gpc_nr]
    jae .gpc_done
    mov ecx,ebx
    shl ecx,15
    add ecx,0x502608
    call bar0_read32
    and eax,0xFF
    lea rdx,[rel gr_tpc_nr]
    mov [rdx + rbx*4],eax
    add [gr_tpc_total],eax
    cmp eax,[gr_tpc_max]
    jbe .no_tmax
    mov [gr_tpc_max],eax
.no_tmax:
    mov ecx,ebx
    shl ecx,15
    add ecx,0x500C30
    call bar0_read32
    and eax,0xFF
    lea rdx,[rel gr_ppc_tpc_mask]
    mov [rdx + rbx*4],eax
    popcnt r14d,eax
    lea rdx,[rel gr_ppc_tpc_nr]
    mov [rdx + rbx*4],r14d
    test r14d,r14d
    jz .next_gpc
    cmp r14d,[gr_ppc_tpc_max]
    jbe .no_pmax
    mov [gr_ppc_tpc_max],r14d
.no_pmax:
    cmp dword [gr_ppc_tpc_min],0
    je .set_pmin
    cmp r14d,[gr_ppc_tpc_min]
    jae .next_gpc
.set_pmin:
    mov [gr_ppc_tpc_min],r14d
.next_gpc:
    inc ebx
    jmp .gpc_lp
.gpc_done:
    ; screen_tile_row_offset (gf100_gr_oneinit_tiles)
    mov eax,[gr_tpc_total]
    mov r14d,3
    lea rsi,[rel tile_primes]
    xor ecx,ecx
.pr_lp:
    cmp ecx,17
    jae .pr_done
    movzx r15d,byte [rsi + rcx]
    xor edx,edx
    mov eax,[gr_tpc_total]
    div r15d
    test edx,edx
    jz .pr_nx
    mov r14d,r15d
    jmp .pr_done
.pr_nx:
    inc ecx
    jmp .pr_lp
.pr_done:
    mov [gr_row_off],r14d

    ; Simple round-robin tile map for 2 GPCs / 6 TPCs (exact for equal TPC counts)
    lea rdi,[rel gr_tile]
    xor eax,eax
    mov ecx,32
    rep stosb
    xor ebx,ebx                 ; tile idx
    xor r14d,r14d               ; tpc
.t_lp:
    cmp r14d,[gr_tpc_max]
    jae .t_done
    xor r15d,r15d               ; gpc
.tg_lp:
    cmp r15d,[gr_gpc_nr]
    jae .t_nx
    lea rdx,[rel gr_tpc_nr]
    cmp r14d,[rdx + r15*4]
    jae .tg_nx
    lea rdi,[rel gr_tile]
    mov [rdi + rbx],r15b
    lea rdi,[rel gr_sm_gpc]
    mov [rdi + rbx],r15b
    lea rdi,[rel gr_sm_tpc]
    mov [rdi + rbx],r14b
    inc ebx
.tg_nx:
    inc r15d
    jmp .tg_lp
.t_nx:
    inc r14d
    jmp .t_lp
.t_done:
    mov [gr_sm_nr],ebx
    say k_topo
    mov eax,[gr_rop_nr]
    mov ecx,2
    call print_hex
    say k_sp
    mov eax,[gr_gpc_nr]
    mov ecx,2
    call print_hex
    say k_sp
    mov eax,[gr_tpc_total]
    mov ecx,2
    call print_hex
    say k_sp
    mov eax,[gr_row_off]
    mov ecx,2
    call print_hex
    say k_nl
    pop r15
    pop r14
    pop rbx
    ret

; Wait for GR idle (gf100_gr_wait_idle, timeout 2000 ms)
gr_wait_idle:
    push rbx
    mov ebx,2000
.lp:
    mov ecx,0x400700
    call bar0_read32
    mov ecx,NV_PMC_ENABLE
    call bar0_read32
    test eax,NV_PMC_ENABLE_PGRAPH
    jz .ok
    mov ecx,0x40060C
    call bar0_read32
    test eax,1
    jz .ok
    mov edi,1000
    boot_call BS_STALL
    dec ebx
    jnz .lp
    say k_idle_to
    mov eax,-1
    pop rbx
    ret
.ok:
    xor eax,eax
    pop rbx
    ret

; Apply (addr, data) pairs table: rsi=ptr, edx=byte_size
gr_apply_av:
    push rbx
    push r14
    push r15
    mov r14,rsi
    mov r15d,edx
    xor ebx,ebx
.lp:
    lea eax,[rbx + 8]
    cmp eax,r15d
    ja .done
    mov ecx,[r14 + rbx]
    mov eax,[r14 + rbx + 4]
    call bar0_write32_checked
    add ebx,8
    jmp .lp
.done:
    pop r15
    pop r14
    pop rbx
    ret

; Apply SW_CTX.BIN (addr, index, data) triples: rsi=ptr, edx=byte_size
gr_apply_aiv:
    push rbx
    push r14
    push r15
    mov r14,rsi
    mov r15d,edx
    xor ebx,ebx
.lp:
    lea eax,[rbx + 12]
    cmp eax,r15d
    ja .done
    mov ecx,[r14 + rbx]
    mov eax,[r14 + rbx + 8]
    call bar0_write32_checked
    add ebx,12
    jmp .lp
.done:
    pop r15
    pop r14
    pop rbx
    ret

; Apply SW_BNDL.BIN (gf100_gr_icmd)
gr_apply_bndl:
    push rbx
    push r14
    push r15
    mov eax,0x80000000
    mov ecx,0x400208
    call bar0_write32_checked
    lea r14,[r12 + OFF_SW_BNDL]
    mov r15d,[sz_sw_bndl]
    xor ebx,ebx
.lp:
    lea eax,[rbx + 8]
    cmp eax,r15d
    ja .done
    mov eax,[r14 + rbx + 4]
    mov ecx,0x400204
    call bar0_write32_checked
    mov eax,[r14 + rbx]
    mov ecx,0x400200
    call bar0_write32_checked
    mov eax,[r14 + rbx]
    and eax,0xFFFF
    cmp eax,0xE100
    jne .wait
    call gr_wait_idle
.wait:
    push r14
    mov r14d,2000
.wl:
    mov ecx,0x400700
    call bar0_read32
    test eax,4
    jz .wd
    mov edi,1000
    boot_call BS_STALL
    dec r14d
    jnz .wl
.wd:
    pop r14
    add ebx,8
    jmp .lp
.done:
    xor eax,eax
    mov ecx,0x400208
    call bar0_write32_checked
    pop r15
    pop r14
    pop rbx
    ret

; Apply SW_MTHD.BIN (gf100_gr_mthd)
gr_apply_mthd:
    push rbx
    push r14
    push r15
    lea r14,[r12 + OFF_SW_MTHD]
    mov r15d,[sz_sw_mthd]
    xor ebx,ebx
.lp:
    lea eax,[rbx + 8]
    cmp eax,r15d
    ja .done
    mov eax,[r14 + rbx + 4]
    mov ecx,0x40448C
    call bar0_write32_checked
    mov edx,[r14 + rbx]
    mov eax,edx
    and eax,0xFFFF
    or  eax,0x80000000
    and edx,0xFFFF0000
    or  eax,edx
    mov ecx,0x404488
    call bar0_write32_checked
    add ebx,8
    jmp .lp
.done:
    pop r15
    pop r14
    pop rbx
    ret

; RMW helper: ecx=reg, edi=clear_mask, esi=set_val
bar0_mask:
    push rbx
    push r14
    push r15
    mov ebx,ecx
    mov r14d,edi
    mov r15d,esi
    call bar0_read32
    not r14d
    and eax,r14d
    or  eax,r15d
    mov ecx,ebx
    call bar0_write32_checked
    pop r15
    pop r14
    pop rbx
    ret

; Exact gf100_gr_init + start FECS/GPCCS + discover gr->size
gr_run_init:
    push rbx
    push r14
    push r15
    mov ecx,0x400500
    mov edi,0x00010001
    xor esi,esi
    call bar0_mask

    ; gm200_gr_init_gpc_mmu
    mov ecx,0x100C80
    call bar0_read32
    and eax,0xF0001FFF
    mov ecx,0x418880
    call bar0_write32_checked
    xor eax,eax
    mov ecx,0x418890
    call bar0_write32_checked
    xor eax,eax
    mov ecx,0x418894
    call bar0_write32_checked
    mov ecx,0x100CC8
    call bar0_read32
    mov ecx,0x4188B4
    call bar0_write32_checked
    mov ecx,0x100CCC
    call bar0_read32
    mov ecx,0x4188B8
    call bar0_write32_checked
    mov ecx,0x100CC4
    call bar0_read32
    mov ecx,0x4188B0
    call bar0_write32_checked

    ; SW_NCTX.BIN
    lea rsi,[r12 + OFF_SW_NCTX]
    mov edx,[sz_sw_nctx]
    call gr_apply_av
    call gr_wait_idle

    ; gk104_gr_init_vsc_stream_master
    mov eax,1
    mov ecx,0x503018
    call bar0_write32_checked

    ; gf117_gr_init_zcull
    call gr_init_zcull

    ; gm200_gr_init_num_active_ltcs
    mov ecx,0x100800
    call bar0_read32
    mov ecx,0x4188AC
    call bar0_write32_checked
    mov ecx,0x100804
    call bar0_read32
    mov ecx,0x41833C
    call bar0_write32_checked

    ; gp100_gr_init_rop_active_fbps
    mov ecx,0x12006C
    call bar0_read32
    and eax,0xF
    mov esi,eax
    mov edi,0xF
    mov ecx,0x408850
    call bar0_mask
    mov ecx,0x408958
    call bar0_mask

    ; gp102_gr_init_swdx_pes_mask
    xor r14d,r14d
    xor ebx,ebx
.pes_lp:
    cmp ebx,[gr_gpc_nr]
    jae .pes_wr
    mov ecx,ebx
    shl ecx,15
    add ecx,0x500C50
    call bar0_read32
    and eax,0xF
    mov ecx,ebx
    shl ecx,2
    shl eax,cl
    or  r14d,eax
    inc ebx
    jmp .pes_lp
.pes_wr:
    mov eax,r14d
    mov ecx,0x4181D0
    call bar0_write32_checked

    ; Enable GR & clear exceptions (gf100_gr_init)
    mov eax,0x00010001
    mov ecx,0x400500
    call bar0_write32_checked
    mov eax,0xFFFFFFFF
    mov ecx,0x400100
    call bar0_write32_checked
    mov ecx,0x40013C
    call bar0_write32_checked
    mov eax,2
    mov ecx,0x400124
    call bar0_write32_checked
    mov eax,0x000E0002
    mov ecx,0x409C24
    call bar0_write32_checked
    mov eax,0xC0000000
    mov ecx,0x405848
    call bar0_write32_checked
    mov ecx,0x40584C
    mov edi,1
    mov esi,1
    call bar0_mask
    mov eax,0xC0000000
    mov ecx,0x404000
    call bar0_write32_checked
    mov ecx,0x404600
    call bar0_write32_checked
    mov ecx,0x408030
    call bar0_write32_checked
    mov ecx,0x406018
    call bar0_write32_checked
    mov ecx,0x404490
    call bar0_write32_checked
    mov eax,0x40000000
    mov ecx,0x407020
    call bar0_write32_checked
    mov eax,0xC0000000
    mov ecx,0x405840
    call bar0_write32_checked
    mov eax,0x00FFFFFF
    mov ecx,0x405844
    call bar0_write32_checked
    mov ecx,0x419CC0
    mov edi,8
    mov esi,8
    call bar0_mask

    ; Per-GPC / PPC / TPC exception clears
    xor ebx,ebx
.ex_gpc:
    cmp ebx,[gr_gpc_nr]
    jae .ex_rop
    mov r14d,ebx
    shl r14d,15
    ; PPC_UNIT(gpc, 0, 0x038)
    lea rdx,[rel gr_ppc_tpc_mask]
    cmp dword [rdx + rbx*4],0
    je .ex_gpc_body
    mov eax,0xC0000000
    lea ecx,[r14d + 0x503038]
    call bar0_write32_checked
.ex_gpc_body:
    mov eax,0xC0000000
    lea ecx,[r14d + 0x500420]
    call bar0_write32_checked
    lea ecx,[r14d + 0x500900]
    call bar0_write32_checked
    lea ecx,[r14d + 0x501028]
    call bar0_write32_checked
    lea ecx,[r14d + 0x500824]
    call bar0_write32_checked
    xor r15d,r15d
.ex_tpc:
    lea rdx,[rel gr_tpc_nr]
    cmp r15d,[rdx + rbx*4]
    jae .ex_gpc_tail
    mov edi,r15d
    shl edi,11
    add edi,r14d
    add edi,0x504000
    push rdi
    mov eax,0xC0000000
    lea ecx,[edi + 0x48C]
    call bar0_write32_checked
    mov rdi,[rsp]
    mov eax,0xFFFFFFFF
    lea ecx,[edi + 0x508]
    call bar0_write32_checked
    mov rdi,[rsp]
    lea ecx,[edi + 0x50C]
    call bar0_write32_checked
    mov rdi,[rsp]
    mov eax,0xC0000000
    lea ecx,[edi + 0x224]
    call bar0_write32_checked
    mov rdi,[rsp]
    lea ecx,[edi + 0x084]
    call bar0_write32_checked
    mov rdi,[rsp]
    lea ecx,[edi + 0x430]
    call bar0_write32_checked
    mov rdi,[rsp]
    mov eax,0x00DFFFFE
    lea ecx,[edi + 0x644]
    call bar0_write32_checked
    pop rdi
    mov eax,0x00000105
    lea ecx,[edi + 0x64C]
    call bar0_write32_checked
    inc r15d
    jmp .ex_tpc
.ex_gpc_tail:
    mov eax,0xFFFFFFFF
    lea ecx,[r14d + 0x502C90]
    call bar0_write32_checked
    lea ecx,[r14d + 0x502C94]
    call bar0_write32_checked
    inc ebx
    jmp .ex_gpc
.ex_rop:
    xor ebx,ebx
.er_lp:
    cmp ebx,[gr_rop_nr]
    jae .ex_end
    mov r14d,ebx
    shl r14d,10
    add r14d,0x410000
    mov eax,0x40000000
    lea ecx,[r14d + 0x144]
    call bar0_write32_checked
    lea ecx,[r14d + 0x070]
    call bar0_write32_checked
    mov eax,0xFFFFFFFF
    lea ecx,[r14d + 0x204]
    call bar0_write32_checked
    lea ecx,[r14d + 0x208]
    call bar0_write32_checked
    inc ebx
    jmp .er_lp
.ex_end:
    mov eax,0xFFFFFFFF
    mov ecx,0x400108
    call bar0_write32_checked
    mov ecx,0x400138
    call bar0_write32_checked
    mov ecx,0x400118
    call bar0_write32_checked
    mov ecx,0x400130
    call bar0_write32_checked
    mov ecx,0x40011C
    call bar0_write32_checked
    mov ecx,0x400134
    call bar0_write32_checked

    ; Start GPCCS & FECS, discover gr->size & gr->size_zcull
    xor eax,eax
    mov ecx,0x409800
    call bar0_write32_checked
    xor eax,eax
    mov ecx,0x41A10C
    call bar0_write32_checked
    xor eax,eax
    mov ecx,0x40910C
    call bar0_write32_checked
    mov ecx,0x41A100
    call bar0_read32
    mov ecx,0x41A100
    test eax,0x40
    jz .gp_go
    mov ecx,0x41A130
.gp_go:
    mov eax,FLCN_CPUCTL_STARTCPU
    call bar0_write32_checked
    mov ecx,0x409100
    call bar0_read32
    mov ecx,0x409100
    test eax,0x40
    jz .fe_go
    mov ecx,0x409130
.fe_go:
    mov eax,FLCN_CPUCTL_STARTCPU
    call bar0_write32_checked
    mov ebx,2000
.fe_rdy:
    mov ecx,0x409800
    call bar0_read32
    test eax,1
    jnz .fe_ok
    mov edi,1000
    boot_call BS_STALL
    dec ebx
    jnz .fe_rdy
    say k_fecs_to
    mov eax,-1
    jmp .out
.fe_ok:
    ; watchdog timeout + discover image size + zcull size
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
    xor eax,eax
    mov ecx,0x409800
    call bar0_write32_checked
    xor eax,eax
    mov ecx,0x409500
    call bar0_write32_checked
    mov eax,0x10
    mov ecx,0x409504
    call bar0_write32_checked
    call fecs_wait_nonzero
    mov [gr_size],eax
    xor eax,eax
    mov ecx,0x409800
    call bar0_write32_checked
    xor eax,eax
    mov ecx,0x409500
    call bar0_write32_checked
    mov eax,0x16
    mov ecx,0x409504
    call bar0_write32_checked
    call fecs_wait_nonzero
    mov [gr_size_zcull],eax
    say k_gr_sz
    mov eax,[gr_size]
    mov ecx,8
    call print_hex
    say k_sp
    mov eax,[gr_size_zcull]
    mov ecx,8
    call print_hex
    say k_nl
    xor eax,eax
.out:
    pop r15
    pop r14
    pop rbx
    ret

fecs_wait_nonzero:
    push rbx
    mov ebx,1000
.lp:
    mov ecx,0x409800
    call bar0_read32
    test eax,eax
    jnz .ok
    mov edi,1000
    boot_call BS_STALL
    dec ebx
    jnz .lp
    xor eax,eax
.ok:
    pop rbx
    ret

gr_init_zcull:
    push rbx
    push r14
    push r15
    ; magicgpc918 = (0x800000 + tpc_total - 1) / tpc_total
    mov r14d,[gr_tpc_total]
    mov eax,0x800000
    add eax,r14d
    dec eax
    xor edx,edx
    div r14d
    mov r15d,eax                ; magicgpc918
    ; GPC_BCAST(0x0980) packed bank map (tile_nr = 6 on GP107)
    xor eax,eax
    mov [bank_cnt + 0],eax
    mov [bank_cnt + 4],eax
    xor ebx,ebx                 ; j
    xor r14d,r14d               ; data
.bk_lp:
    cmp ebx,[gr_tpc_total]
    jae .bk_wr
    lea rsi,[rel gr_tile]
    movzx ecx,byte [rsi + rbx]
    lea rdi,[rel bank_cnt]
    mov eax,[rdi + rcx*4]
    inc dword [rdi + rcx*4]
    push rcx
    mov ecx,ebx
    shl ecx,2
    shl eax,cl
    pop rcx
    or  r14d,eax
    inc ebx
    jmp .bk_lp
.bk_wr:
    mov eax,r14d
    mov ecx,0x418980
    call bar0_write32_checked
    xor ebx,ebx
.zg_lp:
    cmp ebx,[gr_gpc_nr]
    jae .zg_end
    mov r14d,ebx
    shl r14d,15
    add r14d,0x500000
    mov eax,[gr_row_off]
    shl eax,8
    lea rdx,[rel gr_tpc_nr]
    or  eax,[rdx + rbx*4]
    lea ecx,[r14d + 0x914]
    call bar0_write32_checked
    mov eax,0x00040000
    or  eax,[gr_tpc_total]
    lea ecx,[r14d + 0x910]
    call bar0_write32_checked
    mov eax,r15d
    lea ecx,[r14d + 0x918]
    call bar0_write32_checked
    inc ebx
    jmp .zg_lp
.zg_end:
    mov eax,r15d
    mov ecx,0x41BFD4
    call bar0_write32_checked
    pop r15
    pop r14
    pop rbx
    ret

; Build GMMU v2 mapping PG_GPFIFO..PG_LMEM+3 -> VA_GPFIFO..VA_LMEM+0x3000
; Patches KIND=0 on all leaves, PRIV=1 on PG_MMIO..PG_PRIV_END-1.
build_gmmu:
    push rbx
    push r14
    push r15
    mov r14,[dma_pa]
    mov [gmmu_ctx + 0],r14
    mov [gmmu_ctx + 8],r14
    mov qword [gmmu_ctx + 16],64
    mov qword [gmmu_ctx + 24],0
    mov qword [gmmu_ctx + 32],2
    mov qword [gmmu_ctx + 40],1
    lea rdi,[gmmu_ctx]
    call gmmu_init
    test eax,eax
    jz .fail

    mov ebx,PG_GPFIFO
.mp_lp:
    cmp ebx,(PG_LMEM + 4)
    jae .mp_done
    lea rdi,[gmmu_ctx]
    mov eax,ebx
    sub eax,PG_GPFIFO
    shl eax,12
    lea rsi,[rax + VA_BASE]
    mov eax,ebx
    shl eax,12
    lea rdx,[r14 + rax]
    mov ecx,12
    mov r8d,2
    mov r9d,1
    call gmmu_map
    test eax,eax
    jz .fail
    inc ebx
    jmp .mp_lp
.mp_done:
    ; Patch leaf PTEs: KIND=0, and PRIV=1 for PG_MMIO..PG_PRIV_END-1
    mov rsi,r14
    mov ecx,64 * 512
    lea r8,[r14 + PG_MMIO * 4096]
    lea r9,[r14 + PG_PRIV_END * 4096]
.pt_lp:
    mov rax,[rsi]
    test al,1
    jz .pt_sk
    mov rdx,rax
    shr rdx,56
    cmp edx,6
    jne .pt_sk
    mov rdx,0x00FFFFFFFFFFFFFF
    and rax,rdx
    ; Check PA in [PG_MMIO, PG_PRIV_END)
    mov rdx,rax
    shr rdx,8
    shl rdx,12
    mov r10,0x00000FFFFFFFFFFF
    and rdx,r10
    cmp rdx,r8
    jb .pt_wr
    cmp rdx,r9
    jae .pt_wr
    or  rax,(1 << 5)            ; PRIV = 1 (vmmgp100.c)
.pt_wr:
    mov [rsi],rax
.pt_sk:
    add rsi,8
    dec ecx
    jnz .pt_lp
    call flush_dma_pages
    say k_gmmu_ok
    xor eax,eax
    pop r15
    pop r14
    pop rbx
    ret
.fail:
    say k_gmmu_fail
    mov eax,-1
    pop r15
    pop r14
    pop rbx
    ret

; Helper: write (addr=ecx, data=eax) BOTH to BAR0 and to MMIO_LIST buffer
mmio_patch_wr32:
    push rbx
    push r14
    mov ebx,ecx
    mov r14d,eax
    ; Append to MMIO_LIST @ dma_pa + PG_MMIO*4096
    mov rdx,[dma_pa]
    lea rdx,[rdx + PG_MMIO * 4096]
    mov r8d,[mmio_nr]
    mov [rdx + r8*4],ebx
    mov [rdx + r8*4 + 4],r14d
    add dword [mmio_nr],2
    ; Also apply immediately for golden save (ctxgf100.c)
    mov ecx,ebx
    mov eax,r14d
    call bar0_write32_checked
    pop r14
    pop rbx
    ret

; Exact gf100_grctx_generate + gf100_grctx_generate_main + wfi_golden_save
gr_golden_save:
    push rbx
    push r14
    push r15
    mov r14,[dma_pa]
    mov dword [mmio_nr],0

    ; NV_PGRAPH_FE_PWR_MODE_FORCE_ON
    mov eax,0x12
    mov ecx,0x404170
    call bar0_write32_checked
    call fe_pwr_wait

    ; Snapshot FECS/GR state BEFORE fecs_reset
    lea rdi,[k_pre_rst]
    call dump_fecs_dbg

    ; gf100_gr_fecs_reset
    mov eax,0x70
    mov ecx,0x409614
    call bar0_write32_checked
    mov edi,10
    boot_call BS_STALL
    mov ecx,0x409614
    mov edi,0x700
    mov esi,0x700
    call bar0_mask
    mov edi,10
    boot_call BS_STALL
    mov ecx,0x409614
    call bar0_read32

    ; NV_PGRAPH_FE_PWR_MODE_AUTO
    mov eax,0x10
    mov ecx,0x404170
    call bar0_write32_checked
    call fe_pwr_wait

    ; Init SCC RAM
    mov eax,1
    mov ecx,0x40802C
    call bar0_write32_checked

    ; Build channel 0 instance block (RAMFC + PDB + ctx ptr | 4)
    lea rdi,[r14 + PG_INST * 4096]
    mov rsi,r14
    mov edx,VA_GPFIFO
    mov ecx,9
    mov r8d,2
    mov r9,VA_LIMIT
    call gp10x_host_build_inst
    lea rdi,[r14 + PG_INST * 4096]
    lea rax,[r14 + PG_USERD * 4096]
    or  eax,2
    mov [rdi + INST_RAMFC_USERD_LO],eax
    shr rax,32
    mov [rdi + INST_RAMFC_USERD_HI],eax
    mov dword [rdi + INST_RAMFC_GP_PUT],1
    mov dword [rdi + INST_RAMFC_GP_GET],0
    ; Context pointer = (VA_GRCTX + CB_RESERVED) | 4 (gf100_ectx_bind)
    mov dword [rdi + 0x210],(VA_GRCTX + CB_RESERVED) | 4
    mov dword [rdi + 0x214],0
    call flush_dma_pages

    ; inst_tag = 0x80000000 | (2 << 28) | (inst_pa >> 12)
    lea rax,[r14 + PG_INST * 4096]
    shr rax,12
    or  eax,0xA0000000
    mov [inst_tag],eax

    say k_inst_tag
    mov eax,[inst_tag]
    mov ecx,8
    call print_hex
    say k_sp
    mov rax,r14
    mov ecx,8
    call print_hex
    say k_nl

    ; Snapshot FECS/GR state RIGHT BEFORE bind_pointer
    lea rdi,[k_pre_bp]
    call dump_fecs_dbg

    ; gf100_gr_fecs_bind_pointer(inst_tag)
    mov ecx,0x409800
    mov edi,0x30
    xor esi,esi
    call bar0_mask
    mov eax,[inst_tag]
    mov ecx,0x409500
    call bar0_write32_checked
    mov eax,3
    mov ecx,0x409504
    call bar0_write32_checked
    mov ebx,500
.bp_lp:
    mov ecx,0x409800
    call bar0_read32
    test eax,0x20
    jnz .bp_err
    test eax,0x10
    jnz .bp_ok
    mov edi,1000
    boot_call BS_STALL
    dec ebx
    jnz .bp_lp
.bp_err:
    push rax
    say k_bp_fail
    pop rax
    mov ecx,8
    call print_hex
    say k_nl
    lea rdi,[k_post_bp]
    call dump_fecs_dbg
    ; Also dump FECS mailbox 804..81C + GPC0/1 502800 + HUB/MMU + GR400100/700
    say k_mb_hi
    mov ebx,0x409804
.mb_lp:
    mov ecx,ebx
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    add ebx,4
    cmp ebx,0x40981C
    jbe .mb_lp
    say k_nl
    say k_gpc_dbg
    mov ecx,0x502800
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,0x502804
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,0x50A800
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,0x50A804
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,0x400100
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,0x400700
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_nl
    say k_mmu_dbg
    mov ebx,0x0025F0
.mm_lp:
    mov ecx,ebx
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    add ebx,4
    cmp ebx,0x0025FC
    jbe .mm_lp
    mov ecx,0x4090D0
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,0x409040
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,0x409044
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_nl
    mov eax,-1
    jmp .out
.bp_ok:
    say k_bp_ok

    ; Clear ctx header fields (ctxgf100.c:1469)
    lea rdi,[r14 + PG_GRCTX * 4096]
    mov dword [rdi + 0x1C],1
    mov dword [rdi + 0x20],0
    mov dword [rdi + 0x28],0
    mov dword [rdi + 0x2C],0

    ; gf100_grctx_generate_main
    xor eax,eax
    mov ecx,0x000260
    call bar0_write32_checked
    lea rsi,[r12 + OFF_SW_CTX]
    mov edx,[sz_sw_ctx]
    call gr_apply_aiv
    call gr_wait_idle

    ; Save & zero idle timeout (0x404154)
    mov ecx,0x404154
    call bar0_read32
    mov [idle_to_orig],eax
    xor eax,eax
    mov ecx,0x404154
    call bar0_write32_checked

    ; pagepool (gp100_grctx_generate_pagepool)
    mov eax,(VA_PPOOL >> 8)
    mov ecx,0x40800C
    call mmio_patch_wr32
    mov eax,0x8007D800
    mov ecx,0x408010
    call mmio_patch_wr32
    mov eax,(VA_PPOOL >> 8)
    mov ecx,0x419004
    call mmio_patch_wr32
    xor eax,eax
    mov ecx,0x419008
    call mmio_patch_wr32

    ; bundle (gm107_grctx_generate_bundle)
    mov eax,(VA_BNDL >> 8)
    mov ecx,0x408004
    call mmio_patch_wr32
    mov eax,0x80000000 | (GP107_BUNDLE_SIZE >> 8)
    mov ecx,0x408008
    call mmio_patch_wr32
    mov eax,(VA_BNDL >> 8)
    mov ecx,0x418E24
    call mmio_patch_wr32
    mov eax,0x80000000 | (GP107_BUNDLE_SIZE >> 8)
    mov ecx,0x418E28
    call mmio_patch_wr32
    mov eax,(GP107_BUNDLE_FIFO_DEPTH << 16) | GP107_BUNDLE_TOK_LIMIT
    mov ecx,0x4064C8
    call mmio_patch_wr32

    ; attrib_cb_size (gp102_grctx_generate_attrib_cb_size)
    mov eax,GP107_ALPHA_NR_MAX
    imul eax,[gr_tpc_total]
    mov ebx,GP107_GFXP_NR
    imul ebx,[gr_ppc_tpc_max]
    imul ebx,[gr_gpc_nr]
    add eax,ebx
    shl eax,5
    add eax,127
    and eax,~127
    mov [attrib_cb_sz],eax

    ; attrib_cb (gp100_grctx_generate_attrib_cb)
    mov eax,0x80000000 | (VA_ATTR >> 12)
    mov ecx,0x418810
    call mmio_patch_wr32
    mov eax,0x10000000 | (VA_ATTR >> 12)
    mov ecx,0x419848
    call mmio_patch_wr32
    mov eax,VA_ATTR >> 12
    mov ecx,0x419B00
    call mmio_patch_wr32
    mov eax,[attrib_cb_sz]
    shr eax,7
    or  eax,0x80000000
    mov ecx,0x419B04
    call mmio_patch_wr32

    ; attrib (gp102_grctx_generate_attrib, ppc_nr=1)
    call gr_gen_attrib

    ; gk104_grctx_generate_unkn
    mov edi,1
    mov esi,1
    mov ecx,0x418C6C
    call bar0_mask
    mov edi,0x10
    mov esi,0x10
    mov ecx,0x41980C
    call bar0_mask
    mov edi,4
    mov esi,4
    mov ecx,0x41BE08
    call bar0_mask
    mov edi,0x80000000
    mov esi,0x80000000
    mov ecx,0x4064C0
    call bar0_mask
    mov edi,0x08000000
    mov esi,0x08000000
    mov ecx,0x405800
    call bar0_mask
    mov edi,8
    mov esi,8
    mov ecx,0x419C00
    call bar0_mask

    ; gf100_grctx_generate_floorsweep
    call gr_gen_floorsweep
    call gr_wait_idle

    ; SW_BNDL.BIN
    call gr_apply_bndl

    ; Restore idle timeout
    mov eax,[idle_to_orig]
    mov ecx,0x404154
    call bar0_write32_checked

    ; SW_MTHD.BIN
    call gr_apply_mthd

    mov eax,1
    mov ecx,0x000260
    call bar0_write32_checked

    ; gm200_grctx_generate_r419a3c
    mov ecx,0x419A3C
    mov edi,0x14
    xor esi,esi
    call bar0_mask
    call gr_wait_idle

    ; gf100_gr_fecs_wfi_golden_save(inst_tag)
    mov ecx,0x409800
    mov edi,3
    xor esi,esi
    call bar0_mask
    mov eax,[inst_tag]
    mov ecx,0x409500
    call bar0_write32_checked
    mov eax,9
    mov ecx,0x409504
    call bar0_write32_checked
    mov ebx,2000
.gs_lp:
    mov ecx,0x409800
    call bar0_read32
    test eax,2
    jnz .gs_err
    test eax,1
    jnz .gs_ok
    mov edi,1000
    boot_call BS_STALL
    dec ebx
    jnz .gs_lp
.gs_err:
    push rax
    say k_gs_fail
    pop rax
    mov ecx,8
    call print_hex
    say k_nl
    lea rdi,[k_post_bp]
    call dump_fecs_dbg
    mov eax,-1
    jmp .out
.gs_ok:
    mov ecx,0x409B00
    mov edi,0x80000000
    xor esi,esi
    call bar0_mask

    ; Patch saved golden GRCTX header with mmio_list (gf100_gr_chan_bind)
    call flush_dma_pages
    lea rdi,[r14 + PG_GRCTX * 4096 + CB_RESERVED]
    mov dword [rdi + 0xF4],0
    mov dword [rdi + 0xF8],0
    mov eax,[mmio_nr]
    shr eax,1
    mov [rdi + 0x10],eax
    mov dword [rdi + 0x14],VA_MMIO
    mov dword [rdi + 0x18],0
    mov dword [rdi + 0x1C],1
    mov dword [rdi + 0x20],0
    mov dword [rdi + 0x28],0
    mov dword [rdi + 0x2C],0
    call flush_dma_pages
    mov eax,[rdi + 0x00]
    mov [gs_d0],eax
    mov eax,[rdi + 0x04]
    mov [gs_d4],eax
    say k_gs_ok
    mov eax,[mmio_nr]
    shr eax,1
    mov ecx,4
    call print_hex
    say k_sp
    mov eax,[gs_d0]
    mov ecx,8
    call print_hex
    say k_sp
    mov eax,[gs_d4]
    mov ecx,8
    call print_hex
    say k_nl
    xor eax,eax
.out:
    pop r15
    pop r14
    pop rbx
    ret

dump_fecs_dbg:
    push rbx
    call puts
    ; CPUCTL, IRQSTAT, 409800, 409C18, 409B00, 409614, 404170, 41A100
    mov ecx,0x409100
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,0x409008
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,0x409800
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,0x409C18
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,0x409B00
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,0x409614
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,0x404170
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,0x41A100
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_nl
    pop rbx
    ret

fe_pwr_wait:
    push rbx
    mov ebx,2000
.lp:
    mov ecx,0x404170
    call bar0_read32
    test eax,0x10
    jz .ok
    mov edi,1000
    boot_call BS_STALL
    dec ebx
    jnz .lp
.ok:
    pop rbx
    ret

gr_gen_attrib:
    push rbx
    push r14
    push r15
    mov eax,GP107_ATTRIB_NR
    mov ecx,0x405830
    call mmio_patch_wr32
    mov eax,GP107_ALPHA_NR
    mov ecx,0x40585C
    call mmio_patch_wr32
    mov eax,((GP107_ALPHA_NR / 4) << 16) | 0xFFFF
    mov ecx,0x4064C4
    call mmio_patch_wr32
    xor r14d,r14d               ; ao = 0
    mov r15d,GP107_ALPHA_NR_MAX
    imul r15d,[gr_tpc_total]    ; bo = alpha_nr_max * tpc_total
    xor ebx,ebx                 ; gpc
.lp:
    cmp ebx,[gr_gpc_nr]
    jae .end
    lea rdx,[rel gr_ppc_tpc_mask]
    cmp dword [rdx + rbx*4],0
    je .nx
    ; o = PPC_UNIT(gpc, 0, 0) = 0x503000 + gpc*0x8000
    ; p = GPC_UNIT(gpc, 0xC44) = 0x500C44 + gpc*0x8000
    push rbx
    mov edi,ebx
    shl edi,15
    push rdi
    ; gs = gfxp * ppc_tpc_max
    mov eax,GP107_GFXP_NR
    imul eax,[gr_ppc_tpc_max]
    lea ecx,[edi + 0x5030C0]
    call mmio_patch_wr32
    ; bs = attrib * ppc_tpc_max
    mov rdi,[rsp]
    mov eax,GP107_ATTRIB_NR
    imul eax,[gr_ppc_tpc_max]
    push rax
    lea ecx,[rdi + 0x500C44]
    call mmio_patch_wr32
    mov rdi,[rsp + 8]
    mov eax,r15d
    lea ecx,[rdi + 0x5030F4]
    call mmio_patch_wr32
    mov eax,[rsp]
    mov rdi,[rsp + 8]
    lea ecx,[rdi + 0x5030F0]
    call mmio_patch_wr32
    mov eax,GP107_GFXP_NR
    imul eax,[gr_ppc_tpc_max]
    add r15d,eax                ; bo += gs
    ; as = alpha * ppc_tpc_nr[gpc]
    mov rbx,[rsp + 16]
    lea rdx,[rel gr_ppc_tpc_nr]
    mov eax,GP107_ALPHA_NR
    imul eax,[rdx + rbx*4]
    mov rdi,[rsp + 8]
    lea ecx,[rdi + 0x5030E4]
    call mmio_patch_wr32
    mov rdi,[rsp + 8]
    mov eax,r14d
    lea ecx,[rdi + 0x5030F8]
    call mmio_patch_wr32
    mov rbx,[rsp + 16]
    lea rdx,[rel gr_ppc_tpc_nr]
    mov eax,GP107_ALPHA_NR_MAX
    imul eax,[rdx + rbx*4]
    add r14d,eax                ; ao += alpha_nr_max * ppc_tpc_nr
    pop rax
    mov rbx,[rsp + 8]
    lea ecx,[rbx*4 + 0x418EA0]
    call mmio_patch_wr32
    pop rdi
    pop rbx
.nx:
    inc ebx
    jmp .lp
.end:
    mov eax,0x100
    mov ecx,0x4181E4
    call mmio_patch_wr32
    mov eax,0x100
    mov ecx,0x41BEFC
    call mmio_patch_wr32
    pop r15
    pop r14
    pop rbx
    ret

gr_gen_floorsweep:
    push rbx
    push r14
    push r15
    ; sm_id (gm107_grctx_generate_sm_id)
    xor ebx,ebx
.sm_lp:
    cmp ebx,[gr_sm_nr]
    jae .sm_done
    lea rsi,[rel gr_sm_gpc]
    movzx r14d,byte [rsi + rbx]
    lea rsi,[rel gr_sm_tpc]
    movzx r15d,byte [rsi + rbx]
    mov edi,r14d
    shl edi,15
    mov eax,r15d
    shl eax,11
    add edi,eax
    mov eax,ebx
    lea ecx,[edi + 0x504698]
    push rdi
    call bar0_write32_checked
    pop rdi
    mov eax,ebx
    lea ecx,[edi + 0x504088]
    call bar0_write32_checked
    mov edi,r14d
    shl edi,15
    lea ecx,[rdi + r15*4 + 0x500C10]
    mov eax,ebx
    call bar0_write32_checked
    inc ebx
    jmp .sm_lp
.sm_done:
    ; gf100_gr_init_num_tpc_per_gpc (ds=0x405870, pd=0x406028)
    xor eax,eax
    xor ebx,ebx
.nt_lp:
    cmp ebx,[gr_gpc_nr]
    jae .nt_wr
    lea rdx,[rel gr_tpc_nr]
    mov edx,[rdx + rbx*4]
    mov ecx,ebx
    shl ecx,2
    shl edx,cl
    or  eax,edx
    inc ebx
    jmp .nt_lp
.nt_wr:
    push rax
    mov ecx,0x405870
    call bar0_write32_checked
    pop rax
    mov ecx,0x406028
    call bar0_write32_checked

    ; gf117_grctx_generate_rop_mapping
    call gr_gen_rop_mapping

    ; gm200_grctx_generate_dist_skip_table (all 0 on symmetric GP107)
    xor ebx,ebx
.ds_lp:
    cmp ebx,8
    jae .ds_end
    xor eax,eax
    lea ecx,[rbx*4 + 0x4064D0]
    call bar0_write32_checked
    inc ebx
    jmp .ds_lp
.ds_end:
    ; gm200_grctx_generate_r406500
    xor eax,eax
    mov ecx,0x406500
    call bar0_write32_checked
    ; gk104_grctx_generate_gpc_tpc_nr
    mov eax,[gr_tpc_total]
    shl eax,8
    or  eax,[gr_gpc_nr]
    mov ecx,0x405B00
    call bar0_write32_checked
    ; gm200_grctx_generate_tpc_mask (0x4041C4)
    xor r14d,r14d
    xor ebx,ebx
.tm_lp:
    cmp ebx,[gr_gpc_nr]
    jae .tm_wr
    lea rdx,[rel gr_tpc_nr]
    mov ecx,[rdx + rbx*4]
    mov eax,1
    shl eax,cl
    dec eax
    mov ecx,ebx
    imul ecx,GP107_MAX_TPC_PER_GPC
    shl eax,cl
    or  r14d,eax
    inc ebx
    jmp .tm_lp
.tm_wr:
    mov eax,r14d
    mov ecx,0x4041C4
    call bar0_write32_checked
    ; gp100_grctx_generate_smid_config (0x405B60.. / 0x405BA0..)
    xor r14d,r14d               ; dist[0]
    xor r15d,r15d               ; dist[1]
    mov dword [smid_g0],0
    mov dword [smid_g1],0
    xor ebx,ebx
.sc_lp:
    cmp ebx,[gr_sm_nr]
    jae .sc_wr
    lea rsi,[rel gr_sm_gpc]
    movzx eax,byte [rsi + rbx]
    lea rsi,[rel gr_sm_tpc]
    movzx edx,byte [rsi + rbx]
    mov edi,eax
    shl edi,4
    or  edi,edx
    mov ecx,ebx
    and ecx,3
    shl ecx,3
    shl edi,cl
    cmp ebx,4
    jae .sc_d1
    or  r14d,edi
    jmp .sc_gp
.sc_d1:
    or  r15d,edi
.sc_gp:
    mov ecx,edx
    shl ecx,3
    mov edi,ebx
    shl edi,cl
    test eax,eax
    jnz .sc_g1
    or  [smid_g0],edi
    jmp .sc_nx
.sc_g1:
    or  [smid_g1],edi
.sc_nx:
    inc ebx
    jmp .sc_lp
.sc_wr:
    mov eax,r14d
    mov ecx,0x405B60
    call bar0_write32_checked
    mov eax,r15d
    mov ecx,0x405B64
    call bar0_write32_checked
    mov eax,[smid_g0]
    mov ecx,0x405BA0
    call bar0_write32_checked
    mov eax,[smid_g1]
    mov ecx,0x405BA4
    call bar0_write32_checked
    pop r15
    pop r14
    pop rbx
    ret

gr_gen_rop_mapping:
    push rbx
    push r14
    push r15
    lea rdi,[rel rop_data]
    xor eax,eax
    mov ecx,8
    rep stosd
    xor ebx,ebx
.pk_lp:
    cmp ebx,32
    jae .pk_done
    lea rsi,[rel gr_tile]
    movzx eax,byte [rsi + rbx]
    and eax,7
    push rax
    mov eax,ebx
    xor edx,edx
    mov ecx,6
    div ecx                     ; eax=word_idx, edx=slot
    pop r8
    mov ecx,edx
    imul ecx,5
    shl r8d,cl
    lea rdi,[rel rop_data]
    or  [rdi + rax*4],r8d
    inc ebx
    jmp .pk_lp
.pk_done:
    xor r14d,r14d               ; shift
    mov r15d,[gr_tpc_total]     ; ntpcv
.sh_lp:
    test r15d,0x10
    jnz .sh_done
    shl r15d,1
    inc r14d
    jmp .sh_lp
.sh_done:
    mov r8d,r15d
    shl r8d,16
    mov eax,r14d
    shl eax,21
    or  r8d,eax
    mov eax,32
    xor edx,edx
    div r15d
    shl edx,24
    or  r8d,edx                 ; data2[0]
    mov [rop_d2_0],r8d
    xor r9d,r9d                 ; data2[1]
    mov ebx,1
.d2_lp:
    cmp ebx,7
    jae .d2_done
    lea ecx,[ebx + 5]
    mov eax,1
    shl eax,cl
    xor edx,edx
    div r15d
    lea ecx,[ebx - 1]
    imul ecx,5
    shl edx,cl
    or  r9d,edx
    inc ebx
    jmp .d2_lp
.d2_done:
    mov [rop_d2_1],r9d
    mov r14d,[gr_tpc_total]
    shl r14d,8
    or  r14d,[gr_row_off]       ; (tpc_total << 8) | row_off
    mov eax,r14d
    mov ecx,0x418BB8
    call bar0_write32_checked
    mov eax,r14d
    or  eax,[rop_d2_0]
    mov ecx,0x41BFD0
    call bar0_write32_checked
    mov eax,[rop_d2_1]
    mov ecx,0x41BFE4
    call bar0_write32_checked
    mov eax,r14d
    mov ecx,0x4078BC
    call bar0_write32_checked
    xor ebx,ebx
.wr_lp:
    cmp ebx,6
    jae .end
    lea rsi,[rel rop_data]
    mov eax,[rsi + rbx*4]
    lea ecx,[rbx*4 + 0x418B08]
    call bar0_write32_checked
    lea rsi,[rel rop_data]
    mov eax,[rsi + rbx*4]
    lea ecx,[rbx*4 + 0x41BF00]
    call bar0_write32_checked
    lea rsi,[rel rop_data]
    mov eax,[rsi + rbx*4]
    lea ecx,[rbx*4 + 0x40780C]
    call bar0_write32_checked
    inc ebx
    jmp .wr_lp
.end:
    pop r15
    pop r14
    pop rbx
    ret

; Stage-5c2: open GR0 channel (0xC1C0), launch hello_sm61.inc (QMDv02_01, 256T)
run_hello_sm61:
    push rbx
    push r14
    push r15
    mov r14,[dma_pa]

    ; 1. Copy SASS kernels (sass_k1 @ +0x000, sass_k2 @ +0x100) to PROG page
    lea rdi,[r14 + PG_PROG * 4096]
    lea rsi,[rel sass_k1]
    mov ecx,(sass_k2_end - sass_k1)
    rep movsb

    ; 2. Zero QMD/SEM/OUT1..3
    lea rdi,[r14 + PG_QMD * 4096]
    xor eax,eax
    mov ecx,512
    rep stosq
    lea rdi,[r14 + PG_SEM * 4096]
    mov ecx,512
    rep stosq
    lea rdi,[r14 + PG_OUT1 * 4096]
    mov ecx,512 * 3
    rep stosq

    ; 3. Build QMD1 (sass_k1, 256T, K1_REGS=8) @ PG_QMD+0x000, cbuf1 @ +0x100
    lea rbx,[r14 + PG_QMD * 4096]
    mov dword [rbx + 4*4],  QMDP_DW4_FLAGS | QMDP_DW4_DEP_LINK
    mov dword [rbx + 5*4],  QMD_DW5_INVALIDATE
    mov dword [rbx + 8*4],  0                           ; prog_off = 0
    mov dword [rbx + 11*4], QMD_DW11_FLAGS
    mov dword [rbx + 12*4], 1
    mov dword [rbx + 13*4], 1
    mov dword [rbx + 14*4], 1
    mov dword [rbx + 15*4], (VA_QMD + 0x400) >> 8       ; dep QMD2
    mov dword [rbx + 18*4], (256 << 16) | QMDP_VERSION_V02_01
    mov dword [rbx + 19*4], 0x00010001
    mov dword [rbx + 20*4], 1
    mov dword [rbx + 29*4], (1 << 27)
    mov dword [rbx + 30*4], (K1_REGS << 24)
    mov dword [rbx + 32*4], VA_QMD + 0x100
    mov dword [rbx + 33*4], (QMDP_CBUF_SIZE_SH4 << 19)
    ; cbuf1 params @ +0x140: out1=VA_OUT1, add=0x1000
    mov qword [rbx + 0x100 + QMDP_PARAM_BASE], VA_OUT1
    mov dword [rbx + 0x100 + QMDP_PARAM_BASE + 8], 0x1000

    ; 4. Build QMD2 (sass_k2, 256T, K2_REGS=16) @ PG_QMD+0x400, cbuf2 @ +0x500
    lea rbx,[r14 + PG_QMD * 4096 + 0x400]
    mov dword [rbx + 4*4],  QMDP_DW4_FLAGS | QMD_DW4_REL0_EN
    mov dword [rbx + 5*4],  QMD_DW5_INVALIDATE
    mov dword [rbx + 8*4],  (sass_k2 - sass_k1)
    mov dword [rbx + 11*4], QMD_DW11_SYSMEMBAR
    mov dword [rbx + 12*4], 1
    mov dword [rbx + 13*4], 1
    mov dword [rbx + 14*4], 1
    mov dword [rbx + 18*4], (256 << 16) | QMDP_VERSION_V02_01
    mov dword [rbx + 19*4], 0x00010001
    mov dword [rbx + 20*4], 1
    mov dword [rbx + 23*4], VA_SEM
    mov dword [rbx + 24*4], QMD_REL0_STRUCT_1W
    mov dword [rbx + 25*4], COMPUTE_SEM_MAGIC
    mov dword [rbx + 29*4], (1 << 27)
    mov dword [rbx + 30*4], (K2_REGS << 24)
    mov dword [rbx + 32*4], VA_QMD + 0x500
    mov dword [rbx + 33*4], (QMDP_CBUF_SIZE_SH4 << 19)
    ; cbuf2 params: out1, out2, out3, dp4a_a, dp4a_b, fp16(1.5)=0x3E00
    mov qword [rbx + 0x100 + QMDP_PARAM_BASE + 0x00], VA_OUT1
    mov qword [rbx + 0x100 + QMDP_PARAM_BASE + 0x08], VA_OUT2
    mov qword [rbx + 0x100 + QMDP_PARAM_BASE + 0x10], VA_OUT3
    mov dword [rbx + 0x100 + QMDP_PARAM_BASE + 0x18], 0x04030201
    mov dword [rbx + 0x100 + QMDP_PARAM_BASE + 0x1C], 0x01010101
    mov dword [rbx + 0x100 + QMDP_PARAM_BASE + 0x20], 0x00003E00

    ; 5. Build compute pushbuffer @ PG_PB (subc 1 = 0xC1C0)
    lea rdi,[r14 + PG_PB * 4096]
    mov dword [rdi + 0],  GP10X_NVM_HDR(1, GP10X_NVC06F_SET_OBJECT, 1)
    mov dword [rdi + 4],  GP107_COMPUTE_CLASS
    mov dword [rdi + 8],  GP10X_NVM_HDR(1, GP10X_NVC3C0_LMEM_A, 2)
    mov dword [rdi + 12], 0
    mov dword [rdi + 16], VA_LMEM
    mov dword [rdi + 20], GP10X_NVM_HDR(1, GP10X_NVC3C0_LMEM_NT_A, 3)
    mov dword [rdi + 24], 0
    mov dword [rdi + 28], VA_LMEM
    mov dword [rdi + 32], 0x4000
    mov dword [rdi + 36], GP10X_NVM_HDR(1, GP10X_NVC1C0_LMEM_THROTTLED_A, 3)
    mov dword [rdi + 40], 0
    mov dword [rdi + 44], VA_LMEM
    mov dword [rdi + 48], 0x4000
    mov dword [rdi + 52], GP10X_NVM_HDR(1, GP10X_NVC1C0_LMEM_WIN, 1)
    mov dword [rdi + 56], GP10X_LOCAL_MEM_WIN_VAL
    mov dword [rdi + 60], GP10X_NVM_HDR(1, GP10X_NVC1C0_SHARED_MEM_WIN, 1)
    mov dword [rdi + 64], GP10X_SHARED_MEM_WIN_VAL
    mov dword [rdi + 68], GP10X_NVM_HDR(1, GP10X_NVC1C0_PROGRAM_REGION_A, 2)
    mov dword [rdi + 72], 0
    mov dword [rdi + 76], VA_PROG
    mov dword [rdi + 80], GP10X_NVM_HDR(1, GP10X_NVC3C0_INV_CACHES_NO_WFI, 1)
    mov dword [rdi + 84], GP10X_NVC3C0_INV_ALL_VAL
    mov dword [rdi + 88], GP10X_NVM_HDR(1, NVC3C0_INV_SKED_CACHES, 1)
    mov dword [rdi + 92], 0
    mov dword [rdi + 96], GP10X_NVM_HDR(1, GP10X_NVC3C0_SEND_PCAS_A, 1)
    mov dword [rdi + 100], VA_QMD >> 8
    mov dword [rdi + 104], GP10X_NVM_HDR(1, GP10X_NVC3C0_SEND_SIG_PCAS_B, 1)
    mov dword [rdi + 108], GP10X_NVC3C0_PCAS_INV_SCHED
    mov r15d,28                                 ; 28 dwords

    ; 6. GPFIFO[0], USERD, RUNLIST[0] = {ch=0, 0}
    lea rdi,[r14 + PG_GPFIFO * 4096]
    lea rsi,[r14 + PG_USERD * 4096]
    mov dword [gp_put],0
    lea rdx,[gp_put]
    mov ecx,511
    mov r8d,VA_PB
    mov r9d,r15d
    call gp10x_gpfifo_push
    lea rax,[r14 + PG_RUNLIST * 4096]
    mov dword [rax + 0],0
    mov dword [rax + 4],0
    call flush_dma_pages

    ; Clear stale PBDMA0_INTR_0 (e.g. ENG_RESET 0x01000000 from NvGrResetWar!)
    mov ecx,0x040108
    call bar0_read32
    push rax
    say k_pb2_pre
    pop rax
    push rax
    mov ecx,8
    call print_hex
    say k_nl
    pop rax
    test eax,eax
    jz .pb0_clean
    mov ecx,0x040108
    call bar0_write32_checked
.pb0_clean:
    ; 7. BAR1_BASE=0x10000000, bind CCSR[0], RL0 BEFORE ENABLE_SET (proven s4w!)
    mov eax,0x10000000
    mov ecx,NV_PFIFO_BAR1_BASE
    call bar0_write32_checked
    lea rax,[r14 + PG_INST * 4096]
    shr rax,12
    and eax,0x0FFFFFFF
    or  eax,(1 << 31) | (2 << 28)
    mov ecx,NV_PFIFO_CCSR_BASE
    call bar0_write32_checked
    lea rax,[r14 + PG_RUNLIST * 4096]
    shr rax,12
    or  eax,(2 << 28)
    mov ecx,NV_PFIFO_RUNLIST_BASE
    call bar0_write32_checked
    mov eax,(GP107_RUNLIST_GR0 << 20) | 1
    mov ecx,NV_PFIFO_RUNLIST_SUBMIT
    call bar0_write32_checked
    mov ebx,50
.rl_wait:
    mov ecx,(NV_PFIFO_ENG_RUNLIST_BASE + GP107_RUNLIST_GR0 * 8)
    call bar0_read32
    test eax,NV_PFIFO_ENG_RUNLIST_PENDING
    jz .rl_ok
    mov edi,1000
    boot_call BS_STALL
    dec ebx
    jnz .rl_wait
.rl_ok:
    mov eax,0x00000400
    mov ecx,(NV_PFIFO_CCSR_BASE + 4)
    call bar0_write32_checked
    mov dword [ch_enabled],1

    ; 8. Poll QMD2 RELEASE0 semaphore up to 500 ms
    lea r15,[r14 + PG_SEM * 4096]
    mov ebx,500
.sem_lp:
    clflush [r15]
    mfence
    cmp dword [r15],COMPUTE_SEM_MAGIC
    je .sem_ok
    mov edi,1000
    boot_call BS_STALL
    dec ebx
    jnz .sem_lp
.sem_ok:
    mov eax,[r15]
    push rax
    say k_sem
    pop rax
    mov ecx,8
    call print_hex
    say k_nl

    ; Flush OUT1..OUT3 & verify 256/256
    lea rsi,[r14 + PG_OUT1 * 4096]
    xor eax,eax
.fl_o:
    clflush [rsi + rax]
    add eax,64
    cmp eax,4096 * 3
    jb .fl_o
    mfence

    lea rsi,[r14 + PG_OUT1 * 4096]
    xor ecx,ecx
    xor r15d,r15d
.v1:
    lea edx,[rcx + rcx*2 + 0x1000]
    cmp [rsi + rcx*4],edx
    jne .v1_ne
    inc r15d
.v1_ne:
    inc ecx
    cmp ecx,256
    jb .v1
    lea rsi,[r14 + PG_OUT2 * 4096]
    xor ecx,ecx
    xor ebx,ebx
.v2:
    lea edx,[rcx + rcx*2 + 0x100A]
    cmp [rsi + rcx*4],edx
    jne .v2_ne
    inc ebx
.v2_ne:
    inc ecx
    cmp ecx,256
    jb .v2

    say k_match
    mov eax,r15d
    call print_dec
    say k_sp
    mov eax,ebx
    call print_dec
    say k_sp
    mov eax,[r14 + PG_OUT3 * 4096 + 8]
    mov ecx,8
    call print_hex
    say k_nl

    ; Diagnostic status (RO)
    say k_diag
    mov ecx,0x400500
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,0x400700
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,0x002100
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,0x040100
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,0x040108
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_nl
    ; Extra PBDMA0/GR/MMU fault snapshot (only if SEM != COMPUTE_SEM_MAGIC)
    cmp dword [r15],COMPUTE_SEM_MAGIC
    je .diag_done
    say k_diag2
    mov ecx,0x040000
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,0x040050
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,0x040054
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,0x0400C0
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,0x0400C4
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,0x00252C
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_nl
    say k_diag3
    mov ecx,0x400100
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,0x400110
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,0x400704
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,0x400708
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,0x409C18
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_sp
    mov ecx,0x00280C
    call bar0_read32
    mov ecx,8
    call print_hex
    say k_nl
.diag_done:
    pop r15
    pop r14
    pop rbx
    ret

; Build WPR1 staging blob (identical to verified s5b3)
build_wpr_stage:
    lea rbx,[r12 + OFF_WPR_STAGE]
    mov dword [rbx + 0],LSF_FALCON_SEC2
    mov dword [rbx + 4],0x0300
    mov dword [rbx + 8],LSF_FALCON_SEC2
    mov dword [rbx + 12],0
    mov eax,[r12 + OFF_SEC2_SIG + 0x50]
    mov [rbx + 16],eax
    mov dword [rbx + 20],1

    mov dword [rbx + 24],LSF_FALCON_FECS
    mov dword [rbx + 28],0x1BD00
    mov dword [rbx + 32],LSF_FALCON_SEC2
    mov dword [rbx + 36],1
    mov eax,[r12 + OFF_FECS_SIG + 0x50]
    mov [rbx + 40],eax
    mov dword [rbx + 44],1

    mov dword [rbx + 48],LSF_FALCON_GPCCS
    mov dword [rbx + 52],0x22700
    mov dword [rbx + 56],LSF_FALCON_SEC2
    mov dword [rbx + 60],1
    mov eax,[r12 + OFF_GPCC_SIG + 0x50]
    mov [rbx + 64],eax
    mov dword [rbx + 68],1

    mov dword [rbx + 72],LSF_FALCON_INVALID

    lea rdi,[rbx + 0x0300]
    lea rsi,[r12 + OFF_SEC2_SIG]
    mov ecx,192
    rep movsb
    lea rdi,[rbx + 0x0300]
    mov dword [rdi + 0xC0],0x1000
    mov dword [rdi + 0xC4],0x5500
    mov dword [rdi + 0xC8],0x15700
    mov dword [rdi + 0xCC],0x0200
    mov dword [rdi + 0xD0],0xFD00
    mov dword [rdi + 0xD4],0x1BC00
    mov dword [rdi + 0xD8],0x0100
    mov dword [rdi + 0xDC],0x0700
    mov dword [rdi + 0xE0],0x21B0
    mov dword [rdi + 0xE4],0x5500
    mov dword [rdi + 0xE8],0x5474
    mov dword [rdi + 0xEC],0
    lea rdi,[rbx + 0x1000]
    lea rsi,[r12 + OFF_SEC2_IMG]
    mov ecx,[sz_sec2_img]
    rep movsb
    lea rdi,[rbx + 0x1BC00]
    mov dword [rdi + 0x20],FALCON_SEC2_DMAIDX_UCODE
    mov dword [rdi + 0x24],(WPR_FB_BASE + 0x1200)
    mov dword [rdi + 0x28],0
    mov dword [rdi + 0x2C],0x500
    mov dword [rdi + 0x30],0x21B0
    mov dword [rdi + 0x3C],0x500
    mov dword [rdi + 0x40],(WPR_FB_BASE + 0x6500)
    mov dword [rdi + 0x44],0
    mov dword [rdi + 0x48],0x5474
    mov dword [rdi + 0x4C],1
    mov dword [rdi + 0x50],SEC2_EMEM_ADDR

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
    mov dword [rdi + 0xEC],8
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
    mov r14d,eax
    sub eax,SEC2_EMEM_ADDR
    or  eax,(1 << 25)
    mov ecx,(ACR_BASE + SEC2_EMEMC0)
    call bar0_write32_checked
    lea r15,[r12 + OFF_MSG_BUF]
    xor ebx,ebx
.rd:
    mov ecx,(ACR_BASE + SEC2_EMEMD0)
    call bar0_read32
    mov [r15 + rbx],eax
    add ebx,4
    cmp ebx,28
    jb .rd
    movzx eax,byte [r15 + 1]
    add eax,3
    and eax,~3
    add eax,r14d
    mov ecx,(ACR_BASE + SEC2_MSGQ_TAIL)
    call bar0_write32_checked
    mov eax,0x40
    mov ecx,(ACR_BASE + FLCN_IRQSCLR)
    call bar0_write32_checked
    xor eax,eax
.out:
    pop r15
    pop r14
    pop rbx
    ret

sec2_bootstrap_falcon:
    push rbx
    push r14
    push r15
    mov r14d,edi
    mov r15d,esi
    mov ecx,(ACR_BASE + SEC2_CMDQ_HEAD0)
    call bar0_read32
    mov ebx,eax
    sub eax,SEC2_EMEM_ADDR
    or  eax,(1 << 24)
    mov ecx,(ACR_BASE + SEC2_EMEMC0)
    call bar0_write32_checked
    mov eax,r15d
    shl eax,24
    or  eax,0x00031008
    mov ecx,(ACR_BASE + SEC2_EMEMD0)
    call bar0_write32_checked
    xor eax,eax
    mov ecx,(ACR_BASE + SEC2_EMEMD0)
    call bar0_write32_checked
    xor eax,eax
    mov ecx,(ACR_BASE + SEC2_EMEMD0)
    call bar0_write32_checked
    mov eax,r14d
    mov ecx,(ACR_BASE + SEC2_EMEMD0)
    call bar0_write32_checked
    lea eax,[ebx + 16]
    mov ecx,(ACR_BASE + SEC2_CMDQ_HEAD0)
    call bar0_write32_checked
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
    mov eax,-1
    jmp .out
.got:
    mov ecx,(ACR_BASE + SEC2_MSGQ_TAIL)
    call bar0_read32
    mov r15d,eax
    sub eax,SEC2_EMEM_ADDR
    or  eax,(1 << 25)
    mov ecx,(ACR_BASE + SEC2_EMEMC0)
    call bar0_write32_checked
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
    movzx eax,byte [rbx + 1]
    add eax,3
    and eax,~3
    add eax,r15d
    mov ecx,(ACR_BASE + SEC2_MSGQ_TAIL)
    call bar0_write32_checked
    mov eax,0x40
    mov ecx,(ACR_BASE + FLCN_IRQSCLR)
    call bar0_write32_checked
    mov eax,[rbx + 8]
.out:
    pop r15
    pop r14
    pop rbx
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
    mov rdi,[pci_io]
    mov esi,WIDTH_UINT32
    xor edx,edx
    mov r8,1
    lea r9,[mmio_val]
    mov rax,[rdi+PCI_IO_MEM_READ]
    call efi_call
    mov eax,[mmio_val]
    ret

; Strict BAR0 write allow-list for Stage-5c1 (exact ranges, 4B aligned)
bar0_write32_checked:
    test cl,3
    jnz .reject
    cmp ecx,NV_PMC_ENABLE
    je .allow
    cmp ecx,0x000260
    je .allow
    cmp ecx,NV_PBUS_BAR0_WINDOW
    je .allow
    cmp ecx,NV_PFIFO_BAR1_BASE
    je .allow
    cmp ecx,0x040108
    je .allow
    cmp ecx,NV_PFIFO_RUNLIST_BASE
    je .allow
    cmp ecx,NV_PFIFO_RUNLIST_SUBMIT
    je .allow
    cmp ecx,NV_PFIFO_CCSR_BASE
    je .allow
    cmp ecx,(NV_PFIFO_CCSR_BASE + 4)
    je .allow
    cmp ecx,0x087000
    jb .chk_pramin
    cmp ecx,0x087FFC
    jbe .allow
.chk_pramin:
    cmp ecx,0x700000
    jb .chk_gr
    cmp ecx,0x726FFC
    jbe .allow
.chk_gr:
    cmp ecx,0x400000
    jb .chk_gpc
    cmp ecx,0x41FFFC
    jbe .allow
.chk_gpc:
    cmp ecx,0x500000
    jb .reject
    cmp ecx,0x51FFFC
    jbe .allow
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

%define GP10X_ACR_PARSE_ONLY
%include "drivers/nvidia_gp10x/gp10x_acr.inc"
%include "drivers/nvidia_ga10x/gmmu_v2.asm"

align 256, db 0
%include "../kernels/sm61/dense/sass_sm61.inc"
%include "../kernels/sm61/dense/hello_sm61.inc"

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
log_fname:    dw 'G','P','1','0','X','S','5','C','.','L','O','G',0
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
fn_sw_nctx:   dw 0x5C,'G','P','1','0','7','F','W',0x5C,'S','W','_','N','C','T','X','.','B','I','N',0
fn_sw_ctx:    dw 0x5C,'G','P','1','0','7','F','W',0x5C,'S','W','_','C','T','X','.','B','I','N',0
fn_sw_bndl:   dw 0x5C,'G','P','1','0','7','F','W',0x5C,'S','W','_','B','N','D','L','.','B','I','N',0
fn_sw_mthd:   dw 0x5C,'G','P','1','0','7','F','W',0x5C,'S','W','_','M','T','H','D','.','B','I','N',0
hex_digits:   db '0123456789ABCDEF'
tile_primes:  db 3,5,7,11,13,17,19,23,29,31,37,41,43,47,53,59,61

k_banner:     db 'gp10x-s5c5: +CE0/CE1 on RL0 + hello_sm61 (0xC1C0)',10,0
k_pb2_pre:    db 'PB0_INTR_PRE = ',0
k_diag2:      db 'PB0/GP/C0/C4/BE = ',0
k_diag3:      db 'GR100/110/704/708/FECS/MMU = ',0
k_pre_rst:    db 'PRE_RST : ',0
k_pre_bp:     db 'PRE_BP  : ',0
k_post_bp:    db 'POST_BP : ',0
k_inst_tag:   db 'INST_TAG/DMA = ',0
k_mb_hi:      db 'MB804..81C = ',0
k_gpc_dbg:    db 'GPC0/1 100/700 = ',0
k_mmu_dbg:    db 'MMU/EXCI/MBOX = ',0
k_reloc:      db 'Relocation mismatch; skipped.',10,0
k_no_gpu:     db 'No 10DE display device found.',10,0
k_not_pascal: db 'Not Pascal; aborted.',10,0
k_fw_ok:      db 'FW (16 blobs) loaded',10,0
k_fw_oe:      db 'FW open err = ',0
k_fw_re:      db 'FW read err = ',0
k_fw_fail:    db 'FW load failed.',10,0
k_hs_fail:    db 'HS parse/patch failed!',10,0
k_acr_res:    db 'ACR MBOX0 = ',0
k_init_to:    db 'SEC2 INIT timeout',10,0
k_bs_to:      db 'BOOTSTRAP timeout',10,0
k_topo:       db 'TOPO rop/gpc/tpc/row = ',0
k_idle_to:    db 'GR wait_idle timeout',10,0
k_fecs_to:    db 'FECS ready timeout',10,0
k_gr_sz:      db 'GR size/zcull = ',0
k_gmmu_ok:    db 'GMMU v2 OK (KIND=0, PRIV=1 on ctx)',10,0
k_gmmu_fail:  db 'GMMU v2 failed!',10,0
k_bp_ok:      db 'BIND_POINTER OK',10,0
k_bp_fail:    db 'BIND_POINTER FAIL stat = ',0
k_gs_ok:      db 'GOLDEN_SAVE OK mmio/d0/d4 = ',0
k_gs_fail:    db 'GOLDEN_SAVE FAIL stat = ',0
k_sem:        db 'SEM = ',0
k_match:      db 'MATCH k1/k2/out3[2] = ',0
k_diag:       db 'DIAG 500/700/FI/PB0/PB2 = ',0
k_alloc_fail: db 'AllocatePages failed!',10,0
k_pmc_rest:   db 'PMC_EN rest = ',0
k_sp:         db ' ',0
k_log_ok:     db 'LOG saved: GP10XS5C.LOG',10,0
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
dma_pa:       resq 1
events:       resq 2
event_index:  resq 1
key:          resq 1
gmmu_ctx:     resq 6
cfg_id:       resd 1
cfg_class:    resd 1
cfg_cmd:      resd 1
pmc_orig:     resd 1
win_orig:     resd 1
b1b_orig:     resd 1
ch_enabled:   resd 1
gp_put:       resd 1
sz_acr_load:  resd 1
sz_fecs_ins:  resd 1
sz_fecs_dat:  resd 1
sz_gpcc_ins:  resd 1
sz_gpcc_dat:  resd 1
sz_sec2_img:  resd 1
sz_sw_nctx:   resd 1
sz_sw_ctx:    resd 1
sz_sw_bndl:   resd 1
sz_sw_mthd:   resd 1
gr_rop_nr:    resd 1
gr_gpc_nr:    resd 1
gr_tpc_total: resd 1
gr_tpc_max:   resd 1
gr_ppc_tpc_max: resd 1
gr_ppc_tpc_min: resd 1
gr_row_off:   resd 1
gr_sm_nr:     resd 1
gr_size:      resd 1
gr_size_zcull: resd 1
gr_tpc_nr:    resd 8
gr_ppc_tpc_mask: resd 8
gr_ppc_tpc_nr: resd 8
bank_cnt:     resd 8
rop_data:     resd 8
rop_d2_0:     resd 1
rop_d2_1:     resd 1
smid_g0:      resd 1
smid_g1:      resd 1
mmio_nr:      resd 1
idle_to_orig: resd 1
attrib_cb_sz: resd 1
inst_tag:     resd 1
gs_d0:        resd 1
gs_d4:        resd 1
mmio_val:     resd 1
gr_tile:      resb 32
gr_sm_gpc:    resb 32
gr_sm_tpc:    resb 32
digits:       resb 24
wide:         resw WIDE_CHARS
log_buf:      resb LOG_CAP
%imacro reserve_align 1
    resb (-($-image)) & (%1-1)
%endmacro
reserve_align 4096
virtual_end:
