; ============================================================================
; test_q8_sm61.asm - SM61 Smoke Test for embed_dequant + 5 Q8_0 kernels:
;   1) k_embed_dequant:             dim=256, tok=2, vpos=7, qs=3, scale=1.0 -> out=3.0f, vstate[1]=7
;   2) k_matvec_q8_0:               M=4, K=1024, qs=1, sc=0.5, x=2.0 -> 1024.0f (add_res=0), 2048.0f (add_res=1)
;   3) k_matvec_q8_0_4w:            M=4, K=1024, qs=1, sc=0.5, x=2.0 -> 1024.0f (add_res=0), 2048.0f (add_res=1)
;   4) k_matvec_swiglu_q8_0:        M=4, K=1024, wg(qs=1,sc=2^-10), wu(qs=2,sc=2^-10), x=2.0 -> silu(2)*4 ~ 7.0463766
;   5) k_rmsnorm_matvec_q8_0:       M=4, K=1024, x=4.0, nw=0.5, eps=0, w(qs=1,sc=0.5) -> 256.0f exact
;   6) k_rmsnorm_matvec_swiglu_q8_0:M=4, K=1024, x=4.0, nw=0.5, eps=0, wg(qs=1,sc=2^-9), wu(qs=2,sc=2^-9) -> silu(1)*2 ~ 1.4621172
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

%define EMB_DIM             256
%define EMB_STRIDE          272         ; 256 + 8*2
%define Q8_M                4
%define Q8_K                1024
%define Q8_STRIDE           1088        ; 1024 + 32*2

%define F32_ZERO            0x00000000
%define F32_HALF            0x3f000000
%define F32_TWO             0x40000000
%define F32_THREE           0x40400000
%define F32_FOUR            0x40800000
%define F32_256             0x43800000
%define F32_1024            0x44800000
%define F32_2048            0x45000000
%define F32_INV_1024        0x3a800000

; silu(2)*4 = 7.0463766 (0x40e17beb)
%define SILU2_MIN           0x40e17000
%define SILU2_MAX           0x40e18800
; silu(1)*2 = 1.4621172 (0x3fbb26a8)
%define SILU1_MIN           0x3fbb1800
%define SILU1_MAX           0x3fbb3800

%define F16_ONE             0x3c00
%define F16_HALF            0x3800
%define F16_2M9             0x1800      ; 2^-9
%define F16_2M10            0x1400      ; 2^-10

; Kernel VRAM offsets (64KB total)
%define KOFF_EMB            0x0000
%define KOFF_MV             0x1000
%define KOFF_MV4W           0x3000
%define KOFF_MVSW           0x5000
%define KOFF_RNMV           0x6000
%define KOFF_RNMVSW         0x8000

; Sysmem layout (128KB low-VA buffer in r13)
%define OFF_QMD             0x0000
%define OFF_CBUF            0x0100
%define OFF_PUSHBUF         0x1000
%define OFF_SEM             0x1800
%define OFF_STATE           0x1900
%define OFF_VSTATE          0x1920

%define OFF_EMB_W           0x2000      ; 4 * 272 = 1088B
%define OFF_EMB_OUT         0x2800      ; 256 * 4 = 1024B

%define OFF_X               0x3000      ; 1024 * 4 = 4096B
%define OFF_NW              0x4000      ; 1024 * 4 = 4096B
%define OFF_Y               0x5000      ; 4 * 4 = 16B

%define OFF_W_HALF          0x6000      ; 4 * 1088 = 4352B (qs=1, sc=0.5)
%define OFF_WG_2M10         0x8000      ; 4 * 1088 = 4352B (qs=1, sc=2^-10)
%define OFF_WU_2M10         0xA000      ; 4 * 1088 = 4352B (qs=2, sc=2^-10)
%define OFF_WG_2M9          0xC000      ; 4 * 1088 = 4352B (qs=1, sc=2^-9)
%define OFF_WU_2M9          0xE000      ; 4 * 1088 = 4352B (qs=2, sc=2^-9)

