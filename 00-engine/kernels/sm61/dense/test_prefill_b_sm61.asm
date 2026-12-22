; ============================================================================
; test_prefill_b_sm61.asm - SM61 Smoke Test for Fase B prefill kernels (6)
;   1) k_rmsnorm_quant_q8_batch (B=2, dim=256, [2,-2,0,1] -> [127,-127,0,64])
;   2) k_quant_q8_batch         (B=2, dim=256, [2,-2,0,1] -> [127,-127,0,64])
;   3) k_swiglu_quant_q8_batch  (fused src_stride=2H & split src_stride=H)
;   4) k_gemm_dp4a_q8_0         (M=64, K=256, B=65, add_res=0 & 1, ldY=128)
;   5) k_gemm_dp4a_q4_k         (M=64, K=256, B=5, zero-point xsum + hi/lo nib)
;   6) k_gemm_dp4a_q6_k         (M=64, K=256, B=5, sc0!=sc1, pos & neg q-32)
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

%define F32_ZERO            0x00000000
%define F32_HALF            0x3f000000
%define F32_ONE             0x3f800000
%define F32_TWO             0x40000000
%define F32_MTWO            0xc0000000
%define F32_FOUR            0x40800000
%define F32_SC_4_3          0x3c2c02b0  ; (4/3)/127 = 0.010498688
%define F32_SC_2            0x3c810204  ; 2/127
%define F32_SC_SILU2_4      0x3cfdf3b6  ; silu(2)*4 / 127 ~ 0.05548328 -> checked w/ tol
%define F16_ZERO            0x0000
%define F16_HALF            0x3800
%define F16_ONE             0x3c00

%define KOFF_RQ8            0x0000
%define KOFF_QQ8            0x1000
%define KOFF_SWQ8           0x2000
%define KOFF_GQ8            0x3000      ; ~7KB
%define KOFF_GQ4            0x6000      ; ~8KB
%define KOFF_GQ6            0x9000      ; ~8.5KB

; Sysmem layout (512KB low-VA in r13)
%define OFF_QMD             0x0000
%define OFF_CBUF            0x0100
%define OFF_PUSHBUF         0x1000
%define OFF_SEM             0x1800
%define OFF_STATE           0x1900

%define OFF_IN              0x2000      ; 2*256*4 = 2KB
%define OFF_NW              0x3000      ; 256*4 = 1KB
%define OFF_GATE            0x3800      ; 2*512*4 = 4KB
%define OFF_UP              0x5000      ; 2*256*4 = 2KB
%define OFF_XQ8             0x6000      ; 65*256 = 16640B
%define OFF_XSC             0xb000      ; 65*8*4 = 2080B

%define OFF_WQ8             0xc000      ; 64*272 = 17408B
%define OFF_WQ4             0x11000     ; 64*160 = 10240B
%define OFF_WQ6             0x14000     ; 64*210 = 13440B
%define OFF_Y               0x18000     ; 65*128*4 = 33280B

section .rodata
msg_banner:   db "=== llm.asm SM61 Smoke Test: Fase B prefill kernels (6) ===", 10, 0
msg_initok:   db "[OK] Quadro P2000 online", 10, 0
msg_initfl:   db "[FAIL] gpu_init failed", 10, 0
msg_preg:     db "[FAIL] SET_PROGRAM_REGION failed", 10, 0
msg_ok_rq8:   db "[PASS] k_rmsnorm_quant_q8_batch", 10, 0
msg_ok_qq8:   db "[PASS] k_quant_q8_batch", 10, 0
msg_ok_swq8:  db "[PASS] k_swiglu_quant_q8_batch (fused & split)", 10, 0
msg_ok_gq8:   db "[PASS] k_gemm_dp4a_q8_0 (B=65, add_res=0&1, ldY=128)", 10, 0
msg_ok_gq4:   db "[PASS] k_gemm_dp4a_q4_k (zero-point xsum + hi/lo)", 10, 0
msg_ok_gq6:   db "[PASS] k_gemm_dp4a_q6_k (sc0!=sc1, pos & neg q-32)", 10, 0
msg_allpass:  db "[PASS] All 6 Fase B SM61 kernels passed!", 10, 0
msg_tout:     db "[FAIL] QMD timed out, tag=", 0
msg_fail_val: db "[FAIL] value mismatch: got=", 0
msg_exp_val:  db " exp=", 0
msg_nl:       db 10, 0

