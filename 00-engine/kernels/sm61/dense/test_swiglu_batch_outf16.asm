; ============================================================================
; test_swiglu_batch_outf16.asm - SM61 Smoke Test on Quadro P2000 (QMDv02_01)
;   B=2, H=8, src_ld=12 (padded stride check!)
;   valid cols [0..7]: gate=0.0f, up=2.0f -> out = 0.0h (0x0000)
;   pad cols  [8..11]: gate/up = 999.0f (must be skipped by src_ld)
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

%define TEST_B              2
%define TEST_H              8
%define TEST_SRC_LD         12
%define TEST_OUT_ELEMS      (TEST_B * TEST_H)           ; 16
%define TEST_BLOCK_X        256
%define K_REGS              24                          ; ptxas: 22, rounded up to 8
%define K_SHMEM             0

%define F32_0_0             0x00000000
%define F32_2_0             0x40000000
%define F32_999_0           0x4479c000
%define F16_0_0             0x0000
%define GUARD_F16           0xdead

; Layout inside 64KB low-VA sysmem buffer (r13)
%define OFF_QMD             0x0000
%define OFF_CBUF            0x0100
%define OFF_PUSHBUF         0x1000
%define OFF_SEM             0x2000
%define OFF_OUT             0x4000
%define OFF_GATE            0x5000
%define OFF_UP              0x6000

section .rodata
msg_banner: db "=== llm.asm SM61 Smoke Test: k_swiglu_batch_outf16 (QMDv02_01) ===", 10, 0
msg_initok: db "[OK] Quadro P2000 online", 10, 0
msg_initfl: db "[FAIL] gpu_init failed", 10, 0
msg_preg:   db "[FAIL] SET_PROGRAM_REGION failed", 10, 0
msg_tout:   db "[FAIL] QMD semaphore timed out", 10, 0
msg_pass:   db "[PASS] k_swiglu_batch_outf16 (B=2, H=8, src_ld=12): all 16 FP16 == 0x0000 + stride/guard OK!", 10, 0
msg_fail:   db "[FAIL] Mismatch at i=", 0
msg_got:    db " got=", 0
msg_exp:    db " exp=", 0
msg_nl:     db 10, 0

align 256
%include "swiglu_batch_outf16_sm61.inc"
sass_end:
%define SASS_SIZE (sass_end - k_swiglu_batch_outf16_sm61)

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

    ; Allocate VRAM for SM61 SASS code (64KB, CPU WC mapped)
    mov     rdi, 0x10000
    mov     rsi, (GPU_ALLOC_CPU | GPU_ALLOC_WC)
    call    gpu_alloc
    mov     r12, rax

    mov     rdi, r12
    lea     rsi, [rel k_swiglu_batch_outf16_sm61]
    mov     rcx, SASS_SIZE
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

    ; Fill gate: 2 rows of [8 x 0.0f, 4 x 999.0f]
    lea     rdi, [r13 + OFF_GATE]
    mov     edx, TEST_B
.fill_gate:
    mov     ecx, TEST_H
    mov     eax, F32_0_0
    rep     stosd
    mov     ecx, TEST_SRC_LD - TEST_H
    mov     eax, F32_999_0
    rep     stosd
    dec     edx
    jnz     .fill_gate

    ; Fill up: 2 rows of [8 x 2.0f, 4 x 999.0f]
    lea     rdi, [r13 + OFF_UP]
    mov     edx, TEST_B
.fill_up:
    mov     ecx, TEST_H
    mov     eax, F32_2_0
    rep     stosd
    mov     ecx, TEST_SRC_LD - TEST_H
    mov     eax, F32_999_0
    rep     stosd
    dec     edx
    jnz     .fill_up

    ; Fill out_f16 + 16 guard halfs with 0xdead
    lea     rdi, [r13 + OFF_OUT]
    mov     ecx, TEST_OUT_ELEMS + 16
    mov     ax, GUARD_F16
    rep     stosw

    ; Build QMDv02_01
    lea     rdi, [r13 + OFF_QMD]
    mov     rsi, r12
    mov     rdx, SASS_SIZE
    lea     rcx, [r13 + OFF_CBUF]
    mov     r8d, K_REGS
    mov     r9d, K_SHMEM
    call    gpu_fill_qmd_base

    mov     dword [r13 + OFF_QMD + 12*4], 1             ; grid.x = 1
    mov     dword [r13 + OFF_QMD + 13*4], TEST_B        ; grid.y = 2
    mov     dword [r13 + OFF_QMD + 14*4], 1             ; grid.z = 1
    mov     dword [r13 + OFF_QMD + 18*4], (TEST_BLOCK_X << 16) | QMDP_VERSION_V02_01
    mov     dword [r13 + OFF_QMD + 19*4], 0x00010001
    mov     dword [r13 + OFF_QMD + 11*4], QMD_DW11_SYSMEMBAR

    ; Args at c[0x0][0x140]
    lea     rax, [r13 + OFF_OUT]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x00], rax
    lea     rax, [r13 + OFF_GATE]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x08], rax
    lea     rax, [r13 + OFF_UP]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x10], rax
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x18], TEST_H
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x1c], TEST_SRC_LD

    ; Configure QMD RELEASE0
    lea     rax, [r13 + OFF_SEM]
    mov     qword [rax], 0
    mov     qword [rax + 8], 0
    or      dword [r13 + OFF_QMD + 4*4], QMD_DW4_REL0_EN
    mov     [r13 + OFF_QMD + QMD_REL0_ADDR_LO_OFF], eax
    shr     rax, 32
    and     eax, 0xff
    or      eax, QMD_REL0_STRUCT_1W
    mov     [r13 + OFF_QMD + QMD_REL0_ADDR_HI_OFF], eax
    mov     dword [r13 + OFF_QMD + QMD_REL0_PAYLOAD_OFF], 0x12345678

    ; Build Compute Pushbuffer (8 dwords)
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
    inc     ecx
    sfence

    lea     rdi, [r13 + OFF_PUSHBUF]
    mov     esi, 8
    call    gpu_submit_compute

    lea     rdi, [r13 + OFF_SEM]
    mov     esi, 0x12345678
    mov     edx, 3000
    call    gpu_wait_u64
    test    eax, eax
    jnz     .fail_tout

    ; Verify out[0..15] == 0x0000 and guard[16..31] == 0xdead
    lea     rdi, [r13 + OFF_OUT]
    xor     ecx, ecx
.chk_data:
    movzx   eax, word [rdi + rcx*2]
    mov     edx, F16_0_0
    cmp     eax, edx
    jne     .fail_mismatch
    inc     ecx
    cmp     ecx, TEST_OUT_ELEMS
    jl      .chk_data

.chk_guard:
    movzx   eax, word [rdi + rcx*2]
    mov     edx, GUARD_F16
    cmp     eax, edx
    jne     .fail_mismatch
    inc     ecx
    cmp     ecx, TEST_OUT_ELEMS + 16
    jl      .chk_guard

    lea     rdi, [rel msg_pass]
    call    sys_write_str
    xor     edi, edi
    mov     eax, 60
    syscall

.fail_mismatch:
    push    rdx
    push    rax
    push    rcx
    lea     rdi, [rel msg_fail]
    call    sys_write_str
    pop     rdi
    call    sys_print_u64
    lea     rdi, [rel msg_got]
    call    sys_write_str
    pop     rdi
    call    sys_print_hex64
    lea     rdi, [rel msg_exp]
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
.fail_tout:
    lea     rdi, [rel msg_tout]
    call    sys_write_str
.exit1:
    mov     edi, 1
    mov     eax, 60
    syscall
