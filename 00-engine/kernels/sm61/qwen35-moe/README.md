# Pascal SM61 Qwen3.5 Dense Engine (`sm61/qwen35-moe`)

Pure x86-64 NASM + hand-assembled Pascal `SM61` SASS engine for dense **Qwen3.5** models (`Q4_K`, `Q5_K`, `Q6_K`, `F32`, `Q8_0` small projections) over Linux NVRM.

- **Binary**: `build/qwen35` (`158 KiB` static ELF, zero `libc`, zero `libcuda.so`, zero runtime `ptxas`/`nvcc`)
- **SASS invariants**: `27/27` SM61 kernels verified via `make test-sass` (`0` register spills, `0 c[0x2]`)
- **Hardware verified**: Quadro P2000 (`GP107`, `4096 MiB`, `SM61`, 6 SMs, `96.1 GB/s` theoretical / `77.9 GB/s` `u32` copy ceiling, `0 Xid`)

## Build & Verify

```bash
make -j
make test-sass
./build/qwen35 -m Qwen3.5-0.8B-Q4_K_M.gguf --gpu 0 --kv-fp16 --max-seq 512 --prefill-chunk 256 --no-think -p "Name the capital of France." -n 24
./build/qwen35 -m Qwen3.5-0.8B-Q4_K_M.gguf --gpu 0 --kv-fp16 --max-seq 512 --prefill-chunk 512 --bench
```

Reuses `../dense/nvrm.asm` and `../dense/quant_q8_batch_sm61.inc` read-only. Prefill GEMMs (`ptx/k_gemm_dp4a_{q4,q5,q6}_k_gguf.ptx`) operate directly on raw GGUF blocks (no weight repacking, no extra VRAM).

## Scoreboard (Quadro P2000 `SM61`, KV FP16)

Compared against `llama-bench` CUDA (`build b22ff4b`, `-ngl 99 -ctk f16 -ctv f16 -p 128,512 -n 64,128 -r 3`). All `sm61/qwen35-moe` runs completed with `0 Xid`.

| Model | Weights | Test | `sm61/qwen35-moe` | `llama-bench` CUDA | Ratio | Notes |
| --- | ---: | --- | ---: | ---: | ---: | --- |
| `Qwen3.5-0.8B-Q4_K_M` | `504 MiB` | `pp128` | **1,342.70 tok/s** | 1,332.54 ± 21.93 | **1.01×** | `chunk=512` |
| `Qwen3.5-0.8B-Q4_K_M` | `504 MiB` | `pp512` | **1,399.20 tok/s** | 1,525.18 ± 2.37 | 0.92× | `chunk=512` |
| `Qwen3.5-0.8B-Q4_K_M` | `504 MiB` | `tg64` | **119.98 tok/s** | 51.51 ± 0.00 | **2.33×** | |
| `Qwen3.5-0.8B-Q4_K_M` | `504 MiB` | `tg128` | **119.98 tok/s** | 51.07 ± 0.37 | **2.35×** | |
| `Qwen3.5-2B-Q4_K_M` | `1.18 GiB` | `pp128` | **669.46 tok/s** | 729.66 ± 0.41 | 0.92× | `chunk=512` |
| `Qwen3.5-2B-Q4_K_M` | `1.18 GiB` | `pp512` | **694.10 tok/s** | 792.84 ± 1.78 | 0.88× | `chunk=512` |
| `Qwen3.5-2B-Q4_K_M` | `1.18 GiB` | `tg64` | **56.79 tok/s** | 34.35 ± 0.04 | **1.65×** | `~74.2 GB/s` eff. BW |
| `Qwen3.5-2B-Q4_K_M` | `1.18 GiB` | `tg128` | **56.70 tok/s** | 34.32 ± 0.20 | **1.65×** | `~74.2 GB/s` eff. BW |
| `Qwen3.5-4B-Q4_K_M` | `2.54 GiB` | `pp128` | **285.41 tok/s** | 301.95 ± 0.52 | 0.95× | `chunk=256` (`285.33` @ `512`) |
| `Qwen3.5-4B-Q4_K_M` | `2.54 GiB` | `pp512` | **291.58 tok/s** | 322.71 ± 0.46 | 0.90× | `chunk=256` (`286.03` @ `512`) |
| `Qwen3.5-4B-Q4_K_M` | `2.54 GiB` | `tg64` | **26.40 tok/s** | 16.42 ± 0.03 | **1.61×** | `~74.7 GB/s` eff. BW |
| `Qwen3.5-4B-Q4_K_M` | `2.54 GiB` | `tg128` | **26.38 tok/s** | 16.41 ± 0.04 | **1.61×** | `~74.7 GB/s` eff. BW |

