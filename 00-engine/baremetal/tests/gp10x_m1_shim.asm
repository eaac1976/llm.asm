; Host-callable shared-library shim for testing GP10x M1/M2 (Falcon, ACR/HS, GMMU v2, HOST).
section .text
%include "gp10x_falcon.inc"
%include "gp10x_acr.inc"
%include "gp10x_host.inc"
%include "drivers/nvidia_ga10x/gmmu_v2.asm"
section .note.GNU-stack noalloc noexec nowrite progbits
