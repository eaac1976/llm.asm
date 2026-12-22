; ============================================================================
; test_prefill_a_sm61.asm - SM61 Smoke Test for Fase A batch-prefill kernels (11)
;   1) k_embed_batch                 (Q8_0, B=2, dim=256 + state mirror)
;   2) k_embed_batch_q4_k            (Q4_K, B=2, dim=256)
;   3) k_embed_batch_q6_k            (Q6_K, B=2, dim=256)
;   4) k_qk_norm_rope_kv_batch       (FP32 KV, do_qk_norm=1, B=2, start_pos=3)
;   5) k_qk_norm_rope_kv_batch_f16   (FP16 KV)
;   6) k_qk_norm_rope_kv_batch_bias  (FP32 KV + separate Q/K/V biases)
;   7) k_qk_norm_rope_kv_batch_bias_f16 (FP16 KV + separate Q/K/V biases)
;   8) k_causal_gqa_batch            (FP32 KV, Q8_0 out, causal + softmax check)
;   9) k_causal_gqa_batch_f16        (FP16 KV, Q8_0 out)
;  10) k_causal_gqa_batch_outf16     (FP32 KV, FP16 out, gqa_pair=2 and gqa_pair=1)
;  11) k_causal_gqa_batch_f16_outf16 (FP16 KV, FP16 out)
; ============================================================================

bits 64
default rel

%include "nvrm_consts.inc"
%include "sass_sm61.inc"

extern gpu_init
extern gpu_alloc
extern gpu_submit_compute
extern gpu_wait_u64
extern gpu_fill_qmd_base
extern gpu_set_program_region
extern sys_write_str
extern sys_print_hex64

%define GPU_ALLOC_SYSMEM    1
%define GPU_ALLOC_CPU       2
%define GPU_ALLOC_LOW_VA    8
%define GPU_ALLOC_WC        16

%define DIM                 256
%define Q8_STRIDE           272         ; 256 + 8*2
%define Q4K_STRIDE          160         ; 128 + 32
%define Q6K_STRIDE          210         ; 128 + 64 + 16 + 2

; IEEE-754 float bits
%define F32_ZERO            0x00000000
%define F32_ONE             0x3f800000
%define F32_MONE            0xbf800000
%define F32_TWO             0x40000000
%define F32_MTWO            0xc0000000
%define F32_THREE           0x40400000
%define F32_MTHREE          0xc0400000
%define F32_FOUR            0x40800000
%define F32_FIVE            0x40a00000
%define F32_SIX             0x40c00000
%define F32_MSIX            0xc0c00000
%define F32_HALF            0x3f000000
%define F32_11_5            0x41380000
%define F32_M14             0xc1600000
%define F32_100             0x42c80000
%define F32_INV128          0x3c000000
%define F32_SC_2            0x3c810204  ; 2.0 / 127.0
%define F32_SC_10_3         0x3cd7035c  ; (10/3) / 127.0
%define F32_SC_6            0x3d418306  ; 6.0 / 127.0
%define F32_M4_3            0xbfaaaaab  ; -4/3
%define F32_4_3             0x3faaaaab  ;  4/3
%define F32_2_3             0x3f2aaaab  ;  2/3
%define F32_8_3             0x402aaaab  ;  8/3
%define F32_M8_3            0xc02aaaab  ; -8/3

; IEEE-754 half bits
%define F16_ZERO            0x0000
%define F16_ONE             0x3c00
%define F16_MONE            0xbc00
%define F16_TWO             0x4000
%define F16_MTWO            0xc000
%define F16_THREE           0x4200
%define F16_SIX             0x4600
%define F16_MSIX            0xc600
%define F16_HALF            0x3800
%define F16_2M8             0x1c00

; Kernel VRAM offsets (64KB)
%define KOFF_EB             0x0000
%define KOFF_EB4            0x1000
%define KOFF_EB6            0x2000
%define KOFF_QKR            0x3000
%define KOFF_QKR16          0x4000
%define KOFF_QKRB           0x5000
%define KOFF_QKRB16         0x6000
%define KOFF_GQA            0x7000
%define KOFF_GQA16          0x8000
%define KOFF_GQA_OH         0x9000
%define KOFF_GQA16_OH       0xa000

; Sysmem layout (128KB low-VA buffer in r13)
%define OFF_QMD             0x0000
%define OFF_CBUF            0x0100
%define OFF_PUSHBUF         0x1000
%define OFF_SEM             0x1800
%define OFF_STATE           0x1900
%define OFF_VSTATE          0x1940
%define OFF_PIDS            0x1980

%define OFF_EMB_Q8          0x2000      ; 2 * 272 = 544B
%define OFF_EMB_Q4          0x2400      ; 2 * 160 = 320B
%define OFF_EMB_Q6          0x2800      ; 2 * 210 = 420B
%define OFF_EMB_OUT         0x3000      ; 2 * 256 * 4 = 2048B

%define OFF_PQKV            0x4000      ; 2 * 512 * 4 = 4096B
%define OFF_QNORM           0x5000      ; 128 * 4 = 512B
%define OFF_KNORM           0x5200      ; 128 * 4 = 512B
%define OFF_RCOS            0x5400      ; 8 * 64 * 4 = 2048B
%define OFF_RSIN            0x5c00      ; 8 * 64 * 4 = 2048B
%define OFF_KCACHE          0x6800      ; 1 * 8 * 128 * 4 = 4096B
%define OFF_VCACHE          0x7800      ; 1 * 8 * 128 * 4 = 4096B
%define OFF_KCACHE16        0x8800      ; 2048B
%define OFF_VCACHE16        0x9000      ; 2048B
%define OFF_QBIAS           0x9800      ; 2 * 128 * 4 = 1024B
%define OFF_KBIAS           0xa000      ; separate buffer!
%define OFF_VBIAS           0xa800      ; separate buffer!

%define OFF_GQA_Q8          0xb000      ; 2 * 256 = 512B
%define OFF_GQA_SC          0xb400      ; 2 * 8 * 4 = 64B
%define OFF_GQA_F16         0xb800      ; 2 * 256 * 2 = 1024B

section .rodata
msg_banner:   db "=== llm.asm SM61 Smoke Test: Fase A prefill kernels (11) ===", 10, 0
msg_initok:   db "[OK] Quadro P2000 online", 10, 0
msg_initfl:   db "[FAIL] gpu_init failed", 10, 0
msg_preg:     db "[FAIL] SET_PROGRAM_REGION failed", 10, 0
msg_ok_eb:    db "[PASS] k_embed_batch (+ state mirror)", 10, 0
msg_ok_eb4:   db "[PASS] k_embed_batch_q4_k", 10, 0
msg_ok_eb6:   db "[PASS] k_embed_batch_q6_k", 10, 0
msg_ok_qkr:   db "[PASS] k_qk_norm_rope_kv_batch", 10, 0
msg_ok_qkr16: db "[PASS] k_qk_norm_rope_kv_batch_f16", 10, 0
msg_ok_qkrb:  db "[PASS] k_qk_norm_rope_kv_batch_bias", 10, 0
msg_ok_qkrb16:db "[PASS] k_qk_norm_rope_kv_batch_bias_f16", 10, 0
msg_ok_gqa:   db "[PASS] k_causal_gqa_batch", 10, 0
msg_ok_gqa16: db "[PASS] k_causal_gqa_batch_f16", 10, 0
msg_ok_gqaoh: db "[PASS] k_causal_gqa_batch_outf16 (gqa_pair=2 & 1)", 10, 0
msg_ok_gqa16oh:db "[PASS] k_causal_gqa_batch_f16_outf16", 10, 0
msg_allpass:  db "[PASS] All 11 Fase A SM61 kernels passed!", 10, 0
msg_tout:     db "[FAIL] QMD timed out, tag=", 0
msg_fail_val: db "[FAIL] value mismatch: got=", 0
msg_exp_val:  db " exp=", 0
msg_nl:       db 10, 0

