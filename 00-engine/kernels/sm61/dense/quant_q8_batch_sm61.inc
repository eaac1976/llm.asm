; ============================================================================
; quant_q8_batch_sm61.inc - SM61 SASS for k_quant_q8_batch
; Generated from quant_q8_batch_sm61.ptx (0 c[0x2])
; ============================================================================
align 256
k_quant_q8_batch_sm61:
    dq 0x001c4400fe0007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x4c98078005670002 ; MOV R2, c[0x0][0x158] ;
    dq 0xf0c8000002570005 ; S2R R5, SR_CTAID.X ;
    dq 0x043fb400f64007e2 ; [control word]
    dq 0x4c98078005770003 ; MOV R3, c[0x0][0x15c] ;
    dq 0xeed4200001070202 ; LDG.E R2, [R2+0x10] ;
    dq 0x5b6c038000270507 ; ISETP.GE.U32.AND P0, PT, R5, R2, PT ;
    dq 0x001f9000fde007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001c4400fe0007fd ; [control word]
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x4c98078005870000 ; MOV R0, c[0x0][0x160] ;
    dq 0xf0c8000002170008 ; S2R R8, SR_TID.X ;
    dq 0x001fcc00fc2007e1 ; [control word]
    dq 0x4e007f8005870507 ; XMAD R7, R5, c[0x0] [0x160], RZ ;
    dq 0x4f107f8005870502 ; XMAD.MRG R2, R5, c[0x0] [0x160].H1, RZ ;
    dq 0x4e007f8005870503 ; XMAD R3, R5, c[0x0] [0x160], RZ ;
    dq 0x001f8400fc2007e2 ; [control word]
    dq 0x3828000000570000 ; SHR.U32 R0, R0, 0x5 ;
    dq 0x5b30039800270507 ; XMAD.PSL.CBCC R7, R5.H1, R2.H1, R7 ;
    dq 0x4e107f800587050a ; XMAD R10, R5, c[0x0] [0x160].H1, RZ ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x4e307f8005870504 ; XMAD R4, R5.H1, c[0x0] [0x160].H1, RZ ;
    dq 0x4e28018005870503 ; XMAD.CHI R3, R5.H1, c[0x0] [0x160], R3 ;
    dq 0x5b007f8000070502 ; XMAD R2, R5, R0, RZ ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5b007f8000570006 ; XMAD R6, R0, R5, RZ ;
    dq 0x5b007fa800570009 ; XMAD.MRG R9, R0, R5.H1, RZ ;
    dq 0x5b007f880007050b ; XMAD R11, R5, R0.H1, RZ ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5b207f880007050c ; XMAD R12, R5.H1, R0.H1, RZ ;
    dq 0x5cc0022000a7030a ; IADD3.RS R10, R3, R10, R4 ;
    dq 0x5b2801000007050d ; XMAD.CHI R13, R5.H1, R0, R2 ;
    dq 0x003fd000fe2007e1 ; [control word]
    dq 0x4bd7810005470702 ; LEA R2.CC, R7, c[0x0][0x150], 0x2 ;
    dq 0x5b30031800970005 ; XMAD.PSL.CBCC R5, R0.H1, R9.H1, R6 ;
    dq 0x3828000000570809 ; SHR.U32 R9, R8, 0x5 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x1a17050005570703 ; LEA.HI.X R3, R7, c[0x0][0x154], R10, 0x2 ;
    dq 0x5cc0062000b70d06 ; IADD3.RS R6, R13, R11, R12 ;
    dq 0x4bd7810005270504 ; LEA R4.CC, R5, c[0x0][0x148], 0x2 ;
    dq 0x001f9c00fc2007e5 ; [control word]
    dq 0x5b6c038000070907 ; ISETP.GE.U32.AND P0, PT, R9, R0, PT ;
    dq 0x1a17030005370505 ; LEA.HI.X R5, R5, c[0x0][0x14c], R6, 0x2 ;
    dq 0x4c10800005070706 ; IADD R6.CC, R7, c[0x0][0x140] ;
    dq 0x001fc000fc4007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x4c10080005170a07 ; IADD.X R7, R10, c[0x0][0x144] ;
    dq 0x003fd800fec007f6 ; [control word]
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x0400000001f70808 ; LOP32I.AND R8, R8, 0x1f ;
    dq 0x5c1802800087090c ; ISCADD R12, R9, R8, 0x5 ;
    dq 0x001f8800fcc207f1 ; [control word]
    dq 0x3828000001e70c0d ; SHR.U32 R13, R12.reuse, 0x1e ;
    dq 0x5c18810000270c0a ; ISCADD R10.CC, R12, R2, 0x2 ;
    dq 0x5c10080000370d0b ; IADD.X R11, R13, R3 ;
    dq 0x041f9000fda007b1 ; [control word]
    dq 0xeed4200000070a0a ; LDG.E R10, [R10] ;
    dq 0x5b6a03800ff7080f ; ISETP.NE.U32.AND P1, PT, R8, RZ, PT ;
    dq 0x5c5860000ff70a12 ; FADD R18, |R10|, -RZ ;
    dq 0x001c7c01fc80071f ; [control word]
    dq 0xef17007cf107120d ; SHFL.BFLY PT, R13, R18, 0x10, 0x1f ;
    dq 0x5c60478000d70a0d ; FMNMX R13, |R10|, R13, !PT ;
    dq 0xef17007cf0870d0e ; SHFL.BFLY PT, R14, R13, 0x8, 0x1f ;
    dq 0x003f9000e3e00fe4 ; [control word]
    dq 0x5c60078000e70d0e ; FMNMX R14, R13, R14, !PT ;
    dq 0xef17007cf0470e0f ; SHFL.BFLY PT, R15, R14, 0x4, 0x1f ;
    dq 0x5c60078000f70e0f ; FMNMX R15, R14, R15, !PT ;
    dq 0x001c7c01fc80071f ; [control word]
    dq 0xef17007cf0270f10 ; SHFL.BFLY PT, R16, R15, 0x2, 0x1f ;
    dq 0x5c60078001070f10 ; FMNMX R16, R15, R16, !PT ;
    dq 0xef17007cf0171011 ; SHFL.BFLY PT, R17, R16, 0x1, 0x1f ;
    dq 0x003f9800e3a00fe2 ; [control word]
    dq 0x5c60078001171011 ; FMNMX R17, R16, R17, !PT ;
    dq 0x508000000047110b ; MUFU.RCP R11, R17 ;
    dq 0x5ba408800ff70b0b ; FCMP R11, R11, RZ, R17 ;
    dq 0x001fc000fc4007e6 ; [control word]
    dq 0x38680042fe070b0b ; FMUL R11, R11, 127 ;
    dq 0x5c68000000b70a12 ; FMUL R18, R10, R11 ;
    dq 0x5c10800000670c0a ; IADD R10.CC, R12, R6 ;
    dq 0x001fc400fca00711 ; [control word]
    dq 0x5cb0000001271a12 ; F2I.S32.F32 R18, R18 ;
    dq 0x3828000001e9090e ; @!P1 SHR.U32 R14, R9, 0x1e ;
    dq 0x5c1008000077ff0b ; IADD.X R11, RZ, R7 ;
    dq 0x001f8400fec007e1 ; [control word]
    dq 0x5c1881000049090c ; @!P1 ISCADD R12.CC, R9, R4, 0x2 ;
    dq 0x1c00000000870909 ; IADD32I R9, R9, 0x8 ;
    dq 0x5b6c038000070907 ; ISETP.GE.U32.AND P0, PT, R9, R0, PT ;
    dq 0x001fd401fc2007f1 ; [control word]
    dq 0x5c10080000590e0d ; @!P1 IADD.X R13, R14, R5 ;
    dq 0x3821038007f7120e ; IMNMX R14, R18, 0x7f, PT ;
    dq 0x1e03c01020471111 ; FMUL32I R17, R17, 0.0078740157186985015869 ;
    dq 0x0003c8001e2007e2 ; [control word]
    dq 0x392107fff8170e0f ; IMNMX R15, R14, -0x7f, !PT ;
    dq 0xeed9200000070a0f ; STG.E.S8 [R10], R15 ;
    dq 0xeedc200000090c11 ; @!P1 STG.E [R12], R17 ;
    dq 0x001ffc00ffe007fd ; [control word]
    dq 0xe2400fffe888000f ; @!P0 BRA 0x1b8 ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x338 ;
