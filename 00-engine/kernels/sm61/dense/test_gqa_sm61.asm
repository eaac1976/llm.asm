; ============================================================================
; test_gqa_sm61.asm - SM61 Smoke Test for all 4 fused_qk_rope_gqa variants:
;   1) k_fused_qk_rope_gqa          (FP32 KV, no bias, FP32 att_out)
;   2) k_fused_qk_rope_gqa_f16      (FP16 KV, no bias, FP32 att_out)
;   3) k_fused_qk_rope_gqa_bias     (FP32 KV, Q/K/V bias, FP32 att_out)
;   4) k_fused_qk_rope_gqa_bias_f16 (FP16 KV, Q/K/V bias, FP32 att_out)
;   5) k_fused_qk_rope_gqa_f16      (FP16 KV, fused Q8_1 epilogue xq/xds)
;
; Config: HEAD_DIM=128, NUM_Q=4, NUM_KV=2, GROUP_SIZE=2, GQA_RECIP=32768,
;         MAX_SEQ=4, POS=1, grid=(4,1,1), block=(512,1,1), regs=32, smem=10240.
; With cos=0, sin=1 (90-deg RoPE) and q=k=1.0 (or 0.5+0.5 bias), norm=1.0, eps=0:
;   k_cur[0..63] = -1.0, k_cur[64..127] = +1.0 (matches past pos=0 -> softmax 0.5/0.5).
;   kv_h=0: v_past=0.0, v_cur=2.0 -> att_out[h=0,1] = 1.0f exact.
;   kv_h=1: v_past=2.0, v_cur=4.0 -> att_out[h=2,3] = 3.0f exact.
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
extern sys_print_u64

%define GPU_ALLOC_SYSMEM    1
%define GPU_ALLOC_CPU       2
%define GPU_ALLOC_LOW_VA    8
%define GPU_ALLOC_WC        16

%define HEAD_DIM            128
%define NUM_Q               4
%define NUM_KV              2
%define GROUP_SIZE          2
%define GQA_RECIP           32768
%define MAX_SEQ             4
%define POS                 1

%define KV_STRIDE_F32       (MAX_SEQ * HEAD_DIM * 4)   ; 2048B
%define KV_STRIDE_F16       (MAX_SEQ * HEAD_DIM * 2)   ; 1024B

%define F32_ZERO            0x00000000
%define F32_HALF            0x3f000000
%define F32_ONE             0x3f800000
%define F32_MONE            0xbf800000
%define F32_TWO             0x40000000
%define F32_THREE           0x40400000
%define F32_FOUR            0x40800000
%define F32_TWELVE          0x41400000
%define F32_INV_128         0x3c000000      ; 1/128
%define F32_ATT_SCALE       0x3db504f3      ; 1/sqrt(128)

%define F16_ZERO            0x0000
%define F16_ONE             0x3c00
%define F16_MONE            0xbc00
%define F16_TWO             0x4000
%define F16_FOUR            0x4400

; Q8_1 scale d = amax / 127 rounded to fp16: 1/127 ~ 0x3c010000, 3/127 ~ 0x3cc18000
%define D1_MIN              0x3c000000
%define D1_MAX              0x3c030000
%define D3_MIN              0x3cc00000
%define D3_MAX              0x3cc30000

%define GQA_REGS            32
%define GQA_SMEM            10240

; Kernel VRAM offsets (64KB)
%define KOFF_BASE           0x0000
%define KOFF_F16            0x2000
%define KOFF_BIAS           0x4000
%define KOFF_BIASF16        0x6000

; Sysmem layout (128KB low-VA buffer in r13)
%define OFF_QMD             0x0000
%define OFF_CBUF            0x0100
%define OFF_PUSHBUF         0x1000
%define OFF_SEM             0x1800
%define OFF_STATE           0x1900