align 256
%include "embed_batch_sm61.inc"
eb_end:
%define SZ_EB (eb_end - k_embed_batch_sm61)

align 256
%include "embed_batch_q4_k_sm61.inc"
eb4_end:
%define SZ_EB4 (eb4_end - k_embed_batch_q4_k_sm61)

align 256
%include "embed_batch_q6_k_sm61.inc"
eb6_end:
%define SZ_EB6 (eb6_end - k_embed_batch_q6_k_sm61)

align 256
%include "qk_norm_rope_kv_batch_sm61.inc"
qkr_end:
%define SZ_QKR (qkr_end - k_qk_norm_rope_kv_batch_sm61)

align 256
%include "qk_norm_rope_kv_batch_f16_sm61.inc"
qkr16_end:
%define SZ_QKR16 (qkr16_end - k_qk_norm_rope_kv_batch_f16_sm61)

align 256
%include "qk_norm_rope_kv_batch_bias_sm61.inc"
qkrb_end:
%define SZ_QKRB (qkrb_end - k_qk_norm_rope_kv_batch_bias_sm61)

align 256
%include "qk_norm_rope_kv_batch_bias_f16_sm61.inc"
qkrb16_end:
%define SZ_QKRB16 (qkrb16_end - k_qk_norm_rope_kv_batch_bias_f16_sm61)

align 256
%include "causal_gqa_batch_sm61.inc"
gqa_end:
%define SZ_GQA (gqa_end - k_causal_gqa_batch_sm61)

align 256
%include "causal_gqa_batch_f16_sm61.inc"
gqa16_end:
%define SZ_GQA16 (gqa16_end - k_causal_gqa_batch_f16_sm61)

align 256
%include "causal_gqa_batch_outf16_sm61.inc"
gqaoh_end:
%define SZ_GQAOH (gqaoh_end - k_causal_gqa_batch_outf16_sm61)

align 256
%include "causal_gqa_batch_f16_outf16_sm61.inc"
gqa16oh_end:
%define SZ_GQA16OH (gqa16oh_end - k_causal_gqa_batch_f16_outf16_sm61)

section .text
global _start

; Helper: check_u32_tol(eax=got, ebx=exp, edx=max_ulp)
check_u32_tol:
    mov     ecx, eax
    sub     ecx, ebx
    jge     .pos
    neg     ecx
.pos:
    cmp     ecx, edx
    ja      fail_val
    ret

; Helper: fill 128 f32 with pattern [2, -2, 0, 1] repeating
fill_pat128_f32:
    xor     ecx, ecx
.lp:
    cmp     ecx, 128
    jae     .done
    mov     eax, ecx
    and     eax, 3
    cmp     eax, 0
    jne     .c1
    mov     dword [rdi + rcx*4], F32_TWO
    jmp     .nxt
.c1:
    cmp     eax, 1
    jne     .c2
    mov     dword [rdi + rcx*4], F32_MTWO
    jmp     .nxt
.c2:
    cmp     eax, 2
    jne     .c3
    mov     dword [rdi + rcx*4], F32_ZERO
    jmp     .nxt
.c3:
    mov     dword [rdi + rcx*4], F32_ONE
.nxt:
    inc     ecx
    jmp     .lp
.done:
    ret

; Helper: fill 128 f32 with pattern [6, -6, 0, 3] repeating
fill_pat128_3x_f32:
    xor     ecx, ecx
.lp:
    cmp     ecx, 128
    jae     .done
    mov     eax, ecx
    and     eax, 3
    cmp     eax, 0
    jne     .c1
    mov     dword [rdi + rcx*4], F32_SIX
    jmp     .nxt
.c1:
    cmp     eax, 1
    jne     .c2
    mov     dword [rdi + rcx*4], F32_MSIX
    jmp     .nxt
.c2:
    cmp     eax, 2
    jne     .c3
    mov     dword [rdi + rcx*4], F32_ZERO
    jmp     .nxt
.c3:
    mov     dword [rdi + rcx*4], F32_THREE
.nxt:
    inc     ecx
    jmp     .lp
.done:
    ret

; Helper: fill 128 f16 with pattern [2, -2, 0, 1] repeating
fill_pat128_f16:
    xor     ecx, ecx
.lp:
    cmp     ecx, 128
    jae     .done
    mov     eax, ecx
    and     eax, 3
    cmp     eax, 0
    jne     .c1
    mov     word [rdi + rcx*2], F16_TWO
    jmp     .nxt
.c1:
    cmp     eax, 1
    jne     .c2
    mov     word [rdi + rcx*2], F16_MTWO
    jmp     .nxt
.c2:
    cmp     eax, 2
    jne     .c3
    mov     word [rdi + rcx*2], F16_ZERO
    jmp     .nxt
.c3:
    mov     word [rdi + rcx*2], F16_ONE
.nxt:
    inc     ecx
    jmp     .lp
.done:
    ret

; Helper: fill 128 f16 with pattern [6, -6, 0, 3] repeating
fill_pat128_3x_f16:
    xor     ecx, ecx
.lp:
    cmp     ecx, 128
    jae     .done
    mov     eax, ecx
    and     eax, 3
    cmp     eax, 0
    jne     .c1
    mov     word [rdi + rcx*2], F16_SIX
    jmp     .nxt
.c1:
    cmp     eax, 1
    jne     .c2
    mov     word [rdi + rcx*2], F16_MSIX
    jmp     .nxt
.c2:
    cmp     eax, 2
    jne     .c3
    mov     word [rdi + rcx*2], F16_ZERO
    jmp     .nxt
.c3:
    mov     word [rdi + rcx*2], F16_THREE
.nxt:
    inc     ecx
    jmp     .lp
.done:
    ret

