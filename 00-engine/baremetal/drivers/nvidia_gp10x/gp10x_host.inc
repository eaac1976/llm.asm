; ============================================================================
; gp10x_host.inc - Pascal GP10x PFIFO/HOST channel, runlist, GPFIFO, and
; GR (0xC0C0) / CE (0xC0B5) pushbuffer builders.
; Reuses exact verified Pascal method encodings from sm61/dense/nvrm_consts.inc.
; Pure x86-64 NASM, SysV AMD64 ABI, zero libc.
; ============================================================================

; PFIFO / Runlist / CCSR BAR0 registers (Kepler/Maxwell/Pascal)
%define NV_PFIFO_BAR1_BASE              0x002254    ; 0x10000000 avoids SNOOP_WITHOUT_BAR1
%define NV_PFIFO_RUNLIST_BASE           0x002270
%define NV_PFIFO_RUNLIST_SUBMIT         0x002274
%define NV_PFIFO_ENG_RUNLIST_BASE       0x002284    ; + runlist_id * 8
%define NV_PFIFO_ENG_RUNLIST_PENDING    (1 << 20)
%define NV_PFIFO_CCSR_BASE              0x800000    ; + chid * 8 (+4: ENABLE_SET=0x400, CLR=0x800)

; Instance block (4 KiB RAMIN) offsets — verified on GP107 silicon (evidence/gp10x-s4w.txt)
; Matches dev_pbdma.ref.txt 1-to-1!
%define INST_SIZE                       0x1000
%define INST_RAMFC_GP_PUT               0x0000
%define INST_RAMFC_USERD_LO             0x0008
%define INST_RAMFC_USERD_HI             0x000C
%define INST_RAMFC_SIGNATURE            0x0010
%define INST_RAMFC_GP_GET               0x0014
%define INST_RAMFC_GP_BASE_LO           0x0048
%define INST_RAMFC_GP_BASE_HI           0x004C
%define INST_RAMFC_PB_HEADER            0x0084
%define INST_RAMFC_FORMATS              0x009C
%define INST_RAMFC_CH_INFO              0x00FC
%define INST_PDB_LO                     0x0200
%define INST_PDB_HI                     0x0204
%define INST_VA_LIMIT_LO                0x0208
%define INST_VA_LIMIT_HI                0x020C
%define INST_PDB_GP10X_FLAGS            ((1 << 11) | (1 << 10) | (1 << 2)) ; BIG64K|USE_VER2|VOL

; USERD doorbell offset (GPPut)
%define USERD_GP_PUT                    0x008C

; Verified Pascal pushbuffer method constants (matching sm61/dense/nvrm_consts.inc)
%define GP10X_NVM_HDR(subc, mthd, cnt)  ((2 << 28) | ((cnt) << 16) | ((subc) << 13) | ((mthd) >> 2))
%define GP10X_NVC06F_SET_OBJECT         0x0000
%define GP10X_NVC06F_SEMAPHOREA         0x0010
%define GP10X_NVC06F_SEMD_REL_WFI       0x00000002
%define GP10X_NVC1C0_SHARED_MEM_WIN     0x0214
%define GP10X_NVC1C0_LMEM_THROTTLED_A   0x02F0
%define GP10X_NVC1C0_LMEM_WIN           0x077C
%define GP10X_NVC1C0_PROGRAM_REGION_A   0x1608
%define GP10X_NVC3C0_SEND_PCAS_A        0x02B4
%define GP10X_NVC3C0_SEND_SIG_PCAS_B    0x02BC
%define GP10X_NVC3C0_PCAS_INV_SCHED     0x00000003
%define GP10X_NVC3C0_LMEM_NT_A          0x02E4
%define GP10X_NVC3C0_LMEM_A             0x0790
%define GP10X_NVC3C0_INV_CACHES_NO_WFI  0x1698
%define GP10X_NVC3C0_INV_ALL_VAL        0x00001011
%define GP10X_NVC3B5_LAUNCH_DMA         0x0300
%define GP10X_NVC3B5_OFFSET_IN_UPPER    0x0400
%define GP10X_NVC3B5_LINE_LENGTH_IN     0x0418
%define GP10X_NVC3B5_COPY_PITCH_NP      0x00000182
%define GP10X_LOCAL_MEM_WIN_VAL         0xFF000000
%define GP10X_SHARED_MEM_WIN_VAL        0xFE000000

