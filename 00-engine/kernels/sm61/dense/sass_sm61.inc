%ifndef SASS_SM61_INC
%define SASS_SM61_INC
; ============================================================================
; sass_sm61.inc - NASM macros that encode NVIDIA Pascal GP10x (SM61) SASS.
;
; Maxwell/Pascal code is a series of 32-byte groups: one control word, then
; three 64-bit instructions. The control word holds one 21-bit schedule field
; per instruction, at bits 0, 21 and 42:
;
;   bits  3:0   stall cycles
;   bit   4     yield
;   bits  7:5   write barrier set (7 = none)
;   bits 10:8   read barrier set (7 = none)
;   bits 16:11  wait mask (barriers 0..5)
;   bits 20:17  operand reuse cache flags
;
; Every instruction macro takes its schedule field (build it with P_CTL) and
; an optional guard (default PT). P_EMIT places the control word: its value
; is an EQU defined once the group's third instruction is in, and NASM
; resolves the forward reference.
;
; Operand fields: Rd 7:0, Ra 15:8, guard 19:16, Rb / imm / c[0x0] word
; offset from bit 20, Rc / Rb-in-C-form 46:39. Each form's fixed bits come
; from CUDA 12.4 ptxas -arch=sm_61 output, and `make test-sass` checks the
; kernels built from these macros against ptxas and nvdisasm -b SM61.
; Only the forms the kernels use are here.
; ============================================================================

; --- Registers R0..R254, RZ ---
%assign P_I 0
%rep 255
%xdefine R%[P_I] P_I
%assign P_I P_I+1
%endrep
%define RZ 255

; --- Guards: predicate 0..6, PT = 7, plus 8 to negate ---
%define PT     7
%define PRED_PT  7
%define PRED_P0  0
%define PRED_NP0 8

; --- Special registers ---
%define SR_TID_X    0x21
%define SR_CTAID_X  0x25

; --- Schedule fields ---
%define P_NOBAR 7
; P_CTL(stall, yield, wrbar, rdbar, waitmask, reuse)
%define P_CTL(st, y, wb, rb, wm, ru) (((st) & 15) | (((y) & 1) << 4) | (((wb) & 7) << 5) | (((rb) & 7) << 8) | (((wm) & 63) << 11) | (((ru) & 15) << 17))

%define P_GUARD(g)   (((g) & 15) << 16)
%define P_RD(r)      ((r) & 255)
%define P_RA(r)      (((r) & 255) << 8)
%define P_RB(r)      (((r) & 255) << 20)
%define P_RC(r)      (((r) & 255) << 39)
%define P_C0(off)    ((((off) >> 2) & 0x3fff) << 20)

; ============================================================================
; Groups and control words
; ============================================================================
%assign P_SLOT  0
%assign P_GROUP 0

; P_EMIT word, ctl - one instruction and its 21-bit schedule field
%macro P_EMIT 2
%if (%2) < 0 || (%2) > 0x1fffff
    %error "sm61: schedule field out of range (21 bits)"
%endif
%if P_SLOT == 0
    dq ..@p61_ctrl_%[P_GROUP]
    %assign P_CTRL 0
%endif
    dq (%1)
%assign P_CTRL P_CTRL | ((%2) << (21 * P_SLOT))
%assign P_SLOT P_SLOT + 1
%if P_SLOT == 3
..@p61_ctrl_%[P_GROUP] equ P_CTRL
    %assign P_GROUP P_GROUP + 1
    %assign P_SLOT 0
%endif
%endmacro

%macro P_CHECK_C0 1
%if ((%1) & 3) || (%1) < 0 || (%1) > 0xfffc
    %error "sm61: c[0x0] offset must be 4-byte aligned, 0..0xfffc"
%endif
%endmacro

; ============================================================================
; Instructions
; ============================================================================

; P_MOV_C Rd, c0_off, ctl [, guard]          MOV Rd, c[0x0][off]
%macro P_MOV_C 3-4 PT
    P_CHECK_C0 %2
    P_EMIT (0x4c98078000000000 | P_GUARD(%4) | P_C0(%2) | P_RD(%1)), %3
%endmacro

; P_MOV32I Rd, imm32, ctl [, guard]
%macro P_MOV32I 3-4 PT
    P_EMIT (0x010000000000f000 | (((%2) & 0xffffffff) << 20) | P_GUARD(%4) | P_RD(%1)), %3
%endmacro

; P_S2R Rd, sr, ctl [, guard]
%macro P_S2R 3-4 PT
    P_EMIT (0xf0c8000000000000 | P_RB(%2) | P_GUARD(%4) | P_RD(%1)), %3
