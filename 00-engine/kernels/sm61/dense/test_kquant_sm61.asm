; ============================================================================
; test_kquant_sm61.asm - SM61 Smoke Test for Q4_K / Q6_K DP4A GEMV kernels:
;   1) k_matvec_q4_k_q8_1        (M=4, K=512, nblks=2, add_res=0 & 1) -> 2112.0f, 4224.0f
;   2) k_matvec_q4_k_q8_1_4w     (M=4, K=512, nblks=2, add_res=0 & 1) -> 2112.0f, 4224.0f
;   3) k_matvec_swiglu_q4_k_q8_1 (M=8, K=512, nblks=2, block=256)     -> silu(2.0625)*4.125 ~ 7.5481703
;   4) k_matvec_q6_k_q8_1        (M=4, K=512, nblks=2, add_res=0 & 1) -> -5376.0f, -10752.0f
;   5) k_matvec_q6_k_q8_1_4w     (M=4, K=512, nblks=2, add_res=0 & 1) -> -5376.0f, -10752.0f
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

%define KQ_K                512
%define KQ_NBLKS            2
%define KQ_M                4
%define KQ_MSW              8

%define Q4K_STRIDE          320         ; nblks*(128 + 32) = 2*160
%define Q6K_STRIDE          420         ; nblks*(128 + 64 + 16 + 2) = 2*210

%define F32_ONE             0x3f800000
%define F32_FOUR            0x40800000
%define F32_2112            0x45040000
%define F32_4224            0x45840000
%define F32_M5376           0xc5a80000
%define F32_M10752          0xc6280000

; silu(2.0625) * 4.125 = 7.5481703 (0x40f18a9d)
%define Q4SW_MIN            0x40f18000
%define Q4SW_MAX            0x40f19800

; Kernel VRAM offsets (64KB)
%define KOFF_Q4K            0x0000
%define KOFF_Q4K4W          0x2000
%define KOFF_Q4SW           0x4000
%define KOFF_Q6K            0x6000
%define KOFF_Q6K4W          0x8000

; Sysmem layout (128KB low-VA buffer in r13)
%define OFF_QMD             0x0000
%define OFF_CBUF            0x0100
%define OFF_PUSHBUF         0x1000
%define OFF_SEM             0x1800

%define OFF_XQ              0x2000      ; 512B
%define OFF_XDS             0x2400      ; 16 * 8 = 128B (2 superblocks * 8 * {d,s})
%define OFF_Y               0x2800      ; 8 * 4 = 32B

%define OFF_W_Q4K           0x3000      ; 4 * 320 = 1280B
%define OFF_WG_Q4K          0x4000      ; 8 * 320 = 2560B
%define OFF_WU_Q4K          0x5000      ; 8 * 320 = 2560B
%define OFF_W_Q6K           0x7000      ; 4 * 420 = 1680B

section .rodata
msg_banner:   db "=== llm.asm SM61 Smoke Test: Q4_K + Q6_K DP4A GEMV kernels ===", 10, 0
msg_initok:   db "[OK] Quadro P2000 online", 10, 0
msg_initfl:   db "[FAIL] gpu_init failed", 10, 0
msg_preg:     db "[FAIL] SET_PROGRAM_REGION failed", 10, 0
msg_ok_q4:    db "[PASS] k_matvec_q4_k_q8_1 (add_res=0 & 1)", 10, 0
msg_ok_q4_4w: db "[PASS] k_matvec_q4_k_q8_1_4w (add_res=0 & 1)", 10, 0
msg_ok_q4sw:  db "[PASS] k_matvec_swiglu_q4_k_q8_1", 10, 0
msg_ok_q6:    db "[PASS] k_matvec_q6_k_q8_1 (add_res=0 & 1)", 10, 0
msg_ok_q6_4w: db "[PASS] k_matvec_q6_k_q8_1_4w (add_res=0 & 1)", 10, 0
msg_allpass:  db "[PASS] All 5 Q4_K/Q6_K SM61 kernels passed!", 10, 0
msg_tout:     db "[FAIL] QMD timed out, tag=", 0
msg_fail_val: db "[FAIL] value mismatch: got=", 0
msg_nl:       db 10, 0