section .rodata
msg_banner:   db "=== llm.asm SM61 Smoke Test: embed_dequant + Q8_0 kernels ===", 10, 0
msg_initok:   db "[OK] Quadro P2000 online", 10, 0
msg_initfl:   db "[FAIL] gpu_init failed", 10, 0
msg_preg:     db "[FAIL] SET_PROGRAM_REGION failed", 10, 0
msg_ok_emb:   db "[PASS] k_embed_dequant", 10, 0
msg_ok_mv:    db "[PASS] k_matvec_q8_0 (add_res=0 & 1)", 10, 0
msg_ok_mv4w:  db "[PASS] k_matvec_q8_0_4w (add_res=0 & 1)", 10, 0
msg_ok_mvsw:  db "[PASS] k_matvec_swiglu_q8_0", 10, 0
msg_ok_rnmv:  db "[PASS] k_rmsnorm_matvec_q8_0", 10, 0
msg_ok_rnsw:  db "[PASS] k_rmsnorm_matvec_swiglu_q8_0", 10, 0
msg_allpass:  db "[PASS] All 6 embed_dequant + Q8_0 SM61 kernels passed!", 10, 0
msg_tout:     db "[FAIL] QMD timed out, tag=", 0
msg_fail_val: db "[FAIL] value mismatch: got=", 0
msg_nl:       db 10, 0

align 256
%include "embed_dequant_sm61.inc"
emb_end:
%define SZ_EMB (emb_end - k_embed_dequant_sm61)

align 256
%include "matvec_q8_0_sm61.inc"
mv_end:
%define SZ_MV (mv_end - k_matvec_q8_0_sm61)

align 256
%include "matvec_q8_0_4w_sm61.inc"
mv4w_end:
%define SZ_MV4W (mv4w_end - k_matvec_q8_0_4w_sm61)

align 256
%include "matvec_swiglu_q8_0_sm61.inc"
mvsw_end:
%define SZ_MVSW (mvsw_end - k_matvec_swiglu_q8_0_sm61)

align 256
%include "rmsnorm_matvec_q8_0_sm61.inc"
rnmv_end:
%define SZ_RNMV (rnmv_end - k_rmsnorm_matvec_q8_0_sm61)

align 256
%include "rmsnorm_matvec_swiglu_q8_0_sm61.inc"
rnmvsw_end:
%define SZ_RNMVSW (rnmvsw_end - k_rmsnorm_matvec_swiglu_q8_0_sm61)

section .text
global _start

; Helper: fill 4 rows of Q8_0 weight matrix (K=1024, stride=1088)
; rdi = dst, sil = qs int8 value, dx = fp16 scale value
fill_q8_mat:
    xor     r8d, r8d
.row:
    cmp     r8d, Q8_M
    jae     .done
    mov     rax, rdi
    mov     r9, r8
    imul    r9, Q8_STRIDE
    add     rax, r9
    push    rdi
    mov     rdi, rax
    mov     al, sil
    mov     ecx, Q8_K
    rep     stosb
    mov     ax, dx
    mov     ecx, (Q8_K / 32)
    rep     stosw
    pop     rdi
    inc     r8d
    jmp     .row
.done:
    ret