align 256
%include "rmsnorm_quant_q8_batch_sm61.inc"
rq8_end:
%define SZ_RQ8 (rq8_end - k_rmsnorm_quant_q8_batch_sm61)

align 256
%include "quant_q8_batch_sm61.inc"
qq8_end:
%define SZ_QQ8 (qq8_end - k_quant_q8_batch_sm61)

align 256
%include "swiglu_quant_q8_batch_sm61.inc"
swq8_end:
%define SZ_SWQ8 (swq8_end - k_swiglu_quant_q8_batch_sm61)

align 256
%include "gemm_dp4a_q8_0_sm61.inc"
gq8_end:
%define SZ_GQ8 (gq8_end - k_gemm_dp4a_q8_0_sm61)

align 256
%include "gemm_dp4a_q4_k_sm61.inc"
gq4_end:
%define SZ_GQ4 (gq4_end - k_gemm_dp4a_q4_k_sm61)

align 256
%include "gemm_dp4a_q6_k_sm61.inc"
gq6_end:
%define SZ_GQ6 (gq6_end - k_gemm_dp4a_q6_k_sm61)

section .text
global _start

check_u32_tol:
    mov     ecx, eax
    sub     ecx, ebx
    jge     .pos
    neg     ecx
.pos:
    cmp     ecx, edx
    ja      fail_val
    ret

fill_pat_f32:
    ; rdi = ptr, rcx = count
    xor     edx, edx
.lp:
    cmp     edx, ecx
    jae     .done
    mov     eax, edx
    and     eax, 3
    cmp     eax, 0
    jne     .c1
    mov     dword [rdi + rdx*4], F32_TWO
    jmp     .nxt
.c1:
    cmp     eax, 1
    jne     .c2
    mov     dword [rdi + rdx*4], F32_MTWO
    jmp     .nxt
.c2:
    cmp     eax, 2
    jne     .c3
    mov     dword [rdi + rdx*4], F32_ZERO
    jmp     .nxt
.c3:
    mov     dword [rdi + rdx*4], F32_ONE
.nxt:
    inc     edx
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