%endmacro

; P_SHL_I Rd, Ra, imm5, ctl [, guard]
%macro P_SHL_I 4-5 PT
    P_EMIT (0x3848000000000000 | ((((%3) & 31)) << 20) | P_GUARD(%5) | P_RA(%2) | P_RD(%1)), %4
%endmacro

; P_SHR_U32_I Rd, Ra, imm5, ctl [, guard]
%macro P_SHR_U32_I 4-5 PT
    P_EMIT (0x3828000000000000 | ((((%3) & 31)) << 20) | P_GUARD(%5) | P_RA(%2) | P_RD(%1)), %4
%endmacro

; P_IADD_R Rd, Ra, Rb, ctl [, guard]          IADD Rd, Ra, Rb
%macro P_IADD_R 4-5 PT
    P_EMIT (0x5c10000000000000 | P_RB(%3) | P_GUARD(%5) | P_RA(%2) | P_RD(%1)), %4
%endmacro

; P_IADD_CC_C Rd, Ra, c0_off, ctl [, guard]   IADD Rd.CC, Ra, c[0x0][off]
%macro P_IADD_CC_C 4-5 PT
    P_CHECK_C0 %3
    P_EMIT (0x4c10800000000000 | P_C0(%3) | P_GUARD(%5) | P_RA(%2) | P_RD(%1)), %4
%endmacro

; P_IADD_X_C Rd, Ra, c0_off, ctl [, guard]    IADD.X Rd, Ra, c[0x0][off]
%macro P_IADD_X_C 4-5 PT
    P_CHECK_C0 %3
    P_EMIT (0x4c10080000000000 | P_C0(%3) | P_GUARD(%5) | P_RA(%2) | P_RD(%1)), %4
%endmacro

; P_ISCADD_CC_C Rd, Ra, c0_off, shift, ctl [, guard]   ISCADD Rd.CC, Ra, c[0x0][off], shift
%macro P_ISCADD_CC_C 5-6 PT
    P_CHECK_C0 %3
    P_EMIT (0x4c18800000000000 | (((%4) & 31) << 39) | P_C0(%3) | P_GUARD(%6) | P_RA(%2) | P_RD(%1)), %5
%endmacro

; P_XMAD_RC Rd, Ra, Rb, c0_off, ctl [, guard]  XMAD Rd, Ra, Rb, c[0x0][off]
%macro P_XMAD_RC 5-6 PT
    P_CHECK_C0 %4
    P_EMIT (0x5100000000000000 | P_RC(%3) | P_C0(%4) | P_GUARD(%6) | P_RA(%2) | P_RD(%1)), %5
%endmacro

; P_XMAD_PSL_H1_I Rd, Ra, imm16, Rc, ctl [, guard]   XMAD.PSL Rd, Ra.H1, imm16, Rc
%macro P_XMAD_PSL_H1_I 5-6 PT
    P_EMIT (0x3620001000000000 | P_RC(%4) | (((%3) & 0xffff) << 20) | P_GUARD(%6) | P_RA(%2) | P_RD(%1)), %5
%endmacro

; P_IDP4A_S8_C Rd, Ra, c0_off, Rc, ctl [, guard]   IDP.4A.S8.S8 Rd, Ra, c[0x0][off], Rc (bit 47 = B signed)
%macro P_IDP4A_S8_C 5-6 PT
    P_CHECK_C0 %3
    P_EMIT (0x53da800000000000 | P_RC(%4) | P_C0(%3) | P_GUARD(%6) | P_RA(%2) | P_RD(%1)), %5
%endmacro

; P_I2F_F32_S32 Rd, Rb, ctl [, guard]
%macro P_I2F_F32_S32 3-4 PT
    P_EMIT (0x5cb8000000002a00 | P_RB(%2) | P_GUARD(%4) | P_RD(%1)), %3
%endmacro

; P_F2F_F32_F16_C Rd, c0_off, ctl [, guard]   F2F.F32.F16.RZ Rd, c[0x0][off] (low half)
%macro P_F2F_F32_F16_C 3-4 PT
    P_CHECK_C0 %2
    P_EMIT (0x4ca8018000000600 | P_C0(%2) | P_GUARD(%4) | P_RD(%1)), %3
%endmacro

; P_FMUL_R Rd, Ra, Rb, ctl [, guard]
%macro P_FMUL_R 4-5 PT
    P_EMIT (0x5c68000000000000 | P_RB(%3) | P_GUARD(%5) | P_RA(%2) | P_RD(%1)), %4
