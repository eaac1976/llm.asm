# Target profile template — copy to targets/<vendor>-<arch>.mk
# Examples: targets/nvidia-gb20x.mk (RTX 5090 SM120), targets/amd-rdna3.mk (RX 7900 XTX gfx1100)

TARGET_NAME       := nvidia-gp10x
GPU_VENDOR        := nvidia
GPU_ISA           := sm61
GPU_DRIVER        := nvidia_gp10x
GSP_FIRMWARE      ?=
BAREMETAL_DEFINES := -DQWEN35_ENGINE -DGPU_TARGET_GP10X
