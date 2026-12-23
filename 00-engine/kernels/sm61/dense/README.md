# Pascal `SM61` (`GP10x` / Quadro P2000) bring-up

This directory starts as a copy of the [Volta SM70 engine](../../sm70/dense/README.md).
The driver layer, all **49 real SM61 decode + batched-prefill kernels**
(including tiled `DP4A` GEMMs for `Q8_0`, `Q4_K`, and `Q6_K`, plus `128×64×32` `Q8_0`/`Q4_K` tiles), `QMDv02_01` launch
wiring in `gpu_model.asm`, and the Linux-static `asm-llm-gpu` binary are now
working end-to-end on Pascal hardware with **batched prefill enabled by default**.

**Status on a Quadro P2000 (4 GiB, SM61, driver 580.196.07):**
- **Real LLM inference + batched `DP4A` prefill work end-to-end with zero Xids** (`cfg_pp_serial = 0`; `--pp-serial` remains available):
  - `Qwen3-0.6B-Q4_K_M`: `llama-tokenize` `7/7`, `llama-cli`/serial/batched greedy parity `9/9` (`--kv-fp16` and `--kv-fp32`: `"The capital of France is **Paris**."`), incremental 3-turn KV chat `3/3` (`7349`), sampling (`top-k=1 == greedy`, seeded `42/42/43`) PASS.
  - `Qwen3-0.6B-Q8_0`: `llama-tokenize` `7/7`, `llama-cli`/serial/batched greedy parity `9/9` (`"The capital of France is **Paris**."`).
  - `Qwen3-4B-Q4_K_M` (`2.32 GiB`, `--max-seq 1024`, `311-QMD` graph): `llama-tokenize` `7/7`, incremental 3-turn KV chat `3/3` (`7349`), `--kv-fp16` `"The capital of France is **Paris**."` (pre-existing close logit tie under `--kv-fp32 --pp-serial`: `'**Paris**'` vs `'Paris'`).
- **Performance vs `llama.cpp` (`cbaade7`, CUDA 12.4, `-ctk f16 -ctv f16`, `193 MiB` binaries vs `205 KiB` static zero-libc `build/asm-llm-gpu`):**

| Model | Test | Serial `asm-llm-gpu` | Batched v1 | **Batched v3** | Speedup vs Serial | `llama-bench` | Ratio vs `llama.cpp` |
| --- | --- | ---: | ---: | ---: | ---: | ---: | ---: |
| `Qwen3-0.6B-Q4_K_M` | `pp64` | `145.41 tok/s` | `1,039.28` | **`1,918.56 tok/s`** | **13.2×** | `1,690.08 ± 82.57` | **`1.14×`** |
| `Qwen3-0.6B-Q4_K_M` | `pp256` | — | `1,123.62` | **`1,942.41 tok/s`** | — | `2,181.85 ± 3.32` | `0.89×` |
| `Qwen3-0.6B-Q4_K_M` | `tg128` | `106.86 tok/s` | `105.42` | **`130.70 tok/s`** | — | `115.09 ± 0.90` | **`1.14×`** |
| `Qwen3-0.6B-Q8_0` | `pp64` | `142.98 tok/s` | `1,005.18` | **`1,953.84 tok/s`** | **13.7×** | `1,963.43 ± 2.96` | **`1.00×`** |
| `Qwen3-0.6B-Q8_0` | `pp256` | — | `1,216.07` | **`2,116.08 tok/s`** | — | `2,560.60 ± 36.70` | `0.83×` |
| `Qwen3-0.6B-Q8_0` | `tg128` | `110.33 tok/s` | `108.41` | **`112.11 tok/s`** | — | `81.10 ± 0.04` | **`1.38×`** |
| `Qwen3-4B-Q4_K_M` | `pp64` | `21.21 tok/s` | `141.72` | **`293.34 tok/s`** | **13.8×** | `331.22 ± 6.85` | `0.89×` |
| `Qwen3-4B-Q4_K_M` | `pp256` | — | `162.68` | **`334.98 tok/s`** | — | `366.93 ± 4.39` | **`0.91×`** |
| `Qwen3-4B-Q4_K_M` | `tg128` | `19.05 tok/s` | `18.91` | **`24.29 tok/s`** | — | `22.33 ± 0.72` | **`1.09×`** |

