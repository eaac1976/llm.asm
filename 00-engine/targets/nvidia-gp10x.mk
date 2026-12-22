# Target profile: NVIDIA Pascal GP10x (SM61)
# Supported SKUs: Quadro P2000 (GP106), GTX 1050..1080 Ti, Tesla P4/P40.
# Mode: Linux Static ELF (zero libc, zero libcuda.so, NVIDIA 580.x NVRM/UVM).

TARGET_NAME       := nvidia-gp10x
GPU_VENDOR        := nvidia
GPU_ISA           := sm61
GPU_DRIVER        := nvidia_gp10x
BAREMETAL_DEFINES :=

# Pascal GP10x Linux Static ELF core binaries (UEFI bare-metal excluded: GP10x lacks GSP-RM)
UNPORTED_BINS     := qwen35 multi-arch asm-llm-gpu-os
SASS_DEPS          = $(BIN)/asm-llm-gpu
SASS_OBJECTS      := kernels/sm61/dense/build/kernels_sm61.o
