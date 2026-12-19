; ============================================================================
; test_tier2_sm61.asm - SM61 Smoke Test: k_quant_q8_1_vec + k_rmsnorm_q8_1
;   1) k_quant_q8_1_vec: K=256, x=1.0f -> xq=127, d~1/127, s_x8=4.0f
;   2) k_rmsnorm_q8_1:   dim=1024, x=2.0f, w=1.0f, eps=0, inv_dim=1/1024
;                        -> out_xb=1.0f exact, xq=127, s_x8=4.0f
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
extern sys_print_u64
extern sys_print_hex64

%define GPU_ALLOC_SYSMEM    1
%define GPU_ALLOC_CPU       2
%define GPU_ALLOC_LOW_VA    8
%define GPU_ALLOC_WC        16

%define Q_K                 256
%define Q_BLKS              8           ; 256 / 32
%define RN_DIM              1024
%define RN_BLKS             32          ; 1024 / 32

%define F32_ZERO            0x00000000
%define F32_ONE             0x3f800000
%define F32_TWO             0x40000000
%define F32_FOUR            0x40800000
%define F32_INV_1024        0x3a800000  ; 1.0f / 1024.0f
%define DX_MIN              0x3c000000
%define DX_MAX              0x3c030000

%define Q_REGS              16
%define Q_SHMEM             0
%define RN_REGS             24
%define RN_SHMEM            0x80        ; 128 bytes (32 warp sums)

; Layout inside 64KB low-VA sysmem buffer (r13)
%define OFF_QMD1            0x0000
%define OFF_CBUF1           0x0100
%define OFF_QMD2            0x0400
%define OFF_CBUF2           0x0500
%define OFF_PUSHBUF         0x1000
%define OFF_SEM             0x2000

%define OFF_Q_X             0x3000      ; 256 * 4 = 1024B
%define OFF_Q_XQ            0x3400      ; 256B
%define OFF_Q_XDS           0x3600      ; 8 * 8 = 64B

%define OFF_RN_IN           0x4000      ; 1024 * 4 = 4096B
%define OFF_RN_W            0x5000      ; 1024 * 4 = 4096B
%define OFF_RN_OUT          0x6000      ; 1024 * 4 = 4096B
%define OFF_RN_XQ           0x7000      ; 1024B
%define OFF_RN_XDS          0x7400      ; 32 * 8 = 256B

section .rodata
msg_banner: db "=== llm.asm SM61 Smoke Test: k_quant_q8_1_vec + k_rmsnorm_q8_1 ===", 10, 0
msg_initok: db "[OK] Quadro P2000 online", 10, 0
msg_initfl: db "[FAIL] gpu_init failed", 10, 0
msg_preg:   db "[FAIL] SET_PROGRAM_REGION failed", 10, 0
msg_tout1:  db "[FAIL] QMD1 (quant_q8_1_vec) timed out", 10, 0
msg_tout2:  db "[FAIL] QMD2 (rmsnorm_q8_1) timed out", 10, 0
msg_pass:   db "[PASS] k_quant_q8_1_vec + k_rmsnorm_q8_1 passed!", 10, 0
msg_fxq:    db "[FAIL] xq mismatch: got=", 0
msg_fdx:    db "[FAIL] xds.d mismatch: got=", 0
msg_fsx:    db "[FAIL] xds.s_x8 mismatch: got=", 0
msg_fout:   db "[FAIL] rmsnorm_q8_1 out_xb mismatch: got=", 0
msg_nl:     db 10, 0

align 256
%include "quant_q8_1_vec_sm61.inc"
q_end:
%define Q_SIZE (q_end - k_quant_q8_1_vec_sm61)

align 256
%include "rmsnorm_q8_1_sm61.inc"
rn_end:
%define RN_SIZE (rn_end - k_rmsnorm_q8_1_sm61)

section .text
global _start