%endmacro

; P_LDG_E Rd, Ra, off24, ctl [, guard]        LDG.E Rd, [Ra + off] (32-bit, 64-bit address)
%macro P_LDG_E 4-5 PT
    P_EMIT (0xeed4200000000000 | (((%3) & 0xffffff) << 20) | P_GUARD(%5) | P_RA(%2) | P_RD(%1)), %4
%endmacro

; P_STG_E Ra, off24, Rs, ctl [, guard]        STG.E [Ra + off], Rs
%macro P_STG_E 4-5 PT
    P_EMIT (0xeedc200000000000 | (((%2) & 0xffffff) << 20) | P_GUARD(%5) | P_RA(%1) | P_RD(%3)), %4
%endmacro

; P_NOP ctl
%macro P_NOP 1
    P_EMIT 0x50b0000000070f00, %1
%endmacro

; P_EXIT ctl [, guard]
%macro P_EXIT 1-2 PT
    P_EMIT (0xe30000000000000f | P_GUARD(%2)), %1
%endmacro

; P_BRA target, ctl [, guard]   offset is relative to the next instruction
%macro P_BRA 2-3 PT
    P_EMIT (0xe24000000000000f | ((((%1) - ($ + 8)) & 0xffffff) << 20) | P_GUARD(%3)), %2
%endmacro

; P_END_KERNEL - EXIT is the caller's; this adds ptxas's trailing self-branch
; and closes the group with NOPs.
%macro P_END_KERNEL 0
..@p61_self_%[P_GROUP]_%[P_SLOT]:
    %if P_SLOT == 0
        ; The label must name the instruction, after the control word.
        %error "sm61: P_END_KERNEL must not start a group"
    %endif
    P_BRA ..@p61_self_%[P_GROUP]_%[P_SLOT], P_CTL(15, 1, 7, 7, 0, 0)
    %if P_SLOT
        %rep 3 - P_SLOT
        P_NOP P_CTL(0, 0, 7, 7, 0, 0)
        %endrep
    %endif
%endmacro

; P_PACK_END - fails the build if a group was left open
%macro P_PACK_END 0
%if P_SLOT
    %error "sm61: a group is still open"
%endif
%endmacro

%endif

; --- Added for k_copy_last_x (SM61 / GP107) ---
%macro P_ISCADD_R 5-6 PT
    P_EMIT (0x5c18000000000000 | (((%4) & 0x1f) << 39) | (((%6) & 0xf) << 16) | (((%3) & 0xff) << 20) | (((%2) & 0xff) << 8) | ((%1) & 0xff)), (%5)
%endmacro

%macro P_ISETP_GE_U32_C 4-5 PT
    P_CHECK_C0 (%3)
    P_EMIT (0x4b6c038000000007 | (((%3 >> 2) & 0x3fff) << 20) | (((%5) & 0xf) << 16) | (((%2) & 0xff) << 8) | (((%1) & 0x7) << 3)), (%4)
%endmacro

%macro P_IADD32I 4-5 PT
    P_EMIT (0x1c00000000000000 | ((((%3) & 0xffffffff) << 20)) | (((%5) & 0xf) << 16) | (((%2) & 0xff) << 8) | ((%1) & 0xff)), (%4)
%endmacro

%macro P_XMAD_MRG_C_H1 4-5 PT
    P_CHECK_C0 (%3)
    P_EMIT (0x4f107f8000000000 | (((%3 >> 2) & 0x3fff) << 20) | (((%5) & 0xf) << 16) | (((%2) & 0xff) << 8) | ((%1) & 0xff)), (%4)
%endmacro

%macro P_XMAD_PSL_CBCC 5-6 PT
    P_EMIT (0x5b30001800000000 | (((%4) & 0xff) << 39) | (((%3) & 0xff) << 20) | (((%6) & 0xf) << 16) | (((%2) & 0xff) << 8) | ((%1) & 0xff)), (%5)
%endmacro

; P_XMAD_CR Rd, Ra, c0_off, Rc, ctl [, guard]   XMAD Rd, Ra, c[0x0][off], Rc
%macro P_XMAD_CR 5-6 PT
    P_CHECK_C0 %3
    P_EMIT (0x4e00000000000000 | (((%4) & 0xff) << 39) | (((%3 >> 2) & 0x3fff) << 20) | (((%6) & 0xf) << 16) | (((%2) & 0xff) << 8) | ((%1) & 0xff)), (%5)
%endmacro
