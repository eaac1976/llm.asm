; ============================================================================
; test_decode_extra_sm61.asm - SM61 Smoke Test for remaining decode kernels:
;   1) k_sample_candidates (vocab=1024, bound=2.0, odd logits=3.0, even=1.0)
;   2) k_embed_q4_k        (dim=256, tok=1, vpos=9  -> 5.0f / 11.5f)
;   3) k_embed_q6_k        (dim=256, tok=1, vpos=11 -> -14.0f exact)
;   4) k_matvec_128        (M=4, K=256, add_res=0 & 1 -> 256.0f / 512.0f)
;   5) k_swiglu_128        (M=4, K=256 -> silu(2)*4 ~ 7.0463766)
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

%define VOCAB               1024
%define DIM                 256
%define Q4K_STRIDE          160         ; 128 + 32
%define Q6K_STRIDE          210         ; 128 + 64 + 16 + 2
%define MV_M                4
%define MV_K                256
%define MV_STRIDE           272         ; 256 + 8*2

%define F32_ONE             0x3f800000
%define F32_TWO             0x40000000
%define F32_THREE           0x40400000
%define F32_FIVE            0x40a00000
%define F32_11_5            0x41380000
%define F32_M14             0xc1600000
%define F32_256             0x43800000
%define F32_512             0x44000000
%define F32_100             0x42c80000
%define SILU2_MIN           0x40e17000
%define SILU2_MAX           0x40e18800

%define F16_HALF            0x3800
%define F16_ONE             0x3c00
%define F16_2M8             0x1c00      ; 2^-8

; Kernel VRAM offsets (64KB)
%define KOFF_SAMP           0x0000
%define KOFF_EQ4            0x1000
%define KOFF_EQ6            0x2000
%define KOFF_MV128          0x3000
%define KOFF_SW128          0x4000

; Sysmem layout (128KB low-VA buffer in r13)
%define OFF_QMD             0x0000
%define OFF_CBUF            0x0100
%define OFF_PUSHBUF         0x1000
%define OFF_SEM             0x1800
%define OFF_STATE           0x1900
%define OFF_VSTATE          0x1920

%define OFF_SCRATCH         0x2000      ; 64 * 4 = 256B
%define OFF_LOGITS          0x2200      ; 1024 * 4 = 4096B
%define OFF_SCORES          0x3200      ; 1024 * 4 = 4096B
%define OFF_MASKS           0x4200      ; 32 * 4 = 128B

%define OFF_EMB_Q4          0x5000      ; 2 * 160 = 320B
%define OFF_EMB_Q6          0x5400      ; 2 * 210 = 420B
%define OFF_EMB_OUT         0x5800      ; 256 * 4 = 1024B

%define OFF_X               0x6000      ; 256 * 4 = 1024B
%define OFF_Y               0x6400      ; 4 * 4 = 16B
%define OFF_W_HALF          0x6800      ; 4 * 272 = 1088B
%define OFF_WG_2M8          0x7000      ; 4 * 272 = 1088B
%define OFF_WU_2M8          0x7800      ; 4 * 272 = 1088B

section .rodata
msg_banner:   db "=== llm.asm SM61 Smoke Test: sample/embed_q4k/embed_q6k/matvec128/swiglu128 ===", 10, 0
msg_initok:   db "[OK] Quadro P2000 online", 10, 0
msg_initfl:   db "[FAIL] gpu_init failed", 10, 0
msg_preg:     db "[FAIL] SET_PROGRAM_REGION failed", 10, 0
msg_ok_samp:  db "[PASS] k_sample_candidates", 10, 0
msg_ok_eq4:   db "[PASS] k_embed_q4_k", 10, 0
msg_ok_eq6:   db "[PASS] k_embed_q6_k", 10, 0
msg_ok_mv128: db "[PASS] k_matvec_128 (add_res=0 & 1)", 10, 0
msg_ok_sw128: db "[PASS] k_swiglu_128", 10, 0
msg_allpass:  db "[PASS] All 5 extra decode SM61 kernels passed!", 10, 0
msg_tout:     db "[FAIL] QMD timed out, tag=", 0
msg_fail_val: db "[FAIL] value mismatch: got=", 0
msg_nl:       db 10, 0