_start:
    lea     rdi, [rel msg_banner]
    call    sys_write_str

    xor     edi, edi
    call    gpu_init
    test    eax, eax
    jnz     .fail_init

    lea     rdi, [rel msg_initok]
    call    sys_write_str

    ; Allocate VRAM for both SM61 SASS kernels
    mov     rdi, 0x10000
    mov     rsi, (GPU_ALLOC_CPU | GPU_ALLOC_WC)
    call    gpu_alloc
    mov     r12, rax

    mov     rdi, r12
    lea     rsi, [rel k_quant_q8_1_vec_sm61]
    mov     rcx, Q_SIZE
    rep     movsb

    lea     rdi, [r12 + 0x1000]
    lea     rsi, [rel k_rmsnorm_q8_1_sm61]
    mov     rcx, RN_SIZE
    rep     movsb
    sfence

    mov     rdi, r12
    call    gpu_set_program_region
    test    rax, rax
    jnz     .fail_preg

    ; Allocate 64KB low-VA Sysmem
    mov     rdi, 0x10000
    mov     rsi, (GPU_ALLOC_SYSMEM | GPU_ALLOC_CPU | GPU_ALLOC_LOW_VA)
    call    gpu_alloc
    mov     r13, rax

    ; Init QMD1 buffers: x=1.0f, zero xq/xds
    lea     rdi, [r13 + OFF_Q_X]
    mov     ecx, Q_K
    mov     eax, F32_ONE
    rep     stosd
    lea     rdi, [r13 + OFF_Q_XQ]
    xor     eax, eax
    mov     ecx, (Q_K / 4)
    rep     stosd
    lea     rdi, [r13 + OFF_Q_XDS]
    mov     ecx, (Q_BLKS * 2)
    rep     stosd

    ; Init QMD2 buffers: in=2.0f, w=1.0f, zero out/xq/xds
    lea     rdi, [r13 + OFF_RN_IN]
    mov     ecx, RN_DIM
    mov     eax, F32_TWO
    rep     stosd
    lea     rdi, [r13 + OFF_RN_W]
    mov     ecx, RN_DIM
    mov     eax, F32_ONE
    rep     stosd
    lea     rdi, [r13 + OFF_RN_OUT]
    xor     eax, eax
    mov     ecx, RN_DIM
    rep     stosd
    lea     rdi, [r13 + OFF_RN_XQ]
    mov     ecx, (RN_DIM / 4)
    rep     stosd
    lea     rdi, [r13 + OFF_RN_XDS]
    mov     ecx, (RN_BLKS * 2)
    rep     stosd

    ; --- Launch QMD1: k_quant_q8_1_vec (grid=1, block=256) ---
    lea     rdi, [r13 + OFF_QMD1]
    mov     rsi, r12
    mov     rdx, Q_SIZE
    lea     rcx, [r13 + OFF_CBUF1]
    mov     r8d, Q_REGS
    mov     r9d, Q_SHMEM
    call    gpu_fill_qmd_base

    mov     dword [r13 + OFF_QMD1 + 12*4], 1
    mov     dword [r13 + OFF_QMD1 + 13*4], 1
    mov     dword [r13 + OFF_QMD1 + 14*4], 1
    mov     dword [r13 + OFF_QMD1 + 18*4], (256 << 16) | QMDP_VERSION_V02_01
    mov     dword [r13 + OFF_QMD1 + 19*4], 0x00010001
    mov     dword [r13 + OFF_QMD1 + 11*4], QMD_DW11_SYSMEMBAR

    lea     rax, [r13 + OFF_Q_XQ]
    mov     [r13 + OFF_CBUF1 + QMDP_PARAM_BASE + 0x00], rax
    lea     rax, [r13 + OFF_Q_XDS]
    mov     [r13 + OFF_CBUF1 + QMDP_PARAM_BASE + 0x08], rax
    lea     rax, [r13 + OFF_Q_X]
    mov     [r13 + OFF_CBUF1 + QMDP_PARAM_BASE + 0x10], rax
    mov     dword [r13 + OFF_CBUF1 + QMDP_PARAM_BASE + 0x18], Q_K

    lea     rax, [r13 + OFF_SEM]
    mov     qword [rax], 0
    or      dword [r13 + OFF_QMD1 + 4*4], QMD_DW4_REL0_EN
    mov     [r13 + OFF_QMD1 + QMD_REL0_ADDR_LO_OFF], eax
    shr     rax, 32
    and     eax, 0xff
    or      eax, QMD_REL0_STRUCT_1W
    mov     [r13 + OFF_QMD1 + QMD_REL0_ADDR_HI_OFF], eax
    mov     dword [r13 + OFF_QMD1 + QMD_REL0_PAYLOAD_OFF], 0x22223333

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
    lea     rax, [r13 + OFF_QMD1]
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
    mov     esi, 0x22223333
    mov     edx, 3000
    call    gpu_wait_u64
    test    eax, eax
    jnz     .fail_tout1

    ; Verify QMD1 xq == 127 and xds == {~1/127, 4.0f}
    xor     ecx, ecx
.chk_q_xq:
    movzx   eax, byte [r13 + OFF_Q_XQ + rcx]
    cmp     al, 127
    jne     .fail_xq
    inc     ecx
    cmp     ecx, Q_K
    jb      .chk_q_xq

    xor     ecx, ecx
