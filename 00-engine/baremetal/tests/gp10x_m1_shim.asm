; Host-callable shared-library shim for testing GP10x M1 (Falcon, ACR/HS, GMMU v2).
section .text
%include "gp10x_falcon.inc"
%include "gp10x_acr.inc"
%include "drivers/nvidia_ga10x/gmmu_v2.asm"
section .note.GNU-stack noalloc noexec nowrite progbits