; int gp10x_host_build_inst(void *inst_cpu, u64 pdb_pa, u64 gpfifo_va,
;                           u32 gpfifo_log2, u32 pdb_aperture, u64 va_limit)
; Initializes a 4 KiB Pascal channel instance block (PDB + VA limit + GP base/size).
; rdi=inst_cpu, rsi=pdb_pa (4K aligned), rdx=gpfifo_va (8B aligned),
; ecx=gpfifo_log2 (3..16), r8d=pdb_ap (0=FB,2=sys), r9=va_limit
global gp10x_host_build_inst
gp10x_host_build_inst:
    mov r10, rdi                ; inst_cpu
    mov r11d, ecx               ; gpfifo_log2
    test rsi, 0xFFF
    jnz .bad
    test rdx, 0x7
    jnz .bad
    cmp r11d, 3
    jb .bad
    cmp r11d, 16
    ja .bad
    cmp r8d, 0
    je .ap_ok
    cmp r8d, 2
    jne .bad
.ap_ok:
    ; Zero 4 KiB instance block
    xor eax, eax
    mov ecx, INST_SIZE / 8
    rep stosq

    ; Exact dev_pbdma.ref.txt RAMFC (verified 256/256 on GP107 silicon!)
    mov dword [r10 + INST_RAMFC_SIGNATURE], 0x0000FACE
    mov [r10 + INST_RAMFC_GP_BASE_LO], edx
    mov rax, rdx
    shr rax, 32
    and eax, 0xFF
    mov ecx, r11d
    shl ecx, 16
    or  eax, ecx
    mov [r10 + INST_RAMFC_GP_BASE_HI], eax
    mov dword [r10 + INST_RAMFC_PB_HEADER], 0x20000000
    mov dword [r10 + INST_RAMFC_FORMATS], 0x00000100
    mov dword [r10 + INST_RAMFC_CH_INFO], 0x1C000000

    ; PDB_LO = (pdb_pa_lo & ~0xFFF) | BIG64K | USE_VER2 | VOL | pdb_ap [0=VID, 2=SYS_COH]
    mov eax, esi
    and eax, ~0xFFF
    or  eax, INST_PDB_GP10X_FLAGS
    or  eax, r8d
    mov [r10 + INST_PDB_LO], eax
    mov rax, rsi
    shr rax, 32
    mov [r10 + INST_PDB_HI], eax

    ; VA limit
    mov [r10 + INST_VA_LIMIT_LO], r9d
    mov rax, r9
    shr rax, 32
    mov [r10 + INST_VA_LIMIT_HI], eax
    xor eax, eax
    ret
.bad:
    mov eax, -1
    ret

; void gp10x_ch_bind(void *bar0, u32 chid, u64 inst_fb_pa, u32 enable)
; Programs NV_PFIFO_CCSR(chid) = (inst_fb_pa >> 12) | (enable ? (1<<28) : 0).
global gp10x_ch_bind
gp10x_ch_bind:
    shr rdx, 12
    and edx, 0x0FFFFFFF
    test ecx, ecx
    jz .no_en
    or  edx, (1 << 28)
.no_en:
    shl esi, 3
    add rsi, NV_PFIFO_CCSR_BASE
    mov [rdi + rsi], edx
    ret

; int gp10x_runlist_commit(void *bar0, u32 runlist_id, u64 runlist_pa,
;                          u32 aperture, u32 count, u32 max_iters)
; Writes RUNLIST_BASE (0x2270) + RUNLIST_SUBMIT (0x2274) and polls pending bit.
; rdi=bar0, esi=runlist_id, rdx=runlist_pa (4K aligned), ecx=ap (0=FB,2=sys),
; r8d=count, r9d=max_iters
global gp10x_runlist_commit
gp10x_runlist_commit:
    test rdx, 0xFFF
    jnz .bad
    test r8d, r8d
    jz .bad
    cmp ecx, 0
    je .ap_ok
    cmp ecx, 2
    jne .bad
.ap_ok:
    ; RUNLIST_BASE = (runlist_pa >> 12) | (ap << 28)
    shr rdx, 12
    mov eax, ecx
    shl eax, 28
    or  edx, eax
    mov [rdi + NV_PFIFO_RUNLIST_BASE], edx

    ; RUNLIST_SUBMIT = (runlist_id << 20) | count
    mov eax, esi
    shl eax, 20
    or  eax, r8d
    mov [rdi + NV_PFIFO_RUNLIST_SUBMIT], eax

    ; Poll NV_PFIFO_ENG_RUNLIST_BASE + runlist_id*8 until PENDING clears
    shl esi, 3
    lea rax, [rdi + rsi + NV_PFIFO_ENG_RUNLIST_BASE]