submit_and_wait:
    lea     rax, [r13 + OFF_SEM]
    mov     qword [rax], 0
    or      dword [r13 + OFF_QMD + 4*4], QMD_DW4_REL0_EN
    mov     [r13 + OFF_QMD + QMD_REL0_ADDR_LO_OFF], eax
    shr     rax, 32
    and     eax, 0xff
    or      eax, QMD_REL0_STRUCT_1W
    mov     [r13 + OFF_QMD + QMD_REL0_ADDR_HI_OFF], eax
    mov     [r13 + OFF_QMD + QMD_REL0_PAYLOAD_OFF], r14d

    lea     r8, [r13 + OFF_PUSHBUF]
    xor     ecx, ecx
    mov     dword [r8 + rcx*4], NVM_HDR(1, NVC3C0_INV_SHADER_CACHES_NO_WFI, 1)
    inc     ecx
    mov     dword [r8 + rcx*4], NVC3C0_INV_ALL_CACHES_VAL
    inc     ecx
    mov     dword [r8 + rcx*4], NVM_HDR(1, NVC3C0_INVALIDATE_SKED_CACHES, 1)
    inc     ecx
    mov     dword [r8 + rcx*4], 0
    inc     ecx
    mov     dword [r8 + rcx*4], NVM_HDR(1, NVC3C0_SEND_PCAS_A, 1)
    inc     ecx
    lea     rax, [r13 + OFF_QMD]
    shr     rax, 8
    mov     [r8 + rcx*4], eax
    inc     ecx
    mov     dword [r8 + rcx*4], NVM_HDR(1, NVC3C0_SEND_SIGNALING_PCAS_B, 1)
    inc     ecx
    mov     dword [r8 + rcx*4], NVC3C0_PCAS_INVALIDATE_SCHEDULE
    sfence

    mov     rdi, r8
    mov     rsi, 8
    call    gpu_submit_compute
    lea     rdi, [r13 + OFF_SEM]
    mov     esi, r14d
    call    gpu_wait_u64
    test    rax, rax
    jnz     fail_tout
    inc     r14d
    ret

; setup_qmd(rsi=koff, edx=gx, ecx=gy, r8d=bx, r9d=regs, r10d=shmem)
setup_qmd:
    push    rdx
    push    rcx
    push    r8
    lea     rdi, [r13 + OFF_QMD]
    add     rsi, r12
    mov     edx, 8192
    lea     rcx, [r13 + OFF_CBUF]
    mov     r8d, r9d
    mov     r9d, r10d
    call    gpu_fill_qmd_base
    pop     r8
    pop     rcx
    pop     rdx
    mov     [r13 + OFF_QMD + 12*4], edx
    mov     [r13 + OFF_QMD + 13*4], ecx
    mov     eax, r8d
    shl     eax, 16
    or      eax, QMDP_VERSION_V02_01
    mov     [r13 + OFF_QMD + 18*4], eax
    ret