%define OFF_ATT_OUT         0x2000      ; 4 * 128 * 4 = 2048B
%define OFF_Q               0x2800      ; 4 * 128 * 4 = 2048B
%define OFF_K               0x3000      ; 2 * 128 * 4 = 1024B
%define OFF_V               0x3400      ; 2 * 128 * 4 = 1024B
%define OFF_Q_BIAS          0x3800      ; 2048B
%define OFF_K_BIAS          0x4000      ; 1024B
%define OFF_V_BIAS          0x4400      ; 1024B
%define OFF_QNORM           0x4800      ; 512B
%define OFF_KNORM           0x4A00      ; 512B
%define OFF_COS             0x4C00      ; MAX_SEQ * 64 * 4 = 1024B
%define OFF_SIN             0x5000      ; MAX_SEQ * 64 * 4 = 1024B

%define OFF_KC_F32          0x6000      ; 2 * 2048 = 4096B
%define OFF_VC_F32          0x7000      ; 2 * 2048 = 4096B
%define OFF_KC_F16          0x8000      ; 2 * 1024 = 2048B
%define OFF_VC_F16          0x8800      ; 2 * 1024 = 2048B

%define OFF_XQ              0x9000      ; 4 * 128 = 512B
%define OFF_XDS             0x9400      ; 4 * 4 * 8 = 128B

section .rodata
msg_banner:     db "=== llm.asm SM61 Smoke Test: 4x fused_qk_rope_gqa variants ===", 10, 0
msg_initok:     db "[OK] Quadro P2000 online", 10, 0
msg_initfl:     db "[FAIL] gpu_init failed", 10, 0
msg_preg:       db "[FAIL] SET_PROGRAM_REGION failed", 10, 0
msg_ok_base:    db "[PASS] k_fused_qk_rope_gqa (FP32 KV)", 10, 0
msg_ok_f16:     db "[PASS] k_fused_qk_rope_gqa_f16 (FP16 KV)", 10, 0
msg_ok_bias:    db "[PASS] k_fused_qk_rope_gqa_bias (FP32 KV + Q/K/V bias)", 10, 0
msg_ok_biasf16: db "[PASS] k_fused_qk_rope_gqa_bias_f16 (FP16 KV + Q/K/V bias)", 10, 0
msg_ok_q8out:   db "[PASS] k_fused_qk_rope_gqa_f16 (fused Q8_1 epilogue)", 10, 0
msg_allpass:    db "[PASS] All 4 fused_qk_rope_gqa variants (+ Q8_1 epilogue) passed!", 10, 0
msg_tout:       db "[FAIL] QMD timed out, tag=", 0
msg_fail_val:   db "[FAIL] value mismatch: got=", 0
msg_fail_at:    db " at idx=", 0
msg_nl:         db 10, 0

align 256
%include "fused_qk_rope_gqa_sm61.inc"
gqa_base_end:
%define SZ_BASE (gqa_base_end - k_fused_qk_rope_gqa_sm61)

align 256
%include "fused_qk_rope_gqa_f16_sm61.inc"
gqa_f16_end:
%define SZ_F16 (gqa_f16_end - k_fused_qk_rope_gqa_f16_sm61)

align 256
%include "fused_qk_rope_gqa_bias_sm61.inc"
gqa_bias_end:
%define SZ_BIAS (gqa_bias_end - k_fused_qk_rope_gqa_bias_sm61)

align 256
%include "fused_qk_rope_gqa_bias_f16_sm61.inc"
gqa_biasf16_end:
%define SZ_BIASF16 (gqa_biasf16_end - k_fused_qk_rope_gqa_bias_f16_sm61)

section .text
global _start

; Fill float array: rdi=dst, ecx=count, eax=f32bits
fill_u32:
    rep     stosd
    ret

; Init FP32 KV caches: pos=0 gets k=[-1*64, +1*64], v0=0.0, v1=2.0; pos=1..3 zeroed
init_kv_f32:
    lea     rdi, [r13 + OFF_KC_F32]
    xor     eax, eax
    mov     ecx, (NUM_KV * MAX_SEQ * HEAD_DIM)
    rep     stosd
    lea     rdi, [r13 + OFF_VC_F32]
    mov     ecx, (NUM_KV * MAX_SEQ * HEAD_DIM)
    rep     stosd

    ; kv_h=0, pos=0
    lea     rdi, [r13 + OFF_KC_F32]
    mov     eax, F32_MONE
    mov     ecx, 64
    rep     stosd
    mov     eax, F32_ONE
    mov     ecx, 64
    rep     stosd
    ; kv_h=1, pos=0
    lea     rdi, [r13 + OFF_KC_F32 + KV_STRIDE_F32]
    mov     eax, F32_MONE
    mov     ecx, 64
    rep     stosd
    mov     eax, F32_ONE
    mov     ecx, 64
    rep     stosd
    ; v_cache kv_h=1, pos=0 = 2.0f
    lea     rdi, [r13 + OFF_VC_F32 + KV_STRIDE_F32]
    mov     eax, F32_TWO
    mov     ecx, HEAD_DIM
    rep     stosd
    ret