; Helper: submit QMD at r13+OFF_QMD and wait for semaphore value in r14d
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
    jnz     .fail_init

    lea     rdi, [rel msg_initok]
    call    sys_write_str

    ; Allocate VRAM for all 6 kernels
    mov     rdi, 0x10000
    mov     rsi, (GPU_ALLOC_CPU | GPU_ALLOC_WC)
    call    gpu_alloc
    mov     r12, rax

    lea     rdi, [r12 + KOFF_EMB]
    lea     rsi, [rel k_embed_dequant_sm61]
    mov     rcx, SZ_EMB
    rep     movsb

    lea     rdi, [r12 + KOFF_MV]
    lea     rsi, [rel k_matvec_q8_0_sm61]
    mov     rcx, SZ_MV
    rep     movsb

    lea     rdi, [r12 + KOFF_MV4W]
    lea     rsi, [rel k_matvec_q8_0_4w_sm61]
    mov     rcx, SZ_MV4W
    rep     movsb

    lea     rdi, [r12 + KOFF_MVSW]
    lea     rsi, [rel k_matvec_swiglu_q8_0_sm61]
    mov     rcx, SZ_MVSW
    rep     movsb

    lea     rdi, [r12 + KOFF_RNMV]
    lea     rsi, [rel k_rmsnorm_matvec_q8_0_sm61]
    mov     rcx, SZ_RNMV
    rep     movsb

    lea     rdi, [r12 + KOFF_RNMVSW]
    lea     rsi, [rel k_rmsnorm_matvec_swiglu_q8_0_sm61]
    mov     rcx, SZ_RNMVSW
    rep     movsb
    sfence

    mov     rdi, r12
    call    gpu_set_program_region
    test    rax, rax
    jnz     .fail_preg

    ; Allocate 128KB low-VA sysmem
    mov     rdi, 0x20000
    mov     rsi, (GPU_ALLOC_SYSMEM | GPU_ALLOC_CPU | GPU_ALLOC_LOW_VA)
    call    gpu_alloc
    mov     r13, rax

    ; Prepare embed table: tok=2 row has qs=3, scale=1.0
    mov     dword [r13 + OFF_STATE + 0], 2
    mov     dword [r13 + OFF_STATE + 4], 7
    mov     dword [r13 + OFF_VSTATE + 4], 0

    lea     rdi, [r13 + OFF_EMB_W + 2 * EMB_STRIDE]
    mov     al, 3
    mov     ecx, EMB_DIM
    rep     stosb
    mov     ax, F16_ONE
    mov     ecx, (EMB_DIM / 32)
    rep     stosw

    ; Prepare Q8_0 weight matrices
    lea     rdi, [r13 + OFF_W_HALF]
    mov     sil, 1
    mov     dx, F16_HALF
    call    fill_q8_mat

    lea     rdi, [r13 + OFF_WG_2M10]
    mov     sil, 1
    mov     dx, F16_2M10
    call    fill_q8_mat

    lea     rdi, [r13 + OFF_WU_2M10]
    mov     sil, 2
    mov     dx, F16_2M10
    call    fill_q8_mat

    lea     rdi, [r13 + OFF_WG_2M9]
    mov     sil, 1
    mov     dx, F16_2M9
    call    fill_q8_mat

    lea     rdi, [r13 + OFF_WU_2M9]
    mov     sil, 2
    mov     dx, F16_2M9
    call    fill_q8_mat

    ; Prepare norm_w = 0.5f
    lea     rdi, [r13 + OFF_NW]
    mov     eax, F32_HALF
    mov     ecx, Q8_K
    rep     stosd

    ; --- 1) k_embed_dequant (grid=1, block=256, regs=16, smem=0) ---
    lea     rdi, [r13 + OFF_EMB_OUT]
    xor     eax, eax
    mov     ecx, EMB_DIM
    rep     stosd

    lea     rdi, [r13 + OFF_QMD]
    lea     rsi, [r12 + KOFF_EMB]
    mov     rdx, SZ_EMB
    lea     rcx, [r13 + OFF_CBUF]
    mov     r8d, 16
    xor     r9d, r9d
    call    gpu_fill_qmd_base
    mov     dword [r13 + OFF_QMD + 12*4], 1
    mov     dword [r13 + OFF_QMD + 13*4], 1
    mov     dword [r13 + OFF_QMD + 14*4], 1
    mov     dword [r13 + OFF_QMD + 18*4], (256 << 16) | QMDP_VERSION_V02_01
    mov     dword [r13 + OFF_QMD + 19*4], 0x00010001
    mov     dword [r13 + OFF_QMD + 11*4], QMD_DW11_SYSMEMBAR

    lea     rax, [r13 + OFF_EMB_W]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x00], rax
    lea     rax, [r13 + OFF_EMB_OUT]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x08], rax
    lea     rax, [r13 + OFF_STATE]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x10], rax
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x18], EMB_DIM
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x1c], EMB_STRIDE
    lea     rax, [r13 + OFF_VSTATE]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x20], rax

    mov     r14d, 0x1001
    call    submit_and_wait

    mov     eax, [r13 + OFF_VSTATE + 4]
    cmp     eax, 7
    jne     .fail_val
    xor     ecx, ecx
.chk_emb:
    mov     eax, [r13 + OFF_EMB_OUT + rcx*4]
    cmp     eax, F32_THREE
    jne     .fail_val
    inc     ecx
    cmp     ecx, EMB_DIM
    jb      .chk_emb
    lea     rdi, [rel msg_ok_emb]
    call    sys_write_str

    ; Set x = 2.0f for matvec tests
    lea     rdi, [r13 + OFF_X]
    mov     eax, F32_TWO
    mov     ecx, Q8_K
    rep     stosd

    ; --- 2a) k_matvec_q8_0 add_res=0 ---
    xor     eax, eax
    mov     [r13 + OFF_Y + 0], rax
    mov     [r13 + OFF_Y + 8], rax

    lea     rdi, [r13 + OFF_QMD]
    lea     rsi, [r12 + KOFF_MV]
    mov     rdx, SZ_MV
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

    lea     rax, [r13 + OFF_Y]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x00], rax
    lea     rax, [r13 + OFF_W_HALF]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x08], rax
    lea     rax, [r13 + OFF_X]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x10], rax
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x18], Q8_M
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x1c], Q8_K
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x20], Q8_STRIDE
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x24], 0

    mov     r14d, 0x1002
    call    submit_and_wait

    xor     ecx, ecx