_start:
    lea     rdi, [rel msg_banner]
    call    sys_write_str

    xor     edi, edi
    call    gpu_init
    test    rax, rax
    jnz     fail_init
    lea     rdi, [rel msg_initok]
    call    sys_write_str

    ; Allocate 64KB kernel buffer (CPU-writable sysmem)
    mov     rdi, 0x10000
    mov     esi, GPU_ALLOC_SYSMEM | GPU_ALLOC_CPU | GPU_ALLOC_LOW_VA
    call    gpu_alloc
    test    rax, rax
    jz      fail_init
    mov     r12, rax

    ; Allocate 128KB data/QMD buffer
    mov     rdi, 0x20000
    mov     esi, GPU_ALLOC_SYSMEM | GPU_ALLOC_CPU | GPU_ALLOC_LOW_VA
    call    gpu_alloc
    test    rax, rax
    jz      fail_init
    mov     r13, rax

    ; Copy 11 kernels into r12
    %macro COPY_K 3
    lea     rsi, [rel %1]
    lea     rdi, [r12 + %2]
    mov     rcx, %3
    rep     movsb
    %endmacro
    COPY_K k_embed_batch_sm61,                   KOFF_EB,       SZ_EB
    COPY_K k_embed_batch_q4_k_sm61,              KOFF_EB4,      SZ_EB4
    COPY_K k_embed_batch_q6_k_sm61,              KOFF_EB6,      SZ_EB6
    COPY_K k_qk_norm_rope_kv_batch_sm61,         KOFF_QKR,      SZ_QKR
    COPY_K k_qk_norm_rope_kv_batch_f16_sm61,     KOFF_QKR16,    SZ_QKR16
    COPY_K k_qk_norm_rope_kv_batch_bias_sm61,    KOFF_QKRB,     SZ_QKRB
    COPY_K k_qk_norm_rope_kv_batch_bias_f16_sm61,KOFF_QKRB16,   SZ_QKRB16
    COPY_K k_causal_gqa_batch_sm61,              KOFF_GQA,      SZ_GQA
    COPY_K k_causal_gqa_batch_f16_sm61,          KOFF_GQA16,    SZ_GQA16
    COPY_K k_causal_gqa_batch_outf16_sm61,       KOFF_GQA_OH,   SZ_GQAOH
    COPY_K k_causal_gqa_batch_f16_outf16_sm61,   KOFF_GQA16_OH, SZ_GQA16OH

    mov     rdi, r12
    call    gpu_set_program_region
    test    rax, rax
    jnz     fail_preg

    mov     r14d, 1

    ; Zero data area [0x1800..0x20000)
    lea     rdi, [r13 + 0x1800]
    xor     eax, eax
    mov     rcx, (0x20000 - 0x1800) / 8
    rep     stosq

    ; Setup state mirror sentinel + prompt_ids = [1, 0]
    mov     dword [r13 + OFF_STATE + 16], 2         ; B = 2
    mov     dword [r13 + OFF_STATE + 20], 3         ; start_pos = 3
    mov     dword [r13 + OFF_STATE + 24], 16
    mov     dword [r13 + OFF_STATE + 28], 0xdeadbeef
    mov     dword [r13 + OFF_PIDS + 0], 1
    mov     dword [r13 + OFF_PIDS + 4], 0

    ; ========================================================================
    ; 1) k_embed_batch (Q8_0, B=2, dim=256)
    ; ========================================================================
    ; tok 0: qs = 4, scales = 0.5f -> 2.0f everywhere
    lea     rdi, [r13 + OFF_EMB_Q8]
    mov     al, 4
    mov     ecx, DIM
    rep     stosb
    mov     ax, F16_HALF
    mov     ecx, 8
    rep     stosw
    ; tok 1: qs[0] = -4, qs[32] = 6, scale[0] = 0.5f (-2.0f), scale[1] = 1.0f (6.0f)
    lea     rdi, [r13 + OFF_EMB_Q8 + Q8_STRIDE]
    mov     byte [rdi + 0], -4
    mov     byte [rdi + 32], 6
    mov     word [rdi + DIM + 0], F16_HALF
    mov     word [rdi + DIM + 2], F16_ONE

    mov     rsi, KOFF_EB
    mov     edx, 1
    mov     ecx, 2
    mov     r8d, 256
    mov     r9d, 24
    mov     r10d, 0
    call    setup_qmd
    lea     rdx, [r13 + OFF_CBUF]
    lea     rax, [r13 + OFF_EMB_Q8]
    mov     [rdx + 0x140], rax
    lea     rax, [r13 + OFF_EMB_OUT]
    mov     [rdx + 0x148], rax
    lea     rax, [r13 + OFF_PIDS]
    mov     [rdx + 0x150], rax
    mov     dword [rdx + 0x158], DIM
    mov     dword [rdx + 0x15c], Q8_STRIDE
    lea     rax, [r13 + OFF_STATE]
    mov     [rdx + 0x160], rax
    lea     rax, [r13 + OFF_VSTATE]
    mov     [rdx + 0x168], rax
    call    submit_and_wait

    ; Verify state mirror
    mov     eax, [r13 + OFF_VSTATE + 16]
    mov     ebx, 2
    cmp     eax, ebx
    jne     fail_val
    mov     eax, [r13 + OFF_VSTATE + 28]
    mov     ebx, 0xdeadbeef
    cmp     eax, ebx
    jne     fail_val
    ; Verify tok 1 (b=0) & tok 0 (b=1)
    mov     eax, [r13 + OFF_EMB_OUT + 0*4]
    mov     ebx, F32_MTWO
    cmp     eax, ebx
    jne     fail_val
    mov     eax, [r13 + OFF_EMB_OUT + 32*4]
    mov     ebx, F32_SIX
    cmp     eax, ebx
    jne     fail_val
    mov     eax, [r13 + OFF_EMB_OUT + (DIM + 7)*4]
    mov     ebx, F32_TWO
    cmp     eax, ebx
    jne     fail_val
    lea     rdi, [rel msg_ok_eb]
    call    sys_write_str

    ; ========================================================================
    ; 2) k_embed_batch_q4_k (B=2, dim=256)
    ; ========================================================================
    ; tok 0: q=6 everywhere, d0=0.5, d1=0, s0=2, m0=0 -> 6.0f
    lea     rdi, [r13 + OFF_EMB_Q4]
    mov     al, 0x66
    mov     ecx, 128
    rep     stosb
    mov     word [rdi + 0], F16_HALF
    mov     word [rdi + 2], F16_ZERO
    mov     dword [rdi + 4], 0x00000202
    ; tok 1: vpos=9 (low=6, s0=2, m0=1, d0=0.5, d1=1 -> 5.0f), vpos=41 (hi=12, s1=3, m1=5 -> 13.0f? wait 0.5*3*12 - 5 = 13)
    lea     rdi, [r13 + OFF_EMB_Q4 + Q4K_STRIDE]
    mov     byte [rdi + 9], 0xc6        ; low=6, hi=12
    mov     word [rdi + 128 + 0], F16_HALF
    mov     word [rdi + 128 + 2], F16_ONE
    mov     dword [rdi + 128 + 4], 0x05010302
    ; clear out
    lea     rdi, [r13 + OFF_EMB_OUT]
    xor     eax, eax
    mov     ecx, 512
    rep     stosd

    mov     rsi, KOFF_EB4
    mov     edx, 1
    mov     ecx, 2
    mov     r8d, 256
    mov     r9d, 32
    mov     r10d, 0
    call    setup_qmd
    lea     rdx, [r13 + OFF_CBUF]
    lea     rax, [r13 + OFF_EMB_Q4]
    mov     [rdx + 0x140], rax
    lea     rax, [r13 + OFF_EMB_OUT]
    mov     [rdx + 0x148], rax
    lea     rax, [r13 + OFF_PIDS]
    mov     [rdx + 0x150], rax
    mov     dword [rdx + 0x158], DIM
    mov     dword [rdx + 0x15c], Q4K_STRIDE
    lea     rax, [r13 + OFF_STATE]
    mov     [rdx + 0x160], rax
    lea     rax, [r13 + OFF_VSTATE]
    mov     [rdx + 0x168], rax
    call    submit_and_wait

    mov     eax, [r13 + OFF_EMB_OUT + 9*4]
    mov     ebx, F32_FIVE
    cmp     eax, ebx
    jne     fail_val
    mov     eax, [r13 + OFF_EMB_OUT + 41*4]
    mov     ebx, 0x41500000             ; 13.0f = 0.5*3*12 - 1*5
    cmp     eax, ebx
    jne     fail_val
    mov     eax, [r13 + OFF_EMB_OUT + (DIM + 9)*4]
    mov     ebx, F32_SIX
    cmp     eax, ebx
    jne     fail_val
    lea     rdi, [rel msg_ok_eb4]
    call    sys_write_str

    ; ========================================================================
    ; 3) k_embed_batch_q6_k (B=2, dim=256)
    ; ========================================================================
    ; tok 0: ql=0, qh=0, sc=1, d=0.5 -> (0 - 32) * 0.5 = -16.0f
    lea     rdi, [r13 + OFF_EMB_Q6]
    mov     byte [rdi + 192], 1         ; sc[0] = 1
    mov     word [rdi + 208], F16_HALF  ; d = 0.5
    ; tok 1: vpos=11 -> ql=4 (lo), qh=0 -> wv = 4 - 32 = -28, sc[0] = 1, d = 0.5 -> -14.0f
    lea     rdi, [r13 + OFF_EMB_Q6 + Q6K_STRIDE]
    mov     byte [rdi + 11], 0x04
    mov     byte [rdi + 192], 1
    mov     word [rdi + 208], F16_HALF

    mov     rsi, KOFF_EB6
    mov     edx, 1
    mov     ecx, 2
    mov     r8d, 256
    mov     r9d, 32
    mov     r10d, 0
    call    setup_qmd
    lea     rdx, [r13 + OFF_CBUF]
    lea     rax, [r13 + OFF_EMB_Q6]
    mov     [rdx + 0x140], rax
    lea     rax, [r13 + OFF_EMB_OUT]
    mov     [rdx + 0x148], rax
    lea     rax, [r13 + OFF_PIDS]
    mov     [rdx + 0x150], rax
    mov     dword [rdx + 0x158], DIM
    mov     dword [rdx + 0x15c], Q6K_STRIDE
    lea     rax, [r13 + OFF_STATE]
    mov     [rdx + 0x160], rax
    lea     rax, [r13 + OFF_VSTATE]
    mov     [rdx + 0x168], rax
    call    submit_and_wait

    mov     eax, [r13 + OFF_EMB_OUT + 11*4]
    mov     ebx, F32_M14
    cmp     eax, ebx
    jne     fail_val
    mov     eax, [r13 + OFF_EMB_OUT + (DIM + 11)*4]
    mov     ebx, 0xc1800000             ; -16.0f
    cmp     eax, ebx
    jne     fail_val
    lea     rdi, [rel msg_ok_eb6]
    call    sys_write_str

    ; ========================================================================
    ; 4) k_qk_norm_rope_kv_batch (FP32 KV, nH=2, nKVH=1, B=2, start_pos=3)
    ; ========================================================================
    ; RoPE: pos=3 -> cos=0, sin=1 (o0=-v2, o2=v0); pos=4 -> cos=1, sin=0 (o=v)
    xor     ecx, ecx
.rope_lp:
    cmp     ecx, 64
    jae     .rope_done
    mov     dword [r13 + OFF_RCOS + 3*256 + rcx*4], F32_ZERO
    mov     dword [r13 + OFF_RSIN + 3*256 + rcx*4], F32_ONE
    mov     dword [r13 + OFF_RCOS + 4*256 + rcx*4], F32_ONE
    mov     dword [r13 + OFF_RSIN + 4*256 + rcx*4], F32_ZERO
    inc     ecx
    jmp     .rope_lp
.rope_done:
    ; q_norm = 1.0, k_norm = 2.0
    xor     ecx, ecx
.nrm_lp:
    cmp     ecx, 128
    jae     .nrm_done
    mov     dword [r13 + OFF_QNORM + rcx*4], F32_ONE
    mov     dword [r13 + OFF_KNORM + rcx*4], F32_TWO
    inc     ecx
    jmp     .nrm_lp
