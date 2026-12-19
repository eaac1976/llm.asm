; ============================================================================
; test_copy_last_x.asm - SM61 Smoke Test: k_copy_last_x on Quadro P2000
;                        Pure x86-64 NASM -> QMDv02_01 + c[0x0][0x140]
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
%define GPU_ALLOC_CONTIG    4
%define GPU_ALLOC_LOW_VA    8
%define GPU_ALLOC_WC        16

%define TEST_B              3
%define TEST_DIM            300
%define TEST_GRID_X         ((TEST_DIM + 255) >> 8)   ; 2 blocks
%define TEST_BLOCK_X        256
%define K_REGS              8
%define SENTINEL            0xdeadbeef

; Layout inside 64KB low-VA sysmem buffer (r13)
%define OFF_QMD             0x0000
%define OFF_CBUF            0x0100
%define OFF_SEM             0x2000
%define OFF_STATE           0x3000
%define OFF_DST             0x4000
%define OFF_SRC             0x5000

section .rodata
msg_banner: db "=== llm.asm SM61 Smoke Test: k_copy_last_x (QMDv02_01) ===", 10, 0
msg_initok: db "[OK] Quadro P2000 online", 10, 0
msg_initfl: db "[FAIL] gpu_init failed", 10, 0
msg_preg:   db "[FAIL] SET_PROGRAM_REGION failed", 10, 0
msg_tout:   db "[FAIL] QMD semaphore timed out", 10, 0
msg_pass:   db "[PASS] k_copy_last_x (B=3, dim=300, 2x256T): all 300 dwords + tail guard verified!", 10, 0
msg_fail:   db "[FAIL] Mismatch at i=", 0
msg_got:    db " got=", 0
msg_exp:    db " exp=", 0
msg_nl:     db 10, 0

align 256
%include "copy_last_x_sm61.inc"
sass_end:
%define SASS_SIZE (sass_end - k_copy_last_x_sm61)

section .text
global _start

_start:
    lea     rdi, [rel msg_banner]
    call    sys_write_str

    ; 1. Initialize GPU 0 (Quadro P2000)
    xor     edi, edi
    call    gpu_init
    test    eax, eax
    jnz     .fail_init

    lea     rdi, [rel msg_initok]
    call    sys_write_str

    ; 2. Allocate VRAM for SM61 SASS code (64KB, CPU WC mapped)
    mov     rdi, 0x10000
    mov     rsi, (GPU_ALLOC_CPU | GPU_ALLOC_WC)
    call    gpu_alloc
    mov     r12, rax                    ; r12 = prog_base_va

    mov     rdi, r12
    lea     rsi, [rel k_copy_last_x_sm61]
    mov     rcx, SASS_SIZE
    rep     movsb
    sfence

    mov     rdi, r12
    call    gpu_set_program_region
    test    rax, rax
    jnz     .fail_preg

    ; 3. Allocate 64KB low-VA Sysmem for QMD, cbuf, sem, state, dst, src
    mov     rdi, 0x10000
    mov     rsi, (GPU_ALLOC_SYSMEM | GPU_ALLOC_CPU | GPU_ALLOC_LOW_VA)
    call    gpu_alloc
    mov     r13, rax

    ; 4. Fill state: state + 0x10 = B (u32)
    mov     dword [r13 + OFF_STATE + 0x10], TEST_B

    ; 5. Fill src_px[b * dim + i] = b * 1000 + i
    lea     rdi, [r13 + OFF_SRC]
    xor     r8d, r8d
.fill_b:
    xor     r9d, r9d
.fill_i:
    mov     eax, r8d
    imul    eax, 1000
    add     eax, r9d
    mov     ecx, r8d
    imul    ecx, TEST_DIM
    add     ecx, r9d
    mov     [rdi + rcx*4], eax
    inc     r9d
    cmp     r9d, TEST_DIM
    jl      .fill_i
    inc     r8d
    cmp     r8d, TEST_B
    jl      .fill_b

    ; 6. Fill dst_x + 16 guard dwords with SENTINEL
    lea     rdi, [r13 + OFF_DST]
    mov     ecx, TEST_DIM + 16
    mov     eax, SENTINEL
    rep     stosd

    ; 7. Clear semaphore
    mov     qword [r13 + OFF_SEM], 0

    ; 8. Build QMDv02_01 at r13 + OFF_QMD, cbuf at r13 + OFF_CBUF
    lea     rdi, [r13 + OFF_QMD]
    mov     rsi, r12                    ; prog_va = k_copy_last_x_sm61
    mov     rdx, SASS_SIZE              ; 320 bytes
    lea     rcx, [r13 + OFF_CBUF]
    mov     r8d, K_REGS
    xor     r9d, r9d
    call    gpu_fill_qmd_base

    mov     dword [r13 + OFF_QMD + 12*4], TEST_GRID_X
    mov     dword [r13 + OFF_QMD + 13*4], 1
    mov     dword [r13 + OFF_QMD + 14*4], 1
    mov     dword [r13 + OFF_QMD + 18*4], (TEST_BLOCK_X << 16) | QMDP_VERSION_V02_01
    mov     dword [r13 + OFF_QMD + 19*4], 0x00010001
    mov     dword [r13 + OFF_QMD + 11*4], QMD_DW11_SYSMEMBAR

    ; Args at c[0x0][0x140] (QMDP_PARAM_BASE)
    lea     rax, [r13 + OFF_DST]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x00], rax
    lea     rax, [r13 + OFF_SRC]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x08], rax
    lea     rax, [r13 + OFF_STATE]
    mov     [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x10], rax
    mov     dword [r13 + OFF_CBUF + QMDP_PARAM_BASE + 0x18], TEST_DIM
    sfence

    ; 8b. Configure QMD RELEASE0 (DW4[10]=1, DW23=lo, DW24=hi|ONE_WORD, DW25=payload32)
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

    ; 9. Build Compute Pushbuffer at r13 + 0x1000 (8 dwords)
    lea     r8, [r13 + 0x1000]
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

    lea     rdi, [r13 + 0x1000]
    mov     esi, 8
    call    gpu_submit_compute

    lea     rdi, [r13 + OFF_SEM]
    mov     esi, 0x12345678
    mov     edx, 3000
    call    gpu_wait_u64
    test    eax, eax
    jnz     .fail_tout

    ; 10. Verify dst_x[0..299] == 2000 + i and guard[300..315] == SENTINEL
    lea     rdi, [r13 + OFF_DST]
    xor     ecx, ecx
.chk_data:
    mov     eax, [rdi + rcx*4]
    lea     edx, [rcx + (TEST_B - 1) * 1000]
    cmp     eax, edx
    jne     .fail_mismatch
    inc     ecx
    cmp     ecx, TEST_DIM
    jl      .chk_data

.chk_guard:
    mov     eax, [rdi + rcx*4]
    mov     edx, SENTINEL
    cmp     eax, edx
    jne     .fail_mismatch
    inc     ecx
    cmp     ecx, TEST_DIM + 16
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