align 256
%include "sample_candidates_sm61.inc"
samp_end:
%define SZ_SAMP (samp_end - k_sample_candidates_sm61)

align 256
%include "embed_q4_k_sm61.inc"
eq4_end:
%define SZ_EQ4 (eq4_end - k_embed_q4_k_sm61)

align 256
%include "embed_q6_k_sm61.inc"
eq6_end:
%define SZ_EQ6 (eq6_end - k_embed_q6_k_sm61)

align 256
%include "matvec_128_sm61.inc"
mv128_end:
%define SZ_MV128 (mv128_end - k_matvec_128_sm61)

align 256
%include "swiglu_128_sm61.inc"
sw128_end:
%define SZ_SW128 (sw128_end - k_swiglu_128_sm61)

section .text
global _start

fill_q8_mat:
    xor     r8d, r8d
.row:
    cmp     r8d, MV_M
    jae     .done
    mov     r9, r8
    imul    r9, MV_STRIDE
    push    rdi
    lea     rdi, [rdi + r9]
    mov     al, sil
    mov     ecx, MV_K
    rep     stosb
    mov     ax, dx
    mov     ecx, (MV_K / 32)
    rep     stosw
    pop     rdi
    inc     r8d
    jmp     .row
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

    mov     rdi, 0x10000
    mov     rsi, (GPU_ALLOC_CPU | GPU_ALLOC_WC)
    call    gpu_alloc
    mov     r12, rax

    lea     rdi, [r12 + KOFF_SAMP]
    lea     rsi, [rel k_sample_candidates_sm61]
    mov     rcx, SZ_SAMP
    rep     movsb
    lea     rdi, [r12 + KOFF_EQ4]
    lea     rsi, [rel k_embed_q4_k_sm61]
    mov     rcx, SZ_EQ4
    rep     movsb
    lea     rdi, [r12 + KOFF_EQ6]
    lea     rsi, [rel k_embed_q6_k_sm61]
    mov     rcx, SZ_EQ6
    rep     movsb
    lea     rdi, [r12 + KOFF_MV128]
    lea     rsi, [rel k_matvec_128_sm61]
    mov     rcx, SZ_MV128
    rep     movsb
    lea     rdi, [r12 + KOFF_SW128]
    lea     rsi, [rel k_swiglu_128_sm61]
    mov     rcx, SZ_SW128
    rep     movsb
    sfence

    mov     rdi, r12
    call    gpu_set_program_region
    test    rax, rax
    jnz     fail_preg

    mov     rdi, 0x20000
    mov     rsi, (GPU_ALLOC_SYSMEM | GPU_ALLOC_CPU | GPU_ALLOC_LOW_VA)
    call    gpu_alloc
    mov     r13, rax

    ; --- 1) k_sample_candidates ---
    lea     rdi, [r13 + OFF_SCRATCH]
    mov     eax, F32_TWO
    mov     ecx, 64
    rep     stosd

    xor     ecx, ecx
.init_logits:
    mov     eax, F32_ONE
    test    ecx, 1
    jz      .stl
    mov     eax, F32_THREE
.stl:
    mov     [r13 + OFF_LOGITS + rcx*4], eax
    mov     dword [r13 + OFF_SCORES + rcx*4], 0
    inc     ecx
    cmp     ecx, VOCAB
    jb      .init_logits

    lea     rdi, [r13 + OFF_MASKS]
    xor     eax, eax
    mov     ecx, 32
    rep     stosd

    lea     rdi, [r13 + OFF_QMD]
    lea     rsi, [r12 + KOFF_SAMP]
    mov     rdx, SZ_SAMP
    lea     rcx, [r13 + OFF_CBUF]
    mov     r8d, 24
    mov     r9d, 128
    call    gpu_fill_qmd_base
    mov     dword [r13 + OFF_QMD + 12*4], 1
    mov     dword [r13 + OFF_QMD + 13*4], 1
    mov     dword [r13 + OFF_QMD + 14*4], 1
    mov     dword [r13 + OFF_QMD + 18*4], (256 << 16) | QMDP_VERSION_V02_01
    mov     dword [r13 + OFF_QMD + 19*4], 0x00010001
    mov     dword [r13 + OFF_QMD + 11*4], QMD_DW11_SYSMEMBAR

    lea     rcx, [r13 + OFF_CBUF + QMDP_PARAM_BASE]
    lea     rax, [r13 + OFF_SCRATCH]
    mov     [rcx + 0x00], rax
    lea     rax, [r13 + OFF_LOGITS]
    mov     [rcx + 0x08], rax
    lea     rax, [r13 + OFF_SCORES]
    mov     [rcx + 0x10], rax
    lea     rax, [r13 + OFF_MASKS]
    mov     [rcx + 0x18], rax
    mov     dword [rcx + 0x20], VOCAB
    mov     dword [rcx + 0x24], F32_100
    mov     dword [rcx + 0x28], F32_ONE
    mov     dword [rcx + 0x2c], F32_ONE

    mov     r14d, 0x4001
    call    submit_and_wait

    xor     ecx, ecx
