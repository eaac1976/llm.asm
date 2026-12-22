# Pascal `SM61` (`GP10x` / Quadro P2000) bring-up

This directory starts as a copy of the [Volta SM70 engine](../../sm70/dense/README.md).
The driver layer, all **30 single-token decode/utility SM61 kernels**, `QMDv02_01`
launch wiring in `gpu_model.asm`, and the Linux-static `asm-llm-gpu` binary are
now working on Pascal hardware.

**Status on a Quadro P2000 (4 GiB, SM61, driver 580.196.07):**
- **Real LLM inference works end-to-end with zero Xids** using `--pp-serial`:
  - `Qwen3-0.6B-Q4_K_M.gguf` (`--kv-fp16`, greedy): `"2 + 2 equals 4."` — prefill `141.96 tok/s`, decode **`93.80 tok/s`**
  - `Qwen3-0.6B-Q4_K_M.gguf` (`--kv-fp32`, greedy): `"2 + 2 = 4."` — prefill `145.07 tok/s`, decode **`94.25 tok/s`**
  - `Qwen3-0.6B-Q4_K_M.gguf` (`--kv-fp16`, `--temp 0.6 --top-k 20`): coherent 36-token answer — decode **`104.67 tok/s`**
  - `Qwen3-0.6B-Q8_0.gguf` (`--kv-fp16`, greedy): `"2 + 2 = 4."` — prefill `142.45 tok/s`, decode **`97.66 tok/s`**
  - `Qwen3-4B-Q4_K_M.gguf` (`2.32 GiB`, `--max-seq 1024`, `311-QMD` graph):
    - `--kv-fp16`, greedy: `"2 + 2 equals 4."` — prefill `21.17 tok/s`, decode **`16.70 tok/s`**
    - `--kv-fp16`, `--temp 0.6 --top-k 20`: coherent 37-token answer — prefill `21.14 tok/s`, decode **`18.50 tok/s`**
    - `--kv-fp32`, greedy: `"2 + 2 equals 4."` — prefill `21.13 tok/s`, decode **`16.61 tok/s`**
- `make test-sass`: **30/30** SM61 kernels match `ptxas -arch=sm_61` byte for byte (`0` `cmem[2]`, **0 `c[0x2]` instructions** after converting `rcp.approx.f32`/`rsqrt.approx.f32` to `.ftz`).
- `nvdisasm -b SM61` decodes the full `kernels_sm61.o` pack cleanly.
- Hardware smoke tests pass with zero Xids: `test-hello`, `test-copy-last-x`, `test-rmsnorm`, `test-swiglu`, `test-swiglu-f16`, `test-argmax`, `test-tier1`, `test-tier2`, `test-q8`, `test-kquant`, `test-gqa`, `test-decode-extra`.
- `build/asm-llm-gpu` (`161 KiB` static zero-libc ELF, `GNU_STACK RW`, no `INTERP`).

| Piece | Pascal state |
| --- | --- |
| `nvrm.asm` init | `PASCAL_CHANNEL_GPFIFO_A (0xC06F)`, `PASCAL_COMPUTE_B (0xC1C0)`, `PASCAL_DMA_COPY_B (0xC1B5)`, SYNC context share, host `SEMAPHOREA..D` releases, per-channel USERD offsets, 32-bit memory windows, throttled and non-throttled local memory |
| `gpu_fill_qmd_base` | `QMDv02_01`: 32-bit `PROGRAM_OFFSET` from `gpu_set_program_region`, parameters at `c[0x0][0x140]`, `QMDP_DW4_DEP_LINK` chaining |
| `kernels_sm61.asm` | 30 real SM61 kernels (full single-token decode + shared utility kernels) verified vs `ptxas` and on P2000; 26 unported prefill/HMMA/IMMA symbols exported as explicit `EXIT`-only stubs |
| `gpu_model.asm` | Migrated to `QMDv02_01`, `c[0x0][0x140]`, Pascal `SEMAPHOREA..D` host release, `gpu_set_program_region` called before baking QMD slots, fixed `k_rmsnorm_matvec_q8_0` (`0x168/0x170/0x174`) and `BIAS_POINTERS` (`0x1b8`) |
| `targets/nvidia-gp10x.mk` | Linux-static target manifest (`UNPORTED_BINS := qwen35 multi-arch asm-llm-gpu-os`, `SASS_OBJECTS := kernels/sm61/dense/build/kernels_sm61.o`) |
| Remaining | SM61 batch prefill kernels (currently `EXIT`-only stubs; use `--pp-serial`), `llama.cpp` parity check via `verify_gguf.py`, and optional `tools/sass-toolchain --arch SM61` support for `make verify-sass` |

```sh
make test-sass          # all 30 SM61 kernels == ptxas bytes, and nvdisasm -b SM61 decodes them (needs CUDA 12.x)
make                    # builds static zero-libc build/asm-llm-gpu with kernels_sm61.o
./build/asm-llm-gpu -m /path/to/Qwen3-0.6B-Q4_K_M.gguf --pp-serial --kv-fp16 -p "What is 2+2?" -n 64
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