.poll:
    test r9d, r9d
    jz .bad
    mov ecx, [rax]
    test ecx, NV_PFIFO_ENG_RUNLIST_PENDING
    jz .ok
    pause
    dec r9d
    jmp .poll
.ok:
    xor eax, eax
    ret
.bad:
    mov eax, -1
    ret

; u32 gp10x_gpfifo_push(u32 *gpfifo_cpu, void *userd_cpu, u32 *put_idx,
;                       u32 ring_mask, u64 pb_va, u32 pb_dwords)
; Appends one 8-byte Pascal GPFIFO entry and updates USERD GPPut.
; rdi=gpfifo_cpu, rsi=userd_cpu, rdx=put_idx*, ecx=ring_mask, r8=pb_va, r9d=pb_dwords
global gp10x_gpfifo_push
gp10x_gpfifo_push:
    mov eax, [rdx]
    and eax, ecx                ; slot = put & ring_mask
    lea r10, [rdi + rax*8]
    mov r11d, r8d
    and r11d, ~3                ; word0: pb_va[31:2] (bits 1:0 = fetch flags 0)
    mov [r10 + 0], r11d
    mov r11, r8
    shr r11, 32
    and r11d, 0xFF              ; pb_va[39:32]
    mov eax, r9d
    shl eax, 10                 ; length in dwords at bits 30:10
    or  eax, r11d
    mov [r10 + 4], eax
    sfence
    mov eax, [rdx]
    inc eax
    and eax, ecx
    mov [rdx], eax
    mov [rsi + USERD_GP_PUT], eax
    sfence
    ret

; u32 gp10x_pb_emit_init_compute(u32 *pb, u64 prog_base, u64 lmem_base, u32 lmem_bytes)
; Emits Pascal 0xC0C0 setup sequence (verified on Quadro P2000). Returns dwords written.
global gp10x_pb_emit_init_compute
gp10x_pb_emit_init_compute:
    xor eax, eax
    ; SET_OBJECT(subch=1, 0xC0C0)
    mov dword [rdi + rax*4], GP10X_NVM_HDR(1, GP10X_NVC06F_SET_OBJECT, 1)
    mov dword [rdi + rax*4 + 4], GP10X_COMPUTE_CLASS
    add eax, 2
    ; SET_SHADER_LOCAL_MEM_A (2 dwords)
    mov dword [rdi + rax*4], GP10X_NVM_HDR(1, GP10X_NVC3C0_LMEM_A, 2)
    mov r8, rdx
    shr r8, 32
    mov [rdi + rax*4 + 4], r8d
    mov [rdi + rax*4 + 8], edx
    add eax, 3
    ; SET_SHADER_LOCAL_MEM_NT_A (3 dwords: hi, lo, size)
    mov dword [rdi + rax*4], GP10X_NVM_HDR(1, GP10X_NVC3C0_LMEM_NT_A, 3)
    mov [rdi + rax*4 + 4], r8d
    mov [rdi + rax*4 + 8], edx
    mov [rdi + rax*4 + 12], ecx
    add eax, 4
    ; SET_SHADER_LOCAL_MEMORY_THROTTLED_A (3 dwords: hi, lo, size)
    mov dword [rdi + rax*4], GP10X_NVM_HDR(1, GP10X_NVC1C0_LMEM_THROTTLED_A, 3)
    mov [rdi + rax*4 + 4], r8d
    mov [rdi + rax*4 + 8], edx
    mov [rdi + rax*4 + 12], ecx
    add eax, 4
    ; LOCAL_MEMORY_WINDOW = 0xFF000000, SHARED_MEMORY_WINDOW = 0xFE000000
    mov dword [rdi + rax*4], GP10X_NVM_HDR(1, GP10X_NVC1C0_LMEM_WIN, 1)
    mov dword [rdi + rax*4 + 4], GP10X_LOCAL_MEM_WIN_VAL
    mov dword [rdi + rax*4 + 8], GP10X_NVM_HDR(1, GP10X_NVC1C0_SHARED_MEM_WIN, 1)
    mov dword [rdi + rax*4 + 12], GP10X_SHARED_MEM_WIN_VAL
    add eax, 4
    ; SET_PROGRAM_REGION_A (2 dwords: hi, lo)
    mov dword [rdi + rax*4], GP10X_NVM_HDR(1, GP10X_NVC1C0_PROGRAM_REGION_A, 2)
    mov r8, rsi
    shr r8, 32
    mov [rdi + rax*4 + 4], r8d
    mov [rdi + rax*4 + 8], esi
    add eax, 3
    ; SET_OBJECT(subch=4, 0xC0B5 copy engine)
    mov dword [rdi + rax*4], GP10X_NVM_HDR(4, GP10X_NVC06F_SET_OBJECT, 1)
    mov dword [rdi + rax*4 + 4], GP10X_COPY_CLASS
    add eax, 2
    ret

