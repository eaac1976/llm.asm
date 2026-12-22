; ============================================================================
; qk_norm_rope_kv_batch_f16_sm61.inc - SM61 SASS for k_qk_norm_rope_kv_batch_f16
; Generated from qk_norm_rope_kv_batch_f16_sm61.ptx (0 c[0x2])
; ============================================================================
align 256
k_qk_norm_rope_kv_batch_f16_sm61:
    dq 0x001c4400fe0007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x4c98078005e70002 ; MOV R2, c[0x0][0x178] ;
    dq 0xf0c800000267000f ; S2R R15, SR_CTAID.Y ;
    dq 0x001fc000e64007f0 ; [control word]
    dq 0x4c98078005f70003 ; MOV R3, c[0x0][0x17c] ;
    dq 0xf0c8000000070000 ; S2R R0, SR_LANEID ;
    dq 0x4b6a03800667ff07 ; ISETP.NE.U32.AND P0, PT, RZ, c[0x0][0x198], PT ;
    dq 0x003ff400e62007b1 ; [control word]
    dq 0xeed4200001470202 ; LDG.E R2, [R2+0x14] ;
    dq 0xf0c800000257000b ; S2R R11, SR_CTAID.X ;
    dq 0x4f107f8006070f10 ; XMAD.MRG R16, R15, c[0x0] [0x180].H1, RZ ;
    dq 0x001f8420fec017e1 ; [control word]
    dq 0x5c18038000070b0e ; ISCADD R14, R11, R0, 0x7 ;
    dq 0x5c10000000f70206 ; IADD R6, R2, R15 ;
    dq 0x5c18030000070604 ; ISCADD R4, R6, R0, 0x6 ;
    dq 0x001f8440fe2007f5 ; [control word]
    dq 0x4e007f8006070f02 ; XMAD R2, R15, c[0x0] [0x180], RZ ;
    dq 0x384800000027040c ; SHL R12, R4.reuse, 0x2 ;
    dq 0x3828000001e70407 ; SHR.U32 R7, R4, 0x1e ;
    dq 0x001fc400fe2007e4 ; [control word]
    dq 0x5b30011801070f03 ; XMAD.PSL.CBCC R3, R15.H1, R16.H1, R2 ;
    dq 0x4c10800005a70c04 ; IADD R4.CC, R12, c[0x0][0x168] ;
    dq 0x3848000000270e02 ; SHL R2, R14, 0x2 ;
    dq 0x001fc000fc4007e4 ; [control word]
    dq 0x384800000027030f ; SHL R15, R3, 0x2 ;
    dq 0x4c10080005b70705 ; IADD.X R5, R7, c[0x0][0x16c] ;
    dq 0x4c10800005c70c0c ; IADD R12.CC, R12, c[0x0][0x170] ;
    dq 0x001f9000fe2000b1 ; [control word]
    dq 0xeed4200008070408 ; LDG.E R8, [R4+0x80] ;
    dq 0x3828000001e70e0e ; SHR.U32 R14, R14, 0x1e ;
    dq 0x3828000001e70303 ; SHR.U32 R3, R3, 0x1e ;
    dq 0x001fc000164007f0 ; [control word]
    dq 0x4c10080005d7070d ; IADD.X R13, R7, c[0x0][0x174] ;
    dq 0xeed4200000070407 ; LDG.E R7, [R4] ;
    dq 0x4cc0878005070202 ; IADD3 R2.CC, R2, c[0x0][0x140], R15 ;
    dq 0x0002c800fe0000b6 ; [control word]
    dq 0xeed4200000070c09 ; LDG.E R9, [R12] ;
    dq 0x4cc1018005170e03 ; IADD3.X R3, R14, c[0x0][0x144], R3 ;
    dq 0xeed4200008070c0a ; LDG.E R10, [R12+0x80] ;
    dq 0x0002c400162007f0 ; [control word]
    dq 0x4b6c038006170b0f ; ISETP.GE.U32.AND P1, PT, R11, c[0x0][0x184], PT ;
    dq 0xeed420000007020e ; LDG.E R14, [R2] ;
    dq 0xeed420000807020d ; LDG.E R13, [R2+0x80] ;
    dq 0x001fe400162000b1 ; [control word]
    dq 0xeed420001007020c ; LDG.E R12, [R2+0x100] ;
    dq 0xeed4200018070213 ; LDG.E R19, [R2+0x180] ;
    dq 0xe24000001988000f ; @!P0 BRA 0x318 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x4c9807800527000f ; MOV R15, c[0x0][0x148] ;
    dq 0x4c9807800541000f ; @P1 MOV R15, c[0x0][0x150] ;
    dq 0x4c98078005370010 ; MOV R16, c[0x0][0x14c] ;
    dq 0x001f9800fe620ff1 ; [control word]
    dq 0x3828000001e70005 ; SHR.U32 R5, R0.reuse, 0x1e ;
    dq 0x4c98078005510010 ; @P1 MOV R16, c[0x0][0x154] ;
    dq 0x5c18810000f70004 ; ISCADD R4.CC, R0, R15, 0x2 ;
    dq 0x001ec400f62007f2 ; [control word]
    dq 0x5c10080000571005 ; IADD.X R5, R16, R5 ;
    dq 0xeed4200000070411 ; LDG.E R17, [R4] ;
    dq 0xeed4200008070410 ; LDG.E R16, [R4+0x80] ;
    dq 0x001fcc00164007b1 ; [control word]
    dq 0xeed420001007040f ; LDG.E R15, [R4+0x100] ;
    dq 0xeed4200018070412 ; LDG.E R18, [R4+0x180] ;
    dq 0xf0f0000034670000 ; DEPBAR.LE SB5, 0x6 ;
    dq 0x001fc000fea007e1 ; [control word]
    dq 0x5c68000000e70e14 ; FMUL R20, R14, R14 ;
    dq 0x4c98078006570018 ; MOV R24, c[0x0][0x194] ;
    dq 0x59800a0000d70d15 ; FFMA R21, R13, R13, R20 ;
    dq 0x001fd000fec007f6 ; [control word]
    dq 0xf0f0000034470000 ; DEPBAR.LE SB5, 0x4 ;
    dq 0x59800a8000c70c15 ; FFMA R21, R12, R12, R21 ;
    dq 0x59800a8001371315 ; FFMA R21, R19, R19, R21 ;
    dq 0x001cfc02fe80073f ; [control word]
    dq 0xef17007cf1071514 ; SHFL.BFLY PT, R20, R21, 0x10, 0x1f ;
    dq 0x5c58000001471514 ; FADD R20, R21, R20 ;
    dq 0xef17007cf0871416 ; SHFL.BFLY PT, R22, R20, 0x8, 0x1f ;
    dq 0x005fd000e7e017e4 ; [control word]
    dq 0x5c58000001671416 ; FADD R22, R20, R22 ;
    dq 0xef17007cf0471617 ; SHFL.BFLY PT, R23, R22, 0x4, 0x1f ;
    dq 0x5c58000001771617 ; FADD R23, R22, R23 ;
    dq 0x001c7c01fe800f1f ; [control word]
    dq 0xef17007cf0271704 ; SHFL.BFLY PT, R4, R23, 0x2, 0x1f ;
    dq 0x5c58000000471704 ; FADD R4, R23, R4 ;
    dq 0xef17007cf0170405 ; SHFL.BFLY PT, R5, R4, 0x1, 0x1f ;
    dq 0x001c7400fe400ff6 ; [control word]
    dq 0x5c58000000570405 ; FADD R5, R4, R5 ;
    dq 0x51800c0006470505 ; FFMA R5, R5, R24, c[0x0][0x190] ;
    dq 0x5080000000570505 ; MUFU.RSQ R5, R5 ;
    dq 0x101fc400fc240ff1 ; [control word]
    dq 0x5c68000000570e0e ; FMUL R14, R14, R5.reuse ;
    dq 0x5c68000000570d0d ; FMUL R13, R13, R5 ;
    dq 0x5c68000000570c0c ; FMUL R12, R12, R5.reuse ;
    dq 0x001fc420fe2007f3 ; [control word]
    dq 0x5c68000000571313 ; FMUL R19, R19, R5 ;
    dq 0x5c68000000e7110e ; FMUL R14, R17, R14 ;
    dq 0x5c68000000d7100d ; FMUL R13, R16, R13 ;
    dq 0x0c3fc400fcc007f1 ; [control word]
    dq 0x5c68000000c70f0c ; FMUL R12, R15, R12 ;
    dq 0x5c68000001371213 ; FMUL R19, R18, R19 ;
    dq 0x5c68000000c70904 ; FMUL R4, R9.reuse, R12 ;
    dq 0x101fcc80fe2207f1 ; [control word]
    dq 0x5c68000001370a0f ; FMUL R15, R10.reuse, R19 ;
    dq 0x5c68000000e70909 ; FMUL R9, R9, R14.reuse ;
    dq 0x5c68000000d70a0a ; FMUL R10, R10, R13.reuse ;
    dq 0x0003c840fe0207f2 ; [control word]
    dq 0x5982020000e70710 ; FFMA R16, R7.reuse, R14, -R4 ;
    dq 0x5982078000d7080f ; FFMA R15, R8.reuse, R13, -R15 ;
    dq 0xeedc200000090210 ; @!P1 STG.E [R2], R16 ;
    dq 0x001fc0001e4007f0 ; [control word]
    dq 0x5980048000c70711 ; FFMA R17, R7, R12, R9 ;
    dq 0xeedc20000809020f ; @!P1 STG.E [R2+0x80], R15 ;
    dq 0x5980050001370813 ; FFMA R19, R8, R19, R10 ;
    dq 0x001ff4001e2000f2 ; [control word]
    dq 0xeedc200010090211 ; @!P1 STG.E [R2+0x100], R17 ;
    dq 0xeedc200018090213 ; @!P1 STG.E [R2+0x180], R19 ;
    dq 0xe30000000009000f ; @!P1 EXIT ;
    dq 0x081fc000e6c007f0 ; [control word]
    dq 0x4c11000006170b0b ; IADD R11, R11, -c[0x0][0x184] ;
    dq 0x5ca8000001070909 ; F2F.F16.F32 R9, R16 ;
    dq 0x4e007f8006370b04 ; XMAD R4, R11.reuse, c[0x0] [0x18c], RZ ;
    dq 0x001dd840fe000751 ; [control word]
    dq 0x5ca8000000f7090a ; F2F.F16.F32 R10, R15 ;
    dq 0x4f107f8006370b05 ; XMAD.MRG R5, R11.reuse, c[0x0] [0x18c].H1, RZ ;
    dq 0x5ca800000117090d ; F2F.F16.F32 R13, R17 ;
    dq 0x001fd800f2c007f0 ; [control word]
    dq 0x5b30021800570b0b ; XMAD.PSL.CBCC R11, R11.H1, R5.H1, R4 ;
    dq 0x5ca800000137090e ; F2F.F16.F32 R14, R19 ;
    dq 0x5c18040000b7060b ; ISCADD R11, R6, R11, 0x8 ;
    dq 0x001f9800fca007e1 ; [control word]
    dq 0x5c18008000b7000b ; ISCADD R11, R0, R11, 0x1 ;
    dq 0x4c98078006270000 ; MOV R0, c[0x0][0x188] ;
    dq 0x4c10800005670b04 ; IADD R4.CC, R11, c[0x0][0x158] ;
    dq 0x005fc440fe0007f2 ; [control word]
    dq 0x4c1008000577ff05 ; IADD.X R5, RZ, c[0x0][0x15c] ;
    dq 0x5c18848000270006 ; ISCADD R6.CC, R0.reuse, R2, 0x9 ;
    dq 0xeeda200000070409 ; STG.E.U16 [R4], R9 ;
    dq 0x001fc004fec007f0 ; [control word]
    dq 0x3828000001770000 ; SHR.U32 R0, R0, 0x17 ;
    dq 0xeeda20000407040a ; STG.E.U16 [R4+0x40], R10 ;
    dq 0x5c10080000370007 ; IADD.X R7, R0, R3 ;
    dq 0x021fd801fe0047f1 ; [control word]
    dq 0xeeda20000807040d ; STG.E.U16 [R4+0x80], R13 ;
    dq 0x4c10800005870b02 ; IADD R2.CC, R11, c[0x0][0x160] ;
    dq 0xeeda20000c07040e ; STG.E.U16 [R4+0xc0], R14 ;
    dq 0x001ec400f62007f0 ; [control word]
    dq 0x4c1008000597ff03 ; IADD.X R3, RZ, c[0x0][0x164] ;
    dq 0xeed4200000070600 ; LDG.E R0, [R6] ;
    dq 0xeed4200008070608 ; LDG.E R8, [R6+0x80] ;
    dq 0x041c4400f68007b1 ; [control word]
    dq 0xeed420001007060c ; LDG.E R12, [R6+0x100] ;
    dq 0xeed420001807060f ; LDG.E R15, [R6+0x180] ;
    dq 0x5ca8000000070900 ; F2F.F16.F32 R0, R0 ;
    dq 0x001df400ea200731 ; [control word]
    dq 0x5ca8000000870908 ; F2F.F16.F32 R8, R8 ;
    dq 0x5ca8000000c7090c ; F2F.F16.F32 R12, R12 ;
    dq 0x5ca8000000f7090f ; F2F.F16.F32 R15, R15 ;
    dq 0x009fc402fe200ff1 ; [control word]
    dq 0xeeda200000070200 ; STG.E.U16 [R2], R0 ;
    dq 0xeeda200004070208 ; STG.E.U16 [R2+0x40], R8 ;
    dq 0xeeda20000807020c ; STG.E.U16 [R2+0x80], R12 ;
    dq 0x001ffc00ffe047f1 ; [control word]
    dq 0xeeda20000c07020f ; STG.E.U16 [R2+0xc0], R15 ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x518 ;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