align 256
%include "matvec_q4_k_q8_1_sm61.inc"
q4k_end:
%define SZ_Q4K (q4k_end - k_matvec_q4_k_q8_1_sm61)

align 256
%include "matvec_q4_k_q8_1_4w_sm61.inc"
q4k4w_end:
%define SZ_Q4K4W (q4k4w_end - k_matvec_q4_k_q8_1_4w_sm61)

align 256
%include "matvec_swiglu_q4_k_q8_1_sm61.inc"
q4sw_end:
%define SZ_Q4SW (q4sw_end - k_matvec_swiglu_q4_k_q8_1_sm61)

align 256
%include "matvec_q6_k_q8_1_sm61.inc"
q6k_end:
%define SZ_Q6K (q6k_end - k_matvec_q6_k_q8_1_sm61)

align 256
%include "matvec_q6_k_q8_1_4w_sm61.inc"
q6k4w_end:
%define SZ_Q6K4W (q6k4w_end - k_matvec_q6_k_q8_1_4w_sm61)

section .text
global _start

; Fill Q4_K rows: rdi=dst, esi=M, edx=sc0 (d0_f16 | d1_f16<<16)
; Every byte of qs = 0x32 (lo=2, hi=3), every sc1 = 0x02010403 (s0=3,s1=4,m0=1,m1=2)
fill_q4k_mat:
    xor     r8d, r8d
.row:
    cmp     r8d, esi
    jae     .done
    mov     r9, r8
    imul    r9, Q4K_STRIDE
    lea     r10, [rdi + r9]
    ; 2*128 = 256 bytes qs = 0x32
    push    rdi
    mov     rdi, r10
    mov     eax, 0x32323232
    mov     ecx, (KQ_NBLKS * 32)
    rep     stosd
    ; 2*4 = 8 tuples of (sc0, sc1)
    mov     ecx, (KQ_NBLKS * 4)
.sc:
    mov     [rdi], edx
    mov     dword [rdi + 4], 0x02010403
    add     rdi, 8
    dec     ecx
    jnz     .sc
    pop     rdi
    inc     r8d
    jmp     .row
.done:
    ret

; Fill Q6_K rows: rdi=dst, esi=M
; Per superblock (192B): ql(128B)=0x22, qh(64B)=0x55
; Scales plane (2*16=32B): sc[i] = 1 for sub16 even (i&4==0), 2 for sub16 odd (i&4!=0)
; d plane (2*2=4B): fp16 0.5 (0x3800)
fill_q6k_mat:
    xor     r8d, r8d
.row:
    cmp     r8d, esi
    jae     .done
    mov     r9, r8
    imul    r9, Q6K_STRIDE
    lea     r10, [rdi + r9]
    push    rdi
    mov     rdi, r10
    xor     r11d, r11d
.blk:
    mov     eax, 0x22222222
    mov     ecx, 32
    rep     stosd
    mov     eax, 0x55555555
    mov     ecx, 16
    rep     stosd
    inc     r11d
    cmp     r11d, KQ_NBLKS
    jb      .blk
    ; scales plane: 32 bytes
    xor     ecx, ecx
.scp:
    mov     al, 1
    test    ecx, 4
    jz      .stsc
    mov     al, 2