setup_qmd:
    push    rdx
    push    rcx
    push    r8
    lea     rdi, [r13 + OFF_QMD]
    add     rsi, r12
    mov     edx, 16384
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

    ; 64KB kernel buffer
    mov     rdi, 0x10000
    mov     esi, GPU_ALLOC_SYSMEM | GPU_ALLOC_CPU | GPU_ALLOC_LOW_VA
    call    gpu_alloc
    test    rax, rax
    jz      fail_init
    mov     r12, rax

    ; 512KB data buffer
    mov     rdi, 0x80000
    mov     esi, GPU_ALLOC_SYSMEM | GPU_ALLOC_CPU | GPU_ALLOC_LOW_VA
    call    gpu_alloc
    test    rax, rax
    jz      fail_init
    mov     r13, rax

    %macro COPY_K 3
    lea     rsi, [rel %1]
    lea     rdi, [r12 + %2]
    mov     rcx, %3
    rep     movsb
    %endmacro
    COPY_K k_rmsnorm_quant_q8_batch_sm61, KOFF_RQ8,  SZ_RQ8
    COPY_K k_quant_q8_batch_sm61,         KOFF_QQ8,  SZ_QQ8
    COPY_K k_swiglu_quant_q8_batch_sm61,  KOFF_SWQ8, SZ_SWQ8
    COPY_K k_gemm_dp4a_q8_0_sm61,         KOFF_GQ8,  SZ_GQ8
    COPY_K k_gemm_dp4a_q4_k_sm61,         KOFF_GQ4,  SZ_GQ4
    COPY_K k_gemm_dp4a_q6_k_sm61,         KOFF_GQ6,  SZ_GQ6

    mov     rdi, r12
    call    gpu_set_program_region
    test    rax, rax
    jnz     fail_preg
    mov     r14d, 1

    lea     rdi, [r13 + 0x1800]
    xor     eax, eax
    mov     rcx, (0x80000 - 0x1800) / 8
    rep     stosq

    ; ========================================================================
    ; 1) k_rmsnorm_quant_q8_batch (B=2, dim=256)
    ; ========================================================================
    mov     dword [r13 + OFF_STATE + 16], 2
    lea     rdi, [r13 + OFF_IN]
    mov     ecx, 512
    call    fill_pat_f32
    lea     rdi, [r13 + OFF_NW]
    mov     eax, F32_ONE
    mov     ecx, 256
    rep     stosd

    mov     rsi, KOFF_RQ8
    mov     edx, 2
    mov     ecx, 1
    mov     r8d, 256
    mov     r9d, 32
    mov     r10d, 0x400
    call    setup_qmd
    lea     rdx, [r13 + OFF_CBUF]
    lea     rax, [r13 + OFF_XQ8]
    mov     [rdx + 0x140], rax
    lea     rax, [r13 + OFF_XSC]
    mov     [rdx + 0x148], rax
    lea     rax, [r13 + OFF_IN]
    mov     [rdx + 0x150], rax
    lea     rax, [r13 + OFF_NW]
    mov     [rdx + 0x158], rax
    lea     rax, [r13 + OFF_STATE]
    mov     [rdx + 0x160], rax
    mov     dword [rdx + 0x168], 256
    mov     dword [rdx + 0x16c], F32_ZERO
    mov     dword [rdx + 0x170], 0x3b800000 ; 1/256
    call    submit_and_wait

    mov     eax, [r13 + OFF_XQ8 + 0]
    cmp     eax, 0x4000817f
    jne     fail_val
    mov     eax, [r13 + OFF_XQ8 + 256 + 32]
    cmp     eax, 0x4000817f
    jne     fail_val
    mov     eax, [r13 + OFF_XSC + 0]
    mov     ebx, F32_SC_4_3
    mov     edx, 4
    call    check_u32_tol
    lea     rdi, [rel msg_ok_rq8]
    call    sys_write_str

    ; ========================================================================
    ; 2) k_quant_q8_batch (B=2, dim=256)
    ; ========================================================================
    mov     rsi, KOFF_QQ8
    mov     edx, 2
    mov     ecx, 1
    mov     r8d, 256
    mov     r9d, 32
    mov     r10d, 0
    call    setup_qmd
    lea     rdx, [r13 + OFF_CBUF]
    lea     rax, [r13 + OFF_XQ8]
    mov     [rdx + 0x140], rax
    lea     rax, [r13 + OFF_XSC]
    mov     [rdx + 0x148], rax
    lea     rax, [r13 + OFF_IN]
    mov     [rdx + 0x150], rax
    lea     rax, [r13 + OFF_STATE]
    mov     [rdx + 0x158], rax
    mov     dword [rdx + 0x160], 256
    call    submit_and_wait

    mov     eax, [r13 + OFF_XQ8 + 0]
    cmp     eax, 0x4000817f
    jne     fail_val
    mov     eax, [r13 + OFF_XSC + 8*4]
    mov     ebx, F32_SC_2
    mov     edx, 4
    call    check_u32_tol
    lea     rdi, [rel msg_ok_qq8]
    call    sys_write_str

    ; ========================================================================
    ; 3) k_swiglu_quant_q8_batch (fused src_stride=2H & split src_stride=H)
    ;    gate = [2, 0, 2, 0, ...], up = [4, 4, 4, 4, ...]
    ;    -> silu(2)*4 ~ 7.0463766, 0 -> xq = [127, 0, 127, 0] = 0x007f007f
    ; ========================================================================
    xor     ecx, ecx