; Init FP16 KV caches similarly
init_kv_f16:
    lea     rdi, [r13 + OFF_KC_F16]
    xor     eax, eax
    mov     ecx, (NUM_KV * MAX_SEQ * HEAD_DIM / 2)
    rep     stosd
    lea     rdi, [r13 + OFF_VC_F16]
    mov     ecx, (NUM_KV * MAX_SEQ * HEAD_DIM / 2)
    rep     stosd

    ; kv_h=0, pos=0
    lea     rdi, [r13 + OFF_KC_F16]
    mov     ax, F16_MONE
    mov     ecx, 64
    rep     stosw
    mov     ax, F16_ONE
    mov     ecx, 64
    rep     stosw
    ; kv_h=1, pos=0
    lea     rdi, [r13 + OFF_KC_F16 + KV_STRIDE_F16]
    mov     ax, F16_MONE
    mov     ecx, 64
    rep     stosw
    mov     ax, F16_ONE
    mov     ecx, 64
    rep     stosw
    ; v_cache kv_h=1, pos=0 = 2.0h
    lea     rdi, [r13 + OFF_VC_F16 + KV_STRIDE_F16]
    mov     ax, F16_TWO
    mov     ecx, HEAD_DIM
    rep     stosw
    ret

; Check FP32 att_out: h=0,1 == 1.0f, h=2,3 == 3.0f
check_att_out:
    xor     ecx, ecx
.lp:
    mov     eax, [r13 + OFF_ATT_OUT + rcx*4]
    mov     edx, F32_ONE
    cmp     ecx, (2 * HEAD_DIM)
    jb      .cmp
    mov     edx, F32_THREE
.cmp:
    cmp     eax, edx
    jne     .fail
    inc     ecx
    cmp     ecx, (NUM_Q * HEAD_DIM)
    jb      .lp
    ret
.fail:
    mov     r15d, ecx
    jmp     fail_val

; Check FP32 KV caches written at pos=1
check_kv_f32:
    xor     ecx, ecx
.k0:
    mov     eax, [r13 + OFF_KC_F32 + (HEAD_DIM*4) + rcx*4]
    mov     edx, F32_MONE
    cmp     ecx, 64
    jb      .k0c
    mov     edx, F32_ONE
.k0c:
    cmp     eax, edx
    jne     .fk
    mov     eax, [r13 + OFF_KC_F32 + KV_STRIDE_F32 + (HEAD_DIM*4) + rcx*4]
    cmp     eax, edx
    jne     .fk
    mov     eax, [r13 + OFF_VC_F32 + (HEAD_DIM*4) + rcx*4]
    cmp     eax, F32_TWO
    jne     .fk
    mov     eax, [r13 + OFF_VC_F32 + KV_STRIDE_F32 + (HEAD_DIM*4) + rcx*4]
    cmp     eax, F32_FOUR
    jne     .fk
    inc     ecx
    cmp     ecx, HEAD_DIM
    jb      .k0
    ret
.fk:
    mov     r15d, ecx
    jmp     fail_val

; Check FP16 KV caches written at pos=1
check_kv_f16:
    xor     ecx, ecx
.k0:
    movzx   eax, word [r13 + OFF_KC_F16 + (HEAD_DIM*2) + rcx*2]
    mov     edx, F16_MONE
    cmp     ecx, 64
    jb      .k0c
    mov     edx, F16_ONE