.nrm_done:
    ; Fill PQKV[b, h] with [2,-2,0,1] (rms=1.5 exact -> rrms=2/3):
    ;   b=0: Q0, Q1, K0 = pat128, V0 = 3.0 (lane 0 = 5.0)
    ;   b=1: Q0, Q1, K0 = pat128, V0 = 6.0 (lane 0 = 1.0)
    lea     rdi, [r13 + OFF_PQKV + 0*512*4 + 0*512]
    call    fill_pat128_f32
    lea     rdi, [r13 + OFF_PQKV + 0*512*4 + 1*512]
    call    fill_pat128_f32
    lea     rdi, [r13 + OFF_PQKV + 0*512*4 + 2*512]
    call    fill_pat128_f32
    lea     rdi, [r13 + OFF_PQKV + 0*512*4 + 3*512]
    mov     eax, F32_THREE
    mov     ecx, 128
    rep     stosd
    mov     dword [r13 + OFF_PQKV + 0*512*4 + 3*512 + 0], F32_FIVE
    lea     rdi, [r13 + OFF_PQKV + 1*512*4 + 0*512]
    call    fill_pat128_f32
    lea     rdi, [r13 + OFF_PQKV + 1*512*4 + 1*512]
    call    fill_pat128_f32
    lea     rdi, [r13 + OFF_PQKV + 1*512*4 + 2*512]
    call    fill_pat128_f32
    lea     rdi, [r13 + OFF_PQKV + 1*512*4 + 3*512]
    mov     eax, F32_SIX
    mov     ecx, 128
    rep     stosd
    mov     dword [r13 + OFF_PQKV + 1*512*4 + 3*512 + 0], F32_ONE

    mov     rsi, KOFF_QKR
    mov     edx, 3                      ; nH + nKVH
    mov     ecx, 2                      ; B
    mov     r8d, 32
    mov     r9d, 48
    mov     r10d, 0
    call    setup_qmd
    lea     rdx, [r13 + OFF_CBUF]
    lea     rax, [r13 + OFF_PQKV]
    mov     [rdx + 0x140], rax
    lea     rax, [r13 + OFF_QNORM]
    mov     [rdx + 0x148], rax
    lea     rax, [r13 + OFF_KNORM]
    mov     [rdx + 0x150], rax
    lea     rax, [r13 + OFF_KCACHE]
    mov     [rdx + 0x158], rax
    lea     rax, [r13 + OFF_VCACHE]
    mov     [rdx + 0x160], rax
    lea     rax, [r13 + OFF_RCOS]
    mov     [rdx + 0x168], rax
    lea     rax, [r13 + OFF_RSIN]
    mov     [rdx + 0x170], rax
    lea     rax, [r13 + OFF_STATE]
    mov     [rdx + 0x178], rax
    mov     dword [rdx + 0x180], 512    ; qkv_dim
    mov     dword [rdx + 0x184], 2      ; n_heads
    mov     dword [rdx + 0x188], 1      ; n_kv_heads
    mov     dword [rdx + 0x18c], 4096   ; kv_head_stride
    mov     dword [rdx + 0x190], F32_ZERO
    mov     dword [rdx + 0x194], F32_INV128
    mov     dword [rdx + 0x198], 1      ; do_qk_norm
    mov     dword [rdx + 0x19c], 0
    call    submit_and_wait

    ; b=0, pos=3 (cos=0, sin=1): v_norm = [4/3, -4/3, 0, 2/3] -> o[0]=-v[64]=-4/3, o[64]=v[0]=4/3
    mov     eax, [r13 + OFF_PQKV + 0]
    mov     ebx, F32_M4_3
    mov     edx, 2
    call    check_u32_tol
    mov     eax, [r13 + OFF_PQKV + 64*4]
    mov     ebx, F32_4_3
    mov     edx, 2
    call    check_u32_tol
    ; b=1, pos=4 (cos=1, sin=0): Q0[0]=4/3, Q0[1]=-4/3, Q0[3]=2/3
    mov     eax, [r13 + OFF_PQKV + 512*4 + 0]
    mov     ebx, F32_4_3
    mov     edx, 2
    call    check_u32_tol
    ; K cache pos=3 (k_norm=2 -> [8/3, -8/3, 0, 4/3], rotated: o[0]=-8/3, o[64]=8/3)
    mov     eax, [r13 + OFF_KCACHE + 3*512 + 0]
    mov     ebx, F32_M8_3
    mov     edx, 2
    call    check_u32_tol
    mov     eax, [r13 + OFF_KCACHE + 3*512 + 64*4]
    mov     ebx, F32_8_3
    mov     edx, 2
    call    check_u32_tol
    ; V cache pos=3[0] == 5.0, pos=4[0] == 1.0
    mov     eax, [r13 + OFF_VCACHE + 3*512 + 0]
    mov     ebx, F32_FIVE
    cmp     eax, ebx
    jne     fail_val
    mov     eax, [r13 + OFF_VCACHE + 4*512 + 0]
    mov     ebx, F32_ONE
    cmp     eax, ebx
    jne     fail_val
    lea     rdi, [rel msg_ok_qkr]
    call    sys_write_str

    ; ========================================================================
    ; 5) k_qk_norm_rope_kv_batch_f16 (FP16 KV, do_qk_norm=0 -> exact RoPE!)
    ; ========================================================================
    lea     rdi, [r13 + OFF_PQKV + 0*512*4 + 0*512]
    call    fill_pat128_f32
    lea     rdi, [r13 + OFF_PQKV + 0*512*4 + 2*512]
    call    fill_pat128_f32
    lea     rdi, [r13 + OFF_PQKV + 1*512*4 + 2*512]
    call    fill_pat128_f32

    mov     rsi, KOFF_QKR16
    mov     edx, 3
    mov     ecx, 2
    mov     r8d, 32
    mov     r9d, 48
    mov     r10d, 0
    call    setup_qmd
    lea     rdx, [r13 + OFF_CBUF]
    lea     rax, [r13 + OFF_PQKV]
    mov     [rdx + 0x140], rax
    lea     rax, [r13 + OFF_QNORM]
    mov     [rdx + 0x148], rax
    lea     rax, [r13 + OFF_KNORM]
    mov     [rdx + 0x150], rax
    lea     rax, [r13 + OFF_KCACHE16]
    mov     [rdx + 0x158], rax
    lea     rax, [r13 + OFF_VCACHE16]
    mov     [rdx + 0x160], rax
    lea     rax, [r13 + OFF_RCOS]
    mov     [rdx + 0x168], rax
    lea     rax, [r13 + OFF_RSIN]
    mov     [rdx + 0x170], rax
    lea     rax, [r13 + OFF_STATE]
    mov     [rdx + 0x178], rax
    mov     dword [rdx + 0x180], 512
    mov     dword [rdx + 0x184], 2
    mov     dword [rdx + 0x188], 1
    mov     dword [rdx + 0x18c], 2048
    mov     dword [rdx + 0x190], F32_ZERO
    mov     dword [rdx + 0x194], F32_INV128
    mov     dword [rdx + 0x198], 0      ; do_qk_norm = 0
    call    submit_and_wait

    ; pos=3 K: o[0] = -2.0 (F16_MTWO), o[64] = 2.0 (F16_TWO)
    movzx   eax, word [r13 + OFF_KCACHE16 + 3*256 + 0]
    cmp     eax, F16_MTWO
    jne     fail_val
    movzx   eax, word [r13 + OFF_KCACHE16 + 3*256 + 64*2]
    cmp     eax, F16_TWO
    jne     fail_val
    ; pos=4 K: identity -> K[0]=2.0, K[1]=-2.0, K[3]=1.0
    movzx   eax, word [r13 + OFF_KCACHE16 + 4*256 + 0]
    cmp     eax, F16_TWO
    jne     fail_val
    movzx   eax, word [r13 + OFF_KCACHE16 + 4*256 + 3*2]
    cmp     eax, F16_ONE
    jne     fail_val
    ; V cache f16: pos=3[0]=5.0? wait 0x4500, pos=4[0]=1.0 (0x3c00)
    movzx   eax, word [r13 + OFF_VCACHE16 + 3*256 + 0]
    cmp     eax, 0x4500
    jne     fail_val
    movzx   eax, word [r13 + OFF_VCACHE16 + 4*256 + 0]
    cmp     eax, F16_ONE
    jne     fail_val
    lea     rdi, [rel msg_ok_qkr16]
    call    sys_write_str

    ; ========================================================================
    ; 6 & 7) k_qk_norm_rope_kv_batch_bias & _bias_f16 (separate Q/K/V biases!)
    ; ========================================================================
    ; Put pat128 in Q/K/V BIASES and zero Q/K/V activations -> tests separate bias buffers!
    lea     rdi, [r13 + OFF_PQKV]
    xor     eax, eax
    mov     ecx, 1024
    rep     stosd
    lea     rdi, [r13 + OFF_QBIAS]
    call    fill_pat128_f32
    lea     rdi, [r13 + OFF_KBIAS]
    call    fill_pat128_f32
    lea     rdi, [r13 + OFF_VBIAS]
    mov     eax, F32_THREE
    mov     ecx, 128
    rep     stosd
    mov     dword [r13 + OFF_VBIAS + 0], F32_FIVE

    mov     rsi, KOFF_QKRB
    mov     edx, 3
    mov     ecx, 2
    mov     r8d, 32
    mov     r9d, 48
    mov     r10d, 0
    call    setup_qmd
    lea     rdx, [r13 + OFF_CBUF]
    lea     rax, [r13 + OFF_PQKV]
    mov     [rdx + 0x140], rax
    lea     rax, [r13 + OFF_QNORM]
    mov     [rdx + 0x148], rax
    lea     rax, [r13 + OFF_KNORM]
    mov     [rdx + 0x150], rax
    lea     rax, [r13 + OFF_KCACHE]
    mov     [rdx + 0x158], rax
    lea     rax, [r13 + OFF_VCACHE]
    mov     [rdx + 0x160], rax
    lea     rax, [r13 + OFF_RCOS]
    mov     [rdx + 0x168], rax
    lea     rax, [r13 + OFF_RSIN]
    mov     [rdx + 0x170], rax
    lea     rax, [r13 + OFF_STATE]
    mov     [rdx + 0x178], rax
    mov     dword [rdx + 0x180], 512
    mov     dword [rdx + 0x184], 2
    mov     dword [rdx + 0x188], 1
    mov     dword [rdx + 0x18c], 4096
    mov     dword [rdx + 0x190], F32_ZERO
    mov     dword [rdx + 0x194], F32_INV128
    mov     dword [rdx + 0x198], 1
    lea     rax, [r13 + OFF_QBIAS]
    mov     [rdx + 0x1a0], rax
    lea     rax, [r13 + OFF_KBIAS]
    mov     [rdx + 0x1a8], rax
    lea     rax, [r13 + OFF_VBIAS]
    mov     [rdx + 0x1b0], rax
    call    submit_and_wait

    mov     eax, [r13 + OFF_PQKV + 0]
    mov     ebx, F32_M4_3
    mov     edx, 2
    call    check_u32_tol
    mov     eax, [r13 + OFF_KCACHE + 3*512 + 64*4]
    mov     ebx, F32_8_3
    mov     edx, 2
    call    check_u32_tol
    mov     eax, [r13 + OFF_VCACHE + 3*512 + 0]
    cmp     eax, F32_FIVE
    jne     fail_val
    lea     rdi, [rel msg_ok_qkrb]
    call    sys_write_str

    ; _bias_f16 with zero PQKV, do_qk_norm=0
    lea     rdi, [r13 + OFF_PQKV]
    xor     eax, eax
    mov     ecx, 1024
    rep     stosd
    mov     rsi, KOFF_QKRB16
    mov     edx, 3
    mov     ecx, 2
    mov     r8d, 32
    mov     r9d, 48
    mov     r10d, 0
    call    setup_qmd
    lea     rdx, [r13 + OFF_CBUF]
    lea     rax, [r13 + OFF_PQKV]
    mov     [rdx + 0x140], rax
    lea     rax, [r13 + OFF_QNORM]
    mov     [rdx + 0x148], rax
    lea     rax, [r13 + OFF_KNORM]
    mov     [rdx + 0x150], rax
    lea     rax, [r13 + OFF_KCACHE16]
    mov     [rdx + 0x158], rax
    lea     rax, [r13 + OFF_VCACHE16]
    mov     [rdx + 0x160], rax
    lea     rax, [r13 + OFF_RCOS]
    mov     [rdx + 0x168], rax
    lea     rax, [r13 + OFF_RSIN]
    mov     [rdx + 0x170], rax
    lea     rax, [r13 + OFF_STATE]
    mov     [rdx + 0x178], rax
    mov     dword [rdx + 0x180], 512
    mov     dword [rdx + 0x184], 2
    mov     dword [rdx + 0x188], 1
    mov     dword [rdx + 0x18c], 2048
    mov     dword [rdx + 0x190], F32_ZERO
    mov     dword [rdx + 0x194], F32_INV128
    mov     dword [rdx + 0x198], 0
    lea     rax, [r13 + OFF_QBIAS]
    mov     [rdx + 0x1a0], rax
    lea     rax, [r13 + OFF_KBIAS]
    mov     [rdx + 0x1a8], rax
    lea     rax, [r13 + OFF_VBIAS]
    mov     [rdx + 0x1b0], rax
    call    submit_and_wait

    movzx   eax, word [r13 + OFF_KCACHE16 + 3*256 + 0]
    cmp     eax, F16_MTWO
    jne     fail_val
    movzx   eax, word [r13 + OFF_VCACHE16 + 4*256 + 0]
    cmp     eax, 0x4500                 ; 5.0f
    jne     fail_val
    lea     rdi, [rel msg_ok_qkrb16]
    call    sys_write_str

    ; ========================================================================
    ; 8-11) k_causal_gqa_batch{,_f16,_outf16,_f16_outf16}
    ;   Setup: n_heads=2, n_kv_heads=1, B=2, start_pos=1 (q_pos=1, 2)
    ;   KV cache: t=0: K=0, V=pat128
    ;             t=1: K=0, V=pat128
    ;             t=2: K[0]=1.0 (rest 0), V=3*pat128
    ;   Q: q_h=0: all 0 -> uniform softmax!
    ;        b=0 (q_pos=1): o = pat128 -> max=2.0
    ;        b=1 (q_pos=2): o = (5/3)*pat128 -> max=10/3 (3.3333f)
    ;      q_h=1: Q[0]=100.0 (rest 0), att_scale=1.0:
    ;        b=0 (q_pos=1): t=2 masked out! o = pat128 -> max=2.0
    ;        b=1 (q_pos=2): t=2 dominates (w=1.0)! o = 3*pat128 -> max=6.0
    ; ========================================================================
    mov     dword [r13 + OFF_STATE + 16], 2         ; B = 2
    mov     dword [r13 + OFF_STATE + 20], 1         ; start_pos = 1

    lea     rdi, [r13 + OFF_KCACHE]
    xor     eax, eax
    mov     ecx, 1024
    rep     stosd
    mov     dword [r13 + OFF_KCACHE + 2*512 + 0], F32_ONE

    lea     rdi, [r13 + OFF_VCACHE + 0*512]
    call    fill_pat128_f32
    lea     rdi, [r13 + OFF_VCACHE + 1*512]
    call    fill_pat128_f32
    lea     rdi, [r13 + OFF_VCACHE + 2*512]
    call    fill_pat128_3x_f32

    lea     rdi, [r13 + OFF_KCACHE16]
    xor     eax, eax
    mov     ecx, 512
    rep     stosd
    mov     word [r13 + OFF_KCACHE16 + 2*256 + 0], F16_ONE

    lea     rdi, [r13 + OFF_VCACHE16 + 0*256]
    call    fill_pat128_f16
    lea     rdi, [r13 + OFF_VCACHE16 + 1*256]
    call    fill_pat128_f16
    lea     rdi, [r13 + OFF_VCACHE16 + 2*256]
    call    fill_pat128_3x_f16

    lea     rdi, [r13 + OFF_PQKV]
    xor     eax, eax
    mov     ecx, 1024
    rep     stosd
    mov     dword [r13 + OFF_PQKV + 0*512*4 + 1*512 + 0], F32_100
    mov     dword [r13 + OFF_PQKV + 1*512*4 + 1*512 + 0], F32_100

    ; 8) k_causal_gqa_batch (FP32 KV, Q8_0 out, gqa_pair=2)
    mov     rsi, KOFF_GQA
    mov     edx, 1                      ; nH / gqa_pair = 2/2 = 1
    mov     ecx, 1                      ; ceil(B/4) = 1
    mov     r8d, 256
    mov     r9d, 64
    mov     r10d, 0x4000
    call    setup_qmd
    lea     rdx, [r13 + OFF_CBUF]
    lea     rax, [r13 + OFF_GQA_Q8]
    mov     [rdx + 0x140], rax
    lea     rax, [r13 + OFF_GQA_SC]
    mov     [rdx + 0x148], rax
    lea     rax, [r13 + OFF_PQKV]
    mov     [rdx + 0x150], rax
    lea     rax, [r13 + OFF_KCACHE]
    mov     [rdx + 0x158], rax
    lea     rax, [r13 + OFF_VCACHE]
    mov     [rdx + 0x160], rax
    lea     rax, [r13 + OFF_STATE]
    mov     [rdx + 0x168], rax
    mov     dword [rdx + 0x170], 512    ; qkv_dim
    mov     dword [rdx + 0x174], 256    ; q_dim = 2 * 128
    mov     dword [rdx + 0x178], 4096   ; kv_head_stride
    mov     dword [rdx + 0x17c], 32768  ; gqa_recip = ceil(65536/2)
    mov     dword [rdx + 0x180], F32_ONE
    mov     dword [rdx + 0x184], 2      ; gqa_pair
    call    submit_and_wait

    ; Check non-constant Q8_0 bytes: [127, -127, 0, 64] = 0x4000817f
    mov     eax, [r13 + OFF_GQA_Q8 + 0]
    mov     ebx, 0x4000817f
    cmp     eax, ebx
    jne     fail_val
    mov     eax, [r13 + OFF_GQA_Q8 + 256 + 128]
    cmp     eax, ebx
    jne     fail_val
    ; Check scales: b=0 q_h=0 -> 2/127, b=0 q_h=1 -> 2/127 (causal!), b=1 q_h=1 -> 6/127
    mov     eax, [r13 + OFF_GQA_SC + 0*4]
    mov     ebx, F32_SC_2
    mov     edx, 4
    call    check_u32_tol
    mov     eax, [r13 + OFF_GQA_SC + 4*4]
    mov     ebx, F32_SC_2
    mov     edx, 4
    call    check_u32_tol
    mov     eax, [r13 + OFF_GQA_SC + 8*4]
    mov     ebx, F32_SC_10_3
    mov     edx, 4
    call    check_u32_tol
    mov     eax, [r13 + OFF_GQA_SC + (8 + 4)*4]
    mov     ebx, F32_SC_6
    mov     edx, 4
    call    check_u32_tol
    lea     rdi, [rel msg_ok_gqa]
    call    sys_write_str

    ; 9) k_causal_gqa_batch_f16 (FP16 KV, Q8_0 out)
    lea     rdi, [r13 + OFF_GQA_Q8]
    xor     eax, eax
    mov     ecx, 128
    rep     stosd
    mov     rsi, KOFF_GQA16
    mov     edx, 1
    mov     ecx, 1
    mov     r8d, 256
    mov     r9d, 64
    mov     r10d, 0x4000
    call    setup_qmd
    lea     rdx, [r13 + OFF_CBUF]
    lea     rax, [r13 + OFF_GQA_Q8]
    mov     [rdx + 0x140], rax
    lea     rax, [r13 + OFF_GQA_SC]
    mov     [rdx + 0x148], rax
    lea     rax, [r13 + OFF_PQKV]
    mov     [rdx + 0x150], rax
    lea     rax, [r13 + OFF_KCACHE16]
    mov     [rdx + 0x158], rax
    lea     rax, [r13 + OFF_VCACHE16]
    mov     [rdx + 0x160], rax
    lea     rax, [r13 + OFF_STATE]
    mov     [rdx + 0x168], rax
    mov     dword [rdx + 0x170], 512
    mov     dword [rdx + 0x174], 256
    mov     dword [rdx + 0x178], 2048
    mov     dword [rdx + 0x17c], 32768
    mov     dword [rdx + 0x180], F32_ONE
    mov     dword [rdx + 0x184], 2
    call    submit_and_wait

    mov     eax, [r13 + OFF_GQA_Q8 + 0]
    cmp     eax, 0x4000817f
    jne     fail_val
    mov     eax, [r13 + OFF_GQA_SC + 4*4]
    mov     ebx, F32_SC_2
    mov     edx, 4
    call    check_u32_tol
    mov     eax, [r13 + OFF_GQA_SC + 8*4]
    mov     ebx, F32_SC_10_3
    mov     edx, 4
    call    check_u32_tol
    mov     eax, [r13 + OFF_GQA_SC + (8 + 4)*4]
    mov     ebx, F32_SC_6
    mov     edx, 4
    call    check_u32_tol
    lea     rdi, [rel msg_ok_gqa16]
    call    sys_write_str

    ; 10a) k_causal_gqa_batch_outf16 (FP32 KV, FP16 out, gqa_pair=2)
    mov     rsi, KOFF_GQA_OH
    mov     edx, 1
    mov     ecx, 1
    mov     r8d, 256
    mov     r9d, 64
    mov     r10d, 0x4000
    call    setup_qmd
    lea     rdx, [r13 + OFF_CBUF]
    lea     rax, [r13 + OFF_GQA_F16]
    mov     [rdx + 0x140], rax
    mov     qword [rdx + 0x148], 0
    lea     rax, [r13 + OFF_PQKV]
    mov     [rdx + 0x150], rax
    lea     rax, [r13 + OFF_KCACHE]
    mov     [rdx + 0x158], rax
    lea     rax, [r13 + OFF_VCACHE]
    mov     [rdx + 0x160], rax
    lea     rax, [r13 + OFF_STATE]
    mov     [rdx + 0x168], rax
    mov     dword [rdx + 0x170], 512
    mov     dword [rdx + 0x174], 256
    mov     dword [rdx + 0x178], 4096
    mov     dword [rdx + 0x17c], 32768
    mov     dword [rdx + 0x180], F32_ONE
    mov     dword [rdx + 0x184], 2
    call    submit_and_wait

    ; b=0 q_h=0: [2,-2,0,1]; b=0 q_h=1: [2,-2,0,1]; b=1 q_h=1: [6,-6,0,3]
    movzx   eax, word [r13 + OFF_GQA_F16 + 0*2]
    cmp     eax, F16_TWO
    jne     fail_val
    movzx   eax, word [r13 + OFF_GQA_F16 + 1*2]
    cmp     eax, F16_MTWO
    jne     fail_val
    movzx   eax, word [r13 + OFF_GQA_F16 + 3*2]
    cmp     eax, F16_ONE
    jne     fail_val
    movzx   eax, word [r13 + OFF_GQA_F16 + (128 + 0)*2]
    cmp     eax, F16_TWO
    jne     fail_val
    movzx   eax, word [r13 + OFF_GQA_F16 + (256 + 128 + 0)*2]
    cmp     eax, F16_SIX
    jne     fail_val
    movzx   eax, word [r13 + OFF_GQA_F16 + (256 + 128 + 1)*2]
    cmp     eax, F16_MSIX
    jne     fail_val
    movzx   eax, word [r13 + OFF_GQA_F16 + (256 + 128 + 3)*2]
    cmp     eax, F16_THREE
    jne     fail_val

    ; 10b) k_causal_gqa_batch_outf16 with gqa_pair=1 (grid_x=2)
    lea     rdi, [r13 + OFF_GQA_F16]
    xor     eax, eax
    mov     ecx, 128
    rep     stosq
    mov     rsi, KOFF_GQA_OH
    mov     edx, 2                      ; grid_x = nH/1 = 2
    mov     ecx, 1
    mov     r8d, 256
    mov     r9d, 64
    mov     r10d, 0x4000
    call    setup_qmd
    lea     rdx, [r13 + OFF_CBUF]
    lea     rax, [r13 + OFF_GQA_F16]
    mov     [rdx + 0x140], rax
    mov     qword [rdx + 0x148], 0
    lea     rax, [r13 + OFF_PQKV]
    mov     [rdx + 0x150], rax
    lea     rax, [r13 + OFF_KCACHE]
    mov     [rdx + 0x158], rax
    lea     rax, [r13 + OFF_VCACHE]
    mov     [rdx + 0x160], rax
    lea     rax, [r13 + OFF_STATE]
    mov     [rdx + 0x168], rax
    mov     dword [rdx + 0x170], 512
    mov     dword [rdx + 0x174], 256
    mov     dword [rdx + 0x178], 4096
    mov     dword [rdx + 0x17c], 32768
    mov     dword [rdx + 0x180], F32_ONE
    mov     dword [rdx + 0x184], 1      ; gqa_pair = 1
    call    submit_and_wait

    movzx   eax, word [r13 + OFF_GQA_F16 + (128 + 0)*2]
    cmp     eax, F16_TWO
    jne     fail_val
    movzx   eax, word [r13 + OFF_GQA_F16 + (256 + 128 + 0)*2]
    cmp     eax, F16_SIX
    jne     fail_val
    lea     rdi, [rel msg_ok_gqaoh]
    call    sys_write_str

    ; 11) k_causal_gqa_batch_f16_outf16 (FP16 KV, FP16 out)
    lea     rdi, [r13 + OFF_GQA_F16]
    xor     eax, eax
    mov     ecx, 128
    rep     stosq
    mov     rsi, KOFF_GQA16_OH
    mov     edx, 1
    mov     ecx, 1
    mov     r8d, 256
    mov     r9d, 64
    mov     r10d, 0x4000
    call    setup_qmd
    lea     rdx, [r13 + OFF_CBUF]
    lea     rax, [r13 + OFF_GQA_F16]
    mov     [rdx + 0x140], rax
    mov     qword [rdx + 0x148], 0
    lea     rax, [r13 + OFF_PQKV]
    mov     [rdx + 0x150], rax
    lea     rax, [r13 + OFF_KCACHE16]
    mov     [rdx + 0x158], rax
    lea     rax, [r13 + OFF_VCACHE16]
    mov     [rdx + 0x160], rax
    lea     rax, [r13 + OFF_STATE]
    mov     [rdx + 0x168], rax
    mov     dword [rdx + 0x170], 512
    mov     dword [rdx + 0x174], 256
    mov     dword [rdx + 0x178], 2048
    mov     dword [rdx + 0x17c], 32768
    mov     dword [rdx + 0x180], F32_ONE
    mov     dword [rdx + 0x184], 2
    call    submit_and_wait

    movzx   eax, word [r13 + OFF_GQA_F16 + 0*2]
    cmp     eax, F16_TWO
    jne     fail_val
    movzx   eax, word [r13 + OFF_GQA_F16 + (256 + 128 + 0)*2]
    cmp     eax, F16_SIX
    jne     fail_val
    movzx   eax, word [r13 + OFF_GQA_F16 + (256 + 128 + 1)*2]
    cmp     eax, F16_MSIX
    jne     fail_val
    movzx   eax, word [r13 + OFF_GQA_F16 + (256 + 128 + 3)*2]
    cmp     eax, F16_THREE
    jne     fail_val
    lea     rdi, [rel msg_ok_gqa16oh]
    call    sys_write_str

    lea     rdi, [rel msg_allpass]
    call    sys_write_str
    mov     eax, 60
    xor     edi, edi
    syscall

fail_init:
    lea     rdi, [rel msg_initfl]
    call    sys_write_str
    jmp     exit1
fail_preg:
    lea     rdi, [rel msg_preg]
    call    sys_write_str
    jmp     exit1
fail_tout:
    lea     rdi, [rel msg_tout]
    call    sys_write_str
    mov     edi, r14d
    call    sys_print_hex64
    lea     rdi, [rel msg_nl]
    call    sys_write_str
    jmp     exit1
fail_val:
    push    rbx
    push    rax
    lea     rdi, [rel msg_fail_val]
    call    sys_write_str
    pop     rdi
    call    sys_print_hex64
    lea     rdi, [rel msg_exp_val]
    call    sys_write_str
    pop     rdi
    call    sys_print_hex64
    lea     rdi, [rel msg_nl]
    call    sys_write_str
exit1:
    mov     eax, 60
    mov     edi, 1
    syscall
