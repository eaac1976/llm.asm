# Pascal SM61 Qwen3.5 Dense + VL Engine (`sm61/qwen35-moe`)

Pure x86-64 NASM + hand-assembled Pascal `SM61` SASS engine for dense **Qwen3.5** text and multimodal (VL) models (`Q4_K`, `Q5_K`, `Q6_K`, `F32`, `Q8_0` small projections, plus `F16`/`F32` `mmproj` ViT) over Linux NVRM.

- **Binary**: `build/qwen35` (`230 KiB` static ELF, zero `libc`, zero `libcuda.so`, zero runtime `ptxas`/`nvcc`)
- **SASS invariants**: `38/38` SM61 kernels verified via `make test-sass` (`0` register spills, `0 c[0x2]`)
- **Hardware verified**: Quadro P2000 (`GP107`, `4096 MiB`, `SM61`, 6 SMs, `96.1 GB/s` theoretical / `77.9 GB/s` `u32` copy ceiling, `0 Xid`)

## Build & Verify

```bash
make -j
make test-sass

# Text inference (supports pos >= 512 via striped attention)
./build/qwen35 -m Qwen3.5-0.8B-Q4_K_M.gguf --gpu 0 --kv-fp16 --max-seq 2048 --prefill-chunk 256 --no-think -p "Name the capital of France." -n 24

# Multimodal / VL inference (PPM P6 image, W/H multiples of 32, <= 1536)
./build/qwen35 -m Qwen3.5-2B-Q4_K_M.gguf --mmproj mmproj-F16.gguf --image scene.ppm --gpu 0 --kv-fp16 --max-seq 512 --prefill-chunk 256 --no-think -p "Describe the image." -n 64

# Convenience wrapper for PNG/JPG/WebP/PPM (auto-resize + auto --max-seq)
./vl_run.py scene.png -m 4b --max-dim 1024 -p "Describe the image." -n 160

# Benchmark
./build/qwen35 -m Qwen3.5-0.8B-Q4_K_M.gguf --gpu 0 --kv-fp16 --max-seq 512 --prefill-chunk 512 --bench
```

Reuses `../dense/nvrm.asm` and `../dense/quant_q8_batch_sm61.inc` read-only. Prefill GEMMs (`ptx/k_gemm_dp4a_{q4,q5,q6}_k_gguf.ptx` and `ptx/k_gemm_dp4a_{q4,q5,q6}_k_128x64_gguf.ptx`) operate directly on raw GGUF blocks (zero weight repacking, zero extra VRAM) with `sx_norm` `Q8_0` batch quantization reuse across consecutive GEMMs.

## Scoreboard (Quadro P2000 `SM61`, KV FP16)

Compared against `llama-bench` CUDA (`build b22ff4b`, `-ngl 99 -ctk f16 -ctv f16 -p 128,512 -n 64,128 -r 3`). Measured on an idle GPU (`0 %` util, CPU load `3.03`, `0 Xid`):

| Model | Weights | Test | `sm61/qwen35-moe` | `llama-bench` CUDA | Ratio | Notes |
| --- | ---: | --- | ---: | ---: | ---: | --- |
| `Qwen3.5-0.8B-Q4_K_M` | `504 MiB` | `pp128` | **1,419.53 tok/s** | 1,332.54 ± 21.93 | **1.07×** | `128×64` Q4_K+Q5_K+Q6_K, `chunk=512` |
| `Qwen3.5-0.8B-Q4_K_M` | `504 MiB` | `pp512` | **1,567.79 tok/s** | 1,525.18 ± 2.37 | **1.03×** | `128×64` Q4_K+Q5_K+Q6_K, `chunk=512` |
| `Qwen3.5-0.8B-Q4_K_M` | `504 MiB` | `tg64` | **117.46 tok/s** | 51.51 ± 0.00 | **2.28×** | |
| `Qwen3.5-0.8B-Q4_K_M` | `504 MiB` | `tg128` | **119.85 tok/s** | 51.07 ± 0.37 | **2.35×** | |
| `Qwen3.5-2B-Q4_K_M` | `1.18 GiB` | `pp128` | **740.05 tok/s** | 729.66 ± 0.41 | **1.01×** | `128×64` Q4_K+Q5_K+Q6_K, `chunk=512` |
| `Qwen3.5-2B-Q4_K_M` | `1.18 GiB` | `pp512` | **781.07 tok/s** | 792.84 ± 1.78 | **0.99×** | `128×64` Q4_K+Q5_K+Q6_K, `chunk=512` |
| `Qwen3.5-2B-Q4_K_M` | `1.18 GiB` | `tg64` | **56.99 tok/s** | 34.35 ± 0.04 | **1.66×** | `~74.5 GB/s` eff. BW |
| `Qwen3.5-2B-Q4_K_M` | `1.18 GiB` | `tg128` | **56.95 tok/s** | 34.32 ± 0.20 | **1.66×** | `~74.5 GB/s` eff. BW |
| `Qwen3.5-4B-Q4_K_M` | `2.54 GiB` | `pp128` | **303.74 tok/s** | 301.95 ± 0.52 | **1.01×** | `128×64` Q4_K+Q5_K+Q6_K, `chunk=256` |
| `Qwen3.5-4B-Q4_K_M` | `2.54 GiB` | `pp512` | **318.33 tok/s** | 322.71 ± 0.46 | **0.99×** | `128×64` Q4_K+Q5_K+Q6_K, `chunk=256` |
| `Qwen3.5-4B-Q4_K_M` | `2.54 GiB` | `tg64` | **26.21 tok/s** | 16.42 ± 0.03 | **1.60×** | `~74.2 GB/s` eff. BW |
| `Qwen3.5-4B-Q4_K_M` | `2.54 GiB` | `tg128` | **26.21 tok/s** | 16.41 ± 0.04 | **1.60×** | `~74.2 GB/s` eff. BW |

