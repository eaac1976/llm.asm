; Transcribed from ptxas -arch=sm_61 -O3 copy_last_x_sm61.ptx (8 regs, 0 shmem)
align 256
k_copy_last_x_sm61:
    ; Bundle 0
    P_MOV_C          R1, 0x020, 0x0007f6
    P_S2R            R6, SR_TID_X, 0x000711
    P_S2R            R0, SR_CTAID_X, 0x00071f

    ; Bundle 1
    P_ISCADD_R       R6, R0, R6, 8, 0x000ff6
    P_ISETP_GE_U32_C 0, R6, 0x158, 0x0007ed
    P_NOP            0x0007ef

    ; Bundle 2
    P_NOP            0x0007e2
    P_EXIT           0x0007fd, PRED_P0
    P_MOV_C          R2, 0x150, 0x0007e1

    ; Bundle 3
    P_MOV_C          R3, 0x154, 0x0007e2
    P_LDG_E          R2, R2, 0x10, 0x0007b2
    P_IADD32I        R0, R2, -1, 0x0107e6

    ; Bundle 4
    P_XMAD_CR        R5, R0, 0x158, R6, 0x0007e1
    P_XMAD_MRG_C_H1  R7, R0, 0x158, 0x0007e6
    P_XMAD_PSL_CBCC  R0, R0, R7, R5, 0x0007f6

    ; Bundle 5
    P_SHR_U32_I      R5, R0, 0x1e, 0x0207f1
    P_ISCADD_CC_C    R4, R0, 0x148, 2, 0x0007e6
    P_IADD_X_C       R5, R5, 0x14c, 0x0007e2

    ; Bundle 6
    P_LDG_E          R4, R4, 0, 0x0007b1
    P_SHR_U32_I      R0, R6, 0x1e, 0x0207f1
    P_ISCADD_CC_C    R6, R6, 0x140, 2, 0x0007e6

    ; Bundle 7
    P_IADD_X_C       R7, R0, 0x144, 0x0007e7
    P_STG_E          R6, 0, R4, 0x0107f1
    P_EXIT           0x0007ff

    ; Bundle 8: BRA self, NOP, NOP
    dq 0x001f8000fc0007ff
    dq 0xe2400fffff07000f
    dq 0x50b0000000070f00
    dq 0x50b0000000070f00
    ; Bundle 9: NOP, NOP, NOP
    dq 0x001f8000fc0007e0
    dq 0x50b0000000070f00
    dq 0x50b0000000070f00
    dq 0x50b0000000070f00
