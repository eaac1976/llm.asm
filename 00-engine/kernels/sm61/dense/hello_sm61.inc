; ============================================================================
; hello_sm61.inc - test_hello's two SM61 kernels, transcribed from
; CUDA 12.4 `ptxas -arch=sm_61 -O3 hello_sm61.ptx` (instructions and schedule
; fields). `make test-sass` checks the bytes against ptxas and nvdisasm.
;
; Pascal kernel parameters start at c[0x0][0x140].
;
; sass_k1: out1[tid] = tid * 3 + add
;   c[0x140] u64 out1, c[0x148] u32 add
; sass_k2: out2[tid] = out1[tid] + dp4a(a, b, 0); out3[tid] = float(tid) * f32(h)
;   c[0x140] u64 out1, c[0x148] u64 out2, c[0x150] u64 out3,
;   c[0x158] u32 a, c[0x15c] u32 b, c[0x160] f16 h
; Each kernel starts on a 256-byte boundary; the caller includes this file
; at a 256-byte aligned address.
; ============================================================================

sass_k1:
    P_MOV_C           R1, 0x20,                  P_CTL(6, 1, 7, 7, 0, 0)
    P_MOV32I          R5, 0x3,                   P_CTL(0, 1, 7, 7, 0, 0)
    P_S2R             R0, SR_TID_X,              P_CTL(15, 1, 0, 7, 0, 0)

    P_SHR_U32_I       R3, R0, 0x1e,              P_CTL(1, 0, 7, 7, 1, 0)
    P_XMAD_RC         R5, R0, R5, 0x148,         P_CTL(1, 1, 7, 7, 0, 1)
    P_ISCADD_CC_C     R2, R0, 0x140, 2,          P_CTL(5, 0, 7, 7, 0, 0)

    P_XMAD_PSL_H1_I   R0, R0, 0x3, R5,           P_CTL(1, 0, 7, 7, 0, 0)
    P_IADD_X_C        R3, R3, 0x144,             P_CTL(2, 0, 7, 7, 0, 0)
    P_STG_E           R2, 0, R0,                 P_CTL(5, 1, 7, 7, 0, 0)

    P_NOP                                        P_CTL(13, 0, 7, 7, 0, 0)
    P_EXIT                                       P_CTL(15, 1, 7, 7, 0, 0)
    P_END_KERNEL
sass_k1_end:

    times (256 - (sass_k1_end - sass_k1)) db 0

sass_k2:
    P_MOV_C           R1, 0x20,                  P_CTL(6, 1, 7, 7, 0, 0)
    P_MOV_C           R0, 0x158,                 P_CTL(0, 1, 7, 7, 0, 0)
    P_S2R             R10, SR_TID_X,             P_CTL(15, 1, 0, 7, 0, 0)

    P_SHL_I           R6, R10, 0x2,              P_CTL(0, 1, 7, 7, 1, 1)
    P_F2F_F32_F16_C   R9, 0x160,                 P_CTL(1, 1, 7, 7, 0, 0)
    P_SHR_U32_I       R7, R10, 0x1e,             P_CTL(0, 1, 7, 7, 0, 0)

    P_I2F_F32_S32     R8, R10,                   P_CTL(5, 1, 0, 7, 0, 0)
    P_IADD_CC_C       R2, R6, 0x140,             P_CTL(6, 1, 7, 7, 0, 1)
    P_IADD_X_C        R3, R7, 0x144,             P_CTL(2, 1, 7, 7, 0, 0)

    P_LDG_E           R2, R2, 0,                 P_CTL(1, 1, 5, 7, 0, 0)
    P_IADD_CC_C       R4, R6, 0x148,             P_CTL(1, 0, 7, 7, 0, 0)
    P_IDP4A_S8_C      R0, R0, 0x15c, RZ,         P_CTL(1, 1, 7, 7, 0, 0)

    P_FMUL_R          R8, R8, R9,                P_CTL(4, 1, 7, 7, 1, 0)
    P_IADD_X_C        R5, R7, 0x14c,             P_CTL(1, 1, 7, 7, 0, 1)
    P_IADD_CC_C       R6, R6, 0x150,             P_CTL(6, 1, 7, 7, 0, 0)

    P_IADD_X_C        R7, R7, 0x154,             P_CTL(7, 1, 7, 7, 0, 0)
    P_IADD_R          R9, R2, R0,                P_CTL(2, 0, 7, 7, 0x20, 0)
    P_STG_E           R4, 0, R9,                 P_CTL(1, 1, 7, 7, 0, 0)

    P_STG_E           R6, 0, R8,                 P_CTL(1, 1, 7, 7, 0, 0)
    P_EXIT                                       P_CTL(15, 1, 7, 7, 0, 0)
    P_END_KERNEL

    ; ptxas pads the function to 128 bytes with a NOP group
    P_NOP                                        P_CTL(0, 0, 7, 7, 0, 0)
    P_NOP                                        P_CTL(0, 0, 7, 7, 0, 0)
    P_NOP                                        P_CTL(0, 0, 7, 7, 0, 0)
sass_k2_end:
    P_PACK_END