(Batched v3 uses double-buffered `10 KiB` SMEM, `1 bar.sync`/tile, `1-row/4-thr` `ld.global.v2.u32` software-pipelined prefetch overlapped with `128` `dp4a.s32.s32` ops, hoisted `Q4_K` zero-point flush, `.maxnreg 64` for `Q8_0` (`4` CTAs/SM) and `.maxnreg 80` for `Q4_K`/`Q6_K` (`3` CTAs/SM), with `0` spills and `0 c[0x2]`. Added `128×64×32` (`8×4` 2-pass, `256` thr, `15 KiB` double-buffered SMEM, `128` regs, `2` CTAs/SM, `0` spills, `0 c[0x2]`) for `Q8_0` (`B >= 128`) and `Q4_K` (`(B >= 128 && M >= 4096) || M >= 6144`): 3-round paired A/B (`0 Xid`) gained **`+2.65%` `pp64` / `+2.45%` `pp256`** on `0.6B-Q4_K_M`, **`+0.41%` `pp256`** on `0.6B-Q8_0`, and **`+2.93%` `pp64` / `+4.68%` `pp256`** on `4B-Q4_K_M` (`Q6_K` stays `64×64`). On a Quadro P2000 (6 SMs, 128-bit GDDR5 @ 3004 MHz = `96.1 GB/s` peak, `86.1 GB/s` achieved `uint4` read), decode optimizations (3-round alternating paired A/B tests, `0 Xid`) beat `llama.cpp` on **all three models**: `861647a` lowered over-reserved decode QMD regs (`+11.68%` `0.6B-Q4_K_M`, `+3.32%` `0.6B-Q8_0`, `+10.78%` `4B-Q4_K_M`); `cd527a0` matched prefill/norm QMD regs (`+0.0%–0.62%`); `f4c4f9a` lowered `matvec_q4_k_q8_1_4w` to `.maxnreg 32` (`4B`: `+1.22%`, `0.6B`: `-0.69%`); and `539981d` added 2×-unroll/prefetch decode (`matvec_swiglu_q4_k_q8_1` `u2` @ 40 regs: `56.8→73.5 GB/s`, `matvec_q6_k_q8_1` `p2` @ 46 regs: `52.1→59.2 GB/s`, `matvec_q6_k_q8_1_4w` `p2` @ 45 regs: `51.2→57.7 GB/s`, plus routing `4B Q+K 5120×2560` from `4w→1w`: `49.3→65.4 GB/s`) for `0.6B-Q4_K_M` `tg128` **`123.58→130.70 tok/s` (`+5.76%`, `1.14×` `llama.cpp`)** and `4B-Q4_K_M` `tg128` **`21.34→24.29 tok/s` (`+13.84%`, `1.09×` `llama.cpp`)** (~`60.5 GB/s` effective). A 64-reg zero-spill `gemm_dp4a_{q4_k,q6_k}` variant using `st_after_ld` + `LDS.64` was tested and **reverted** (`-1.9%` to `-4.3%`).)

- `make test-sass`: **49/49** SM61 kernels match `ptxas -arch=sm_61` byte for byte (`0` `cmem[2]`, **0 `c[0x2]` instructions** enforced automatically).
- `nvdisasm -b SM61` decodes the full `kernels_sm61.o` pack cleanly.
- Hardware smoke tests pass with zero Xids: `test-hello`, `test-copy-last-x`, `test-rmsnorm`, `test-swiglu`, `test-swiglu-f16`, `test-argmax`, `test-tier1`, `test-tier2`, `test-q8`, `test-kquant`, `test-gqa`, `test-decode-extra`, `test-prefill-a`, `test-prefill-b`.
- `build/asm-llm-gpu` (`205 KiB` static zero-libc ELF, `GNU_STACK RW`, no `INTERP`).

| Piece | Pascal state |
| --- | --- |
| `nvrm.asm` init | `PASCAL_CHANNEL_GPFIFO_A (0xC06F)`, `PASCAL_COMPUTE_B (0xC1C0)`, `PASCAL_DMA_COPY_B (0xC1B5)`, SYNC context share, host `SEMAPHOREA..D` releases, per-channel USERD offsets, 32-bit memory windows, throttled and non-throttled local memory |
| `gpu_fill_qmd_base` | `QMDv02_01`: 32-bit `PROGRAM_OFFSET` from `gpu_set_program_region`, parameters at `c[0x0][0x140]`, `QMDP_DW4_DEP_LINK` chaining |
| `kernels_sm61.asm` | 47 real SM61 kernels: 25 decode + 4 shared utility + 11 Fase A prefill (`embed_batch*`, `qk_norm_rope_kv_batch*`, `causal_gqa_batch*`) + 6 Fase B prefill (`rmsnorm_quant_q8_batch`, `quant_q8_batch`, `swiglu_quant_q8_batch`, `gemm_dp4a_{q8_0,q4_k,q6_k}`); unused SM70/SM86 HMMA/IMMA symbols remain `EXIT`-only stubs |
| `gpu_model.asm` | Migrated to `QMDv02_01`, `c[0x0][0x140]`, Pascal `SEMAPHOREA..D` host release, `gpu_set_program_region` before baking QMDs, fixed `BIAS_POINTERS` (`0x1b8` decode / `0x1a0` prefill), unified `Q8_0` DP4A batched prefill pipeline, `ptxas`-matched decode QMD regs (`32/40`) and `4w` split-K for `M <= 2048` or `M <= 5120 && K >= 2048` |
| `targets/nvidia-gp10x.mk` | Linux-static target manifest (`UNPORTED_BINS := qwen35 multi-arch asm-llm-gpu-os`, `SASS_OBJECTS := kernels/sm61/dense/build/kernels_sm61.o`) |
| Remaining (optional) | Double-buffered / `128×64` or split-K `DP4A` GEMM tuning to push `pp256` closer to `llama.cpp`, and `tools/sass-toolchain --arch SM61` support for `make verify-sass` |