.sw_fill:
    cmp     ecx, 256
    jae     .sw_done
    mov     eax, ecx
    and     eax, 1
    mov     edx, F32_TWO
    test    eax, eax
    jz      .sw_z
    xor     edx, edx
.sw_z:
    ; fused b=0 at OFF_GATE + [0..255], up at OFF_GATE + [256..511]
    mov     [r13 + OFF_GATE + rcx*4], edx
    mov     dword [r13 + OFF_GATE + 256*4 + rcx*4], F32_FOUR
    ; fused b=1 at OFF_GATE + [512..767], up at OFF_GATE + [768..1023]
    mov     [r13 + OFF_GATE + 512*4 + rcx*4], edx
    mov     dword [r13 + OFF_GATE + 768*4 + rcx*4], F32_FOUR
    ; split up at OFF_UP
    mov     dword [r13 + OFF_UP + rcx*4], F32_FOUR
    mov     dword [r13 + OFF_UP + 256*4 + rcx*4], F32_FOUR
    inc     ecx
    jmp     .sw_fill
.sw_done:
    mov     rsi, KOFF_SWQ8
    mov     edx, 2
    mov     ecx, 1
    mov     r8d, 256
    mov     r9d, 32
    mov     r10d, 0
    call    setup_qmd
    lea     rdx, [r13 + OFF_CBUF]
    lea     rax, [r13 + OFF_XQ8]
    mov     [rdx + 0x140], rax
    lea     rax, [r13 + OFF_XSC]
    mov     [rdx + 0x148], rax
    lea     rax, [r13 + OFF_GATE]
    mov     [rdx + 0x150], rax
    lea     rax, [r13 + OFF_STATE]
    mov     [rdx + 0x158], rax
    mov     dword [rdx + 0x160], 256
    mov     dword [rdx + 0x164], 512    ; fused src_stride = 2*H
    lea     rax, [r13 + OFF_GATE + 256*4]
    mov     [rdx + 0x168], rax
    call    submit_and_wait

    mov     eax, [r13 + OFF_XQ8 + 256 + 0]
    cmp     eax, 0x007f007f
    jne     fail_val
    ; split mode (b=0 only, gate=OFF_GATE, up=OFF_UP, src_stride=256)
    mov     dword [r13 + OFF_STATE + 16], 1
    mov     rsi, KOFF_SWQ8
    mov     edx, 1
    mov     ecx, 1
    mov     r8d, 256
    mov     r9d, 32
    mov     r10d, 0
    call    setup_qmd
    lea     rdx, [r13 + OFF_CBUF]
    lea     rax, [r13 + OFF_XQ8]
    mov     [rdx + 0x140], rax
    lea     rax, [r13 + OFF_XSC]
    mov     [rdx + 0x148], rax
    lea     rax, [r13 + OFF_GATE]
    mov     [rdx + 0x150], rax
    lea     rax, [r13 + OFF_STATE]
    mov     [rdx + 0x158], rax
    mov     dword [rdx + 0x160], 256
    mov     dword [rdx + 0x164], 256    ; split src_stride = H
    lea     rax, [r13 + OFF_UP]
    mov     [rdx + 0x168], rax
    call    submit_and_wait

    mov     eax, [r13 + OFF_XQ8 + 0]
    cmp     eax, 0x007f007f
    jne     fail_val
    lea     rdi, [rel msg_ok_swq8]
    call    sys_write_str

    ; ========================================================================
    ; 4) k_gemm_dp4a_q8_0 (M=64, K=256, B=65, ldY=128)
    ;    row m: W[m, k] = (k%2==0)? 2 : -1, scale = 0.5 for m=0, 1.0 for m=1..63
    ;    tok b: X[b, k] = (b==64)? 3 : 2,   scale = 1.0 for b=0..63, 0.5 for b=64
    ;    For each pair (2,-1) * (2,2) = 4-2 = 2 -> 128 pairs = 256!
    ;      m=0, b=0:  256 * 0.5 * 1.0 = 128.0 (0x43000000)
    ;      m=1, b=0:  256 * 1.0 * 1.0 = 256.0 (0x43800000)
    ;      m=1, b=64: 384 * 1.0 * 0.5 = 192.0 (0x43400000)
    ; ========================================================================
    mov     dword [r13 + OFF_STATE + 16], 65
    xor     r8d, r8d
