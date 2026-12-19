; ============================================================================
; quant_q8_1_vec_sm61.inc - SM61 SASS for k_quant_q8_1_vec
; Generated from /tmp/quant_q8_1_vec_sm61.cubin (768 bytes)
; ============================================================================
align 256
k_quant_q8_1_vec_sm61:
    dq 0x001c7c00e22007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0xf0c8000002170000 ; S2R R0, SR_TID.X ;
    dq 0xf0c8000002570002 ; S2R R2, SR_CTAID.X ;
    dq 0x001fbc00fda00ff6 ; [control word]
    dq 0x5c18040000070200 ; ISCADD R0, R2, R0, 0x8 ;
    dq 0x4b6c038005670007 ; ISETP.GE.U32.AND P0, PT, R0, c[0x0][0x158], PT ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x081fc400ffa007e2 ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x3828000001e70003 ; SHR.U32 R3, R0.reuse, 0x1e ;
    dq 0x001ed400fc4007e6 ; [control word]
    dq 0x4c18810005470002 ; ISCADD R2.CC, R0, c[0x0][0x150], 0x2 ;
    dq 0x4c10080005570303 ; IADD.X R3, R3, c[0x0][0x154] ;
    dq 0xeed4200000070202 ; LDG.E R2, [R2] ;
    dq 0x003f9000e3e107e4 ; [control word]
    dq 0x5c5860000ff70209 ; FADD R9, |R2|, -RZ ;
    dq 0xef17007cf1070904 ; SHFL.BFLY PT, R4, R9, 0x10, 0x1f ;
    dq 0x5c60478000470204 ; FMNMX R4, |R2|, R4, !PT ;
    dq 0x001c5001fe00071f ; [control word]
    dq 0xef17007cf0870405 ; SHFL.BFLY PT, R5, R4, 0x8, 0x1f ;
    dq 0x5c60078000570406 ; FMNMX R6, R4, R5, !PT ;
    dq 0xef17007cf1070205 ; SHFL.BFLY PT, R5, R2, 0x10, 0x1f ;
    dq 0x005fc001fe80073f ; [control word]
    dq 0xef17007cf0470607 ; SHFL.BFLY PT, R7, R6, 0x4, 0x1f ;
    dq 0x5c58000000570205 ; FADD R5, R2, R5 ;
    dq 0x5c60078000770607 ; FMNMX R7, R6, R7, !PT ;
    dq 0x003fd000e7e00714 ; [control word]
    dq 0xef17007cf0870503 ; SHFL.BFLY PT, R3, R5, 0x8, 0x1f ;
    dq 0xef17007cf0270708 ; SHFL.BFLY PT, R8, R7, 0x2, 0x1f ;
    dq 0x5c58000000370503 ; FADD R3, R5, R3 ;
    dq 0x001fc000e28017f0 ; [control word]
    dq 0x5c60078000870708 ; FMNMX R8, R7, R8, !PT ;
    dq 0xef17007cf0470304 ; SHFL.BFLY PT, R4, R3, 0x4, 0x1f ;
    dq 0x0104b8000007f007 ; MOV32I R7, 0x4b800000 ;
    dq 0x005fc001fc80073f ; [control word]
    dq 0xef17007cf0170809 ; SHFL.BFLY PT, R9, R8, 0x1, 0x1f ;
    dq 0x5c58000000470306 ; FADD R6, R3, R4 ;
    dq 0x5c60078000970809 ; FMNMX R9, R8, R9, !PT ;
    dq 0x001fb040fe200716 ; [control word]
    dq 0xef17007cf0270604 ; SHFL.BFLY PT, R4, R6, 0x2, 0x1f ;
    dq 0x36be03808007098f ; FSETP.GEU.AND P1, PT, |R9|.reuse, 1.175494350822287508e-38, PT ;
    dq 0x36b403fe80070987 ; FSETP.GT.AND P0, PT, |R9|, 8.50705917302346158658e+37, PT ;
    dq 0x003fc000fc2007f6 ; [control word]
    dq 0x4ca0048800070705 ; SEL R5, R7, c[0x2][0x0], !P1 ;
    dq 0x4ca004080017050a ; SEL R10, R5, c[0x2][0x4], !P0 ;
    dq 0x5c58000000470607 ; FADD R7, R6, R4 ;
    dq 0x001cc800fe000715 ; [control word]
    dq 0xf0c8000000070006 ; S2R R6, SR_LANEID ;
    dq 0x5c68000000a7090b ; FMUL R11, R9, R10 ;
    dq 0xef17007cf0170708 ; SHFL.BFLY PT, R8, R7, 0x1, 0x1f ;
    dq 0x001ff400ea2207f0 ; [control word]
    dq 0x3828000000370004 ; SHR.U32 R4, R0.reuse, 0x3 ;
    dq 0x5080000000470b0b ; MUFU.RCP R11, R11 ;
    dq 0x040ffffffc370003 ; LOP32I.AND R3, R0, 0xffffffc3 ;
    dq 0x001fc400fca027e1 ; [control word]
    dq 0x5c68000000b70a0a ; FMUL R10, R10, R11 ;
    dq 0x0400000000470404 ; LOP32I.AND R4, R4, 0x4 ;
    dq 0x38680042fe070a0a ; FMUL R10, R10, 127 ;
    dq 0x001fc002fe8007e1 ; [control word]
    dq 0x3828000000570005 ; SHR.U32 R5, R0, 0x5 ;
    dq 0x5c58000000870708 ; FADD R8, R7, R8 ;
    dq 0x5ba404800ff70a0c ; FCMP R12, R10, RZ, R9 ;
    dq 0x001fc000fc400731 ; [control word]
    dq 0x5ca8000000870908 ; F2F.F16.F32 R8, R8 ;
    dq 0x1e03c01020470909 ; FMUL32I R9, R9, 0.0078740157186985015869 ;
    dq 0x5c10000000470303 ; IADD R3, R3, R4 ;
    dq 0x001fc000ffa00751 ; [control word]
    dq 0x5ca8000000970909 ; F2F.F16.F32 R9, R9 ;
    dq 0x0400000001c70000 ; LOP32I.AND R0, R0, 0x1c ;
    dq 0x5c68000000c7020c ; FMUL R12, R2, R12 ;
    dq 0x001fc440fe201731 ; [control word]
    dq 0x5ca801800087060d ; F2F.F32.F16.RZ R13, R8 ;
    dq 0x3828000001d70504 ; SHR.U32 R4, R5.reuse, 0x1d ;
    dq 0x4c18818005270502 ; ISCADD R2.CC, R5, c[0x0][0x148], 0x3 ;
    dq 0x001f8400fc4007f3 ; [control word]
    dq 0x5c18008000370000 ; ISCADD R0, R0, R3, 0x1 ;
    dq 0x386003c2fe070c0c ; FMNMX R12, R12, 127, PT ;
    dq 0x4c10080005370403 ; IADD.X R3, R4, c[0x0][0x14c] ;
    dq 0x001fc001fe4007f1 ; [control word]
    dq 0x4c10800005070004 ; IADD R4.CC, R0, c[0x0][0x140] ;
    dq 0x5b6a03800ff70607 ; ISETP.NE.U32.AND P0, PT, R6, RZ, PT ;
    dq 0x396007c2fe070c00 ; FMNMX R0, R12, -127, !PT ;
    dq 0x001cc402fe002712 ; [control word]
    dq 0x5ca801800097060c ; F2F.F32.F16.RZ R12, R9 ;
    dq 0x3868003e00070d0d ; FMUL R13, R13, 0.125 ;
    dq 0x5cb0000000071a06 ; F2I.S32.F32 R6, R0 ;
    dq 0x005fc401fe2007e8 ; [control word]
    dq 0x4c1008000517ff05 ; IADD.X R5, RZ, c[0x0][0x144] ;
    dq 0xeedd20000008020c ; @!P0 STG.E.64 [R2], R12 ;
    dq 0xeed8200000070406 ; STG.E.U8 [R4], R6 ;
    dq 0x001f8000ffe007ff ; [control word]
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x2f0 ;
    dq 0x50b0000000070f00 ; NOP;
