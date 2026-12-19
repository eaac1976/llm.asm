; ============================================================================
; test_argmax_sm61.asm - SM61 Smoke Test: k_argmax_p1 + k_argmax_p2 (QMDv02_01)
;   V = 4096 logits filled with -1.0f, except logits[2051] = 42.0f (0x42280000)
;   Expects state[+8] == 2051, state[+12] == 0x42280000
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

%define TEST_V              4096
%define TEST_WIN_IDX        2051
%define F32_NEG_1_0         0xbf800000
%define F32_42_0            0x42280000

%define P1_REGS             32          ; ptxas: 27, rounded up to 8
%define P1_SHMEM            0x40        ; 64 bytes
%define P2_REGS             16          ; ptxas: 10, rounded up to 8
%define P2_SHMEM            0

; Layout inside 64KB low-VA sysmem buffer (r13)
%define OFF_QMD1            0x0000
%define OFF_CBUF1           0x0100
%define OFF_QMD2            0x0400
%define OFF_CBUF2           0x0500
%define OFF_PUSHBUF         0x1000
%define OFF_SEM             0x2000
%define OFF_SCRATCH         0x3000
%define OFF_STATE           0x3400
%define OFF_LOGITS          0x4000      ; 4096 * 4 = 16KB

section .rodata
msg_banner: db "=== llm.asm SM61 Smoke Test: k_argmax_p1 + k_argmax_p2 (QMDv02_01) ===", 10, 0
msg_initok: db "[OK] Quadro P2000 online", 10, 0
msg_initfl: db "[FAIL] gpu_init failed", 10, 0
msg_preg:   db "[FAIL] SET_PROGRAM_REGION failed", 10, 0
msg_tout1:  db "[FAIL] QMD1 (argmax_p1) timed out", 10, 0
msg_tout2:  db "[FAIL] QMD2 (argmax_p2) timed out", 10, 0
msg_pass:   db "[PASS] k_argmax_p1 + k_argmax_p2: best_idx=2051, best_val=0x42280000 (42.0f)!", 10, 0
msg_fidx:   db "[FAIL] best_idx mismatch: got=", 0
msg_fval:   db "[FAIL] best_val mismatch: got=", 0
msg_nl:     db 10, 0

align 256
%include "argmax_p1_sm61.inc"
p1_end:
%define P1_SIZE (p1_end - k_argmax_p1_sm61)

