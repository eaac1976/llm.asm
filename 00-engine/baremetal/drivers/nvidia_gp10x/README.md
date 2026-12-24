# Pascal GP10x (`GP107` / `SM61`) Bare-Metal Bring-Up Plan

Target hardware: **Quadro P2000 Mobile** (`GP107GLM`, `10de:1cba`, `4096 MiB`, `SM61`, 6 SMs).

Unlike Turing/Ampere/Blackwell (`nvidia_ga10x`, `nvidia_ad10x`, `nvidia_gb20x`), **Pascal has no RISC-V GSP-RM**. Bare-metal bring-up follows the direct Falcon/PMU/SEC2/GR model (closer to `amd_polaris10` + Nouveau `nvkm` Pascal) and reuses the already-verified SM61 `QMD V02_01` descriptor and 38 SASS kernels from `00-engine/kernels/sm61/qwen35-moe/`.

## Host Topology Notes

- `01:00.0` (`10de:1cba`, `GP107GLM`) is the **only active display controller** (discrete-only mode).
- `01:00.0` + `01:00.1` (HD Audio `10de:0fb9`) share an IOMMU group with `00:01.0` (PCIe root port `pcieport`).
- Because there is no secondary iGPU, **hardware testing uses a UEFI bootable USB stick** (starting with read-only `nvprobe`), not live desktop VFIO passthrough.
- Signed microcode blobs are already present under `/lib/firmware/nvidia/gp107/`:
  - `acr/`: `bl.bin.zst`, `ucode_load.bin.zst`, `unload_bl.bin.zst`, `ucode_unload.bin.zst`
  - `sec2/`: `desc`, `image`, `sig` (and `-1` variants)
  - `nvdec/`: `scrubber.bin.zst`
  - `gr/`: `fecs_{bl,inst,data,sig}`, `gpccs_{bl,inst,data,sig}`, `sw_{ctx,nonctx,bundle_init,method_init}`

## Build & Verify `M0` Read-Only Probe

```sh
cd 00-engine/baremetal
# Default GB20x audit (unchanged)
make nvprobe-audit

# Pascal GP10x read-only probe + audit
mkdir -p build/nvprobe-gp10x
nasm -Werror -DPROBE_GP10X -f bin tests/nvprobe.asm -o build/nvprobe-gp10x/BOOTX64.EFI
python3 tests/test_nvprobe_ro.py build/nvprobe-gp10x/BOOTX64.EFI "-DPROBE_GP10X"
```

To boot on a FAT32 USB stick, copy `build/nvprobe-gp10x/BOOTX64.EFI` to `/EFI/BOOT/BOOTX64.EFI` (zero PCI config writes, zero MMIO writes, zero port I/O, zero storage writes; returns `EFI_SUCCESS` after keypress or 60 s timeout).

## Milestones

- **M0 (done on QEMU/OVMF)**: `nvprobe` (`GB20x` default and `-DPROBE_GP10X`) builds, passes `test_nvprobe_ro.py` (`0` failures), and boots cleanly in QEMU/KVM + OVMF over virtual USB FAT (`fat:ro:`).
- **M0-hw (done on Quadro P2000 Mobile)**: Booted `build/nvprobe-gp10x/BOOTX64.EFI` from GPT+ESP USB (`SecureBoot disabled`) on real hardware. Full transcript and decode in [../../evidence/nvprobe-gp10x.txt](../../evidence/nvprobe-gp10x.txt):
  - `BAR0` `16 MiB` (`0xEB000000`), `BAR1` `256 MiB` (`0xA0000000`, non-ReBAR), `BAR2` (`NV BAR3`) `32 MiB` (`0xB0000000`), `cmd=0x0007`.
  - `PMC_BOOT_0 = 0x137000A1` (`GP107 A1`), `PMC_BOOT_42 = 0x137A1000` (`arch=0x13, impl=7`).
  - `MMU_LOCAL_MEM_RNG = 0x207` → exact **`4096 MiB`** VRAM (`32 << (7+20)`, no ECC tax).
  - `MMU_VPR_SCRUB = 0x00000003`, `PMC_ENABLE = 0x40002121`: **`PMU` (`0x10a000`) is live** (`PMU_CPUCTL = 0x20`, `PMU_HWCFG = 0x400E0100` → **`64 KiB` IMEM / `56 KiB` DMEM**), while `0x084000` (`NVDEC`, labeled `SEC2` in the initial probe table), `FECS` (`0x409000`), and `GPCCS` (`0x41a000`) return `BADF1201`/`BADF1200` (in reset/clock-gated). On `GP107`, **`SEC2` is at `0x087000`**.
- **M1 / M2-host (passing host mock suites — zero GPU risk)**:
  - `gp10x_regs.inc`, `gp10x_falcon.inc` (SysV NASM Falcon PIO loader + `PMC_ENABLE`/`PRAMIN` helpers), `gp10x_fw_tool.py` (parses all 23 `/lib/firmware/nvidia/gp107/` blobs and 5 `nvfw_bin_hdr` headers), and `gp10x_acr.inc` (HS header validator, signature patcher, Pascal `4096 MiB` WPR layout, and async HS boot sequence).
  - `gp10x_host.inc`: `4 KiB` instance block (`RAMFC`/`PDB`), `CCSR` channel bind, `RUNLIST_BASE`/`SUBMIT` handshake, `GPFIFO` ring wrap + `USERD GPPut`, and exact Pascal `0xC0C0` / `0xC0B5` pushbuffer emitters (matching `00-engine/kernels/sm61/dense/nvrm_consts.inc` word-for-word).
  - Reuses `drivers/nvidia_ga10x/gmmu_v2.asm` directly for Pascal `GP107` 5-level page tables (`2 MiB` FB + `4 KiB` sysmem map/walk verified).
  - Verified via `python3 tests/gp10x_m1_test.py` and `python3 tests/gp10x_m2_test.py` (`0` failures).
