# Pascal SM61 (GP10x / Quadro P2000): Pure x86-64 NASM + Hand-Assembled SM61 SASS GPU Engine
# Zero libcuda.so. Zero libc. Zero nvcc. Zero ptxas. Built ONLY with nasm + ld.

NASM      := nasm
LD        := ld
BASE      := ../../sm86/dense
SHARED    := ../../../../shared
BUILD     := build
NASMFLAGS := -Werror -f elf64 -I. -I$(BASE) -I../../../runtime/http-server -I$(SHARED)
LDFLAGS   := -static -nostdlib --gc-sections -s -z noexecstack

OBJS := \
	$(BUILD)/sampling.o \
	$(BUILD)/nvrm.o \
	$(BUILD)/kernels_sm61.o \
	$(BUILD)/gguf_loader.o $(BUILD)/tokenizer_gguf.o \
	$(BUILD)/gpu_model.o \
	$(BUILD)/main.o \
	$(BUILD)/syscalls.o \
	$(BUILD)/tokenizer.o \
	$(BUILD)/pretok.o \
	$(BUILD)/math.o

.PHONY: all clean audit test-hello test-sass test-gguf-cpu test-sampling test-q8 test-kquant test-gqa test-decode-extra test-prefill-a test-prefill-b

all: $(BUILD)/asm-llm-gpu

$(BUILD):
	mkdir -p $(BUILD)

$(BUILD)/nvrm.o: nvrm.asm nvrm_consts.inc | $(BUILD)
	$(NASM) $(NASMFLAGS) -o $@ $<

$(BUILD)/sampling.o: $(BASE)/sampling.asm | $(BUILD)
	$(NASM) $(NASMFLAGS) -o $@ $<

$(BUILD)/kernels_sm61.o: kernels_sm61.asm sass_sm61.inc $(wildcard *_sm61.inc) | $(BUILD)
	$(NASM) $(NASMFLAGS) -o $@ $<

$(BUILD)/kernels_sm70.o: kernels_sm70.asm kernels_sample_sm70.inc kernels_prefill_sm70.asm $(BASE)/matvec_128.inc sass_sm70.inc q4k/kernels_q4k_sm70.asm q4k/kernels_q4k_prefill_sm70.asm q4k/kernels_q4k_dp4a_sm70.asm q4k/kernels_gqa_hmma_sm70.asm | $(BUILD)
	$(NASM) $(NASMFLAGS) -o $@ $<

$(BUILD)/gguf_loader.o: gguf_loader.asm $(BASE)/gguf_consts.inc $(SHARED)/constants.inc | $(BUILD)
	$(NASM) $(NASMFLAGS) -o $@ $<

$(BUILD)/tokenizer_gguf.o: $(BASE)/tokenizer_gguf.asm $(BASE)/pretokenizer.inc $(BASE)/unicode_categories.inc $(SHARED)/constants.inc | $(BUILD)
	$(NASM) $(NASMFLAGS) -o $@ $<

$(BUILD)/gpu_model.o: gpu_model.asm $(BASE)/gguf_consts.inc nvrm_consts.inc $(SHARED)/constants.inc | $(BUILD)
	$(NASM) $(NASMFLAGS) -o $@ $<

$(BUILD)/main.o: main.asm $(BASE)/chat_io.inc serve_abi.inc $(SHARED)/constants.inc | $(BUILD)
	$(NASM) $(NASMFLAGS) -o $@ $<

$(BUILD)/syscalls.o: $(SHARED)/syscalls.asm $(SHARED)/constants.inc | $(BUILD)
	$(NASM) $(NASMFLAGS) -o $@ $<

$(BUILD)/tokenizer.o: $(SHARED)/tokenizer.asm $(SHARED)/constants.inc | $(BUILD)
	$(NASM) $(NASMFLAGS) -o $@ $<

$(BUILD)/pretok.o: $(SHARED)/pretok.asm $(SHARED)/unicode.inc | $(BUILD)
	$(NASM) $(NASMFLAGS) -o $@ $<

$(BUILD)/math.o: $(SHARED)/math.asm $(SHARED)/isa.inc | $(BUILD)
	$(NASM) $(NASMFLAGS) -o $@ $<

$(BUILD)/asm-llm-gpu: $(OBJS)
	$(LD) $(LDFLAGS) -o $@ $(OBJS)
	ls -lh $@

audit: $(BUILD)/kernels_sm70.o $(BUILD)/asm-llm-gpu
	python3 audit_sass_sm70.py $(BUILD)/kernels_sm70.o $(BUILD)/asm-llm-gpu

$(BUILD)/test_gguf_loader.o: test_gguf_loader.asm $(SHARED)/constants.inc | $(BUILD)
	$(NASM) $(NASMFLAGS) -o $@ $<

$(BUILD)/test_gguf_loader: $(BUILD)/test_gguf_loader.o $(BUILD)/math.o $(BUILD)/gguf_loader.o $(BUILD)/tokenizer_gguf.o $(BUILD)/tokenizer.o $(BUILD)/pretok.o $(BUILD)/syscalls.o
	$(LD) $(LDFLAGS) -o $@ $^

