; ============================================================================
; k_vec_add_128.inc - SM61 SASS for k_vec_add_128 (16 regs, 0B smem, 640B)
; ============================================================================
align 256
k_vec_add_128_sm61:
    dq 0x001c7c00e22007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0xf0c8000002170000 ; S2R R0, SR_TID.X ;
    dq 0xf0c8000002570002 ; S2R R2, SR_CTAID.X ;
    dq 0x001fb400fec00ff6 ; [control word]
    dq 0x5c18038000070200 ; ISCADD R0, R2, R0, 0x7 ;
    dq 0x3848000000270000 ; SHL R0, R0, 0x2 ;
    dq 0x4b6c038005670007 ; ISETP.GE.U32.AND P0, PT, R0, c[0x0][0x158], PT ;
    dq 0x081fc400ffa007eb ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x3848000000270006 ; SHL R6, R0.reuse, 0x2 ;
    dq 0x001fc800fe8207f1 ; [control word]
    dq 0x3828000001e70007 ; SHR.U32 R7, R0.reuse, 0x1e ;
    dq 0x4c12000005670000 ; IADD R0, -R0, c[0x0][0x158] ;
    dq 0x4c10800005070602 ; IADD R2.CC, R6, c[0x0][0x140] ;
    dq 0x081fe000fc2007f4 ; [control word]
    dq 0x366c038000470007 ; ISETP.GE.U32.AND P0, PT, R0, 0x4, PT ;
    dq 0x4c10080005170703 ; IADD.X R3, R7, c[0x0][0x144] ;
    dq 0x4c10800005270604 ; IADD R4.CC, R6.reuse, c[0x0][0x148] ;
    dq 0x001fc000fe4207f0 ; [control word]
    dq 0x4c10080005370705 ; IADD.X R5, R7.reuse, c[0x0][0x14c] ;
    dq 0xeed6200000000208 ; @P0 LDG.E.128 R8, [R2] ;
    dq 0x4c10800005470606 ; IADD R6.CC, R6, c[0x0][0x150] ;
    dq 0x041fc400fee007b6 ; [control word]
    dq 0xeed620000000040c ; @P0 LDG.E.128 R12, [R4] ;
    dq 0x4c10080005570707 ; IADD.X R7, R7, c[0x0][0x154] ;
    dq 0x5c58000000c00808 ; @P0 FADD R8, R8, R12 ;
    dq 0x001fc800fe2007e1 ; [control word]
    dq 0x5c58000000d00909 ; @P0 FADD R9, R9, R13 ;
    dq 0x5c58000000e00a0a ; @P0 FADD R10, R10, R14 ;
    dq 0x5c58000000f00b0b ; @P0 FADD R11, R11, R15 ;
    dq 0x001f8400fde000f1 ; [control word]
    dq 0xeede200000000608 ; @P0 STG.E.128 [R6], R8 ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x003fc400fe0007fd ; [control word]
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x366c038000270007 ; ISETP.GE.U32.AND P0, PT, R0, 0x2, PT ;
    dq 0xeed4200000070208 ; LDG.E R8, [R2] ;
    dq 0x0003c420fc4007ac ; [control word]
    dq 0xeed4200000070409 ; LDG.E R9, [R4] ;
    dq 0x5c58000000970808 ; FADD R8, R8, R9 ;
    dq 0xeedc200000070608 ; STG.E [R6], R8 ;
    dq 0x001fb000fde007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x003fc400fe0007fd ; [control word]
    dq 0xe30000000008000f ; @!P0 EXIT ;
    dq 0x366c038000370007 ; ISETP.GE.U32.AND P0, PT, R0, 0x3, PT ;
    dq 0xeed4200000470208 ; LDG.E R8, [R2+0x4] ;
    dq 0x0003c420fc4007ac ; [control word]
    dq 0xeed4200000470409 ; LDG.E R9, [R4+0x4] ;
    dq 0x5c58000000970808 ; FADD R8, R8, R9 ;
    dq 0xeedc200000470608 ; STG.E [R6+0x4], R8 ;
    dq 0x001fb000fde007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001ec800fe2007fd ; [control word]
    dq 0xe30000000008000f ; @!P0 EXIT ;
    dq 0xeed4200000870202 ; LDG.E R2, [R2+0x8] ;
    dq 0xeed4200000870404 ; LDG.E R4, [R4+0x8] ;
    dq 0x001fbc00fe2107f2 ; [control word]
    dq 0x5c58000000470200 ; FADD R0, R2, R4 ;
    dq 0xeedc200000870600 ; STG.E [R6+0x8], R0 ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001ffc00fda007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0x001f8000fc0007ff ; [control word]
    dq 0xe2400fffff07000f ; BRA 0x240 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