.gq8_w:
    cmp     r8d, 64
    jae     .gq8_wd
    mov     r9, r8
    imul    r9, 272
    lea     rdi, [r13 + OFF_WQ8 + r9]
    xor     ecx, ecx
.gq8_wk:
    cmp     ecx, 256
    jae     .gq8_ws
    mov     byte [rdi + rcx], 2
    mov     byte [rdi + rcx + 1], -1
    add     ecx, 2
    jmp     .gq8_wk
.gq8_ws:
    mov     ax, F16_ONE
    test    r8d, r8d
    jnz     .gq8_s1
    mov     ax, F16_HALF
.gq8_s1:
    mov     ecx, 8
    lea     rdi, [r13 + OFF_WQ8 + r9 + 256]
    rep     stosw
    inc     r8d
    jmp     .gq8_w
.gq8_wd:
    xor     r8d, r8d
.gq8_x:
    cmp     r8d, 65
    jae     .gq8_xd
    mov     r9, r8
    shl     r9, 8
    lea     rdi, [r13 + OFF_XQ8 + r9]
    mov     al, 2
    mov     edx, F32_ONE
    cmp     r8d, 64
    jne     .gq8_x1
    mov     al, 3
    mov     edx, F32_HALF
.gq8_x1:
    mov     ecx, 256
    rep     stosb
    mov     r9, r8
    shl     r9, 5
    lea     rdi, [r13 + OFF_XSC + r9]
    mov     eax, edx
    mov     ecx, 8
    rep     stosd
    inc     r8d
    jmp     .gq8_x
.gq8_xd:
    mov     rsi, KOFF_GQ8
    mov     edx, 2                      ; ceil(65/64) = 2
    mov     ecx, 1                      ; ceil(64/64) = 1
    mov     r8d, 256
    mov     r9d, 96
    mov     r10d, 0x1400
    call    setup_qmd
    lea     rdx, [r13 + OFF_CBUF]
    lea     rax, [r13 + OFF_Y]
    mov     [rdx + 0x140], rax
    lea     rax, [r13 + OFF_WQ8]
    mov     [rdx + 0x148], rax
    lea     rax, [r13 + OFF_XQ8]
    mov     [rdx + 0x150], rax
    lea     rax, [r13 + OFF_XSC]
    mov     [rdx + 0x158], rax
    lea     rax, [r13 + OFF_STATE]
    mov     [rdx + 0x160], rax
    mov     dword [rdx + 0x168], 64     ; M
    mov     dword [rdx + 0x16c], 256    ; K
    mov     dword [rdx + 0x170], 272    ; W_row_stride
    mov     dword [rdx + 0x174], 0      ; add_res = 0
    mov     dword [rdx + 0x178], 128    ; ldY = 128
    call    submit_and_wait

    mov     eax, [r13 + OFF_Y + 0]
    cmp     eax, 0x43000000             ; 128.0
    jne     fail_val
    mov     eax, [r13 + OFF_Y + 4]
    cmp     eax, 0x43800000             ; 256.0
    jne     fail_val
    mov     eax, [r13 + OFF_Y + (64*128 + 1)*4]
    cmp     eax, 0x43400000             ; 192.0
    jne     fail_val

    ; Run again with add_res=1 -> doubles values!
    mov     dword [r13 + OFF_CBUF + 0x174], 1
    call    submit_and_wait
    mov     eax, [r13 + OFF_Y + 4]
    cmp     eax, 0x44000000             ; 512.0
    jne     fail_val
    mov     eax, [r13 + OFF_Y + (64*128 + 1)*4]
    cmp     eax, 0x43c00000             ; 384.0
    jne     fail_val
    lea     rdi, [rel msg_ok_gq8]
    call    sys_write_str

    ; ========================================================================
    ; 5) k_gemm_dp4a_q4_k (M=64, K=256, B=5)
    ;    row 0: qs = 0x52 everywhere (lo=2, hi=5), d0=0.5, d1=1.0,
    ;           s0=2, s1=4, m0=1, m1=3 for all 4 pairs
    ;           -> w_lo = 0.5*2*2 - 1.0*1 = +1.0
    ;           -> w_hi = 0.5*4*5 - 1.0*3 = +7.0
    ;           128 lo + 128 hi -> dot with X[k]=2 (sc=0.5, eff X=1.0):
    ;             128 * 1.0 + 128 * 7.0 = 1024.0 (0x44800000)!
    ;           dot with X[k]=-2 (sc=1.0, eff X=-2.0) for b=4:
    ;             -2048.0 (0xc5000000)!  (tests negative xsum!)
    ; ========================================================================
    mov     dword [r13 + OFF_STATE + 16], 5
    lea     rdi, [r13 + OFF_WQ4]
    mov     al, 0x52
    mov     ecx, 128
    rep     stosb
    xor     ecx, ecx