test-gguf-cpu: $(BUILD)/test_gguf_loader
	python3 $(BASE)/test_gguf_loader.py $<

test-sampling: $(BUILD)/sampling.o $(BUILD)/math.o $(BUILD)/syscalls.o
	$(LD) -shared -Bsymbolic -z noexecstack -o $(BUILD)/test-sampling.so $^
	python3 $(BASE)/test_sampling.py $(BUILD)/test-sampling.so

test-hello: $(BUILD)/nvrm.o | $(BUILD)
	$(NASM) $(NASMFLAGS) -o $(BUILD)/test_hello.o test_hello.asm
	$(LD) $(LDFLAGS) -o $(BUILD)/test_hello $(BUILD)/nvrm.o $(BUILD)/test_hello.o
	$(BUILD)/test_hello

# SM61 test kernels vs CUDA ptxas / nvdisasm (verification tools only)
PTXAS    ?= ptxas
NVDISASM ?= nvdisasm
test-sass: | $(BUILD)
	nasm -Werror -f bin -I. -o $(BUILD)/hello_sm61.bin test_sass_sm61.asm
	python3 -I check_sass_sm61.py $(BUILD)/hello_sm61.bin hello_sm61.ptx --ptxas $(PTXAS) --nvdisasm $(NVDISASM)
	@for k in copy_last_x rmsnorm_batch_outf16 swiglu_batch_f32 swiglu_batch_outf16 swiglu_vec argmax_p2 argmax_p1 rmsnorm quant_q8_1_vec rmsnorm_q8_1 matvec_q4_k_q8_1 matvec_q4_k_q8_1_4w matvec_swiglu_q4_k_q8_1 matvec_q6_k_q8_1 matvec_q6_k_q8_1_4w embed_dequant matvec_q8_0 rmsnorm_matvec_q8_0 matvec_q8_0_4w matvec_swiglu_q8_0 rmsnorm_matvec_swiglu_q8_0 fused_qk_rope_gqa fused_qk_rope_gqa_f16 fused_qk_rope_gqa_bias fused_qk_rope_gqa_bias_f16 sample_candidates embed_q4_k embed_q6_k matvec_128 swiglu_128 embed_batch embed_batch_q4_k embed_batch_q6_k qk_norm_rope_kv_batch qk_norm_rope_kv_batch_f16 qk_norm_rope_kv_batch_bias qk_norm_rope_kv_batch_bias_f16 causal_gqa_batch causal_gqa_batch_f16 causal_gqa_batch_outf16 causal_gqa_batch_f16_outf16 rmsnorm_quant_q8_batch quant_q8_batch swiglu_quant_q8_batch gemm_dp4a_q8_0 gemm_dp4a_q4_k gemm_dp4a_q6_k; do \
		printf 'bits 64\n%%include "sass_sm61.inc"\n%%include "%s_sm61.inc"\n' "$$k" > $(BUILD)/sass_$$k.asm; \
		nasm -Werror -f bin -I. -o $(BUILD)/$${k}_sm61.bin $(BUILD)/sass_$$k.asm; \
		$(PTXAS) -arch=sm_61 $${k}_sm61.ptx -o $(BUILD)/$${k}_sm61.cubin; \
		python3 -c 'import re, subprocess, sys; k, b, c = sys.argv[1:4]; out = subprocess.check_output(["cuobjdump", "-sass", c], text=True); assert "c[0x2]" not in out, f"{k}: hidden c[0x2] constant bank reference found (use .ftz rcp/rsqrt!)"; want = b"".join(int(m.group(1), 16).to_bytes(8, "little") for m in re.finditer(r"/\*\s*(0x[0-9a-fA-F]{16})\s*\*/", out)); got = open(b, "rb").read(); assert want == got, f"{k}: want {len(want)}B != got {len(got)}B"; print(f"[PASS] {k}: {len(got)} bytes equal ptxas (0 c[0x2])")' "$$k" "$(BUILD)/$${k}_sm61.bin" "$(BUILD)/$${k}_sm61.cubin" || exit 1; \
	done

clean:
	rm -rf $(BUILD)

test-copy-last-x: $(BUILD)/nvrm.o | $(BUILD)
	$(NASM) $(NASMFLAGS) -o $(BUILD)/test_copy_last_x.o test_copy_last_x.asm
	$(LD) $(LDFLAGS) -o $(BUILD)/test_copy_last_x $(BUILD)/nvrm.o $(BUILD)/test_copy_last_x.o
	$(BUILD)/test_copy_last_x

test-rmsnorm: $(BUILD)/nvrm.o | $(BUILD)
	$(NASM) $(NASMFLAGS) -o $(BUILD)/test_rmsnorm_batch_outf16.o test_rmsnorm_batch_outf16.asm
	$(LD) $(LDFLAGS) -o $(BUILD)/test_rmsnorm_batch_outf16 $(BUILD)/nvrm.o $(BUILD)/test_rmsnorm_batch_outf16.o
	$(BUILD)/test_rmsnorm_batch_outf16

