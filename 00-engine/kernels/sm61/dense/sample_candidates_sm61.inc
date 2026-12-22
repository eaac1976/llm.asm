; ============================================================================
; sample_candidates_sm61.inc - SM61 SASS for k_sample_candidates
; Generated from /tmp/sample_candidates_sm61.cubin (960 bytes)
; ============================================================================
align 256
k_sample_candidates_sm61:
    dq 0x003fd800e3e007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0xf0c8000002170004 ; S2R R4, SR_TID.X ;
    dq 0x0400000001f70400 ; LOP32I.AND R0, R4, 0x1f ;
    dq 0x001f9800fca207f1 ; [control word]
    dq 0x3848000000270002 ; SHL R2, R0.reuse, 0x2 ;
    dq 0x3828000001e70003 ; SHR.U32 R3, R0, 0x1e ;
    dq 0x4c1080000507020a ; IADD R10.CC, R2, c[0x0][0x140] ;
    dq 0x001fc000e24007f0 ; [control word]
    dq 0x4c1008000517030b ; IADD.X R11, R3, c[0x0][0x144] ;
    dq 0xf0c8000002570003 ; S2R R3, SR_CTAID.X ;
    dq 0x3828000000570404 ; SHR.U32 R4, R4, 0x5 ;
    dq 0x0006f400fda007f1 ; [control word]
    dq 0xeed4200000070a0d ; LDG.E R13, [R10] ;
    dq 0x5b6a03800ff70027 ; ISETP.NE.U32.AND P4, PT, R0, RZ, PT ;
    dq 0xeed4200008070a0e ; LDG.E R14, [R10+0x80] ;
    dq 0x001f8400fcc00ff6 ; [control word]
    dq 0x5c18018000470305 ; ISCADD R5, R3, R4, 0x3 ;
    dq 0x5c18038000070507 ; ISCADD R7, R5, R0, 0x7 ;
    dq 0x1c00000002070709 ; IADD32I R9, R7, 0x20 ;
    dq 0x081fc442fe2007e1 ; [control word]
    dq 0x1c0000000407070c ; IADD32I R12, R7, 0x40 ;
    dq 0x1c0000000607070a ; IADD32I R10, R7.reuse, 0x60 ;
    dq 0x3848000000270708 ; SHL R8, R7.reuse, 0x2 ;
    dq 0x001fc400fe2007f2 ; [control word]
    dq 0x4b6c038005870707 ; ISETP.GE.U32.AND P0, PT, R7, c[0x0][0x160], PT ;
    dq 0x4b6c03800587090f ; ISETP.GE.U32.AND P1, PT, R9, c[0x0][0x160], PT ;
    dq 0x4b6c038005870c1f ; ISETP.GE.U32.AND P3, PT, R12, c[0x0][0x160], PT ;
    dq 0x001f8400fe2007e1 ; [control word]
    dq 0x4b6c038005870a17 ; ISETP.GE.U32.AND P2, PT, R10, c[0x0][0x160], PT ;
    dq 0x4c10800005270806 ; IADD R6.CC, R8, c[0x0][0x148] ;
    dq 0x3828000001e70705 ; SHR.U32 R5, R7, 0x1e ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x010ff8000007f00c ; MOV32I R12, 0xff800000 ;
    dq 0x010ff8000007f009 ; MOV32I R9, 0xff800000 ;
    dq 0x010ff8000007f00b ; MOV32I R11, 0xff800000 ;
    dq 0x001ec400fc4007e2 ; [control word]
    dq 0x010ff8000007f00a ; MOV32I R10, 0xff800000 ;
    dq 0x4c10080005370507 ; IADD.X R7, R5, c[0x0][0x14c] ;
    dq 0xeed420000008060c ; @!P0 LDG.E R12, [R6] ;
    dq 0x0002f400f64007b1 ; [control word]
    dq 0xeed4200008090609 ; @!P1 LDG.E R9, [R6+0x80] ;
    dq 0xeed42000100b060b ; @!P3 LDG.E R11, [R6+0x100] ;
    dq 0xeed42000180a060a ; @!P2 LDG.E R10, [R6+0x180] ;
    dq 0x001fb400fc200ff1 ; [control word]
    dq 0x4c98078005b70007 ; MOV R7, c[0x0][0x16c] ;
    dq 0x5b6a03800ff7042f ; ISETP.NE.U32.AND P5, PT, R4, RZ, PT ;
    dq 0x4c10800005470806 ; IADD R6.CC, R8, c[0x0][0x150] ;
    dq 0x001c7c00fc8007f3 ; [control word]
    dq 0xf0f0000034470000 ; DEPBAR.LE SB5, 0x4 ;
    dq 0x5c60038000e70d0d ; FMNMX R13, R13, R14, PT ;
    dq 0xef17007cf1070d0e ; SHFL.BFLY PT, R14, R13, 0x10, 0x1f ;
    dq 0x003f9000e3e00fe4 ; [control word]
    dq 0x5c60038000e70d0e ; FMNMX R14, R13, R14, PT ;
    dq 0xef17007cf0870e0f ; SHFL.BFLY PT, R15, R14, 0x8, 0x1f ;
    dq 0x5c60038000f70e0f ; FMNMX R15, R14, R15, PT ;
    dq 0x001c7c01fc80071f ; [control word]
    dq 0xef17007cf0470f10 ; SHFL.BFLY PT, R16, R15, 0x4, 0x1f ;
    dq 0x5c60038001070f10 ; FMNMX R16, R15, R16, PT ;
    dq 0xef17007cf0271011 ; SHFL.BFLY PT, R17, R16, 0x2, 0x1f ;
    dq 0x003fd800e3e00fe4 ; [control word]
    dq 0x5c60038001171011 ; FMNMX R17, R16, R17, PT ;
    dq 0xef17007cf0171112 ; SHFL.BFLY PT, R18, R17, 0x1, 0x1f ;
    dq 0x5c60038001271112 ; FMNMX R18, R17, R18, PT ;
    dq 0x001fd800fec007e6 ; [control word]
    dq 0x4ba1090005a70707 ; FCMP.LT R7, R7, c[0x0][0x168], R18 ;
    dq 0x5c68000000771207 ; FMUL R7, R18, R7 ;
    dq 0x4c60038005970707 ; FMNMX R7, R7, c[0x0][0x164], PT ;
    dq 0x101fc480fe2507f1 ; [control word]
    dq 0x5bb6040000770c07 ; FSETP.GE.AND P0, PT, R12, R7.reuse, !P0 ;
    dq 0x5bb604800077090f ; FSETP.GE.AND P1, PT, R9, R7.reuse, !P1 ;
    dq 0x5bb6058000770b1f ; FSETP.GE.AND P3, PT, R11, R7.reuse, !P3 ;
    dq 0x001fe000fc2007e1 ; [control word]
    dq 0x5bb6050000770a17 ; FSETP.GE.AND P2, PT, R10, R7, !P2 ;
    dq 0x384800000047040d ; SHL R13, R4, 0x4 ;
    dq 0x4c10080005570507 ; IADD.X R7, R5, c[0x0][0x154] ;
    dq 0x001fc0001e2007f0 ; [control word]
    dq 0x50d9e00000070008 ; VOTE.ANY R8, PT, P0 ;
    dq 0xeedc20000000060c ; @P0 STG.E [R6], R12 ;
    dq 0x50d9e0800007000e ; VOTE.ANY R14, PT, P1 ;
    dq 0x001fc400fe0000f3 ; [control word]
    dq 0xeedc200008010609 ; @P1 STG.E [R6+0x80], R9 ;
    dq 0x50d9e1800007000f ; VOTE.ANY R15, PT, P3 ;
    dq 0xef5c0000000c0d08 ; @!P4 STS [R13], R8 ;
    dq 0x0003c4001e2007f0 ; [control word]
    dq 0x50d9e10000070004 ; VOTE.ANY R4, PT, P2 ;
    dq 0xeedc20001003060b ; @P3 STG.E [R6+0x100], R11 ;
    dq 0xeedc20001802060a ; @P2 STG.E [R6+0x180], R10 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0xef5c0000004c0d0e ; @!P4 STS [R13+0x4], R14 ;
    dq 0xef5c0000008c0d0f ; @!P4 STS [R13+0x8], R15 ;
    dq 0xef5c000000cc0d04 ; @!P4 STS [R13+0xc], R4 ;
    dq 0x001fbc00fea007ff ; [control word]
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001fa000fde007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001c5801fe0007fd ; [control word]
    dq 0xe30000000005000f ; @P5 EXIT ;
    dq 0x5c18028000070300 ; ISCADD R0, R3, R0, 0x5 ;
    dq 0xef4c100000070202 ; LDS.U.32 R2, [R2] ;
    dq 0x001f8800fcc207f1 ; [control word]
    dq 0x3828000001e70003 ; SHR.U32 R3, R0.reuse, 0x1e ;
    dq 0x4c18810005670004 ; ISCADD R4.CC, R0, c[0x0][0x158], 0x2 ;
    dq 0x4c10080005770305 ; IADD.X R5, R3, c[0x0][0x15c] ;
    dq 0x001fbc00fde00ff1 ; [control word]
    dq 0xeedc200000070402 ; STG.E [R4], R2 ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001ffc00ffe007e3 ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x398 ;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
