; Host-callable shared-library shim for testing gp10x_falcon.inc on a mock BAR0.
section .text
%include "gp10x_falcon.inc"
section .note.GNU-stack noalloc noexec nowrite progbits