.chk_samp:
    mov     eax, [r13 + OFF_SCORES + rcx*4]
    xor     edx, edx
    test    ecx, 1
    jz      .cs_cmp
    mov     edx, F32_THREE
.cs_cmp:
    cmp     eax, edx
    jne     fail_val
    inc     ecx
    cmp     ecx, VOCAB
    jb      .chk_samp

    xor     ecx, ecx
.chk_masks:
    mov     eax, [r13 + OFF_MASKS + rcx*4]
    cmp     eax, 0xaaaaaaaa
    jne     fail_val
    inc     ecx
    cmp     ecx, 32
    jb      .chk_masks
    lea     rdi, [rel msg_ok_samp]
    call    sys_write_str

    ; --- 2) k_embed_q4_k ---
    mov     dword [r13 + OFF_STATE + 0], 1
    mov     dword [r13 + OFF_STATE + 4], 9
    mov     dword [r13 + OFF_VSTATE + 4], 0

    lea     rdi, [r13 + OFF_EMB_Q4 + Q4K_STRIDE]
    mov     eax, 0x32323232
    mov     ecx, 32
    rep     stosd
    mov     ecx, 4
.eq4_sc:
    mov     dword [rdi + 0], (F16_HALF << 16) | F16_ONE
    mov     dword [rdi + 4], 0x01020403
    add     rdi, 8
    dec     ecx
    jnz     .eq4_sc

    lea     rdi, [r13 + OFF_EMB_OUT]
    xor     eax, eax
    mov     ecx, DIM
    rep     stosd

    lea     rdi, [r13 + OFF_QMD]
    lea     rsi, [r12 + KOFF_EQ4]
    mov     rdx, SZ_EQ4
    lea     rcx, [r13 + OFF_CBUF]
    mov     r8d, 24
    xor     r9d, r9d
    call    gpu_fill_qmd_base
    mov     dword [r13 + OFF_QMD + 12*4], 1
    mov     dword [r13 + OFF_QMD + 13*4], 1
    mov     dword [r13 + OFF_QMD + 14*4], 1
    mov     dword [r13 + OFF_QMD + 18*4], (256 << 16) | QMDP_VERSION_V02_01
    mov     dword [r13 + OFF_QMD + 19*4], 0x00010001
    mov     dword [r13 + OFF_QMD + 11*4], QMD_DW11_SYSMEMBAR

    lea     rcx, [r13 + OFF_CBUF + QMDP_PARAM_BASE]
    lea     rax, [r13 + OFF_EMB_Q4]
    mov     [rcx + 0x00], rax
    lea     rax, [r13 + OFF_EMB_OUT]
    mov     [rcx + 0x08], rax
    lea     rax, [r13 + OFF_STATE]
    mov     [rcx + 0x10], rax
    mov     dword [rcx + 0x18], DIM
    mov     dword [rcx + 0x1c], Q4K_STRIDE
    lea     rax, [r13 + OFF_VSTATE]
    mov     [rcx + 0x20], rax

    mov     r14d, 0x4002
    call    submit_and_wait

    mov     eax, [r13 + OFF_VSTATE + 4]
    cmp     eax, 9
    jne     fail_val
    xor     ecx, ecx
.chk_eq4:
    mov     eax, [r13 + OFF_EMB_OUT + rcx*4]
    mov     edx, F32_FIVE
    test    ecx, 32
    jz      .eq4c
    mov     edx, F32_11_5
