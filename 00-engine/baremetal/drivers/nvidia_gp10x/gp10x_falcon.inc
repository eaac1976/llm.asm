; ============================================================================
; gp10x_falcon.inc - Pascal GP10x Falcon PIO loader and core MMIO helpers
; Pure x86-64 NASM, SysV AMD64 ABI, zero external dependencies.
; All functions operate on caller-provided BAR0 mapping (rdi = bar0_va).
; Return 0 on success, -1 on timeout/invalid argument.
; ============================================================================

%include "gp10x_regs.inc"

; u32 gp10x_pmc_enable_bits(void *bar0, u32 set_mask)
; Read-modify-write NV_PMC_ENABLE, returning the new register value.
global gp10x_pmc_enable_bits
gp10x_pmc_enable_bits:
    mov eax, [rdi + NV_PMC_ENABLE]
    or  eax, esi
    mov [rdi + NV_PMC_ENABLE], eax
    mov eax, [rdi + NV_PMC_ENABLE]
    ret

; void gp10x_pramin_set(void *bar0, u64 fb_addr)
; Slide the 1 MiB BAR0 PRAMIN window (BAR0+0x700000) to fb_addr (64 KiB aligned).
global gp10x_pramin_set
gp10x_pramin_set:
    shr rsi, 16
    and esi, 0x00FFFFFF
    mov [rdi + NV_PBUS_BAR0_WINDOW], esi
    mov eax, [rdi + NV_PBUS_BAR0_WINDOW]
    ret

; int gp10x_flcn_wait_idle(void *bar0, u32 base, u32 max_iters)
; Poll DMATRFCMD until IDLE (bit 1) is set.
global gp10x_flcn_wait_idle
gp10x_flcn_wait_idle:
    lea rax, [rdi + rsi]
    add rax, FLCN_DMATRFCMD
.loop:
    test edx, edx
    jz .timeout
    mov ecx, [rax]
    test ecx, FLCN_DMATRFCMD_IDLE
    jnz .ok
    pause
    dec edx
    jmp .loop
.ok:
    xor eax, eax
    ret
.timeout:
    mov eax, -1
    ret

; int gp10x_flcn_wait_halt(void *bar0, u32 base, u32 max_iters)
; Poll CPUCTL until HALTED (bit 4) is set.
global gp10x_flcn_wait_halt
gp10x_flcn_wait_halt:
    lea rax, [rdi + rsi]
    add rax, FLCN_CPUCTL
.loop:
    test edx, edx
    jz .timeout
    mov ecx, [rax]
    test ecx, FLCN_CPUCTL_HALTED
    jnz .ok
    pause
    dec edx
    jmp .loop
.ok:
    xor eax, eax
    ret
.timeout:
    mov eax, -1
    ret

; int gp10x_flcn_imem_load(void *bar0, u32 base, u32 dst_off, const void *src,
;                          u32 size, u32 sec, u32 tag_start)
; PIO write into Falcon IMEM via IMEMC0/IMEMT0/IMEMD0 in 256-byte tagged blocks.
; rdi=bar0, esi=base, edx=dst_off (4B aligned), rcx=src, r8d=size (4B aligned),
; r9d=sec (0/1), [rsp+8]=tag_start (256B block index tag).
global gp10x_flcn_imem_load
gp10x_flcn_imem_load:
    push rbx
    push r12
    push r13
    push r14
    push r15
    mov r10, rdi
    mov eax, esi
    add r10, rax                ; r10 = bar0 + base
    mov r11d, edx               ; r11d = dst_off
    mov r12, rcx                ; r12 = src ptr
    mov r13d, r8d               ; r13d = size bytes
    mov r14d, r9d               ; r14d = sec flag
    mov r15d, [rsp + 48]        ; r15d = tag_start (5 pushes = 40B + 8B ret)

    ; Require 4-byte alignment for dst_off and size
    mov eax, r11d
    or  eax, r13d
    test eax, 3
    jnz .bad

    ; Configure IMEMC0 = (dst_off & 0xFFFF) | AINCW | (sec ? SEC : 0)
    mov eax, r11d
    and eax, 0x0000FFFF
    or  eax, FLCN_MEMC_AINCW
    test r14d, r14d
    jz .no_sec
    or  eax, FLCN_MEMC_SEC
.no_sec:
    mov [r10 + FLCN_IMEMC0], eax

    ; Write dword stream, emitting IMEMT0 tag at each 256-byte boundary (and at start)
    xor ebx, ebx                ; byte offset written
    mov ecx, r13d
    shr ecx, 2                  ; dword count
    jz .ok
.word_lp:
    test ebx, 0xFF
    jnz .no_tag
    mov [r10 + FLCN_IMEMT0], r15d
    inc r15d
.no_tag:
    mov eax, [r12 + rbx]
    mov [r10 + FLCN_IMEMD0], eax
    add ebx, 4
    dec ecx
    jnz .word_lp
.ok:
    xor eax, eax
    jmp .out
.bad:
    mov eax, -1
.out:
    pop r15
    pop r14
    pop r13
    pop r12
    pop rbx
    ret

; int gp10x_flcn_dmem_load(void *bar0, u32 base, u32 dst_off, const void *src, u32 size)
; PIO write into Falcon DMEM via DMEMC0/DMEMD0 with AINCW.
global gp10x_flcn_dmem_load
gp10x_flcn_dmem_load:
    mov r9, rdi
    mov eax, esi
    add r9, rax                 ; r9 = bar0 + base
    mov eax, edx
    or  eax, r8d
    test eax, 3
    jnz .bad
    mov eax, edx
    and eax, 0x0000FFFF
    or  eax, FLCN_MEMC_AINCW
    mov [r9 + FLCN_DMEMC0], eax
    shr r8d, 2
    jz .ok
.word_lp:
    mov eax, [rcx]
    mov [r9 + FLCN_DMEMD0], eax
    add rcx, 4
    dec r8d
    jnz .word_lp
.ok:
    xor eax, eax
    ret
.bad:
    mov eax, -1
    ret

; void gp10x_flcn_start(void *bar0, u32 base, u32 bootvec)
; Write BOOTVEC and kick STARTCPU in CPUCTL.
global gp10x_flcn_start
gp10x_flcn_start:
    lea rax, [rdi + rsi]
    mov [rax + FLCN_BOOTVEC], edx
    mov dword [rax + FLCN_CPUCTL], FLCN_CPUCTL_STARTCPU
    ret
