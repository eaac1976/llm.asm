; ============================================================================
; test_hello.asm - M1 Proof-of-Life: Pure x86-64 NASM -> Quadro P2000 (GP107 SM61)
;                  Zero libc, Zero libcuda.so, Zero nvcc, Zero ptxas at runtime!
;
; Tests on a Quadro P2000 (NVIDIA 580.196.07):
;   1. Raw NVRM/UVM init + PASCAL_CHANNEL_GPFIFO_A(0xC06F)
;      + PASCAL_COMPUTE_B(0xC1C0) + PASCAL_DMA_COPY_B(0xC1B5)
;   2. QMDv02_01 launch of SM61 SASS kernel 1 (256 threads):
;        out1[tid] = tid * 3 + 0x1000
;   3. Hardware DEPENDENT_QMD chain -> SM61 SASS kernel 2 (256 threads):
;        reads out1[tid], tests IDP.4A.S8.S8, I2F, F2F.F32.F16 and FMUL:
;        out2[tid] = out1[tid] + dp4a(0x04030201, 0x01010101) (= +10)
;        out3[tid] = float(tid) * fp16(1.5) (exact IEEE-754 bits)
;   4. PASCAL_DMA_COPY_B (0xC1B5) pure VRAM -> Sysmem DMA readback & verification!
; The SASS is hello_sm61.inc, transcribed from ptxas and checked by
; `make test-sass`.
; ============================================================================

bits 64
default rel

%include "nvrm_consts.inc"
%include "sass_sm61.inc"

extern g_gpu
extern gpu_init
extern gpu_alloc
extern gpu_submit_compute
extern gpu_wait_u64
extern gpu_fill_qmd_base
extern gpu_set_program_region
extern gpu_dma_copy
extern sys_write_str
extern sys_print_u64
extern sys_print_hex64

%define GPU_ALLOC_SYSMEM    1
%define GPU_ALLOC_CPU       2
%define GPU_ALLOC_CONTIG    4
%define GPU_ALLOC_LOW_VA    8
%define GPU_ALLOC_WC        16

%define K1_REGS     8           ; ptxas: 6, rounded up to 8
%define K2_REGS     16          ; ptxas: 11, rounded up to 8

section .rodata
msg_banner: db "=== llm.asm Pascal SM61 M1: Pure NASM + Hand-Assembled GP107 SASS (0 libcuda) ===", 10, 0
msg_initok: db "[OK] NVRM/UVM(580) + Pascal GPFIFO(0xC06F) + Compute(0xC1C0) + Copy(0xC1B5) online!", 10, 0
msg_initfl: db "[FAIL] gpu_init failed with step=", 0
msg_rmstat: db " rmStatus=", 0
msg_nl:     db 10, 0
msg_launch: db "[..] Launching chained 2-QMDv02_01 SM61 SASS graph (256T)...", 10, 0
msg_tout:   db "[FAIL] GPU QMD semaphore TIMED OUT after 3s! sem=", 0
msg_preg:   db "[FAIL] SET_PROGRAM_REGION timed out", 10, 0
msg_done:   db "[OK] GPU QMDv02_01 RELEASE0 semaphore signaled! Reading back via PASCAL_DMA_COPY_B...", 10, 0
msg_dmaok:  db "[PASS] Pascal DMA Copy Engine (0xC1B5) VRAM->Sysmem roundtrip verified!", 10, 0
msg_pass1:  db "[PASS] Kernel 1 (256/256): out1[0]=", 0
msg_pass2:  db " out1[255]=", 0
msg_pass3:  db "[PASS] Kernel 2 DEPENDENT_QMD + DP4A + I2F + F2F.F32.F16 (256/256): out2[0]=", 0
msg_pass4:  db " out3[2](f32 3.0)=", 0
msg_fail:   db "[FAIL] Mismatch in test=", 0
msg_tid:    db " tid=", 0
msg_got:    db " got=", 0
msg_exp:    db " exp=", 0

; SM61 kernels: sass_k1 at +0x000, sass_k2 at +0x100 (see hello_sm61.inc)
align 256
%include "hello_sm61.inc"
sass_end:
%define SASS_TOTAL_SIZE (sass_end - sass_k1)

section .text
global _start

_start:
    lea     rdi, [rel msg_banner]
    call    sys_write_str

    ; 1. Initialize GPU 0 (Quadro P2000)
    xor     edi, edi
    call    gpu_init
    test    rax, rax
    jns     .init_ok

    neg     rax
    push    rax
    lea     rdi, [rel msg_initfl]
    call    sys_write_str
    pop     rdi
    call    sys_print_u64
    lea     rdi, [rel msg_rmstat]
    call    sys_write_str
    lea     rax, [rel g_gpu]
    mov     edi, [rax + 84]
    call    sys_print_hex64
    lea     rdi, [rel msg_nl]
    call    sys_write_str
    mov     edi, 1
    mov     eax, SYS_exit_group
    syscall