.eq4c:
    cmp     eax, edx
    jne     fail_val
    inc     ecx
    cmp     ecx, DIM
    jb      .chk_eq4
    lea     rdi, [rel msg_ok_eq4]
    call    sys_write_str

    ; --- 3) k_embed_q6_k ---
    mov     dword [r13 + OFF_STATE + 0], 1
    mov     dword [r13 + OFF_STATE + 4], 11
    mov     dword [r13 + OFF_VSTATE + 4], 0

    lea     rdi, [r13 + OFF_EMB_Q6 + Q6K_STRIDE]
    mov     eax, 0x22222222
    mov     ecx, 32
    rep     stosd
    mov     eax, 0x55555555
    mov     ecx, 16
    rep     stosd
    mov     al, 2
    mov     ecx, 16
    rep     stosb
    mov     word [rdi], F16_HALF

    lea     rdi, [r13 + OFF_EMB_OUT]
    xor     eax, eax
    mov     ecx, DIM
    rep     stosd

    lea     rdi, [r13 + OFF_QMD]
    lea     rsi, [r12 + KOFF_EQ6]
    mov     rdx, SZ_EQ6
    lea     rcx, [r13 + OFF_CBUF]
    mov     r8d, 24
    xor     r9d, r9d
    call    gpu_fill_qmd_base
    mov     dword [r13 + OFF_QMD + 12*4], 1
    mov     dword [r13 + OFF_QMD + 13*4], 1
    mov     dword [r13 + OFF_QMD + 14*4], 1
    mov     dword [r13 + OFF_QMD + 18*4], (256 << 16) | QMDP_VERSION_V02_01
    mov     dword [r13 + OFF_QMD + 19*4], 0x00010001
    mov     dword [r13 + OFF_QMD + 11*4], QMD_DW11_SYSMEMBAR

    lea     rcx, [r13 + OFF_CBUF + QMDP_PARAM_BASE]
    lea     rax, [r13 + OFF_EMB_Q6]
    mov     [rcx + 0x00], rax
    lea     rax, [r13 + OFF_EMB_OUT]
    mov     [rcx + 0x08], rax
    lea     rax, [r13 + OFF_STATE]
    mov     [rcx + 0x10], rax
    mov     dword [rcx + 0x18], DIM
    mov     dword [rcx + 0x1c], Q6K_STRIDE
    lea     rax, [r13 + OFF_VSTATE]
    mov     [rcx + 0x20], rax

    mov     r14d, 0x4003
    call    submit_and_wait

    mov     eax, [r13 + OFF_VSTATE + 4]
    cmp     eax, 11
    jne     fail_val
    xor     ecx, ecx
.chk_eq6:
    mov     eax, [r13 + OFF_EMB_OUT + rcx*4]
    cmp     eax, F32_M14
    jne     fail_val
    inc     ecx
    cmp     ecx, DIM
    jb      .chk_eq6
    lea     rdi, [rel msg_ok_eq6]
    call    sys_write_str

    ; --- 4) k_matvec_128 (add_res=0 & 1) ---
    lea     rdi, [r13 + OFF_X]
    mov     eax, F32_TWO
    mov     ecx, MV_K
    rep     stosd

    lea     rdi, [r13 + OFF_W_HALF]
    mov     sil, 1
    mov     dx, F16_HALF
    call    fill_q8_mat

    xor     eax, eax
    mov     [r13 + OFF_Y + 0], rax
    mov     [r13 + OFF_Y + 8], rax

    lea     rdi, [r13 + OFF_QMD]
    lea     rsi, [r12 + KOFF_MV128]
    mov     rdx, SZ_MV128
    lea     rcx, [r13 + OFF_CBUF]
    mov     r8d, 32
    xor     r9d, r9d
    call    gpu_fill_qmd_base
    mov     dword [r13 + OFF_QMD + 12*4], 1
    mov     dword [r13 + OFF_QMD + 13*4], 1
    mov     dword [r13 + OFF_QMD + 14*4], 1
    mov     dword [r13 + OFF_QMD + 18*4], (128 << 16) | QMDP_VERSION_V02_01
    mov     dword [r13 + OFF_QMD + 19*4], 0x00010001
    mov     dword [r13 + OFF_QMD + 11*4], QMD_DW11_SYSMEMBAR

    lea     rcx, [r13 + OFF_CBUF + QMDP_PARAM_BASE]
    lea     rax, [r13 + OFF_Y]
    mov     [rcx + 0x00], rax
    lea     rax, [r13 + OFF_W_HALF]
    mov     [rcx + 0x08], rax
    lea     rax, [r13 + OFF_X]
    mov     [rcx + 0x10], rax
    mov     dword [rcx + 0x18], MV_M
    mov     dword [rcx + 0x1c], MV_K
    mov     dword [rcx + 0x20], MV_STRIDE
    mov     dword [rcx + 0x24], 0

    mov     r14d, 0x4004
    call    submit_and_wait

    xor     ecx, ecx