.k0c:
    cmp     eax, edx
    jne     .fk
    movzx   eax, word [r13 + OFF_KC_F16 + KV_STRIDE_F16 + (HEAD_DIM*2) + rcx*2]
    cmp     eax, edx
    jne     .fk
    movzx   eax, word [r13 + OFF_VC_F16 + (HEAD_DIM*2) + rcx*2]
    cmp     eax, F16_TWO
    jne     .fk
    movzx   eax, word [r13 + OFF_VC_F16 + KV_STRIDE_F16 + (HEAD_DIM*2) + rcx*2]
    cmp     eax, F16_FOUR
    jne     .fk
    inc     ecx
    cmp     ecx, HEAD_DIM
    jb      .k0
    ret
.fk:
    mov     r15d, ecx
    jmp     fail_val

; Build QMD + common cbuf0 params
; rsi = kernel VA, rdx = kernel size, r8 = k_cache_va, r9 = v_cache_va,
; r10d = kv_stride, r11 = xq_va (0 or OFF_XQ addr)
setup_gqa_qmd:
    push    r8
    push    r9
    push    r10
    push    r11
    lea     rdi, [r13 + OFF_QMD]
    lea     rcx, [r13 + OFF_CBUF]
    mov     r8d, GQA_REGS
    mov     r9d, GQA_SMEM
    call    gpu_fill_qmd_base
    pop     r11
    pop     r10
    pop     r9
    pop     r8

    mov     dword [r13 + OFF_QMD + 12*4], NUM_Q
    mov     dword [r13 + OFF_QMD + 13*4], 1
    mov     dword [r13 + OFF_QMD + 14*4], 1
    mov     dword [r13 + OFF_QMD + 18*4], (512 << 16) | QMDP_VERSION_V02_01
    mov     dword [r13 + OFF_QMD + 19*4], 0x00010001
    mov     dword [r13 + OFF_QMD + 11*4], QMD_DW11_SYSMEMBAR

    lea     rcx, [r13 + OFF_CBUF + QMDP_PARAM_BASE]
    lea     rax, [r13 + OFF_ATT_OUT]
    mov     [rcx + 0x00], rax
    lea     rax, [r13 + OFF_Q]
    mov     [rcx + 0x08], rax
    lea     rax, [r13 + OFF_K]
    mov     [rcx + 0x10], rax
    lea     rax, [r13 + OFF_V]
    mov     [rcx + 0x18], rax
    lea     rax, [r13 + OFF_QNORM]
    mov     [rcx + 0x20], rax
    lea     rax, [r13 + OFF_KNORM]
    mov     [rcx + 0x28], rax
    mov     [rcx + 0x30], r8            ; k_cache
    mov     [rcx + 0x38], r9            ; v_cache
    lea     rax, [r13 + OFF_COS]
    mov     [rcx + 0x40], rax
    lea     rax, [r13 + OFF_SIN]
    mov     [rcx + 0x48], rax
    lea     rax, [r13 + OFF_STATE]
    mov     [rcx + 0x50], rax
    mov     [rcx + 0x58], r10d          ; kv_head_stride_bytes
    mov     dword [rcx + 0x5c], GQA_RECIP
    mov     dword [rcx + 0x60], F32_ATT_SCALE
    mov     dword [rcx + 0x64], F32_ZERO
    mov     dword [rcx + 0x68], F32_INV_128
    mov     dword [rcx + 0x6c], GROUP_SIZE
    mov     dword [rcx + 0x70], 1       ; do_qk_norm
    mov     dword [rcx + 0x74], 0       ; pad
    lea     rax, [r13 + OFF_Q_BIAS]
    mov     [rcx + 0x78], rax
    lea     rax, [r13 + OFF_K_BIAS]
    mov     [rcx + 0x80], rax
    lea     rax, [r13 + OFF_V_BIAS]
    mov     [rcx + 0x88], rax
    mov     [rcx + 0x90], r11           ; xq_va
    lea     rax, [r13 + OFF_XDS]
    mov     [rcx + 0x98], rax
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

    lea     rdi, [r13 + OFF_PUSHBUF]
    mov     esi, 8
    call    gpu_submit_compute

    lea     rdi, [r13 + OFF_SEM]
    mov     esi, r14d
    mov     edx, 3000
    call    gpu_wait_u64
    test    eax, eax
    jnz     .tout
    ret