.chk_mv0:
    mov     eax, [r13 + OFF_Y + rcx*4]
    cmp     eax, F32_1024
    jne     .fail_val
    inc     ecx
    cmp     ecx, Q8_M
    jb      .chk_mv0

    ; --- 2b) k_matvec_q8_0 add_res=1 -> 2048.0f ---
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x24], 1
    mov     r14d, 0x1003
    call    submit_and_wait

    xor     ecx, ecx
.chk_mv1:
    mov     eax, [r13 + OFF_Y + rcx*4]
    cmp     eax, F32_2048
    jne     .fail_val
    inc     ecx
    cmp     ecx, Q8_M
    jb      .chk_mv1
    lea     rdi, [rel msg_ok_mv]
    call    sys_write_str

    ; --- 3a) k_matvec_q8_0_4w add_res=0 (grid=4, block=128, regs=32, smem=16) ---
    xor     eax, eax
    mov     [r13 + OFF_Y + 0], rax
    mov     [r13 + OFF_Y + 8], rax

    lea     rdi, [r13 + OFF_QMD]
    lea     rsi, [r12 + KOFF_MV4W]
    mov     rdx, SZ_MV4W
    lea     rcx, [r13 + OFF_CBUF]
    mov     r8d, 32
    mov     r9d, 16
    call    gpu_fill_qmd_base
    mov     dword [r13 + OFF_QMD + 12*4], Q8_M
    mov     dword [r13 + OFF_QMD + 13*4], 1
    mov     dword [r13 + OFF_QMD + 14*4], 1
    mov     dword [r13 + OFF_QMD + 18*4], (128 << 16) | QMDP_VERSION_V02_01
    mov     dword [r13 + OFF_QMD + 19*4], 0x00010001
    mov     dword [r13 + OFF_QMD + 11*4], QMD_DW11_SYSMEMBAR

    lea     rax, [r13 + OFF_Y]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x00], rax
    lea     rax, [r13 + OFF_W_HALF]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x08], rax
    lea     rax, [r13 + OFF_X]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x10], rax
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x18], Q8_M
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x1c], Q8_K
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x20], Q8_STRIDE
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x24], 0

    mov     r14d, 0x1004
    call    submit_and_wait

    xor     ecx, ecx
.chk_mv4w0:
    mov     eax, [r13 + OFF_Y + rcx*4]
    cmp     eax, F32_1024
    jne     .fail_val
    inc     ecx
    cmp     ecx, Q8_M
    jb      .chk_mv4w0

    ; --- 3b) k_matvec_q8_0_4w add_res=1 -> 2048.0f ---
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x24], 1
    mov     r14d, 0x1005
    call    submit_and_wait

    xor     ecx, ecx
.chk_mv4w1:
    mov     eax, [r13 + OFF_Y + rcx*4]
    cmp     eax, F32_2048
    jne     .fail_val
    inc     ecx
    cmp     ecx, Q8_M
    jb      .chk_mv4w1
    lea     rdi, [rel msg_ok_mv4w]
    call    sys_write_str

    ; --- 4) k_matvec_swiglu_q8_0 (grid=1, block=128, regs=32, smem=0) ---
    xor     eax, eax
    mov     [r13 + OFF_Y + 0], rax
    mov     [r13 + OFF_Y + 8], rax

    lea     rdi, [r13 + OFF_QMD]
    lea     rsi, [r12 + KOFF_MVSW]
    mov     rdx, SZ_MVSW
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

    lea     rax, [r13 + OFF_Y]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x00], rax
    lea     rax, [r13 + OFF_WG_2M10]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x08], rax
    lea     rax, [r13 + OFF_X]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x10], rax
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x18], Q8_M
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x1c], Q8_K
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x20], Q8_STRIDE
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x24], 0
    lea     rax, [r13 + OFF_WU_2M10]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x28], rax

    mov     r14d, 0x1006
    call    submit_and_wait

    xor     ecx, ecx