## Build, Test & Run (Pascal `SM61`)

Runtime requires only the proprietary NVIDIA driver (`580.x` tested) and builds with **only `nasm` and `ld`** (zero `libc`, zero `libcuda.so`, zero CUDA toolkit at runtime). CUDA 12.x (`ptxas`, `nvdisasm`, `cuobjdump`) is only needed for `make test-sass`.

```sh
cd 00-engine/kernels/sm61/dense

# 1. Build the static zero-libc binary (build/asm-llm-gpu, ~205 KiB)
make

# 2. Verify all 47 SM61 kernels match ptxas byte-for-byte (0 c[0x2])
make test-sass

# 3. Hardware smoke tests on GPU (expect zero Xids in dmesg/journalctl)
make test-hello test-prefill-a test-prefill-b
# Optional full suite:
# make test-copy-last-x test-rmsnorm test-swiglu test-swiglu-f16 test-argmax \
#      test-tier1 test-tier2 test-q8 test-kquant test-gqa test-decode-extra

# 4. Run Qwen3-0.6B (chat template enabled by default; add --think for Qwen3 <think> mode)
./build/asm-llm-gpu -m /path/to/Qwen3-0.6B-Q4_K_M.gguf --kv-fp16 --think \
    -p "What is the capital of France?" -n 128

# 5. Run Qwen3-4B on a 4 GiB P2000 (--max-seq 1024 keeps VRAM under desktop headroom)
./build/asm-llm-gpu -m /path/to/Qwen3-4B-Q4_K_M.gguf --kv-fp16 --max-seq 1024 --think \
    -p "What is the capital of France?" -n 128

# Useful flags:
#   --raw           disable Qwen3 chat template (literal prompt continuation)
#   --chat          interactive multi-turn chat loop
#   --pp-serial     force serial prefill (for comparing against batched DP4A prefill)
#   --bench-pp N    benchmark prompt processing with N tokens
#   --bench-tg N    benchmark token generation with N tokens
#   --kv-fp32       use FP32 KV cache instead of FP16
```

The rest of this README describes the Volta engine this directory was copied from.

---

# Volta `SM70` (`GV100` / Tesla V100) Pure-NASM Single-GPU Engine

Pure Linux x86-64 NASM + hand-assembled NVIDIA Volta `SM70` SASS LLM inference engine for **Tesla V100 (SXM2 / PCIe) and Titan V** — built with **only `nasm` and `ld`** (zero C/C++, zero `libc`, zero `libcuda.so`, zero `cuBLAS`, zero `nvcc`/`ptxas` at runtime).

## Key Capabilities Beyond `SM86`

- **Volta `GV100` (`SM70`) Direct NVRM/UVM Driver (`nvrm.asm`, `nvrm_consts.inc`):**
  - Talks directly to `/dev/nvidiactl`, `/dev/nvidia<N>`, and `/dev/nvidia-uvm` on proprietary NVIDIA `580.x` drivers (`368`-byte `NV_CHANNEL_ALLOC_PARAMS`).
  - Uses Volta hardware classes: `VOLTA_USERMODE_A (0xC361)`, `VOLTA_CHANNEL_GPFIFO_A (0xC36F)`, `VOLTA_COMPUTE_A (0xC3C0)`, `VOLTA_DMA_COPY_A (0xC3B5)`, and hardware-chained `QMDv02_02` (`DEPENDENT_QMD`) launch graphs.
  - Supports single-GPU device selection (`--gpu N`, validated `0..63`) and cached sysmem staging (`GPU_ALLOC_CACHED`).
  - Propagates GPU wait timeouts (`GPU_ERR_TIMEOUT = -110`, distinct from `-1` bounds errors) with sticky channel poisoning (`g_gpu_poisoned` / `abi_poisoned`) through initialization, DMA uploads, batched/serial prefill, decode, and the `--serve-abi` protocol (`ABI_ERROR` + KV cache invalidation).