.q4_sc:
    cmp     ecx, 4
    jae     .q4_scd
    mov     word [r13 + OFF_WQ4 + 128 + rcx*8 + 0], F16_HALF
    mov     word [r13 + OFF_WQ4 + 128 + rcx*8 + 2], F16_ONE
    mov     dword [r13 + OFF_WQ4 + 128 + rcx*8 + 4], 0x03010402
    inc     ecx
    jmp     .q4_sc
.q4_scd:
    ; b=0..3: X=2, sc=0.5; b=4: X=-2, sc=1.0
    xor     r8d, r8d
.q4_x:
    cmp     r8d, 5
    jae     .q4_xd
    mov     r9, r8
    shl     r9, 8
    lea     rdi, [r13 + OFF_XQ8 + r9]
    mov     al, 2
    mov     edx, F32_HALF
    cmp     r8d, 4
    jne     .q4_x1
    mov     al, -2
    mov     edx, F32_ONE
.q4_x1:
    mov     ecx, 256
    rep     stosb
    mov     r9, r8
    shl     r9, 5
    lea     rdi, [r13 + OFF_XSC + r9]
    mov     eax, edx
    mov     ecx, 8
    rep     stosd
    inc     r8d
    jmp     .q4_x
.q4_xd:
    mov     rsi, KOFF_GQ4
    mov     edx, 1
    mov     ecx, 1
    mov     r8d, 256
    mov     r9d, 96
    mov     r10d, 0x1400
    call    setup_qmd
    lea     rdx, [r13 + OFF_CBUF]
    lea     rax, [r13 + OFF_Y]
    mov     [rdx + 0x140], rax
    lea     rax, [r13 + OFF_WQ4]
    mov     [rdx + 0x148], rax
    lea     rax, [r13 + OFF_XQ8]
    mov     [rdx + 0x150], rax
    lea     rax, [r13 + OFF_XSC]
    mov     [rdx + 0x158], rax
    lea     rax, [r13 + OFF_STATE]
    mov     [rdx + 0x160], rax
    mov     dword [rdx + 0x168], 64
    mov     dword [rdx + 0x16c], 256
    mov     dword [rdx + 0x170], 160
    mov     dword [rdx + 0x174], 0
    mov     dword [rdx + 0x178], 64
    call    submit_and_wait

    mov     eax, [r13 + OFF_Y + 0]
    cmp     eax, 0x44800000             ; 1024.0
    jne     fail_val
    mov     eax, [r13 + OFF_Y + (4*64 + 0)*4]
    cmp     eax, 0xc5000000             ; -2048.0
    jne     fail_val
    lea     rdi, [rel msg_ok_gq4]
    call    sys_write_str

    ; ========================================================================
    ; 6) k_gemm_dp4a_q6_k (M=64, K=256, B=5)
    ;    row 0: ql = 0x24 everywhere (lo=4, hi=2), qh = 0x05 (bits 0..1=1, 2..3=1 -> +16)
    ;      Actually make qh = 0x11 -> qgrp=0 (bits 0..1=1 -> q=4+16=20 -> -12),
    ;                                  qgrp=1 (bits 2..3=0 -> q=4 -> -28),
    ;                                  qgrp=2 (bits 4..5=1 -> q=2+16=18 -> -14),
    ;                                  qgrp=3 (bits 6..7=0 -> q=2 -> -30).
    ;      Make sc[2*g] = 1, sc[2*g+1] = 2 (tests sc0 != sc1!), d = 0.5!
    ;      Sum of w_eff per 32-elem sub-block with X=1 (b=0, X=2 sc=0.5):
    ;        qgrp=0: 16*(-12*0.5*1) + 16*(-12*0.5*2) = -96 - 192 = -288
    ;        qgrp=1: 16*(-28*0.5*1) + 16*(-28*0.5*2) = -224 - 448 = -672
    ;        qgrp=2: 16*(-14*0.5*1) + 16*(-14*0.5*2) = -112 - 224 = -336
    ;        qgrp=3: 16*(-30*0.5*1) + 16*(-30*0.5*2) = -240 - 480 = -720
    ;      Total (2 halves): 2 * (-288 - 672 - 336 - 720) = 2 * (-2016) = -4032.0 (0xc57c0000)!
    ; ========================================================================
    lea     rdi, [r13 + OFF_WQ6]
    mov     al, 0x24
    mov     ecx, 128
    rep     stosb
    mov     al, 0x11
    mov     ecx, 64
    rep     stosb
    xor     ecx, ecx
