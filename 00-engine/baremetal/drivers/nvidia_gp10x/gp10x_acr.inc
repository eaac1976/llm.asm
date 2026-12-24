; ============================================================================
; gp10x_acr.inc - Pascal GP10x HS (Heavy-Secure) firmware parser, signature
; patcher, WPR layout helper, and HS Falcon boot sequence.
; Reuses gp10x_falcon.inc. Zero libc, SysV AMD64 ABI.
; ============================================================================

; nvfw_bin_hdr (24 bytes at offset 0)
%define NVFW_MAGIC              0x000010DE
%define NVFW_BIN_MAGIC          0
%define NVFW_BIN_VER            4
%define NVFW_BIN_SIZE           8
%define NVFW_BIN_HDR_OFF        12
%define NVFW_BIN_DATA_OFF       16
%define NVFW_BIN_DATA_SZ        20

; nvfw_hs_header_v1 (at hdr_off)
%define HS_HDR_SIG_DBG_OFF      0
%define HS_HDR_SIG_DBG_SZ       4
%define HS_HDR_SIG_PROD_OFF     8
%define HS_HDR_SIG_PROD_SZ      12
%define HS_HDR_PATCH_LOC        16
%define HS_HDR_PATCH_SIG        20
%define HS_HDR_META_OFF         24
%define HS_HDR_META_SZ          28

; nvfw_hs_load_header (at meta_off, 36 bytes for num_apps=1)
%define HS_LH_NONSEC_OFF        0
%define HS_LH_NONSEC_SZ         4
%define HS_LH_DATA_BASE         8
%define HS_LH_DATA_SZ           12
%define HS_LH_NUM_APPS          16
%define HS_LH_APP0_CODE_OFF     20
%define HS_LH_APP0_CODE_SZ      24

; Parsed GP10X_HS_DESC (64 bytes, all u32)
%define HSD_DATA_OFF            0
%define HSD_DATA_SZ             4
%define HSD_SIG_DBG_OFF         8
%define HSD_SIG_DBG_SZ          12
%define HSD_SIG_PROD_OFF        16
%define HSD_SIG_PROD_SZ         20
%define HSD_PATCH_LOC_IN_DATA   24   ; value stored at *patch_loc
%define HSD_NONSEC_OFF          28
%define HSD_NONSEC_SZ           32
%define HSD_SEC_OFF             36
%define HSD_SEC_SZ              40
%define HSD_DMEM_OFF            44
%define HSD_DMEM_SZ             48
%define HSD_RESERVED0           52
%define HSD_RESERVED1           56
%define HSD_RESERVED2           60

; GP10X_WPR_LAYOUT (32 bytes, all u64)
%define WPR_USABLE_END          0
%define WPR_BASE                8
%define WPR_END                 16
%define WPR_SIZE                24