; u32 gp10x_pb_emit_send_qmd(u32 *pb, u64 qmd_va, u64 sem_va, u32 seq)
; Emits cache invalidate + SEND_PCAS_A + SEND_SIGNALING_PCAS_B + host semaphore release.
global gp10x_pb_emit_send_qmd
gp10x_pb_emit_send_qmd:
    xor eax, eax
    mov dword [rdi + rax*4], GP10X_NVM_HDR(1, GP10X_NVC3C0_INV_CACHES_NO_WFI, 1)
    mov dword [rdi + rax*4 + 4], GP10X_NVC3C0_INV_ALL_VAL
    add eax, 2
    mov dword [rdi + rax*4], GP10X_NVM_HDR(1, GP10X_NVC3C0_SEND_PCAS_A, 1)
    mov r8, rsi
    shr r8, 8                   ; QMD address shifted right by 8
    mov [rdi + rax*4 + 4], r8d
    add eax, 2
    mov dword [rdi + rax*4], GP10X_NVM_HDR(1, GP10X_NVC3C0_SEND_SIG_PCAS_B, 1)
    mov dword [rdi + rax*4 + 4], GP10X_NVC3C0_PCAS_INV_SCHED
    add eax, 2
    ; NVC06F_SEMAPHOREA (4 dwords: hi, lo, payload, RELEASE_WFI)
    mov dword [rdi + rax*4], GP10X_NVM_HDR(0, GP10X_NVC06F_SEMAPHOREA, 4)
    mov r8, rdx
    shr r8, 32
    mov [rdi + rax*4 + 4], r8d
    mov [rdi + rax*4 + 8], edx
    mov [rdi + rax*4 + 12], ecx
    mov dword [rdi + rax*4 + 16], GP10X_NVC06F_SEMD_REL_WFI
    add eax, 5
    ret

; u32 gp10x_pb_emit_ce_copy(u32 *pb, u64 src_va, u64 dst_va, u32 nbytes, u64 sem_va, u32 seq)
; Emits 0xC0B5 pitch linear copy + host semaphore release.
; rdi=pb, rsi=src_va, rdx=dst_va, ecx=nbytes, r8=sem_va, r9d=seq
global gp10x_pb_emit_ce_copy
gp10x_pb_emit_ce_copy:
    xor eax, eax
    mov dword [rdi + rax*4], GP10X_NVM_HDR(4, GP10X_NVC3B5_OFFSET_IN_UPPER, 4)
    mov r10, rsi
    shr r10, 32
    mov [rdi + rax*4 + 4], r10d
    mov [rdi + rax*4 + 8], esi
    mov r10, rdx
    shr r10, 32
    mov [rdi + rax*4 + 12], r10d
    mov [rdi + rax*4 + 16], edx
    add eax, 5
    mov dword [rdi + rax*4], GP10X_NVM_HDR(4, GP10X_NVC3B5_LINE_LENGTH_IN, 1)
    mov [rdi + rax*4 + 4], ecx
    add eax, 2
    mov dword [rdi + rax*4], GP10X_NVM_HDR(4, GP10X_NVC3B5_LAUNCH_DMA, 1)
    mov dword [rdi + rax*4 + 4], GP10X_NVC3B5_COPY_PITCH_NP
    add eax, 2
    mov dword [rdi + rax*4], GP10X_NVM_HDR(0, GP10X_NVC06F_SEMAPHOREA, 4)
    mov r10, r8
    shr r10, 32
    mov [rdi + rax*4 + 4], r10d
    mov [rdi + rax*4 + 8], r8d
    mov [rdi + rax*4 + 12], r9d
    mov dword [rdi + rax*4 + 16], GP10X_NVC06F_SEMD_REL_WFI
    add eax, 5
    ret