.tout:
    lea     rdi, [rel msg_tout]
    call    sys_write_str
    mov     rdi, r14
    call    sys_print_hex64
    lea     rdi, [rel msg_nl]
    call    sys_write_str
    mov     edi, 1
    mov     eax, 60
    syscall

_start:
    lea     rdi, [rel msg_banner]
    call    sys_write_str

    xor     edi, edi
    call    gpu_init
    test    eax, eax
    jnz     fail_init

    lea     rdi, [rel msg_initok]
    call    sys_write_str

    ; Allocate VRAM for all 4 GQA kernels
    mov     rdi, 0x10000
    mov     rsi, (GPU_ALLOC_CPU | GPU_ALLOC_WC)
    call    gpu_alloc
    mov     r12, rax

    lea     rdi, [r12 + KOFF_BASE]
    lea     rsi, [rel k_fused_qk_rope_gqa_sm61]
    mov     rcx, SZ_BASE
    rep     movsb

    lea     rdi, [r12 + KOFF_F16]
    lea     rsi, [rel k_fused_qk_rope_gqa_f16_sm61]
    mov     rcx, SZ_F16
    rep     movsb

    lea     rdi, [r12 + KOFF_BIAS]
    lea     rsi, [rel k_fused_qk_rope_gqa_bias_sm61]
    mov     rcx, SZ_BIAS
    rep     movsb

    lea     rdi, [r12 + KOFF_BIASF16]
    lea     rsi, [rel k_fused_qk_rope_gqa_bias_f16_sm61]
    mov     rcx, SZ_BIASF16
    rep     movsb
    sfence

    mov     rdi, r12
    call    gpu_set_program_region
    test    rax, rax
    jnz     fail_preg

    ; Allocate 128KB low-VA sysmem
    mov     rdi, 0x20000
    mov     rsi, (GPU_ALLOC_SYSMEM | GPU_ALLOC_CPU | GPU_ALLOC_LOW_VA)
    call    gpu_alloc
    mov     r13, rax

    ; State: pos = 1
    mov     dword [r13 + OFF_STATE + 0], 0
    mov     dword [r13 + OFF_STATE + 4], POS

    ; Common norm=1.0, cos=0.0, sin=1.0
    lea     rdi, [r13 + OFF_QNORM]
    mov     eax, F32_ONE
    mov     ecx, HEAD_DIM
    call    fill_u32
    lea     rdi, [r13 + OFF_KNORM]
    mov     eax, F32_ONE
    mov     ecx, HEAD_DIM
    call    fill_u32
    lea     rdi, [r13 + OFF_COS]
    mov     eax, F32_ZERO
    mov     ecx, (MAX_SEQ * 64)
    call    fill_u32
    lea     rdi, [r13 + OFF_SIN]
    mov     eax, F32_ONE
    mov     ecx, (MAX_SEQ * 64)
    call    fill_u32

    ; Non-bias inputs: q=1, k=1, v[0]=2, v[1]=4
    lea     rdi, [r13 + OFF_Q]
    mov     eax, F32_ONE
    mov     ecx, (NUM_Q * HEAD_DIM)
    call    fill_u32
    lea     rdi, [r13 + OFF_K]
    mov     eax, F32_ONE
    mov     ecx, (NUM_KV * HEAD_DIM)
    call    fill_u32
    lea     rdi, [r13 + OFF_V]
    mov     eax, F32_TWO
    mov     ecx, HEAD_DIM
    call    fill_u32
    lea     rdi, [r13 + OFF_V + HEAD_DIM*4]
    mov     eax, F32_FOUR
    mov     ecx, HEAD_DIM
    call    fill_u32

    ; --- 1) k_fused_qk_rope_gqa (FP32 KV) ---
    lea     rdi, [r13 + OFF_ATT_OUT]
    xor     eax, eax
    mov     ecx, (NUM_Q * HEAD_DIM)
    call    fill_u32
    call    init_kv_f32
    lea     rsi, [r12 + KOFF_BASE]
    mov     rdx, SZ_BASE
    lea     r8,  [r13 + OFF_KC_F32]
    lea     r9,  [r13 + OFF_VC_F32]
    mov     r10d, KV_STRIDE_F32
    xor     r11d, r11d
    call    setup_gqa_qmd
    mov     r14d, 0x3001
    call    submit_and_wait
    call    check_att_out
    call    check_kv_f32
    lea     rdi, [rel msg_ok_base]
    call    sys_write_str

    ; --- 2) k_fused_qk_rope_gqa_f16 (FP16 KV) ---
    lea     rdi, [r13 + OFF_ATT_OUT]
    xor     eax, eax
    mov     ecx, (NUM_Q * HEAD_DIM)
    call    fill_u32
    call    init_kv_f16
    lea     rsi, [r12 + KOFF_F16]
    mov     rdx, SZ_F16
    lea     r8,  [r13 + OFF_KC_F16]
    lea     r9,  [r13 + OFF_VC_F16]
    mov     r10d, KV_STRIDE_F16
    xor     r11d, r11d
    call    setup_gqa_qmd
    mov     r14d, 0x3002
    call    submit_and_wait
    call    check_att_out
    call    check_kv_f16
    lea     rdi, [rel msg_ok_f16]
    call    sys_write_str

    ; Bias inputs: q=0.5+0.5=1, k=0.5+0.5=1, v[0]=1+1=2, v[1]=3+1=4
    lea     rdi, [r13 + OFF_Q]
    mov     eax, F32_HALF
    mov     ecx, (NUM_Q * HEAD_DIM)
    call    fill_u32
    lea     rdi, [r13 + OFF_Q_BIAS]
    mov     eax, F32_HALF
    mov     ecx, (NUM_Q * HEAD_DIM)
    call    fill_u32
    lea     rdi, [r13 + OFF_K]
    mov     eax, F32_HALF
    mov     ecx, (NUM_KV * HEAD_DIM)
    call    fill_u32
    lea     rdi, [r13 + OFF_K_BIAS]
    mov     eax, F32_HALF
    mov     ecx, (NUM_KV * HEAD_DIM)
    call    fill_u32
    lea     rdi, [r13 + OFF_V]
    mov     eax, F32_ONE
    mov     ecx, HEAD_DIM
    call    fill_u32
    lea     rdi, [r13 + OFF_V + HEAD_DIM*4]
    mov     eax, F32_THREE
    mov     ecx, HEAD_DIM
    call    fill_u32
    lea     rdi, [r13 + OFF_V_BIAS]
    mov     eax, F32_ONE
    mov     ecx, (NUM_KV * HEAD_DIM)
    call    fill_u32

    ; --- 3) k_fused_qk_rope_gqa_bias (FP32 KV + bias) ---
    lea     rdi, [r13 + OFF_ATT_OUT]
    xor     eax, eax
    mov     ecx, (NUM_Q * HEAD_DIM)
    call    fill_u32
    call    init_kv_f32
    lea     rsi, [r12 + KOFF_BIAS]
    mov     rdx, SZ_BIAS
    lea     r8,  [r13 + OFF_KC_F32]
    lea     r9,  [r13 + OFF_VC_F32]
    mov     r10d, KV_STRIDE_F32
    xor     r11d, r11d
    call    setup_gqa_qmd
    mov     r14d, 0x3003
    call    submit_and_wait
    call    check_att_out
    call    check_kv_f32
    lea     rdi, [rel msg_ok_bias]
    call    sys_write_str

    ; --- 4) k_fused_qk_rope_gqa_bias_f16 (FP16 KV + bias) ---
    lea     rdi, [r13 + OFF_ATT_OUT]
    xor     eax, eax
    mov     ecx, (NUM_Q * HEAD_DIM)
    call    fill_u32
    call    init_kv_f16
    lea     rsi, [r12 + KOFF_BIASF16]
    mov     rdx, SZ_BIASF16
    lea     r8,  [r13 + OFF_KC_F16]
    lea     r9,  [r13 + OFF_VC_F16]
    mov     r10d, KV_STRIDE_F16
    xor     r11d, r11d
    call    setup_gqa_qmd
    mov     r14d, 0x3004
    call    submit_and_wait
    call    check_att_out
    call    check_kv_f16
    lea     rdi, [rel msg_ok_biasf16]
    call    sys_write_str

    ; --- 5) k_fused_qk_rope_gqa_f16 with fused Q8_1 epilogue ---
    ; Reset non-bias inputs
    lea     rdi, [r13 + OFF_Q]
    mov     eax, F32_ONE
    mov     ecx, (NUM_Q * HEAD_DIM)
    call    fill_u32
    lea     rdi, [r13 + OFF_K]
    mov     eax, F32_ONE
    mov     ecx, (NUM_KV * HEAD_DIM)
    call    fill_u32
    lea     rdi, [r13 + OFF_V]
    mov     eax, F32_TWO
    mov     ecx, HEAD_DIM
    call    fill_u32
    lea     rdi, [r13 + OFF_V + HEAD_DIM*4]
    mov     eax, F32_FOUR
    mov     ecx, HEAD_DIM
    call    fill_u32

    lea     rdi, [r13 + OFF_XQ]
    xor     eax, eax
    mov     ecx, (NUM_Q * HEAD_DIM / 4)
    call    fill_u32
    lea     rdi, [r13 + OFF_XDS]
    mov     ecx, (NUM_Q * 4 * 2)
    call    fill_u32

    call    init_kv_f16
    lea     rsi, [r12 + KOFF_F16]
    mov     rdx, SZ_F16
    lea     r8,  [r13 + OFF_KC_F16]
    lea     r9,  [r13 + OFF_VC_F16]
    mov     r10d, KV_STRIDE_F16
    lea     r11, [r13 + OFF_XQ]
    call    setup_gqa_qmd
    mov     r14d, 0x3005
    call    submit_and_wait

    ; Verify xq == 127 for all 512 bytes
    xor     ecx, ecx
