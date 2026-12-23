# Pascal SM61 (GP10x / Quadro P2000) Qwen3.5 dense engine
# Pure x86-64 NASM + hand-assembled SM61 SASS. Zero libc, zero libcuda.so.

DENSE  := ../dense
BASE   := ../../sm86/dense
SHARED := ../../../../shared
BUILD  := build
ASM    := nasm -Werror -f elf64 -I./ -I$(BUILD)/ -I../../../runtime/http-server/ -I$(DENSE)/ -I$(BASE)/ -I$(SHARED)/

OBJS := $(addprefix $(BUILD)/,main.o kernels_sm61.o nvrm.o math.o syscalls.o tokenizer.o pretok.o)

.PHONY: all clean test-sass

all: $(BUILD)/qwen35

clean:
	rm -rf $(BUILD)

$(BUILD):
	mkdir -p $@

$(BUILD)/main.o: main.asm $(wildcard *.inc) gguf_qwen35.asm $(wildcard host_*.asm) | $(BUILD)
	$(ASM) -o $@ $<

$(BUILD)/kernels_sm61.o: kernels_sm61.asm $(DENSE)/sass_sm61.inc $(wildcard *_sm61.inc) $(wildcard ptx/*.inc) | $(BUILD)
	$(ASM) -o $@ $<

$(BUILD)/nvrm.o: $(DENSE)/nvrm.asm $(DENSE)/nvrm_consts.inc | $(BUILD)
	$(ASM) -o $@ $<

$(BUILD)/tokenizer.o: $(SHARED)/tokenizer.asm $(SHARED)/constants.inc | $(BUILD)
	$(ASM) -o $@ $<

$(BUILD)/pretok.o: $(SHARED)/pretok.asm $(SHARED)/unicode.inc | $(BUILD)
	(cd $(SHARED) && nasm -Werror -f elf64 -o $(CURDIR)/$@ pretok.asm)

$(BUILD)/math.o: $(SHARED)/math.asm $(SHARED)/isa.inc | $(BUILD)
	$(ASM) -o $@ $<

$(BUILD)/syscalls.o: $(SHARED)/syscalls.asm $(SHARED)/constants.inc | $(BUILD)
	$(ASM) -o $@ $<

$(BUILD)/qwen35: $(OBJS)
	ld -static -nostdlib --gc-sections -s -z noexecstack -o $@ $^
	ls -lh $@

test-sass:
	@mkdir -p /tmp/sm61_qwen35_sass; \
	count=0; \
	for f in ptx/*.ptx; do \
		sym=$$(basename "$$f" .ptx); \
		./gen_inc.py "$$f" "$$sym" "/tmp/sm61_qwen35_sass/$${sym}.inc" || exit 1; \
		diff -u "ptx/$${sym}.inc" "/tmp/sm61_qwen35_sass/$${sym}.inc" || exit 1; \
		count=$$((count + 1)); \
	done; \
	echo "[OK] test-sass: $$count/$$count SM61 kernels verified (0 spills, 0 c[0x2], exact match)"