; int gp10x_hs_parse(const void *buf, u32 len, void *out_desc)
; Validates nvfw_bin_hdr + nvfw_hs_header_v1 + nvfw_hs_load_header (num_apps>=1).
; Returns 0 on success, -1 on any malformed/out-of-bounds field.
global gp10x_hs_parse
gp10x_hs_parse:
    cmp esi, 24
    jb .bad
    cmp dword [rdi + NVFW_BIN_MAGIC], NVFW_MAGIC
    jne .bad
    mov eax, [rdi + NVFW_BIN_SIZE]
    cmp eax, esi
    ja .bad
    mov r8d, [rdi + NVFW_BIN_HDR_OFF]
    mov r9d, [rdi + NVFW_BIN_DATA_OFF]
    mov r10d, [rdi + NVFW_BIN_DATA_SZ]

    ; Check header span fits before data_off and inside buffer
    lea ecx, [r8d + 32]
    cmp ecx, esi
    ja .bad
    cmp ecx, r9d
    ja .bad

    ; Check data span fits in buffer
    mov eax, r9d
    add rax, r10
    cmp rax, rsi
    ja .bad

    ; Save data_off / data_sz
    mov [rdx + HSD_DATA_OFF], r9d
    mov [rdx + HSD_DATA_SZ], r10d

    ; Read HS header at rdi + r8
    lea r11, [rdi + r8]

    ; sig_dbg
    mov eax, [r11 + HS_HDR_SIG_DBG_OFF]
    mov ecx, [r11 + HS_HDR_SIG_DBG_SZ]
    mov [rdx + HSD_SIG_DBG_OFF], eax
    mov [rdx + HSD_SIG_DBG_SZ], ecx
    add rax, rcx
    cmp rax, rsi
    ja .bad

    ; sig_prod
    mov eax, [r11 + HS_HDR_SIG_PROD_OFF]
    mov ecx, [r11 + HS_HDR_SIG_PROD_SZ]
    mov [rdx + HSD_SIG_PROD_OFF], eax
    mov [rdx + HSD_SIG_PROD_SZ], ecx
    add rax, rcx
    cmp rax, rsi
    ja .bad

    ; patch_loc pointer (must be inside file; its u32 value must lie in data + sig_prod_sz)
    mov eax, [r11 + HS_HDR_PATCH_LOC]
    lea rcx, [rax + 4]
    cmp rcx, rsi
    ja .bad
    mov ecx, [rdi + rax]
    mov [rdx + HSD_PATCH_LOC_IN_DATA], ecx
    mov eax, [rdx + HSD_SIG_PROD_SZ]
    add rax, rcx
    cmp rax, r10
    ja .bad

    ; meta (nvfw_hs_load_header)
    mov eax, [r11 + HS_HDR_META_OFF]
    mov ecx, [r11 + HS_HDR_META_SZ]
    cmp ecx, 28
    jb .bad
    lea r11, [rdi + rax]
    add rax, rcx
    cmp rax, rsi
    ja .bad
    cmp dword [r11 + HS_LH_NUM_APPS], 1
    jb .bad

    ; non_sec code
    mov eax, [r11 + HS_LH_NONSEC_OFF]
    mov ecx, [r11 + HS_LH_NONSEC_SZ]
    mov [rdx + HSD_NONSEC_OFF], eax
    mov [rdx + HSD_NONSEC_SZ], ecx
    add rax, rcx
    cmp rax, r10
    ja .bad

    ; app[0] secure code
    mov eax, [r11 + HS_LH_APP0_CODE_OFF]
    mov ecx, [r11 + HS_LH_APP0_CODE_SZ]
    mov [rdx + HSD_SEC_OFF], eax
    mov [rdx + HSD_SEC_SZ], ecx
    add rax, rcx
    cmp rax, r10
    ja .bad

    ; DMEM data section
    mov eax, [r11 + HS_LH_DATA_BASE]
    mov ecx, [r11 + HS_LH_DATA_SZ]
    mov [rdx + HSD_DMEM_OFF], eax
    mov [rdx + HSD_DMEM_SZ], ecx
    add rax, rcx
    cmp rax, r10
    ja .bad

    ; Validate patch_loc also falls inside [dmem_off, dmem_off + dmem_sz)
    mov eax, [rdx + HSD_PATCH_LOC_IN_DATA]
    mov ecx, [rdx + HSD_DMEM_OFF]
    cmp eax, ecx
    jb .bad
    sub eax, ecx
    add eax, [rdx + HSD_SIG_PROD_SZ]
    cmp eax, [rdx + HSD_DMEM_SZ]
    ja .bad

    xor eax, eax
    mov [rdx + HSD_RESERVED0], eax
    mov [rdx + HSD_RESERVED1], eax
    mov [rdx + HSD_RESERVED2], eax
    ret
.bad:
    mov eax, -1
    ret

; int gp10x_hs_patch_sig(void *dmem_buf, u32 dmem_sz, const void *hs_buf,
;                        const void *hs_desc, u32 use_prod)
; Copies prod (use_prod!=0) or debug signature from hs_buf into caller-owned dmem_buf.
global gp10x_hs_patch_sig
gp10x_hs_patch_sig:
    mov eax, [rcx + HSD_PATCH_LOC_IN_DATA]
    mov r9d, [rcx + HSD_DMEM_OFF]
    cmp eax, r9d
    jb .bad
    sub eax, r9d                ; offset inside dmem_buf
    test r8d, r8d
    jz .dbg
    mov r9d, [rcx + HSD_SIG_PROD_OFF]
    mov r10d, [rcx + HSD_SIG_PROD_SZ]
    jmp .copy
.dbg:
    mov r9d, [rcx + HSD_SIG_DBG_OFF]
    mov r10d, [rcx + HSD_SIG_DBG_SZ]
.copy:
    lea r11d, [eax + r10d]
    cmp r11d, esi
    ja .bad
    add rdi, rax
    add rdx, r9
    mov rsi, rdx
    mov ecx, r10d
    rep movsb
    xor eax, eax
    ret
.bad:
    mov eax, -1
    ret

; int gp10x_wpr_layout(u64 fb_size, u64 wpr_size, void *out_layout)
; Computes 128 KiB-aligned Pascal WPR below a 1 MiB top-of-VRAM VGA guard.
global gp10x_wpr_layout
gp10x_wpr_layout:
    ; Align wpr_size up to 128 KiB (0x20000)
    add rsi, 0x1FFFF
    and rsi, ~0x1FFFF
    test rsi, rsi
    jz .bad
    ; Reserve 1 MiB at top of VRAM
    mov rax, 0x100000
    cmp rdi, rax
    jbe .bad
    sub rdi, rax
    and rdi, ~0x1FFFF           ; wpr_end
    cmp rdi, rsi
    jbe .bad
    mov rax, rdi
    sub rax, rsi                ; wpr_base == usable_fb_end
    mov [rdx + WPR_USABLE_END], rax
    mov [rdx + WPR_BASE], rax
    mov [rdx + WPR_END], rdi
    mov [rdx + WPR_SIZE], rsi
    xor eax, eax
    ret