.chk_xq:
    movzx   eax, byte [r13 + OFF_XQ + rcx]
    cmp     al, 127
    jne     .fxq
    inc     ecx
    cmp     ecx, (NUM_Q * HEAD_DIM)
    jb      .chk_xq

    ; Verify xds: blocks 0..7 (h=0,1) -> d~1/127, s=4.0; blocks 8..15 (h=2,3) -> d~3/127, s=12.0
    xor     ecx, ecx
.chk_xds:
    mov     eax, [r13 + OFF_XDS + rcx*8]
    mov     edx, [r13 + OFF_XDS + rcx*8 + 4]
    cmp     ecx, 8
    jae     .h23
    cmp     eax, D1_MIN
    jb      .fxds
    cmp     eax, D1_MAX
    ja      .fxds
    cmp     edx, F32_FOUR
    jne     .fxds_s
    jmp     .nxds
.h23:
    cmp     eax, D3_MIN
    jb      .fxds
    cmp     eax, D3_MAX
    ja      .fxds
    cmp     edx, F32_TWELVE
    jne     .fxds_s
.nxds:
    inc     ecx
    cmp     ecx, (NUM_Q * 4)
    jb      .chk_xds

    lea     rdi, [rel msg_ok_q8out]
    call    sys_write_str
    lea     rdi, [rel msg_allpass]
    call    sys_write_str
    xor     edi, edi
    mov     eax, 60
    syscall

.fxq:
    mov     r15d, ecx
    jmp     fail_val
.fxds:
    mov     r15d, ecx
    jmp     fail_val
.fxds_s:
    mov     eax, edx
    mov     r15d, ecx
fail_val:
    push    rax
    lea     rdi, [rel msg_fail_val]
    call    sys_write_str
    pop     rdi
    call    sys_print_hex64
    lea     rdi, [rel msg_fail_at]
    call    sys_write_str
    mov     edi, r15d
    call    sys_print_u64
    lea     rdi, [rel msg_nl]
    call    sys_write_str
    jmp     exit1
fail_init:
    lea     rdi, [rel msg_initfl]
    call    sys_write_str
    jmp     exit1
fail_preg:
    lea     rdi, [rel msg_preg]
    call    sys_write_str
exit1:
    mov     edi, 1
    mov     eax, 60
    syscall