.chk_mv0:
    mov     eax, [r13 + OFF_Y + rcx*4]
    cmp     eax, F32_256
    jne     fail_val
    inc     ecx
    cmp     ecx, MV_M
    jb      .chk_mv0

    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x24], 1
    mov     r14d, 0x4005
    call    submit_and_wait

    xor     ecx, ecx
.chk_mv1:
    mov     eax, [r13 + OFF_Y + rcx*4]
    cmp     eax, F32_512
    jne     fail_val
    inc     ecx
    cmp     ecx, MV_M
    jb      .chk_mv1
    lea     rdi, [rel msg_ok_mv128]
    call    sys_write_str

    ; --- 5) k_swiglu_128 ---
    lea     rdi, [r13 + OFF_WG_2M8]
    mov     sil, 1
    mov     dx, F16_2M8
    call    fill_q8_mat
    lea     rdi, [r13 + OFF_WU_2M8]
    mov     sil, 2
    mov     dx, F16_2M8
    call    fill_q8_mat

    xor     eax, eax
    mov     [r13 + OFF_Y + 0], rax
    mov     [r13 + OFF_Y + 8], rax

    lea     rdi, [r13 + OFF_QMD]
    lea     rsi, [r12 + KOFF_SW128]
    mov     rdx, SZ_SW128
    lea     rcx, [r13 + OFF_CBUF]
    mov     r8d, 32
    xor     r9d, r9d
    call    gpu_fill_qmd_base
    mov     dword [r13 + OFF_QMD + 12*4], 1
    mov     dword [r13 + OFF_QMD + 13*4], 1
    mov     dword [r13 + OFF_QMD + 14*4], 1
    mov     dword [r13 + OFF_QMD + 18*4], (128 << 16) | QMDP_VERSION_V02_01
    mov     dword [r13 + OFF_QMD + 19*4], 0x00010001
    mov     dword [r13 + OFF_QMD + 11*4], QMD_DW11_SYSMEMBAR

    lea     rcx, [r13 + OFF_CBUF + QMDP_PARAM_BASE]
    lea     rax, [r13 + OFF_Y]
    mov     [rcx + 0x00], rax
    lea     rax, [r13 + OFF_WG_2M8]
    mov     [rcx + 0x08], rax
    lea     rax, [r13 + OFF_X]
    mov     [rcx + 0x10], rax
    mov     dword [rcx + 0x18], MV_M
    mov     dword [rcx + 0x1c], MV_K
    mov     dword [rcx + 0x20], MV_STRIDE
    mov     dword [rcx + 0x24], 0
    lea     rax, [r13 + OFF_WU_2M8]
    mov     [rcx + 0x28], rax

    mov     r14d, 0x4006
    call    submit_and_wait

    xor     ecx, ecx
.chk_sw:
    mov     eax, [r13 + OFF_Y + rcx*4]
    cmp     eax, SILU2_MIN
    jb      fail_val
    cmp     eax, SILU2_MAX
    ja      fail_val
    inc     ecx
    cmp     ecx, MV_M
    jb      .chk_sw
    lea     rdi, [rel msg_ok_sw128]
    call    sys_write_str

    lea     rdi, [rel msg_allpass]
    call    sys_write_str
    xor     edi, edi
    mov     eax, 60
    syscall

fail_val:
    push    rax
    lea     rdi, [rel msg_fail_val]
    call    sys_write_str
    pop     rdi
    call    sys_print_hex64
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
