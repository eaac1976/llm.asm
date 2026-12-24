; ============================================================================
; gp10x_regs.inc - Pascal GP10x (GP107 / Quadro P2000) BAR0 register definitions
; Pure constants; zero runtime assumptions.
; Verified against M0-hw capture (evidence/nvprobe-gp10x.txt) and Nouveau nvkm.
; ============================================================================

; PCI identity (Quadro P2000 Mobile, GP107GLM)
%define GP10X_VENDOR_ID         0x10DE
%define GP107GLM_DEVICE_ID      0x1CBA

; PMC (Primary Master Control)
%define NV_PMC_BOOT_0           0x000000    ; M0-hw: 0x137000A1 (GP107 A1)
%define NV_PMC_ENABLE           0x000200    ; M0-hw: 0x40002121
%define NV_PMC_BOOT_42          0x000A00    ; M0-hw: 0x137A1000 (arch 0x13, impl 7)

; Known NV_PMC_ENABLE bits (GP107GLM silicon PTOP verified, evidence/gp10x-s3.txt)
%define NV_PMC_ENABLE_CE0       (1 << 6)
%define NV_PMC_ENABLE_CE1       (1 << 7)
%define NV_PMC_ENABLE_PFIFO     (1 << 8)
%define NV_PMC_ENABLE_PGRAPH    (1 << 12)
%define NV_PMC_ENABLE_PMU       (1 << 13)
%define NV_PMC_ENABLE_SEC2      (1 << 14)
%define NV_PMC_ENABLE_NVDEC     (1 << 15)
%define NV_PMC_ENABLE_NVENC0    (1 << 18)
%define NV_PMC_ENABLE_NVENC1    (1 << 19)
%define NV_PMC_ENABLE_CE2       (1 << 21)
%define NV_PMC_ENABLE_CE3       (1 << 22)

; GP107GLM PTOP runlist IDs (evidence/gp10x-s3.txt)
%define GP107_RUNLIST_GR0       0
%define GP107_RUNLIST_NVDEC     1
%define GP107_RUNLIST_NVENC0    2
%define GP107_RUNLIST_SEC2      3
%define GP107_RUNLIST_CE2       5
%define GP107_RUNLIST_CE3       6

; PBUS / PRAMIN (1 MiB sliding window over VRAM via BAR0)
%define NV_PBUS_BAR0_WINDOW     0x001700    ; bits 23:0 = fb_addr >> 16
%define NV_PRAMIN_BASE          0x700000
%define NV_PRAMIN_SIZE          0x100000    ; 1 MiB

; PFB / MMU
%define NV_PFB_PRI_MMU_VPR_SCRUB        0x100CD0    ; M0-hw: 0x00000003
%define NV_PFB_PRI_MMU_LOCAL_MEM_RANGE  0x100CE0    ; M0-hw: 0x00000207 -> 4096 MiB

; Pascal GP107 Falcon engine BAR0 bases (per Nouveau nvkm GP107)
%define NV_NVDEC_BASE           0x084000    ; GP107 NVDEC (video/scrubber)
%define NV_SEC2_BASE            0x087000    ; GP107 SEC2 (secure boot)
%define NV_PMU_BASE             0x10A000    ; PMU / PDAEMON (live at UEFI handoff)
%define NV_FECS_BASE            0x409000    ; PGRAPH Front-End Context Switch
%define NV_GPCCS_BASE           0x41A000    ; PGRAPH GPC Context Switch

; Standard Falcon v1 register offsets relative to engine base
%define FLCN_IRQMSET            0x010
%define FLCN_IRQMCLR            0x014
%define FLCN_IRQSTAT            0x008
%define FLCN_MAILBOX0           0x040
%define FLCN_MAILBOX1           0x044
%define FLCN_HWCFG2             0x0F4
%define FLCN_CPUCTL             0x100
%define FLCN_BOOTVEC            0x104
%define FLCN_HWCFG              0x108
%define FLCN_DMACTL             0x10C
%define FLCN_DMATRFBASE         0x110
%define FLCN_DMATRFMOFFS        0x114
%define FLCN_DMATRFCMD          0x118
%define FLCN_DMATRFFBOFFS       0x11C
%define FLCN_IMEMC0             0x180
%define FLCN_IMEMD0             0x184
%define FLCN_IMEMT0             0x188
%define FLCN_DMEMC0             0x1C0
%define FLCN_DMEMD0             0x1C4

; FLCN_CPUCTL bits
%define FLCN_CPUCTL_STARTCPU    (1 << 1)
%define FLCN_CPUCTL_HALTED      (1 << 4)
%define FLCN_CPUCTL_STOPPED     (1 << 5)

; FLCN_DMATRFCMD bits
%define FLCN_DMATRFCMD_FULL     (1 << 0)
%define FLCN_DMATRFCMD_IDLE     (1 << 1)
%define FLCN_DMATRFCMD_SEC      (1 << 2)
%define FLCN_DMATRFCMD_IMEM     (1 << 4)
%define FLCN_DMATRFCMD_WRITE    (1 << 5)

; FLCN_IMEMC0 / FLCN_DMEMC0 bits
%define FLCN_MEMC_AINCW         (1 << 24)
%define FLCN_MEMC_AINCR         (1 << 25)
%define FLCN_MEMC_SEC           (1 << 28)

; PRAMIN / host compute class constants (verified in sm61/qwen35-moe)
%define GP10X_COMPUTE_CLASS     0xC0C0
%define GP10X_COPY_CLASS        0xC0B5