.stsc:
    stosb
    inc     ecx
    cmp     ecx, (KQ_NBLKS * 16)
    jb      .scp
    ; d plane: 2 * u16 = 0x3800 (0.5f)
    mov     ax, 0x3800
    mov     ecx, KQ_NBLKS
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
    jnz     .fail_init

    lea     rdi, [rel msg_initok]
    call    sys_write_str

    ; Allocate VRAM for all 5 kernels
    mov     rdi, 0x10000
    mov     rsi, (GPU_ALLOC_CPU | GPU_ALLOC_WC)
    call    gpu_alloc
    mov     r12, rax

    lea     rdi, [r12 + KOFF_Q4K]
    lea     rsi, [rel k_matvec_q4_k_q8_1_sm61]
    mov     rcx, SZ_Q4K
    rep     movsb

    lea     rdi, [r12 + KOFF_Q4K4W]
    lea     rsi, [rel k_matvec_q4_k_q8_1_4w_sm61]
    mov     rcx, SZ_Q4K4W
    rep     movsb

    lea     rdi, [r12 + KOFF_Q4SW]
    lea     rsi, [rel k_matvec_swiglu_q4_k_q8_1_sm61]
    mov     rcx, SZ_Q4SW
    rep     movsb

    lea     rdi, [r12 + KOFF_Q6K]
    lea     rsi, [rel k_matvec_q6_k_q8_1_sm61]
    mov     rcx, SZ_Q6K
    rep     movsb

    lea     rdi, [r12 + KOFF_Q6K4W]
    lea     rsi, [rel k_matvec_q6_k_q8_1_4w_sm61]
    mov     rcx, SZ_Q6K4W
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

    ; Init xq = all 1s, xds = {d=1.0f, s=4.0f}
    lea     rdi, [r13 + OFF_XQ]
    mov     eax, 0x01010101
    mov     ecx, (KQ_K / 4)
    rep     stosd

    lea     rdi, [r13 + OFF_XDS]
    mov     ecx, (KQ_NBLKS * 8)
.ixds:
    mov     dword [rdi + 0], F32_ONE
    mov     dword [rdi + 4], F32_FOUR
    add     rdi, 8
    dec     ecx
    jnz     .ixds

    ; Fill weight matrices
    lea     rdi, [r13 + OFF_W_Q4K]
    mov     esi, KQ_M
    mov     edx, (0x3400 << 16) | 0x3800    ; d0=0.5, d1=0.25
    call    fill_q4k_mat

    lea     rdi, [r13 + OFF_WG_Q4K]
    mov     esi, KQ_MSW
    mov     edx, (0x0c00 << 16) | 0x1000    ; d0=2^-11, d1=2^-12
    call    fill_q4k_mat

    lea     rdi, [r13 + OFF_WU_Q4K]
    mov     esi, KQ_MSW
    mov     edx, (0x1000 << 16) | 0x1400    ; d0=2^-10, d1=2^-11
    call    fill_q4k_mat

    lea     rdi, [r13 + OFF_W_Q6K]
    mov     esi, KQ_M
    call    fill_q6k_mat

    ; --- 1) k_matvec_q4_k_q8_1 (grid=1, block=128, regs=32, smem=0) ---
    lea     rdi, [r13 + OFF_Y]
    xor     eax, eax
    mov     ecx, 8
    rep     stosd

    lea     rdi, [r13 + OFF_QMD]
    lea     rsi, [r12 + KOFF_Q4K]
    mov     rdx, SZ_Q4K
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
    lea     rax, [r13 + OFF_W_Q4K]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x08], rax
    lea     rax, [r13 + OFF_XQ]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x10], rax
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x18], KQ_M
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x1c], KQ_K
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x20], Q4K_STRIDE
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x24], 0
    lea     rax, [r13 + OFF_XDS]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x28], rax

    mov     r14d, 0x2001
    call    submit_and_wait

    xor     ecx, ecx
.chk_q4_0:
    mov     eax, [r13 + OFF_Y + rcx*4]
    cmp     eax, F32_2112
    jne     .fail_val
    inc     ecx
    cmp     ecx, KQ_M
    jb      .chk_q4_0

    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x24], 1
    mov     r14d, 0x2002
    call    submit_and_wait

    xor     ecx, ecx
