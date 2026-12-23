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
- **M0-hw (next)**: Boot `build/nvprobe-gp10x/BOOTX64.EFI` from USB on the P2000 laptop and capture BAR0/BAR1/BAR3 layout plus `PMC_BOOT_0`, `PMC_BOOT_42`, `PMC_ENABLE`, `MMU_LOCAL_MEM_RNG` (`0x100ce0`), `MMU_VPR_SCRUB` (`0x100cd0`), and Falcon `CPUCTL`/`HWCFG` registers (`SEC2`, `PMU`, `FECS`, `GPCCS`).
- **M1**: Falcon/ACR secure boot (`nvdec/scrubber` if needed, `acr/ucode_load` on `PMU` or `SEC2` per Nouveau `gm200`/`gp102`/`gp107` ACR), `PFB`/`MMU` page tables, `PFIFO`/HOST channel setup.
- **M2**: `GR` (`0xC0C0` compute via `fecs`/`gpccs` microcode) + `CE` copy channel + SM61 `hello` kernel roundtrip (`256/256`).
- **M3**: Wire up `00-engine/kernels/sm61/qwen35-moe` (full `4096 MiB` VRAM, no desktop compositor overhead).
