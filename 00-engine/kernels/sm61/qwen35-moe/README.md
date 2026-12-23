# Pascal SM61 Qwen3.5 Dense + VL Engine (`sm61/qwen35-moe`)

Pure x86-64 NASM + hand-assembled Pascal `SM61` SASS engine for dense **Qwen3.5** text and multimodal (VL) models (`Q4_K`, `Q5_K`, `Q6_K`, `F32`, `Q8_0` small projections, plus `F16`/`F32` `mmproj` ViT) over Linux NVRM.

- **Binary**: `build/qwen35` (`217 KiB` static ELF, zero `libc`, zero `libcuda.so`, zero runtime `ptxas`/`nvcc`)
- **SASS invariants**: `37/37` SM61 kernels verified via `make test-sass` (`0` register spills, `0 c[0x2]`)
- **Hardware verified**: Quadro P2000 (`GP107`, `4096 MiB`, `SM61`, 6 SMs, `96.1 GB/s` theoretical / `77.9 GB/s` `u32` copy ceiling, `0 Xid`)

## Build & Verify

```bash
make -j
make test-sass

# Text inference
./build/qwen35 -m Qwen3.5-0.8B-Q4_K_M.gguf --gpu 0 --kv-fp16 --max-seq 2048 --prefill-chunk 256 --no-think -p "Name the capital of France." -n 24

# Multimodal / VL inference (PPM P6 image, W/H multiples of 32, <= 768)
./build/qwen35 -m Qwen3.5-2B-Q4_K_M.gguf --mmproj mmproj-F16.gguf --image scene.ppm --gpu 0 --kv-fp16 --max-seq 512 --prefill-chunk 256 --no-think -p "Describe the image." -n 64

# Benchmark
./build/qwen35 -m Qwen3.5-0.8B-Q4_K_M.gguf --gpu 0 --kv-fp16 --max-seq 512 --prefill-chunk 512 --bench
```

Reuses `../dense/nvrm.asm` and `../dense/quant_q8_batch_sm61.inc` read-only. Prefill GEMMs (`ptx/k_gemm_dp4a_{q4,q5,q6}_k_gguf.ptx` and `ptx/k_gemm_dp4a_{q4,q5}_k_128x64_gguf.ptx`) operate directly on raw GGUF blocks (zero weight repacking, zero extra VRAM).

## Scoreboard (Quadro P2000 `SM61`, KV FP16)

Compared against `llama-bench` CUDA (`build b22ff4b`, `-ngl 99 -ctk f16 -ctv f16 -p 128,512 -n 64,128 -r 3`). All `sm61/qwen35-moe` runs completed with `0 Xid`.