Beats `llama.cpp` CUDA on **10/12** metrics and sits at `0.99×` on the remaining two (`2B pp512` and `4B pp512`). Effective decode bandwidth reaches **`95–96 %`** of the P2000 `u32` copy ceiling (`77.9 GB/s`).

## Features Verified

1. **Native Multimodal / VL (`host_vision.asm` + `ptx/k_vit_*.ptx`)**:
   - Loads `mmproj-F16.gguf` (`clip` / `qwen3vl_merger`, `F16`/`F32`, `spatial_merge_size=2`, `patch_size=16`).
   - Uses a short-lived `fork()` + `wait4()` child encoder (`vis_encode_fork`) with a `MAP_SHARED` buffer (`4 KiB` header + up to `24 MiB` embeddings, images up to `1536×1536` px, `VIS_MAX_SIDE = 96`, `VIS_CS_MAX_POS = 96`), flushing per ViT block to stay under the 3 s GPU watchdog. The child runs the ViT and exits so the kernel NVRM driver unconditionally reclaims 100 % of ViT VRAM (`~650 MiB` on `2B`/`4B`) before the LLM weights load.
   - `k_vit_attn_64` uses tiled shared-memory FlashAttention (`block=256`, `TILE=16`, `ld.global.v4.f32` K/V loads, `1600B`, `32` regs, `8192B` smem, `0` spills), matching the untiled kernel to `gcos = 1.000000000` (`mean_abs = 4.20e-7`) and cutting `4B` `1280×864` total wall time from `23.76 s` to `19.11 s` (`-19.6 %`).
   - Verified on `Qwen3.5-0.8B` (`700 MiB`), `Qwen3.5-2B` (`1.81 GiB`), and `Qwen3.5-4B` (`2.60 GiB` + `642 MiB` `mmproj-F16.gguf`): exact 4-quadrant (`256×256`, `8×8`), asymmetric (`512×384`, `16×12`), `1024×672` (`672` tokens, `gcos = 0.999964` vs `llama.cpp` CUDA), and `1280×864` (`1080` tokens) on the desktop P2000, `0 Xid`.
2. **Long Context (`position >= 512`)**:
   - `k_attn_gate_256_stripes` (8 KV stripes, `48` regs, `4128B` smem) + `k_attn_merge_stripes` (`31` regs, `0B` smem).
   - `max_abs = 1.024e-8` vs single-CTA reference at `pos=700`; `FALCON42` needle retrieval verified at `pos > 512` on `0.8B`/`2B` (`--max-seq 2048`) and `4B` (`--max-seq 1024`), `0 Xid`.
3. **Raw-GGUF `128×64` DP4A Prefill GEMMs + Q8 Cache**:
   - `k_gemm_dp4a_{q4,q5,q6}_k_128x64_gguf` (`128` regs, `15360B` smem, `0` spills, `0 c[0x2]`, `max_abs = 0.000e+00` vs `64×64`).
   - `ORCHID99` parity (`batch > 64`) verified on `0.8B`, `2B`, and `4B`.

## Current Limitations

- **Dense only**: MoE router/grouped-expert kernels remain `SM61_STUB`s.
- **Image input format**: Accepts raw PPM `P6` (`W, H` multiples of 32, `<= 1536`); no PNG/JPEG decoder built into the zero-libc binary.
- **Configurable `CHUNK`**: Build with `-DCHUNK=128` (or `64`) via NASM if tighter VRAM budgets are needed (default `512`).