.chk_mvsw:
    mov     eax, [r13 + OFF_Y + rcx*4]
    cmp     eax, SILU2_MIN
    jb      .fail_val
    cmp     eax, SILU2_MAX
    ja      .fail_val
    inc     ecx
    cmp     ecx, Q8_M
    jb      .chk_mvsw
    lea     rdi, [rel msg_ok_mvsw]
    call    sys_write_str

    ; Set x = 4.0f for fused RMSNorm+MatVec tests
    lea     rdi, [r13 + OFF_X]
    mov     eax, F32_FOUR
    mov     ecx, Q8_K
    rep     stosd

    ; --- 5) k_rmsnorm_matvec_q8_0 (grid=1, block=128, regs=32, smem=4128) ---
    xor     eax, eax
    mov     [r13 + OFF_Y + 0], rax
    mov     [r13 + OFF_Y + 8], rax

    lea     rdi, [r13 + OFF_QMD]
    lea     rsi, [r12 + KOFF_RNMV]
    mov     rdx, SZ_RNMV
    lea     rcx, [r13 + OFF_CBUF]
    mov     r8d, 32
    mov     r9d, 4128
    call    gpu_fill_qmd_base
    mov     dword [r13 + OFF_QMD + 12*4], 1
    mov     dword [r13 + OFF_QMD + 13*4], 1
    mov     dword [r13 + OFF_QMD + 14*4], 1
    mov     dword [r13 + OFF_QMD + 18*4], (128 << 16) | QMDP_VERSION_V02_01
    mov     dword [r13 + OFF_QMD + 19*4], 0x00010001
    mov     dword [r13 + OFF_QMD + 11*4], QMD_DW11_SYSMEMBAR

    lea     rax, [r13 + OFF_Y]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x00], rax
    lea     rax, [r13 + OFF_W_HALF]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x08], rax
    lea     rax, [r13 + OFF_X]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x10], rax
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x18], Q8_M
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x1c], Q8_K
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x20], Q8_STRIDE
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x24], 0
    lea     rax, [r13 + OFF_NW]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x28], rax
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x30], F32_ZERO
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x34], F32_INV_1024

    mov     r14d, 0x1007
    call    submit_and_wait

    xor     ecx, ecx
.chk_rnmv:
    mov     eax, [r13 + OFF_Y + rcx*4]
    cmp     eax, F32_256
    jne     .fail_val
    inc     ecx
    cmp     ecx, Q8_M
    jb      .chk_rnmv
    lea     rdi, [rel msg_ok_rnmv]
    call    sys_write_str

    ; --- 6) k_rmsnorm_matvec_swiglu_q8_0 (grid=1, block=128, regs=32, smem=4128) ---
    xor     eax, eax
    mov     [r13 + OFF_Y + 0], rax
    mov     [r13 + OFF_Y + 8], rax

    lea     rdi, [r13 + OFF_QMD]
    lea     rsi, [r12 + KOFF_RNMVSW]
    mov     rdx, SZ_RNMVSW
    lea     rcx, [r13 + OFF_CBUF]
    mov     r8d, 32
    mov     r9d, 4128
    call    gpu_fill_qmd_base
    mov     dword [r13 + OFF_QMD + 12*4], 1
    mov     dword [r13 + OFF_QMD + 13*4], 1
    mov     dword [r13 + OFF_QMD + 14*4], 1
    mov     dword [r13 + OFF_QMD + 18*4], (128 << 16) | QMDP_VERSION_V02_01
    mov     dword [r13 + OFF_QMD + 19*4], 0x00010001
    mov     dword [r13 + OFF_QMD + 11*4], QMD_DW11_SYSMEMBAR

    lea     rax, [r13 + OFF_Y]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x00], rax
    lea     rax, [r13 + OFF_WG_2M9]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x08], rax
    lea     rax, [r13 + OFF_X]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x10], rax
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x18], Q8_M
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x1c], Q8_K
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x20], Q8_STRIDE
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x24], 0
    lea     rax, [r13 + OFF_WU_2M9]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x28], rax
    lea     rax, [r13 + OFF_NW]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x30], rax
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x38], F32_ZERO
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x3c], F32_INV_1024

    mov     r14d, 0x1008
    call    submit_and_wait

    xor     ecx, ecx
.chk_rnsw:
    mov     eax, [r13 + OFF_Y + rcx*4]
    cmp     eax, SILU1_MIN
    jb      .fail_val
    cmp     eax, SILU1_MAX
    ja      .fail_val
    inc     ecx
    cmp     ecx, Q8_M
    jb      .chk_rnsw
    lea     rdi, [rel msg_ok_rnsw]
    call    sys_write_str

    lea     rdi, [rel msg_allpass]
    call    sys_write_str
    xor     edi, edi
    mov     eax, 60
    syscall

.fail_val:
    push    rax
    lea     rdi, [rel msg_fail_val]
    call    sys_write_str
    pop     rdi
    call    sys_print_hex64
    lea     rdi, [rel msg_nl]
    call    sys_write_str
    jmp     .exit1
.fail_init:
    lea     rdi, [rel msg_initfl]
    call    sys_write_str
    jmp     .exit1
.fail_preg:
    lea     rdi, [rel msg_preg]
    call    sys_write_str
.exit1:
    mov     edi, 1
    mov     eax, 60
    syscall