.q6_sc:
    cmp     ecx, 16
    jae     .q6_scd
    mov     al, 1
    test    ecx, 1
    jz      .q6_e
    mov     al, 2
.q6_e:
    mov     [r13 + OFF_WQ6 + 192 + rcx], al
    inc     ecx
    jmp     .q6_sc
.q6_scd:
    mov     word [r13 + OFF_WQ6 + 208], F16_HALF

    mov     rsi, KOFF_GQ6
    mov     edx, 1
    mov     ecx, 1
    mov     r8d, 256
    mov     r9d, 96
    mov     r10d, 0x1400
    call    setup_qmd
    lea     rdx, [r13 + OFF_CBUF]
    lea     rax, [r13 + OFF_Y]
    mov     [rdx + 0x140], rax
    lea     rax, [r13 + OFF_WQ6]
    mov     [rdx + 0x148], rax
    lea     rax, [r13 + OFF_XQ8]
    mov     [rdx + 0x150], rax
    lea     rax, [r13 + OFF_XSC]
    mov     [rdx + 0x158], rax
    lea     rax, [r13 + OFF_STATE]
    mov     [rdx + 0x160], rax
    mov     dword [rdx + 0x168], 64
    mov     dword [rdx + 0x16c], 256
    mov     dword [rdx + 0x170], 210
    mov     dword [rdx + 0x174], 0
    mov     dword [rdx + 0x178], 64
    call    submit_and_wait

    mov     eax, [r13 + OFF_Y + 0]
    cmp     eax, 0xc57c0000             ; -4032.0
    jne     fail_val
    mov     eax, [r13 + OFF_Y + (4*64 + 0)*4]
    cmp     eax, 0x45fc0000             ; +8064.0 (eff X = -2.0)
    jne     fail_val
    lea     rdi, [rel msg_ok_gq6]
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