.chk_q4_1:
    mov     eax, [r13 + OFF_Y + rcx*4]
    cmp     eax, F32_4224
    jne     .fail_val
    inc     ecx
    cmp     ecx, KQ_M
    jb      .chk_q4_1
    lea     rdi, [rel msg_ok_q4]
    call    sys_write_str

    ; --- 2) k_matvec_q4_k_q8_1_4w (grid=4, block=128, regs=40, smem=16) ---
    lea     rdi, [r13 + OFF_Y]
    xor     eax, eax
    mov     ecx, 8
    rep     stosd

    lea     rdi, [r13 + OFF_QMD]
    lea     rsi, [r12 + KOFF_Q4K4W]
    mov     rdx, SZ_Q4K4W
    lea     rcx, [r13 + OFF_CBUF]
    mov     r8d, 40
    mov     r9d, 16
    call    gpu_fill_qmd_base
    mov     dword [r13 + OFF_QMD + 12*4], KQ_M
    mov     dword [r13 + OFF_QMD + 13*4], 1
    mov     dword [r13 + OFF_QMD + 14*4], 1
    mov     dword [r13 + OFF_QMD + 18*4], (128 << 16) | QMDP_VERSION_V02_01
    mov     dword [r13 + OFF_QMD + 19*4], 0x00010001
    mov     dword [r13 + OFF_QMD + 11*4], QMD_DW11_SYSMEMBAR

    lea     rax, [r13 + OFF_Y]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x00], rax
    lea     rax, [r13 + OFF_W_Q4K]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x08], rax
    lea     rax, [r13 + OFF_XQ]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x10], rax
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x18], KQ_M
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x1c], KQ_K
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x20], Q4K_STRIDE
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x24], 0
    lea     rax, [r13 + OFF_XDS]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x28], rax

    mov     r14d, 0x2003
    call    submit_and_wait

    xor     ecx, ecx
.chk_q44w_0:
    mov     eax, [r13 + OFF_Y + rcx*4]
    cmp     eax, F32_2112
    jne     .fail_val
    inc     ecx
    cmp     ecx, KQ_M
    jb      .chk_q44w_0

    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x24], 1
    mov     r14d, 0x2004
    call    submit_and_wait

    xor     ecx, ecx
.chk_q44w_1:
    mov     eax, [r13 + OFF_Y + rcx*4]
    cmp     eax, F32_4224
    jne     .fail_val
    inc     ecx
    cmp     ecx, KQ_M
    jb      .chk_q44w_1
    lea     rdi, [rel msg_ok_q4_4w]
    call    sys_write_str

    ; --- 3) k_matvec_swiglu_q4_k_q8_1 (grid=1, block=256, regs=32, smem=0) ---
    lea     rdi, [r13 + OFF_Y]
    xor     eax, eax
    mov     ecx, 8
    rep     stosd

    lea     rdi, [r13 + OFF_QMD]
    lea     rsi, [r12 + KOFF_Q4SW]
    mov     rdx, SZ_Q4SW
    lea     rcx, [r13 + OFF_CBUF]
    mov     r8d, 40
    xor     r9d, r9d
    call    gpu_fill_qmd_base
    mov     dword [r13 + OFF_QMD + 12*4], 1
    mov     dword [r13 + OFF_QMD + 13*4], 1
    mov     dword [r13 + OFF_QMD + 14*4], 1
    mov     dword [r13 + OFF_QMD + 18*4], (256 << 16) | QMDP_VERSION_V02_01
    mov     dword [r13 + OFF_QMD + 19*4], 0x00010001
    mov     dword [r13 + OFF_QMD + 11*4], QMD_DW11_SYSMEMBAR

    lea     rax, [r13 + OFF_Y]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x00], rax
    lea     rax, [r13 + OFF_WG_Q4K]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x08], rax
    lea     rax, [r13 + OFF_XQ]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x10], rax
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x18], KQ_MSW
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x1c], KQ_K
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x20], Q4K_STRIDE
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x24], 0
    lea     rax, [r13 + OFF_WU_Q4K]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x28], rax
    lea     rax, [r13 + OFF_XDS]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x30], rax

    mov     r14d, 0x2005
    call    submit_and_wait

    xor     ecx, ecx