align 256
%include "argmax_p2_sm61.inc"
p2_end:
%define P2_SIZE (p2_end - k_argmax_p2_sm61)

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

    ; Allocate VRAM for both SM61 SASS kernels (64KB, CPU WC mapped)
    mov     rdi, 0x10000
    mov     rsi, (GPU_ALLOC_CPU | GPU_ALLOC_WC)
    call    gpu_alloc
    mov     r12, rax                    ; r12 = p1 base, r12+0x1000 = p2 base

    mov     rdi, r12
    lea     rsi, [rel k_argmax_p1_sm61]
    mov     rcx, P1_SIZE
    rep     movsb

    lea     rdi, [r12 + 0x1000]
    lea     rsi, [rel k_argmax_p2_sm61]
    mov     rcx, P2_SIZE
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

    ; Fill logits[0..4095] with -1.0f, then plant winner 42.0f at 2051
    lea     rdi, [r13 + OFF_LOGITS]
    mov     ecx, TEST_V
    mov     eax, F32_NEG_1_0
    rep     stosd
    mov     dword [r13 + OFF_LOGITS + TEST_WIN_IDX*4], F32_42_0

    ; Zero scratch (512B) and state (64B)
    lea     rdi, [r13 + OFF_SCRATCH]
    xor     eax, eax
    mov     ecx, 128
    rep     stosd
    lea     rdi, [r13 + OFF_STATE]
    mov     ecx, 16
    rep     stosd

    ; --- Launch QMD1: k_argmax_p1 (grid=64, block=256) ---
    lea     rdi, [r13 + OFF_QMD1]
    mov     rsi, r12
    mov     rdx, P1_SIZE
    lea     rcx, [r13 + OFF_CBUF1]
    mov     r8d, P1_REGS
    mov     r9d, P1_SHMEM
    call    gpu_fill_qmd_base

    mov     dword [r13 + OFF_QMD1 + 12*4], 64
    mov     dword [r13 + OFF_QMD1 + 13*4], 1
    mov     dword [r13 + OFF_QMD1 + 14*4], 1
    mov     dword [r13 + OFF_QMD1 + 18*4], (256 << 16) | QMDP_VERSION_V02_01
    mov     dword [r13 + OFF_QMD1 + 19*4], 0x00010001
    mov     dword [r13 + OFF_QMD1 + 11*4], QMD_DW11_SYSMEMBAR

    lea     rax, [r13 + OFF_LOGITS]
    mov     [r13 + OFF_CBUF1 + QMDP_PARAM_BASE + 0x00], rax
    lea     rax, [r13 + OFF_SCRATCH]
    mov     [r13 + OFF_CBUF1 + QMDP_PARAM_BASE + 0x08], rax
    mov     dword [r13 + OFF_CBUF1 + QMDP_PARAM_BASE + 0x10], TEST_V

    lea     rax, [r13 + OFF_SEM]
    mov     qword [rax], 0
    or      dword [r13 + OFF_QMD1 + 4*4], QMD_DW4_REL0_EN
    mov     [r13 + OFF_QMD1 + QMD_REL0_ADDR_LO_OFF], eax
    shr     rax, 32
    and     eax, 0xff
    or      eax, QMD_REL0_STRUCT_1W
    mov     [r13 + OFF_QMD1 + QMD_REL0_ADDR_HI_OFF], eax
    mov     dword [r13 + OFF_QMD1 + QMD_REL0_PAYLOAD_OFF], 0x11112222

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
    mov     esi, 0x11112222
    mov     edx, 3000
    call    gpu_wait_u64
    test    eax, eax
    jnz     .fail_tout1

    ; --- Launch QMD2: k_argmax_p2 (grid=1, block=32) ---
    lea     rdi, [r13 + OFF_QMD2]
    lea     rsi, [r12 + 0x1000]
    mov     rdx, P2_SIZE
    lea     rcx, [r13 + OFF_CBUF2]
    mov     r8d, P2_REGS
    mov     r9d, P2_SHMEM
    call    gpu_fill_qmd_base

    mov     dword [r13 + OFF_QMD2 + 12*4], 1
    mov     dword [r13 + OFF_QMD2 + 13*4], 1
    mov     dword [r13 + OFF_QMD2 + 14*4], 1
    mov     dword [r13 + OFF_QMD2 + 18*4], (32 << 16) | QMDP_VERSION_V02_01
    mov     dword [r13 + OFF_QMD2 + 19*4], 0x00010001
    mov     dword [r13 + OFF_QMD2 + 11*4], QMD_DW11_SYSMEMBAR

    lea     rax, [r13 + OFF_SCRATCH]
    mov     [r13 + OFF_CBUF2 + QMDP_PARAM_BASE + 0x00], rax
    lea     rax, [r13 + OFF_STATE]
    mov     [r13 + OFF_CBUF2 + QMDP_PARAM_BASE + 0x08], rax

    lea     rax, [r13 + OFF_SEM]
    mov     qword [rax], 0
    or      dword [r13 + OFF_QMD2 + 4*4], QMD_DW4_REL0_EN
    mov     [r13 + OFF_QMD2 + QMD_REL0_ADDR_LO_OFF], eax
    shr     rax, 32
    and     eax, 0xff
    or      eax, QMD_REL0_STRUCT_1W
    mov     [r13 + OFF_QMD2 + QMD_REL0_ADDR_HI_OFF], eax
    mov     dword [r13 + OFF_QMD2 + QMD_REL0_PAYLOAD_OFF], 0x33334444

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
    mov     esi, 0x33334444
    mov     edx, 3000
    call    gpu_wait_u64
    test    eax, eax
    jnz     .fail_tout2

    ; Verify state[+8] == 2051 and state[+12] == 0x42280000
    mov     eax, [r13 + OFF_STATE + 8]
    cmp     eax, TEST_WIN_IDX
    jne     .fail_idx

    mov     eax, [r13 + OFF_STATE + 12]
    cmp     eax, F32_42_0
    jne     .fail_val

    lea     rdi, [rel msg_pass]
    call    sys_write_str
    xor     edi, edi
    mov     eax, 60
    syscall

.fail_idx:
    push    rax
    lea     rdi, [rel msg_fidx]
    call    sys_write_str
    pop     rdi
    call    sys_print_u64
    lea     rdi, [rel msg_nl]
    call    sys_write_str
    jmp     .exit1

.fail_val:
    push    rax
    lea     rdi, [rel msg_fval]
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
