; ============================================================================
; test_tier1_sm61.asm - SM61 Smoke Test: k_swiglu_vec + k_rmsnorm (QMDv02_01)
;   1) k_swiglu_vec: H=256, gate[i]=1.0f, up[i]=2.0f -> expects ~1.4621172f
;                    (checks IEEE-754 range 0x3fbb0000..0x3fbc0000)
;   2) k_rmsnorm:    dim=256, x[i]=2.0f, w[i]=1.0f, eps=0.0f, inv_dim=1/256
;                    -> expects out[i] == 1.0f (0x3f800000) exact!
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

%define TEST_N              256
%define F32_ZERO            0x00000000
%define F32_ONE             0x3f800000
%define F32_TWO             0x40000000
%define F32_INV_256         0x3b800000  ; 1.0f / 256.0f

; Expected k_swiglu_vec: silu(1.0) * 2.0 = 1.4621172f (0x3fbb26b9)
%define SWIGLU_MIN          0x3fbb0000
%define SWIGLU_MAX          0x3fbc0000

%define SWIG_REGS           8
%define SWIG_SHMEM          0
%define RMS_REGS            24
%define RMS_SHMEM           0x20        ; 32 bytes

; Layout inside 64KB low-VA sysmem buffer (r13)
%define OFF_QMD1            0x0000
%define OFF_CBUF1           0x0100
%define OFF_QMD2            0x0400
%define OFF_CBUF2           0x0500
%define OFF_PUSHBUF         0x1000
%define OFF_SEM             0x2000
%define OFF_GATE            0x3000      ; 256 * 4 = 1024B
%define OFF_UP              0x3400
%define OFF_RMS_IN          0x4000
%define OFF_RMS_W           0x4400
%define OFF_RMS_OUT         0x4800

section .rodata
msg_banner: db "=== llm.asm SM61 Smoke Test: k_swiglu_vec + k_rmsnorm (QMDv02_01) ===", 10, 0
msg_initok: db "[OK] Quadro P2000 online", 10, 0
msg_initfl: db "[FAIL] gpu_init failed", 10, 0
msg_preg:   db "[FAIL] SET_PROGRAM_REGION failed", 10, 0
msg_tout1:  db "[FAIL] QMD1 (swiglu_vec) timed out", 10, 0
msg_tout2:  db "[FAIL] QMD2 (rmsnorm) timed out", 10, 0
msg_pass:   db "[PASS] k_swiglu_vec (~1.462f) + k_rmsnorm (1.0f exact) passed!", 10, 0
msg_fsw:    db "[FAIL] swiglu_vec mismatch: got=", 0
msg_frms:   db "[FAIL] rmsnorm mismatch: got=", 0
msg_nl:     db 10, 0

align 256
%include "swiglu_vec_sm61.inc"
sw_end:
%define SW_SIZE (sw_end - k_swiglu_vec_sm61)

align 256
%include "rmsnorm_sm61.inc"
rms_end:
%define RMS_SIZE (rms_end - k_rmsnorm_sm61)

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
    lea     rsi, [rel k_swiglu_vec_sm61]
    mov     rcx, SW_SIZE
    rep     movsb

    lea     rdi, [r12 + 0x1000]
    lea     rsi, [rel k_rmsnorm_sm61]
    mov     rcx, RMS_SIZE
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

    ; Init k_swiglu_vec buffers: gate=1.0f, up=2.0f
    lea     rdi, [r13 + OFF_GATE]
    mov     ecx, TEST_N
    mov     eax, F32_ONE
    rep     stosd
    lea     rdi, [r13 + OFF_UP]
    mov     ecx, TEST_N
    mov     eax, F32_TWO
    rep     stosd

    ; Init k_rmsnorm buffers: in=2.0f, w=1.0f, out=0.0f
    lea     rdi, [r13 + OFF_RMS_IN]
    mov     ecx, TEST_N
    mov     eax, F32_TWO
    rep     stosd
    lea     rdi, [r13 + OFF_RMS_W]
    mov     ecx, TEST_N
    mov     eax, F32_ONE
    rep     stosd
    lea     rdi, [r13 + OFF_RMS_OUT]
    mov     ecx, TEST_N
    xor     eax, eax
    rep     stosd

    ; --- Launch QMD1: k_swiglu_vec (grid=1, block=256) ---
    lea     rdi, [r13 + OFF_QMD1]
    mov     rsi, r12
    mov     rdx, SW_SIZE
    lea     rcx, [r13 + OFF_CBUF1]
    mov     r8d, SWIG_REGS
    mov     r9d, SWIG_SHMEM
    call    gpu_fill_qmd_base

    mov     dword [r13 + OFF_QMD1 + 12*4], 1
    mov     dword [r13 + OFF_QMD1 + 13*4], 1
    mov     dword [r13 + OFF_QMD1 + 14*4], 1
    mov     dword [r13 + OFF_QMD1 + 18*4], (256 << 16) | QMDP_VERSION_V02_01
    mov     dword [r13 + OFF_QMD1 + 19*4], 0x00010001
    mov     dword [r13 + OFF_QMD1 + 11*4], QMD_DW11_SYSMEMBAR

    lea     rax, [r13 + OFF_GATE]
    mov     [r13 + OFF_CBUF1 + QMDP_PARAM_BASE + 0x00], rax
    lea     rax, [r13 + OFF_UP]
    mov     [r13 + OFF_CBUF1 + QMDP_PARAM_BASE + 0x08], rax
    mov     dword [r13 + OFF_CBUF1 + QMDP_PARAM_BASE + 0x10], TEST_N

    lea     rax, [r13 + OFF_SEM]
    mov     qword [rax], 0
    or      dword [r13 + OFF_QMD1 + 4*4], QMD_DW4_REL0_EN
    mov     [r13 + OFF_QMD1 + QMD_REL0_ADDR_LO_OFF], eax
    shr     rax, 32
    and     eax, 0xff
    or      eax, QMD_REL0_STRUCT_1W
    mov     [r13 + OFF_QMD1 + QMD_REL0_ADDR_HI_OFF], eax
    mov     dword [r13 + OFF_QMD1 + QMD_REL0_PAYLOAD_OFF], 0x55556666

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
    mov     esi, 0x55556666
    mov     edx, 3000
    call    gpu_wait_u64
    test    eax, eax
    jnz     .fail_tout1

    ; Verify k_swiglu_vec outputs
    xor     ecx, ecx