Effective decode bandwidth on `2B` (`1.270 GB` weights + `37.75 MB/tok` DeltaNet state R/W) and `4B` (`2.730 GB` weights + `100.66 MB/tok` DeltaNet state R/W) reaches **`95–96 %`** of the P2000 `u32` copy ceiling (`77.9 GB/s`).

*Note*: `2B` and `4B` were measured while CPU load average was elevated (`~6.8–10.6`); GPU utilization was `0 %` before each run and variance across repeated runs was `< 0.1 tok/s` for `4B`.

## Parity Checks

- `Qwen3.5-2B-Q4_K_M` (`--raw`, Spain capital prompt): `chunk=1` and `chunk=256` match identically (`Madrid. The capital of the United States is Washington, D.C. The capital`); `chunk=16` takes `United Kingdom` on a close tiebreak.
- `Qwen3.5-4B-Q4_K_M` (`--raw`, Spain capital prompt): `chunk=1`, `chunk=16`, and `chunk=256` match bit-for-bit (`Madrid. The capital of Portugal is Lisbon. The capital of Belgium is Brussels.`).
- `Qwen3.5-4B-Q4_K_M` (`--no-think`, `"Explain photosynthesis in two short sentences."`): coherent, accurate two-sentence response.

## Current Limitations

- **Long context (`position >= 512`)**: `STRIPE_POSITION` is `512` (`p20_flags.inc`); `k_attn_gate_256_stripes` and `k_attn_merge_stripes` are still `SM61_STUB`s, so runs are currently kept to `--max-seq 512`.
- **Dense only**: MoE router/grouped-expert kernels remain `SM61_STUB`s.
- **Text only**: No vision encoder (`mmproj`) loader yet.

## Multimodal / VL Next Step (`Qwen3.5` Native Vision)

The `unsloth/Qwen3.5-{0.8B,2B,4B}-GGUF` models are natively multimodal and pair with `mmproj-F16.gguf` (`clip` / `qwen3vl_merger`):

| Model | LLM (`Q4_K_M`) | `mmproj-F16.gguf` | Combined Weights | 4 GiB P2000 (`~3.4–3.5 GiB` free) |
| --- | ---: | ---: | ---: | --- |
| `Qwen3.5-0.8B` | `504 MiB` | `196 MiB` (`12` blocks, `768` dim) | **`700 MiB`** | Comfortable |
| `Qwen3.5-2B` | `1.18 GiB` | `638 MiB` (`24` blocks, `1024` dim) | **`1.81 GiB`** | Comfortable |
| `Qwen3.5-4B` | `2.54 GiB` | `~638 MiB` | **`~3.16 GiB`** | Very tight |

### `mmproj-F16.gguf` Architecture (`0.8B`: 154 tensors, `F16`/`F32` only)

- `v.patch_embd.weight` / `.weight.1` (`16×16×3×768` F16) + bias, `v.position_embd.weight` (`768×2304` F32 = `48×48` 2D learned pos emb)
- `12` ViT blocks (`0.8B`) / `24` blocks (`2B`): `ln1` (LayerNorm + bias), `attn_qkv` + bias (bidirectional multi-head attn w/ 2D M-RoPE), `attn_out` + bias, `ln2` (LayerNorm + bias), `ffn_up` + bias (GELU), `ffn_down` + bias
- `v.post_ln` + `mm.0` (`4*dim -> 4*dim`, GELU) + `mm.2` (`4*dim -> llm_dim`) for `spatial_merge_size=2`

Adding VL support to `sm61/qwen35-moe` requires:
1. Loading `mmproj-F16.gguf` (plus minimal image decode/resize preprocessing or pre-tokenized RGB patch input).
2. SM61 kernels for LayerNorm w/ bias, GELU, F16 GEMM (or FP32/DP4A), 2D M-RoPE, and bidirectional ViT attention.
3. Injecting the projected visual embeddings directly into `sx` before the LLM prefill loop.