.chk_q_xds:
    mov     eax, [r13 + OFF_Q_XDS + rcx*8]
    cmp     eax, DX_MIN
    jb      .fail_dx
    cmp     eax, DX_MAX
    ja      .fail_dx
    mov     eax, [r13 + OFF_Q_XDS + rcx*8 + 4]
    cmp     eax, F32_FOUR
    jne     .fail_sx
    inc     ecx
    cmp     ecx, Q_BLKS
    jb      .chk_q_xds

    ; --- Launch QMD2: k_rmsnorm_q8_1 (grid=1, block=1024) ---
    lea     rdi, [r13 + OFF_QMD2]
    lea     rsi, [r12 + 0x1000]
    mov     rdx, RN_SIZE
    lea     rcx, [r13 + OFF_CBUF2]
    mov     r8d, RN_REGS
    mov     r9d, RN_SHMEM
    call    gpu_fill_qmd_base

    mov     dword [r13 + OFF_QMD2 + 12*4], 1
    mov     dword [r13 + OFF_QMD2 + 13*4], 1
    mov     dword [r13 + OFF_QMD2 + 14*4], 1
    mov     dword [r13 + OFF_QMD2 + 18*4], (1024 << 16) | QMDP_VERSION_V02_01
    mov     dword [r13 + OFF_QMD2 + 19*4], 0x00010001
    mov     dword [r13 + OFF_QMD2 + 11*4], QMD_DW11_SYSMEMBAR

    lea     rax, [r13 + OFF_RN_OUT]
    mov     [r13 + OFF_CBUF2 + QMDP_PARAM_BASE + 0x00], rax
    lea     rax, [r13 + OFF_RN_IN]
    mov     [r13 + OFF_CBUF2 + QMDP_PARAM_BASE + 0x08], rax
    lea     rax, [r13 + OFF_RN_W]
    mov     [r13 + OFF_CBUF2 + QMDP_PARAM_BASE + 0x10], rax
    mov     dword [r13 + OFF_CBUF2 + QMDP_PARAM_BASE + 0x18], RN_DIM
    mov     dword [r13 + OFF_CBUF2 + QMDP_PARAM_BASE + 0x1c], F32_ZERO
    mov     dword [r13 + OFF_CBUF2 + QMDP_PARAM_BASE + 0x20], F32_INV_1024
    lea     rax, [r13 + OFF_RN_XQ]
    mov     [r13 + OFF_CBUF2 + QMDP_PARAM_BASE + 0x28], rax
    lea     rax, [r13 + OFF_RN_XDS]
    mov     [r13 + OFF_CBUF2 + QMDP_PARAM_BASE + 0x30], rax

    lea     rax, [r13 + OFF_SEM]
    mov     qword [rax], 0
    or      dword [r13 + OFF_QMD2 + 4*4], QMD_DW4_REL0_EN
    mov     [r13 + OFF_QMD2 + QMD_REL0_ADDR_LO_OFF], eax
    shr     rax, 32
    and     eax, 0xff
    or      eax, QMD_REL0_STRUCT_1W
    mov     [r13 + OFF_QMD2 + QMD_REL0_ADDR_HI_OFF], eax
    mov     dword [r13 + OFF_QMD2 + QMD_REL0_PAYLOAD_OFF], 0x44445555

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
    lea     rax, [r13 + OFF_QMD2]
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
    mov     esi, 0x44445555
    mov     edx, 3000
    call    gpu_wait_u64
    test    eax, eax
    jnz     .fail_tout2

    ; Verify QMD2 out_xb == 1.0f exact, xq == 127, xds == {~1/127, 4.0f}
    xor     ecx, ecx
.chk_rn_out:
    mov     eax, [r13 + OFF_RN_OUT + rcx*4]
    cmp     eax, F32_ONE
    jne     .fail_out
    inc     ecx
    cmp     ecx, RN_DIM
    jb      .chk_rn_out

    xor     ecx, ecx
.chk_rn_xq:
    movzx   eax, byte [r13 + OFF_RN_XQ + rcx]
    cmp     al, 127
    jne     .fail_xq
    inc     ecx
    cmp     ecx, RN_DIM
    jb      .chk_rn_xq

    xor     ecx, ecx
.chk_rn_xds:
    mov     eax, [r13 + OFF_RN_XDS + rcx*8]
    cmp     eax, DX_MIN
    jb      .fail_dx
    cmp     eax, DX_MAX
    ja      .fail_dx
    mov     eax, [r13 + OFF_RN_XDS + rcx*8 + 4]
    cmp     eax, F32_FOUR
    jne     .fail_sx
    inc     ecx
    cmp     ecx, RN_BLKS
    jb      .chk_rn_xds

    lea     rdi, [rel msg_pass]
    call    sys_write_str
    xor     edi, edi
    mov     eax, 60
    syscall

.fail_xq:
    push    rax
    lea     rdi, [rel msg_fxq]
    call    sys_write_str
    pop     rdi
    call    sys_print_u64
    lea     rdi, [rel msg_nl]
    call    sys_write_str
    jmp     .exit1
.fail_dx:
    push    rax
    lea     rdi, [rel msg_fdx]
    call    sys_write_str
    pop     rdi
    call    sys_print_hex64
    lea     rdi, [rel msg_nl]
    call    sys_write_str
    jmp     .exit1
.fail_sx:
    push    rax
    lea     rdi, [rel msg_fsx]
    call    sys_write_str
    pop     rdi
    call    sys_print_hex64
    lea     rdi, [rel msg_nl]
    call    sys_write_str
    jmp     .exit1
.fail_out:
    push    rax
    lea     rdi, [rel msg_fout]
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
    jmp     .exit1
.fail_tout1:
    lea     rdi, [rel msg_tout1]
    call    sys_write_str
    jmp     .exit1
.fail_tout2:
    lea     rdi, [rel msg_tout2]
    call    sys_write_str
.exit1:
    mov     edi, 1
    mov     eax, 60
    syscall