.chk_sw:
    mov     eax, [r13 + OFF_GATE + rcx*4]
    cmp     eax, SWIGLU_MIN
    jb      .fail_sw
    cmp     eax, SWIGLU_MAX
    ja      .fail_sw
    inc     ecx
    cmp     ecx, TEST_N
    jb      .chk_sw

    ; --- Launch QMD2: k_rmsnorm (grid=1, block=256) ---
    lea     rdi, [r13 + OFF_QMD2]
    lea     rsi, [r12 + 0x1000]
    mov     rdx, RMS_SIZE
    lea     rcx, [r13 + OFF_CBUF2]
    mov     r8d, RMS_REGS
    mov     r9d, RMS_SHMEM
    call    gpu_fill_qmd_base

    mov     dword [r13 + OFF_QMD2 + 12*4], 1
    mov     dword [r13 + OFF_QMD2 + 13*4], 1
    mov     dword [r13 + OFF_QMD2 + 14*4], 1
    mov     dword [r13 + OFF_QMD2 + 18*4], (256 << 16) | QMDP_VERSION_V02_01
    mov     dword [r13 + OFF_QMD2 + 19*4], 0x00010001
    mov     dword [r13 + OFF_QMD2 + 11*4], QMD_DW11_SYSMEMBAR

    lea     rax, [r13 + OFF_RMS_OUT]
    mov     [r13 + OFF_CBUF2 + QMDP_PARAM_BASE + 0x00], rax
    lea     rax, [r13 + OFF_RMS_IN]
    mov     [r13 + OFF_CBUF2 + QMDP_PARAM_BASE + 0x08], rax
    lea     rax, [r13 + OFF_RMS_W]
    mov     [r13 + OFF_CBUF2 + QMDP_PARAM_BASE + 0x10], rax
    mov     dword [r13 + OFF_CBUF2 + QMDP_PARAM_BASE + 0x18], TEST_N
    mov     dword [r13 + OFF_CBUF2 + QMDP_PARAM_BASE + 0x1c], F32_ZERO
    mov     dword [r13 + OFF_CBUF2 + QMDP_PARAM_BASE + 0x20], F32_INV_256

    lea     rax, [r13 + OFF_SEM]
    mov     qword [rax], 0
    or      dword [r13 + OFF_QMD2 + 4*4], QMD_DW4_REL0_EN
    mov     [r13 + OFF_QMD2 + QMD_REL0_ADDR_LO_OFF], eax
    shr     rax, 32
    and     eax, 0xff
    or      eax, QMD_REL0_STRUCT_1W
    mov     [r13 + OFF_QMD2 + QMD_REL0_ADDR_HI_OFF], eax
    mov     dword [r13 + OFF_QMD2 + QMD_REL0_PAYLOAD_OFF], 0x77778888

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
    mov     esi, 0x77778888
    mov     edx, 3000
    call    gpu_wait_u64
    test    eax, eax
    jnz     .fail_tout2

    ; Verify k_rmsnorm outputs == 1.0f exact
    xor     ecx, ecx
.chk_rms:
    mov     eax, [r13 + OFF_RMS_OUT + rcx*4]
    cmp     eax, F32_ONE
    jne     .fail_rms
    inc     ecx
    cmp     ecx, TEST_N
    jb      .chk_rms

    lea     rdi, [rel msg_pass]
    call    sys_write_str
    xor     edi, edi
    mov     eax, 60
    syscall

.fail_sw:
    push    rax
    lea     rdi, [rel msg_fsw]
    call    sys_write_str
    pop     rdi
    call    sys_print_hex64
    lea     rdi, [rel msg_nl]
    call    sys_write_str
    jmp     .exit1

.fail_rms:
    push    rax
    lea     rdi, [rel msg_frms]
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