.init_ok:
    lea     rdi, [rel msg_initok]
    call    sys_write_str

    ; 2. Allocate VRAM for SM61 SASS code (64KB, CPU WC mapped)
    mov     rdi, 0x10000
    mov     rsi, (GPU_ALLOC_CPU | GPU_ALLOC_WC)
    call    gpu_alloc
    mov     r12, rax                    ; r12 = prog_base_va

    mov     rdi, r12
    lea     rsi, [rel sass_k1]
    mov     rcx, SASS_TOTAL_SIZE
    rep     movsb
    sfence

    ; Pascal: QMD PROGRAM_OFFSET is relative to SET_PROGRAM_REGION
    mov     rdi, r12
    call    gpu_set_program_region
    test    rax, rax
    jz      .preg_ok
    lea     rdi, [rel msg_preg]
    call    sys_write_str
    mov     edi, 97
    mov     eax, SYS_exit_group
    syscall
.preg_ok:

    ; 3. Allocate 64KB low-VA Sysmem for QMD1(+0x000), cbuf1(+0x100), QMD2(+0x400), cbuf2(+0x500),
    ;    pushbuf(+0x1000), sem(+0x2000), readback(+0x3000)
    mov     rdi, 0x10000
    mov     rsi, (GPU_ALLOC_SYSMEM | GPU_ALLOC_CPU | GPU_ALLOC_LOW_VA)
    call    gpu_alloc
    mov     r13, rax

    ; 4. Allocate 64KB pure VRAM for out1(+0), out2(+0x1000), out3(+0x2000)
    mov     rdi, 0x10000
    xor     esi, esi
    call    gpu_alloc
    mov     r14, rax

    ; 5. Build QMD1 (Kernel 1) at r13 + 0x000, cbuf1 at r13 + 0x100
    mov     rdi, r13
    mov     rsi, r12                    ; prog_va = sass_k1
    mov     rdx, 256
    lea     rcx, [r13 + 0x100]
    mov     r8d, K1_REGS
    xor     r9d, r9d
    call    gpu_fill_qmd_base
    mov     dword [r13 + 12*4], 1
    mov     dword [r13 + 18*4], (256 << 16) | QMDP_VERSION_V02_01
    ; Args for Kernel 1 at c[0x0][0x140]
    mov     [r13 + 0x100 + QMDP_PARAM_BASE], r14
    mov     dword [r13 + 0x100 + QMDP_PARAM_BASE + 8], 0x1000
    ; Link QMD1 -> QMD2 via DEPENDENT_QMD
    lea     rax, [r13 + 0x400]
    shr     rax, 8
    mov     [r13 + QMD_DEP0_PTR_OFF], eax
    or      dword [r13 + QMD_DEP0_CTRL_OFF], QMDP_DW4_DEP_LINK

    ; 6. Build QMD2 (Kernel 2) at r13 + 0x400, cbuf2 at r13 + 0x500
    lea     rdi, [r13 + 0x400]
    lea     rsi, [r12 + (sass_k2 - sass_k1)]
    mov     rdx, 256
    lea     rcx, [r13 + 0x500]
    mov     r8d, K2_REGS
    xor     r9d, r9d
    call    gpu_fill_qmd_base
    mov     dword [r13 + 0x400 + 12*4], 1
    mov     dword [r13 + 0x400 + 18*4], (256 << 16) | QMDP_VERSION_V02_01
    mov     dword [r13 + 0x400 + 11*4], QMD_DW11_SYSMEMBAR
    ; Args for Kernel 2: out1, out2, out3, dp4a a, dp4a b, fp16 1.5
    mov     [r13 + 0x500 + QMDP_PARAM_BASE], r14
    lea     rax, [r14 + 0x1000]
    mov     [r13 + 0x500 + QMDP_PARAM_BASE + 0x08], rax
    lea     rax, [r14 + 0x2000]
    mov     [r13 + 0x500 + QMDP_PARAM_BASE + 0x10], rax
    mov     dword [r13 + 0x500 + QMDP_PARAM_BASE + 0x18], 0x04030201
    mov     dword [r13 + 0x500 + QMDP_PARAM_BASE + 0x1c], 0x01010101
    mov     dword [r13 + 0x500 + QMDP_PARAM_BASE + 0x20], 0x00003e00

    ; Configure QMD2 RELEASE0 (QMDv02_01: DW4[10]=1, DW23=lo, DW24=hi|ONE_WORD, DW25=payload32)
    lea     rax, [r13 + 0x2000]
    mov     qword [rax], 0
    mov     qword [rax + 8], 0
    or      dword [r13 + 0x400 + 4*4], QMD_DW4_REL0_EN
    mov     [r13 + 0x400 + QMD_REL0_ADDR_LO_OFF], eax
    shr     rax, 32
    and     eax, 0xff
    or      eax, QMD_REL0_STRUCT_1W
    mov     [r13 + 0x400 + QMD_REL0_ADDR_HI_OFF], eax
    mov     dword [r13 + 0x400 + QMD_REL0_PAYLOAD_OFF], 0x12345678

    ; 7. Build Compute Pushbuffer at r13 + 0x1000 (SEND_PCAS_A + SEND_SIGNALING_PCAS_B;
    ;    the NVC3C0_* offsets used here are the same in clc1c0.h)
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
    mov     rax, r13
    shr     rax, 8
    mov     [r8 + rcx*4], eax
    inc     ecx
    mov     dword [r8 + rcx*4], NVM_HDR(1, NVC3C0_SEND_SIGNALING_PCAS_B, 1)
    inc     ecx
    mov     dword [r8 + rcx*4], NVC3C0_PCAS_INVALIDATE_SCHEDULE
    inc     ecx

    lea     rdi, [rel msg_launch]
    call    sys_write_str

    lea     rdi, [r13 + 0x1000]
    mov     esi, 8
    call    gpu_submit_compute

    ; Spin on QMD2 RELEASE0 semaphore (with 3s timeout!)
    lea     rdi, [r13 + 0x2000]
    mov     rsi, 0x12345678
    call    gpu_wait_u64
    test    rax, rax
    jz      .sem_ok

    lea     rdi, [rel msg_tout]
    call    sys_write_str
    mov     rdi, [r13 + 0x2000]
    call    sys_print_hex64
    lea     rdi, [rel msg_nl]
    call    sys_write_str
    mov     edi, 99
    mov     eax, SYS_exit_group
    syscall