.bad:
    mov eax, -1
    ret

%ifndef GP10X_ACR_PARSE_ONLY
; int gp10x_flcn_hs_load_and_kick(void *bar0, u32 base, const void *hs_buf,
;                                 const void *hs_desc, void *work_dmem,
;                                 u32 mailbox0_in, u32 max_iters)
; Loads non-secure IMEM, secure IMEM (app[0]), patched DMEM, writes MAILBOX0,
; kicks BOOTVEC=0 / STARTCPU, waits for HALTED, and returns MAILBOX0 (0 = ok,
; >0 = HS error code, -1 = timeout/invalid arg).
global gp10x_flcn_hs_load_and_kick
gp10x_flcn_hs_load_and_kick:
    push rbx
    push rbp
    push r12
    push r13
    push r14
    push r15
    sub rsp, 16
    mov rbx, rdi                ; bar0
    mov ebp, esi                ; falcon base
    mov r12, rdx                ; hs_buf
    mov r13, rcx                ; hs_desc
    mov r14, r8                 ; work_dmem
    mov [rsp+0], r9d            ; mailbox0_in
    mov eax, [rsp + 72]         ; max_iters (6 pushes=48 + 16 sub + 8 ret = 72)
    mov [rsp+4], eax

    ; 1. Wait for DMA idle
    mov rdi, rbx
    mov esi, ebp
    mov edx, [rsp+4]
    call gp10x_flcn_wait_idle
    test eax, eax
    jnz .fail

    ; 2. Copy DMEM data into caller-owned work_dmem and patch production sig
    mov r15d, [r13 + HSD_DATA_OFF]
    mov esi, [r13 + HSD_DMEM_OFF]
    add esi, r15d
    add rsi, r12                ; src dmem ptr
    mov rdi, r14                ; dst work_dmem
    mov ecx, [r13 + HSD_DMEM_SZ]
    rep movsb

    mov rdi, r14
    mov esi, [r13 + HSD_DMEM_SZ]
    mov rdx, r12
    mov rcx, r13
    mov r8d, 1                  ; use_prod = 1
    call gp10x_hs_patch_sig
    test eax, eax
    jnz .fail

    ; 3. Load non-secure IMEM at offset 0, tag 0, SEC=0
    mov eax, [r13 + HSD_NONSEC_OFF]
    add eax, r15d
    lea rcx, [r12 + rax]
    mov rdi, rbx
    mov esi, ebp
    xor edx, edx                ; dst_off = 0
    mov r8d, [r13 + HSD_NONSEC_SZ]
    xor r9d, r9d                ; sec = 0
    push 0                      ; tag_start = 0
    call gp10x_flcn_imem_load
    add rsp, 8
    test eax, eax
    jnz .fail

    ; 4. Load secure IMEM (app[0]) right after non-secure code, SEC=1
    mov edx, [r13 + HSD_NONSEC_SZ]
    mov eax, edx
    shr eax, 8                  ; tag_start = nonsec_sz >> 8
    push rax
    mov eax, [r13 + HSD_SEC_OFF]
    add eax, r15d
    lea rcx, [r12 + rax]
    mov rdi, rbx
    mov esi, ebp
    mov r8d, [r13 + HSD_SEC_SZ]
    mov r9d, 1                  ; sec = 1
    call gp10x_flcn_imem_load
    add rsp, 8
    test eax, eax
    jnz .fail

    ; 5. Load patched DMEM at offset 0
    mov rdi, rbx
    mov esi, ebp
    xor edx, edx
    mov rcx, r14
    mov r8d, [r13 + HSD_DMEM_SZ]
    call gp10x_flcn_dmem_load
    test eax, eax
    jnz .fail

    ; 6. Write MAILBOX0 and kick BOOTVEC=0
    lea rax, [rbx + rbp]
    mov ecx, [rsp+0]
    mov [rax + FLCN_MAILBOX0], ecx
    mov rdi, rbx
    mov esi, ebp
    xor edx, edx
    call gp10x_flcn_start

    ; 7. Wait for HALTED and return MAILBOX0
    mov rdi, rbx
    mov esi, ebp
    mov edx, [rsp+4]
    call gp10x_flcn_wait_halt
    test eax, eax
    jnz .fail
    lea rax, [rbx + rbp]
    mov eax, [rax + FLCN_MAILBOX0]
    jmp .out
.fail:
    mov eax, -1
.out:
    add rsp, 16
    pop r15
    pop r14
    pop r13
    pop r12
    pop rbp
    pop rbx
    ret
%endif