- **52 Real Hand-Assembled Volta `SM70` SASS Kernels (`14,208` real-kernel slots; `14,352` total slots including `9` `EXIT`-only SM86-compat stubs and `2` symbol aliases — `0` errors vs `nvdisasm -b SM70`):**
  - **Decode:** `Q8_0`, `Q4_K`, and `Q6_K` `IDP.4A.S8.S8` (`dp4a`) MatVecs with Volta evict-first streaming hints (`LDG.E.*.EF.SYS`), split-K `4w` dispatch, compacted 64-register SwiGLU (`+33%` SM70 occupancy), and fused 8-lane sub-warp Q8_1 epilogue in `k_fused_qk_rope_gqa`.
  - **VRAM-Resident Execution:** Decode QMD chains, `cbuf0` slabs, and decode/prefill dynamic state (`pos`, `batch_B`, `start_pos`) are mirrored in HBM2 to eliminate per-kernel PCIe host-sysmem reads.
  - **Volta `HMMA.884.F32.F32` Tensor Core Prefill:** Pipelined 4-slice `K8` double-buffered `HMMA.884` GEMMs (`Q8_0`, `Q4_K`, `Q6_K`) with Gray-code `STEP0..3` `.reuse` scheduling, plus a hand-assembled **Volta `HMMA.884` FlashAttention-2** kernel (`k_causal_gqa_hmma_batch_f16_outf16`, `Br=16, Bc=32, D=128`, direct coalesced `LDG.E.64` row-major `V` into `HMMA.884.F32.F32.ROW.ROW`, self-addressed `LDS.128`, zero `V` transpose).
  - **Audit transparency (`audit_sass_sm70.py`):** Explicitly separates the `52` real implemented kernels from the `9` unreachable `EXIT`-only SM86-compat stubs (`k_rmsnorm_quant_q8_batch`, `k_quant_q8_batch`, `k_swiglu_quant_q8_batch`, `k_gemm_imma_q8_0`, `k_gemm_imma_64x128_q8_0`, `k_gemm_imma_16x16_sk4_q8_0`, `k_causal_gqa_hmma_batch`, `k_causal_gqa_hmma_batch_f16`, `k_causal_gqa_hmma_batch_outf16`) and `2` symbol aliases (`k_gemm_q4_k_hmma_sm86 -> k_gemm_q4_k_hmma_64x128`, `k_gemm_q6_k_hmma_sm86 -> k_gemm_q6_k_hmma_64x128`).
- **Standalone `tools/sass-toolchain` `--arch SM70` Support:** Full encode, decode, scoreboard hazard audit, and differential `nvdisasm -b SM70` verification. Shared host helpers (`sampling.asm`, `tokenizer_gguf.asm`, `chat_io.inc`, `gguf_consts.inc`, `matvec_128.inc`, `pretokenizer.inc`, `unicode_categories.inc`) and verifiers (`test_gguf_loader.py`, `test_sampling.py`, `verify_gguf.py`) are reused directly from `../../sm86/dense` via `BASE`.

> **Scope note:** Linux Static ELF engine (`bin/asm-llm-gpu`, `bin/asm-llm-server`, `bin/llm-asm`). Bare-metal UEFI (`BOOTX64.EFI`) is excluded because Volta `GV100` predates NVIDIA's GSP-RM firmware architecture. Multi-GPU NVLink (`--pp 2` / `--tp 2`) is rejected explicitly in this single-GPU build.

## Build & Verify

```bash
cd 00-engine

# Build and verify static zero-libc ELF binaries
make TARGET=nvidia-gv100 verify-static

# Run SM70 SASS audit, hardware smoke tests, and CPU tests
# (Set NVDISASM to a CUDA 12.x nvdisasm binary; CUDA 13.x dropped SM70)
make -C kernels/sm70/dense audit test-hello test-gguf-cpu test-sampling
python3 -m unittest discover -s tools/sass-toolchain -v
make TARGET=nvidia-gv100 verify-sass NVDISASM="${NVDISASM:-nvdisasm}"
make TARGET=nvidia-gv100 test-cpu

# Run shared GGUF integration verification against llama.cpp
python3 kernels/sm86/dense/verify_gguf.py /path/to/Qwen3-4B-Q4_K_M.gguf /path/to/llama-bin --engine ./bin/asm-llm-gpu
```

## Run

```bash
# Single V100
./bin/asm-llm-gpu -m Qwen3-4B-Q4_K_M.gguf --gpu 0 --kv-fp16 -p "Explain Volta Tensor Cores in one sentence." -n 64

# OpenAI-compatible HTTP server backed by single V100
./bin/asm-llm-server --engine ./bin/asm-llm-gpu --engine-arg -m --engine-arg Qwen3-4B-Q4_K_M.gguf --engine-arg --serve-abi --model qwen3-4b --template qwen3 --host 127.0.0.1 --port 8080
```