| Model | Weights | Test | `sm61/qwen35-moe` | `llama-bench` CUDA | Ratio | Notes |
| --- | ---: | --- | ---: | ---: | ---: | --- |
| `Qwen3.5-0.8B-Q4_K_M` | `504 MiB` | `pp128` | **1,431.75 tok/s** | 1,332.54 ± 21.93 | **1.07×** | `128×64` Q4_K+Q5_K, `chunk=512` |
| `Qwen3.5-0.8B-Q4_K_M` | `504 MiB` | `pp512` | **1,544.97 tok/s** | 1,525.18 ± 2.37 | **1.01×** | `128×64` Q4_K+Q5_K, `chunk=512` |
| `Qwen3.5-0.8B-Q4_K_M` | `504 MiB` | `tg64` | **120.25 tok/s** | 51.51 ± 0.00 | **2.33×** | |
| `Qwen3.5-0.8B-Q4_K_M` | `504 MiB` | `tg128` | **119.96 tok/s** | 51.07 ± 0.37 | **2.35×** | |
| `Qwen3.5-2B-Q4_K_M` | `1.18 GiB` | `pp128` | **728.25 tok/s** | 729.66 ± 0.41 | **1.00×** | `128×64` Q4_K+Q5_K, `chunk=512` |
| `Qwen3.5-2B-Q4_K_M` | `1.18 GiB` | `pp512` | **766.67 tok/s** | 792.84 ± 1.78 | 0.97× | `128×64` Q4_K+Q5_K, `chunk=512` |
| `Qwen3.5-2B-Q4_K_M` | `1.18 GiB` | `tg64` | **56.67 tok/s** | 34.35 ± 0.04 | **1.65×** | `~74.2 GB/s` eff. BW |
| `Qwen3.5-2B-Q4_K_M` | `1.18 GiB` | `tg128` | **56.67 tok/s** | 34.32 ± 0.20 | **1.65×** | `~74.2 GB/s` eff. BW |
| `Qwen3.5-4B-Q4_K_M` | `2.54 GiB` | `pp128` | **303.15 tok/s** | 301.95 ± 0.52 | **1.00×** | `128×64` Q4_K+Q5_K, `chunk=256` |
| `Qwen3.5-4B-Q4_K_M` | `2.54 GiB` | `pp512` | **316.38 tok/s** | 322.71 ± 0.46 | 0.98× | `128×64` Q4_K+Q5_K, `chunk=256` |
| `Qwen3.5-4B-Q4_K_M` | `2.54 GiB` | `tg64` | **26.57 tok/s** | 16.42 ± 0.03 | **1.62×** | `~75.2 GB/s` eff. BW |
| `Qwen3.5-4B-Q4_K_M` | `2.54 GiB` | `tg128` | **26.51 tok/s** | 16.41 ± 0.04 | **1.62×** | `~75.0 GB/s` eff. BW |

Effective decode bandwidth on `2B` (`1.270 GB` weights + `37.75 MB/tok` DeltaNet state R/W) and `4B` (`2.730 GB` weights + `100.66 MB/tok` DeltaNet state R/W) reaches **`95–96 %`** of the P2000 `u32` copy ceiling (`77.9 GB/s`).

## Features Verified

1. **Native Multimodal / VL (`host_vision.asm` + `ptx/k_vit_*.ptx`)**:
   - Loads `mmproj-F16.gguf` (`clip` / `qwen3vl_merger`, `F16`/`F32` weights, `spatial_merge_size=2`, `patch_size=16`).
   - Exact `2×2` tile ordering, antialiased bilinear `position_embd` resize, `GGML_ROPE_TYPE_VISION` 2D RoPE, bidirectional attention (`hdim=64`), tiled `64×64×16` F16-weight SGEMM with fused residual/GELU, and 3D interleaved M-RoPE (`sections=[11,11,10,0]`) injection into `sx`.
   - Verified on `Qwen3.5-0.8B` (`700 MiB` combined) and `Qwen3.5-2B` (`1.81 GiB` combined): exact 4-quadrant color localization (`256×256`, `8×8`) and asymmetric shape localization (`512×384`, `16×12`), `0 Xid`.
2. **Long Context (`position >= 512`)**:
   - `k_attn_gate_256_stripes` (8 KV stripes, `48` regs, `4128B` smem) + `k_attn_merge_stripes` (`31` regs, `0B` smem).
   - `max_abs = 1.024e-8` vs single-CTA reference at `pos=700`; `FALCON42` needle retrieval verified at `pos > 512` on `0.8B` (`--max-seq 2048`), `2B` (`--max-seq 2048`), and `4B` (`--max-seq 1024`), `0 Xid`.
3. **Raw-GGUF `128×64` DP4A Prefill GEMMs**:
   - `k_gemm_dp4a_q4_k_128x64_gguf` (`14528B`, `128` regs, `15360B` smem, `max_abs=0.000e+00`) and `k_gemm_dp4a_q5_k_128x64_gguf` (`15040B`, `128` regs, `15360B` smem, `max_abs=0.000e+00`).
   - `ORCHID99` parity verified on `0.8B`, `2B`, and `4B` with `batch > 64`.

## Current Limitations

- **Dense only**: MoE router/grouped-expert kernels remain `SM61_STUB`s.
- **Image input format**: Accepts raw PPM `P6` (`W, H` multiples of 32, `<= 768`); no PNG/JPEG decoder built into the zero-libc binary.