- **M2-hw Stage 1 (`gp10x-s1`, DONE on Quadro P2000 Mobile)**: Full transcript in [../../evidence/gp10x-s1.txt](../../evidence/gp10x-s1.txt). Setting `NV_PMC_ENABLE |= PFIFO|PGRAPH|PMU|SEC2` (`0x7100`) cleanly wakes all 4 needed Falcons on real `GP107` hardware:
  - `SEC2` (`0x087000`): `CPUCTL = 0x10` (`HALTED`), `HWCFG = 0x20420100`, `HWCFG2 = 0x00000000` (no lockdown)
  - `PMU` (`0x10A000`): `CPUCTL = 0x20`, `HWCFG = 0x400E0100`
  - `FECS` (`0x409000`): `CPUCTL = 0x10` (`HALTED`), `HWCFG = 0x20202060`
  - `GPCCS` (`0x41A000`): `CPUCTL = 0x10` (`HALTED`), `HWCFG = 0x20101830`
  - `NVDEC` (`0x084000`) remained `BADF1201` (needs a separate `PMC_ENABLE` bit outside `0x7100`).
- **M2-hw Stage 2 (`gp10x-s2`, DONE on Quadro P2000 Mobile)**: **5/5 `[PASS]`** — full transcript in [../../evidence/gp10x-s2.txt](../../evidence/gp10x-s2.txt):
  - `PMC_ENABLE`: `0x40002121 -> 0x40007121 -> 0x40002121` (exact enable & restore).
  - `PRAMIN[1MiB]`: `0x00000000 -> 0xA55A1234` **`[PASS]`**.
  - `SEC2`, `PMU`, `FECS`, `GPCCS` `DMEM0`: all 4 **`[PASS]`** (`0xA55A1234`).
  - `SEC2_DMATRF = 0x2` (IDLE), `PMU_DMATRF = 0x2` (IDLE), `ENG_RUNLIST0 = 0x0` (idle), `SEC2_DMACTL = 0x1`.
- **M2-hw Stage 3 (`gp10x-s3`, DONE on Quadro P2000 Mobile)**: Full transcript and decoded **`PTOP 0x022700`** table in [../../evidence/gp10x-s3.txt](../../evidence/gp10x-s3.txt):
  - **`SEC2` & `PMU` `IMEM0` PIO `[PASS]`** (`0xA55A1234`); `FECS`/`GPCCS` `IMEM0` are HW write-protected (expected: loaded by `ACR` in LS mode).
  - Exact silicon `PMC_ENABLE` reset bits & runlist IDs discovered from `PTOP`: `GR0` (`bit 12`, `rl=0`), `CE0` (`bit 6`, `rl=0`), `CE1` (`bit 7`, `rl=0`), `CE2` (`bit 21`, `rl=5`), `CE3` (`bit 22`, `rl=6`), `NVDEC` (`bit 15`, `rl=1`), `SEC2` (`bit 14`, `rl=3`).
  - `PMC_ENABLE` cleanly restored (`0x40002121`).
- **M2-hw Stage 4 (`gp10x-s4`..`s4d`, in progress — USB `GP10XS4.LOG` active!)**: Captures in [../../evidence/gp10x-s4.txt](../../evidence/gp10x-s4.txt), [../../evidence/gp10x-s4b.txt](../../evidence/gp10x-s4b.txt), and [../../evidence/gp10x-s4c.txt](../../evidence/gp10x-s4c.txt):
  - **`NVDEC` (`0x084000`) woke live with `bit 15`**: `CPUCTL = 0x10` (`HALTED`), `HWCFG = 0x2040C028` → **all 5 `GP107` Falcons proven live**.
  - `RL5_LO = 0x20084D56` (runlist 5 accepted cleanly), `CCSR0 = 0x20084D55`, `CCSR0_HI = 0x11000001` (`ENABLE=1`, `STATUS=1`, `NEXT=1`), `SCHED_ERR = 0`, `MMU_FI = 0 0`.
  - Root cause identified via `BIND_ERR (0x00252C) = 0x00000002` (`SNOOP_WITHOUT_BAR1`; `BAR1_BLK = 0x000FFF00`). `gp10x-s4d` saves/sets `NV_PFIFO_BAR1_BASE (0x002254) = 0x10000000` and restores both `0x002254` and `PMC_ENABLE` on exit.
- **M2**: `GR` (`0xC0C0` compute via `fecs`/`gpccs` microcode) + `CE` copy channel + SM61 `hello` kernel roundtrip (`256/256`).
- **M3**: Wire up `00-engine/kernels/sm61/qwen35-moe` (full `4096 MiB` VRAM, no desktop compositor overhead).