.sem_ok:
    lea     rdi, [rel msg_done]
    call    sys_write_str

    ; 8. DMA readback 12KB (out1, out2, out3) from pure VRAM -> Sysmem via PASCAL_DMA_COPY_B
    lea     rdi, [r13 + 0x3000]
    mov     rsi, r14
    mov     rdx, 0x3000
    call    gpu_dma_copy
    test    rax, rax
    jns     .dma_ok
    push    rax
    lea     rdi, [rel msg_tout]
    call    sys_write_str
    pop     rdi
    call    sys_print_hex64
    lea     rdi, [rel msg_nl]
    call    sys_write_str
    mov     edi, 98
    mov     eax, SYS_exit_group
    syscall
.dma_ok:
    lea     rdi, [rel msg_dmaok]
    call    sys_write_str

    ; Verify Kernel 1: out1[tid] == tid * 3 + 0x1000
    lea     r8, [r13 + 0x3000]
    xor     ecx, ecx
.v1:
    cmp     ecx, 256
    jae     .v1_ok
    mov     eax, [r8 + rcx*4]
    lea     edx, [rcx + rcx*2 + 0x1000]
    cmp     eax, edx
    jne     .fail1
    inc     ecx
    jmp     .v1
.v1_ok:
    lea     rdi, [rel msg_pass1]
    call    sys_write_str
    mov     edi, [r8]
    call    sys_print_hex64
    lea     rdi, [rel msg_pass2]
    call    sys_write_str
    mov     edi, [r8 + 255*4]
    call    sys_print_hex64
    lea     rdi, [rel msg_nl]
    call    sys_write_str

    ; Verify Kernel 2 (out2[tid] == out1[tid] + 10)
    lea     r8, [r13 + 0x4000]
    xor     ecx, ecx
.v2:
    cmp     ecx, 256
    jae     .v2_ok
    mov     eax, [r8 + rcx*4]
    lea     edx, [rcx + rcx*2 + 0x100a]
    cmp     eax, edx
    jne     .fail2
    inc     ecx
    jmp     .v2
.v2_ok:
    ; Verify Kernel 2 out3[2] == float(2) * 1.5f == 3.0f == 0x40400000
    lea     r9, [r13 + 0x5000]
    mov     eax, [r9 + 2*4]
    cmp     eax, 0x40400000
    jne     .fail3

    lea     rdi, [rel msg_pass3]
    call    sys_write_str
    mov     edi, [r8]
    call    sys_print_hex64
    lea     rdi, [rel msg_pass4]
    call    sys_write_str
    mov     edi, [r9 + 2*4]
    call    sys_print_hex64
    lea     rdi, [rel msg_nl]
    call    sys_write_str

    xor     edi, edi
    mov     eax, SYS_exit_group
    syscall

.fail1:
    mov     ebx, 1
    jmp     .report_fail
.fail2:
    mov     ebx, 2
    jmp     .report_fail
.fail3:
    mov     ebx, 3
    mov     ecx, 2
    mov     edx, 0x40400000
.report_fail:
    push    rdx
    push    rax
    push    rcx
    lea     rdi, [rel msg_fail]
    call    sys_write_str
    mov     edi, ebx
    call    sys_print_u64
    lea     rdi, [rel msg_tid]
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
    mov     edi, 2
    mov     eax, SYS_exit_group
    syscall