.chk_q4sw:
    mov     eax, [r13 + OFF_Y + rcx*4]
    cmp     eax, Q4SW_MIN
    jb      .fail_val
    cmp     eax, Q4SW_MAX
    ja      .fail_val
    inc     ecx
    cmp     ecx, KQ_MSW
    jb      .chk_q4sw
    lea     rdi, [rel msg_ok_q4sw]
    call    sys_write_str

    ; --- 4) k_matvec_q6_k_q8_1 (grid=1, block=128, regs=32, smem=0) ---
    lea     rdi, [r13 + OFF_Y]
    xor     eax, eax
    mov     ecx, 8
    rep     stosd

    lea     rdi, [r13 + OFF_QMD]
    lea     rsi, [r12 + KOFF_Q6K]
    mov     rdx, SZ_Q6K
    lea     rcx, [r13 + OFF_CBUF]
    mov     r8d, 48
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
    lea     rax, [r13 + OFF_W_Q6K]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x08], rax
    lea     rax, [r13 + OFF_XQ]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x10], rax
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x18], KQ_M
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x1c], KQ_K
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x20], Q6K_STRIDE
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x24], 0
    lea     rax, [r13 + OFF_XDS]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x28], rax

    mov     r14d, 0x2006
    call    submit_and_wait

    xor     ecx, ecx
.chk_q6_0:
    mov     eax, [r13 + OFF_Y + rcx*4]
    cmp     eax, F32_M5376
    jne     .fail_val
    inc     ecx
    cmp     ecx, KQ_M
    jb      .chk_q6_0

    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x24], 1
    mov     r14d, 0x2007
    call    submit_and_wait

    xor     ecx, ecx
.chk_q6_1:
    mov     eax, [r13 + OFF_Y + rcx*4]
    cmp     eax, F32_M10752
    jne     .fail_val
    inc     ecx
    cmp     ecx, KQ_M
    jb      .chk_q6_1
    lea     rdi, [rel msg_ok_q6]
    call    sys_write_str

    ; --- 5) k_matvec_q6_k_q8_1_4w (grid=4, block=128, regs=32, smem=16) ---
    lea     rdi, [r13 + OFF_Y]
    xor     eax, eax
    mov     ecx, 8
    rep     stosd

    lea     rdi, [r13 + OFF_QMD]
    lea     rsi, [r12 + KOFF_Q6K4W]
    mov     rdx, SZ_Q6K4W
    lea     rcx, [r13 + OFF_CBUF]
    mov     r8d, 48
    mov     r9d, 16
    call    gpu_fill_qmd_base
    mov     dword [r13 + OFF_QMD + 12*4], KQ_M
    mov     dword [r13 + OFF_QMD + 13*4], 1
    mov     dword [r13 + OFF_QMD + 14*4], 1
    mov     dword [r13 + OFF_QMD + 18*4], (128 << 16) | QMDP_VERSION_V02_01
    mov     dword [r13 + OFF_QMD + 19*4], 0x00010001
    mov     dword [r13 + OFF_QMD + 11*4], QMD_DW11_SYSMEMBAR

    lea     rax, [r13 + OFF_Y]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x00], rax
    lea     rax, [r13 + OFF_W_Q6K]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x08], rax
    lea     rax, [r13 + OFF_XQ]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x10], rax
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x18], KQ_M
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x1c], KQ_K
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x20], Q6K_STRIDE
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x24], 0
    lea     rax, [r13 + OFF_XDS]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x28], rax

    mov     r14d, 0x2008
    call    submit_and_wait

    xor     ecx, ecx
.chk_q64w_0:
    mov     eax, [r13 + OFF_Y + rcx*4]
    cmp     eax, F32_M5376
    jne     .fail_val
    inc     ecx
    cmp     ecx, KQ_M
    jb      .chk_q64w_0

    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x24], 1
    mov     r14d, 0x2009
    call    submit_and_wait

    xor     ecx, ecx
.chk_q64w_1:
    mov     eax, [r13 + OFF_Y + rcx*4]
    cmp     eax, F32_M10752
    jne     .fail_val
    inc     ecx
    cmp     ecx, KQ_M
    jb      .chk_q64w_1
    lea     rdi, [rel msg_ok_q6_4w]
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