test-swiglu: $(BUILD)/nvrm.o | $(BUILD)
	$(NASM) $(NASMFLAGS) -o $(BUILD)/test_swiglu_batch_f32.o test_swiglu_batch_f32.asm
	$(LD) $(LDFLAGS) -o $(BUILD)/test_swiglu_batch_f32 $(BUILD)/nvrm.o $(BUILD)/test_swiglu_batch_f32.o
	$(BUILD)/test_swiglu_batch_f32

test-swiglu-f16: $(BUILD)/nvrm.o | $(BUILD)
	$(NASM) $(NASMFLAGS) -o $(BUILD)/test_swiglu_batch_outf16.o test_swiglu_batch_outf16.asm
	$(LD) $(LDFLAGS) -o $(BUILD)/test_swiglu_batch_outf16 $(BUILD)/nvrm.o $(BUILD)/test_swiglu_batch_outf16.o
	$(BUILD)/test_swiglu_batch_outf16

test-argmax: $(BUILD)/nvrm.o | $(BUILD)
	$(NASM) $(NASMFLAGS) -o $(BUILD)/test_argmax_sm61.o test_argmax_sm61.asm
	$(LD) $(LDFLAGS) -o $(BUILD)/test_argmax_sm61 $(BUILD)/nvrm.o $(BUILD)/test_argmax_sm61.o
	$(BUILD)/test_argmax_sm61

test-tier1: $(BUILD)/nvrm.o | $(BUILD)
	$(NASM) $(NASMFLAGS) -o $(BUILD)/test_tier1_sm61.o test_tier1_sm61.asm
	$(LD) $(LDFLAGS) -o $(BUILD)/test_tier1_sm61 $(BUILD)/nvrm.o $(BUILD)/test_tier1_sm61.o
	$(BUILD)/test_tier1_sm61

test-tier2: $(BUILD)/nvrm.o | $(BUILD)
	$(NASM) $(NASMFLAGS) -o $(BUILD)/test_tier2_sm61.o test_tier2_sm61.asm
	$(LD) $(LDFLAGS) -o $(BUILD)/test_tier2_sm61 $(BUILD)/nvrm.o $(BUILD)/test_tier2_sm61.o
	$(BUILD)/test_tier2_sm61

test-q8: $(BUILD)/nvrm.o | $(BUILD)
	$(NASM) $(NASMFLAGS) -o $(BUILD)/test_q8_sm61.o test_q8_sm61.asm
	$(LD) $(LDFLAGS) -o $(BUILD)/test_q8_sm61 $(BUILD)/nvrm.o $(BUILD)/test_q8_sm61.o
	$(BUILD)/test_q8_sm61

test-kquant: $(BUILD)/nvrm.o | $(BUILD)
	$(NASM) $(NASMFLAGS) -o $(BUILD)/test_kquant_sm61.o test_kquant_sm61.asm
	$(LD) $(LDFLAGS) -o $(BUILD)/test_kquant_sm61 $(BUILD)/nvrm.o $(BUILD)/test_kquant_sm61.o
	$(BUILD)/test_kquant_sm61

test-gqa: $(BUILD)/nvrm.o | $(BUILD)
	$(NASM) $(NASMFLAGS) -o $(BUILD)/test_gqa_sm61.o test_gqa_sm61.asm
	$(LD) $(LDFLAGS) -o $(BUILD)/test_gqa_sm61 $(BUILD)/nvrm.o $(BUILD)/test_gqa_sm61.o
	$(BUILD)/test_gqa_sm61

test-decode-extra: $(BUILD)/nvrm.o | $(BUILD)
	$(NASM) $(NASMFLAGS) -o $(BUILD)/test_decode_extra_sm61.o test_decode_extra_sm61.asm
	$(LD) $(LDFLAGS) -o $(BUILD)/test_decode_extra_sm61 $(BUILD)/nvrm.o $(BUILD)/test_decode_extra_sm61.o
	$(BUILD)/test_decode_extra_sm61

test-prefill-a: $(BUILD)/nvrm.o | $(BUILD)
	$(NASM) $(NASMFLAGS) -o $(BUILD)/test_prefill_a_sm61.o test_prefill_a_sm61.asm
	$(LD) $(LDFLAGS) -o $(BUILD)/test_prefill_a_sm61 $(BUILD)/nvrm.o $(BUILD)/test_prefill_a_sm61.o
	$(BUILD)/test_prefill_a_sm61

test-prefill-b: $(BUILD)/nvrm.o | $(BUILD)
	$(NASM) $(NASMFLAGS) -o $(BUILD)/test_prefill_b_sm61.o test_prefill_b_sm61.asm
	$(LD) $(LDFLAGS) -o $(BUILD)/test_prefill_b_sm61 $(BUILD)/nvrm.o $(BUILD)/test_prefill_b_sm61.o
	$(BUILD)/test_prefill_b_sm61
