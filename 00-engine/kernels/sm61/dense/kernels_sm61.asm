; ============================================================================
; kernels_sm61.asm - Pascal SM61 (GP10x / Quadro P2000) SASS Kernel Pack
;
; Contains all 47 real SM61 kernels verified byte-for-byte vs CUDA ptxas
; (`make test-sass`) and smoke-tested on Quadro P2000 hardware:
;   - Decode (25): embed_dequant, embed_q4_k, embed_q6_k, rmsnorm,
;     rmsnorm_q8_1, quant_q8_1_vec, matvec_q8_0, matvec_q8_0_4w,
;     matvec_swiglu_q8_0, rmsnorm_matvec_q8_0, rmsnorm_matvec_swiglu_q8_0,
;     matvec_q4_k_q8_1, matvec_q4_k_q8_1_4w, matvec_swiglu_q4_k_q8_1,
;     matvec_q6_k_q8_1, matvec_q6_k_q8_1_4w, matvec_128, swiglu_128,
;     fused_qk_rope_gqa{,_f16,_bias,_bias_f16}, swiglu_vec, argmax_p1,
;     argmax_p2, sample_candidates
;   - Shared utility / batch (4): copy_last_x, rmsnorm_batch_outf16,
;     swiglu_batch_f32, swiglu_batch_outf16
;   - Prefill Fase A (11): embed_batch{,_q4_k,_q6_k},
;     qk_norm_rope_kv_batch{,_f16,_bias,_bias_f16},
;     causal_gqa_batch{,_f16,_outf16,_f16_outf16}
;   - Prefill Fase B (6): rmsnorm_quant_q8_batch, quant_q8_batch,
;     swiglu_quant_q8_batch, gemm_dp4a_{q8_0,q4_k,q6_k}
;
; Prefill / Tensor Core / SM86-compat symbols not yet ported to Pascal SM61
; are exported as explicit EXIT-only stubs so single-token decode links cleanly.
; ============================================================================

bits 64
default rel

%include "sass_sm61.inc"

; Wrapper macro: align 256, include <name>_sm61.inc, expose global k_<name>
%macro SM61_KERNEL 1
align 256
global k_%1
k_%1:
%defstr _sm61_inc %[ %1 ]_sm61.inc
%include _sm61_inc
%endmacro

section .rodata

global sass_kernels_start
global sass_kernels_end

align 256
sass_kernels_start:

; --- Core decode kernels (all 30 byte-exact vs ptxas + P2000 smoke-tested) ---
SM61_KERNEL copy_last_x
SM61_KERNEL rmsnorm_batch_outf16
SM61_KERNEL swiglu_batch_f32
SM61_KERNEL swiglu_batch_outf16
SM61_KERNEL swiglu_vec
SM61_KERNEL argmax_p2
SM61_KERNEL argmax_p1
SM61_KERNEL rmsnorm
SM61_KERNEL quant_q8_1_vec
SM61_KERNEL rmsnorm_q8_1
SM61_KERNEL matvec_q4_k_q8_1
SM61_KERNEL matvec_q4_k_q8_1_4w
SM61_KERNEL matvec_swiglu_q4_k_q8_1
SM61_KERNEL matvec_q6_k_q8_1
SM61_KERNEL matvec_q6_k_q8_1_4w
SM61_KERNEL embed_dequant
SM61_KERNEL matvec_q8_0
SM61_KERNEL rmsnorm_matvec_q8_0
SM61_KERNEL matvec_q8_0_4w
SM61_KERNEL matvec_swiglu_q8_0
SM61_KERNEL rmsnorm_matvec_swiglu_q8_0
SM61_KERNEL fused_qk_rope_gqa
SM61_KERNEL fused_qk_rope_gqa_f16
SM61_KERNEL fused_qk_rope_gqa_bias
SM61_KERNEL fused_qk_rope_gqa_bias_f16
SM61_KERNEL sample_candidates
SM61_KERNEL embed_q4_k
SM61_KERNEL embed_q6_k
SM61_KERNEL matvec_128
SM61_KERNEL swiglu_128

; --- Prefill Fase A kernels (11 byte-exact vs ptxas, 0 c[0x2]) ---
SM61_KERNEL embed_batch
SM61_KERNEL embed_batch_q4_k
SM61_KERNEL embed_batch_q6_k
SM61_KERNEL qk_norm_rope_kv_batch
SM61_KERNEL qk_norm_rope_kv_batch_f16
SM61_KERNEL qk_norm_rope_kv_batch_bias
SM61_KERNEL qk_norm_rope_kv_batch_bias_f16
SM61_KERNEL causal_gqa_batch
SM61_KERNEL causal_gqa_batch_f16
SM61_KERNEL causal_gqa_batch_outf16
SM61_KERNEL causal_gqa_batch_f16_outf16

; --- Prefill Fase B kernels (6 byte-exact vs ptxas, 0 c[0x2]) ---
SM61_KERNEL rmsnorm_quant_q8_batch
SM61_KERNEL quant_q8_batch
SM61_KERNEL swiglu_quant_q8_batch
SM61_KERNEL gemm_dp4a_q8_0
SM61_KERNEL gemm_dp4a_q8_0_128x64
SM61_KERNEL gemm_dp4a_q4_k
SM61_KERNEL gemm_dp4a_q4_k_128x64
SM61_KERNEL gemm_dp4a_q6_k
SM61_KERNEL gemm_dp4a_q6_k_128x64

; --- Unported prefill / SM86-compat EXIT-only stubs ---
align 256
sm61_exit_stub:
    dq 0x001f8000fc0007ff
    dq 0xe30000000007000f ; EXIT ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001f8000fc0007ff
    dq 0xe2400fffff07000f ; BRA self ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;

%macro SM61_STUB 1
global k_%1
k_%1 equ sm61_exit_stub
%endmacro

SM61_STUB gemm_imma_q8_0
SM61_STUB gemm_imma_64x128_q8_0
SM61_STUB gemm_imma_16x16_sk4_q8_0
SM61_STUB gemm_q8_0_hmma_sm70
SM61_STUB gemm_q4_k_hmma_sm86
SM61_STUB gemm_q6_k_hmma_sm86
SM61_STUB gemm_q4_k_hmma_64x128
SM61_STUB gemm_q6_k_hmma_64x128
SM61_STUB causal_gqa_hmma_batch
SM61_STUB causal_gqa_hmma_batch_f16
SM61_STUB causal_gqa_hmma_batch_outf16
SM61_STUB causal_gqa_hmma_batch_f16_outf16

align 256
sass_kernels_end:
