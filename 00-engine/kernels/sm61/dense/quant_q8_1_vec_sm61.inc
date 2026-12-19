; ============================================================================
; quant_q8_1_vec_sm61.inc - SM61 SASS for k_quant_q8_1_vec
; Generated from /tmp/quant_q8_1_vec_sm61.cubin (768 bytes)
; ============================================================================
align 256
k_quant_q8_1_vec_sm61:
    dq 0x001c7c00e22007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0xf0c8000002170002 ; S2R R2, SR_TID.X ;
    dq 0xf0c8000002570000 ; S2R R0, SR_CTAID.X ;
    dq 0x001fbc00fda00ff6 ; [control word]
    dq 0x5c18040000270002 ; ISCADD R2, R0, R2, 0x8 ;
    dq 0x4b6c038005670207 ; ISETP.GE.U32.AND P0, PT, R2, c[0x0][0x158], PT ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x081fc400ffa007e2 ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x3828000001e70200 ; SHR.U32 R0, R2.reuse, 0x1e ;
    dq 0x001ed400fc4007e6 ; [control word]
    dq 0x4c18810005470204 ; ISCADD R4.CC, R2, c[0x0][0x150], 0x2 ;
    dq 0x4c10080005570005 ; IADD.X R5, R0, c[0x0][0x154] ;
    dq 0xeed4200000070400 ; LDG.E R0, [R4] ;
    dq 0x003f9000e3e107e4 ; [control word]
    dq 0x5c5860000ff7000a ; FADD R10, |R0|, -RZ ;
    dq 0xef17007cf1070a03 ; SHFL.BFLY PT, R3, R10, 0x10, 0x1f ;
    dq 0x5c60478000370003 ; FMNMX R3, |R0|, R3, !PT ;
    dq 0x001c5001fe00071f ; [control word]
    dq 0xef17007cf0870306 ; SHFL.BFLY PT, R6, R3, 0x8, 0x1f ;
    dq 0x5c60078000670307 ; FMNMX R7, R3, R6, !PT ;
    dq 0xef17007cf1070006 ; SHFL.BFLY PT, R6, R0, 0x10, 0x1f ;
    dq 0x005fc001fe80073f ; [control word]
    dq 0xef17007cf0470708 ; SHFL.BFLY PT, R8, R7, 0x4, 0x1f ;
    dq 0x5c58000000670006 ; FADD R6, R0, R6 ;
    dq 0x5c60078000870708 ; FMNMX R8, R7, R8, !PT ;
    dq 0x001cfc00fe000714 ; [control word]
    dq 0xef17007cf0870604 ; SHFL.BFLY PT, R4, R6, 0x8, 0x1f ;
    dq 0x0104b8000007f007 ; MOV32I R7, 0x4b800000 ;
    dq 0xef17007cf0270809 ; SHFL.BFLY PT, R9, R8, 0x2, 0x1f ;
    dq 0x001c5002fe000ff4 ; [control word]
    dq 0x5c58000000470604 ; FADD R4, R6, R4 ;
    dq 0x5c60078000970809 ; FMNMX R9, R8, R9, !PT ;
    dq 0xef17007cf0470403 ; SHFL.BFLY PT, R3, R4, 0x4, 0x1f ;
    dq 0x005fc001fc80073f ; [control word]
    dq 0xef17007cf017090a ; SHFL.BFLY PT, R10, R9, 0x1, 0x1f ;
    dq 0x5c58000000370403 ; FADD R3, R4, R3 ;
    dq 0x5c60078000a7090a ; FMNMX R10, R9, R10, !PT ;
    dq 0x001cc440fe000716 ; [control word]
    dq 0xef17007cf0270305 ; SHFL.BFLY PT, R5, R3, 0x2, 0x1f ;
    dq 0x36be038080070a8f ; FSETP.GEU.AND P1, PT, |R10|.reuse, 1.175494350822287508e-38, PT ;
    dq 0xf0c8000000070009 ; S2R R9, SR_LANEID ;
    dq 0x001f8400fec007ec ; [control word]
    dq 0x36b403fe80070a87 ; FSETP.GT.AND P0, PT, |R10|, 8.50705917302346158658e+37, PT ;
    dq 0x4ca0048800070706 ; SEL R6, R7, c[0x2][0x0], !P1 ;
    dq 0x4ca0040800170607 ; SEL R7, R6, c[0x2][0x4], !P0 ;
    dq 0x001c4800fe000fe5 ; [control word]
    dq 0x5c58000000570305 ; FADD R5, R3, R5 ;
    dq 0x5c68000000770a08 ; FMUL R8, R10, R7 ;
    dq 0xef17007cf0170506 ; SHFL.BFLY PT, R6, R5, 0x1, 0x1f ;
    dq 0x001ff400ea2207f0 ; [control word]
    dq 0x3828000000370204 ; SHR.U32 R4, R2.reuse, 0x3 ;
    dq 0x5080000000470808 ; MUFU.RCP R8, R8 ;
    dq 0x040ffffffc370203 ; LOP32I.AND R3, R2, 0xffffffc3 ;
    dq 0x001f8400fc2027e6 ; [control word]
    dq 0x5c68000000870707 ; FMUL R7, R7, R8 ;
    dq 0x38680042fe070707 ; FMUL R7, R7, 127 ;
    dq 0x0400000000470404 ; LOP32I.AND R4, R4, 0x4 ;
    dq 0x001f8400e2400fe2 ; [control word]
    dq 0x5c58000000670506 ; FADD R6, R5, R6 ;
    dq 0x5ca8000000670906 ; F2F.F16.F32 R6, R6 ;
    dq 0x5ba405000ff70707 ; FCMP R7, R7, RZ, R10 ;
    dq 0x001fc000eba007e2 ; [control word]
    dq 0x1e03c01020470a0a ; FMUL32I R10, R10, 0.0078740157186985015869 ;
    dq 0x5ca8000000a7090a ; F2F.F16.F32 R10, R10 ;
    dq 0x5c10000000470303 ; IADD R3, R3, R4 ;
    dq 0x009fc440fe000ff1 ; [control word]
    dq 0x5ca8018000670606 ; F2F.F32.F16.RZ R6, R6 ;
    dq 0x0400000001c70204 ; LOP32I.AND R4, R2.reuse, 0x1c ;
    dq 0x5ca8018000a70608 ; F2F.F32.F16.RZ R8, R10 ;
    dq 0x001c4c00fe0007f2 ; [control word]
    dq 0x5c68000000770007 ; FMUL R7, R0, R7 ;
    dq 0x3828000000570202 ; SHR.U32 R2, R2, 0x5 ;
    dq 0x5cb0000000771a07 ; F2I.S32.F32 R7, R7 ;
    dq 0x001fc440fe2007e3 ; [control word]
    dq 0x5c18008000370404 ; ISCADD R4, R4, R3, 0x1 ;
    dq 0x3828000001d70203 ; SHR.U32 R3, R2.reuse, 0x1d ;
    dq 0x4c18818005270202 ; ISCADD R2.CC, R2, c[0x0][0x148], 0x3 ;
    dq 0x001f8401fc8017f1 ; [control word]
    dq 0x5b6a03800ff70907 ; ISETP.NE.U32.AND P0, PT, R9, RZ, PT ;
    dq 0x3821038007f70700 ; IMNMX R0, R7, 0x7f, PT ;
    dq 0x4c10080005370303 ; IADD.X R3, R3, c[0x0][0x14c] ;
    dq 0x001fc000fec007e1 ; [control word]
    dq 0x4c10800005070404 ; IADD R4.CC, R4, c[0x0][0x140] ;
    dq 0x3868003e00070609 ; FMUL R9, R6, 0.125 ;
    dq 0x392107fff817000b ; IMNMX R11, R0, -0x7f, !PT ;
    dq 0x001fc800fc4007f1 ; [control word]
    dq 0xeedd200000080208 ; @!P0 STG.E.64 [R2], R8 ;
    dq 0x4c1008000517ff05 ; IADD.X R5, RZ, c[0x0][0x144] ;
    dq 0xeed820000007040b ; STG.E.U8 [R4], R11 ;
    dq 0x001f8000ffe007ff ; [control word]
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x2f0 ;
    dq 0x50b0000000070f00 ; NOP;
