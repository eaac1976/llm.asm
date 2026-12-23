; ============================================================================
; k_embed_q6k.inc - SM61 SASS for k_embed_q6k (25 regs, 0B smem, 1600B)
; ============================================================================
align 256
k_embed_q6k_sm61:
    dq 0x001c7c00fe0007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x4c98078005870000 ; MOV R0, c[0x0][0x160] ;
    dq 0xf0c8000002670004 ; S2R R4, SR_CTAID.Y ;
    dq 0x0002c400fc420ff6 ; [control word]
    dq 0x4bd7810005670402 ; LEA R2.CC, R4.reuse, c[0x0][0x158], 0x2 ;
    dq 0x1a177f8005770403 ; LEA.HI.X R3, R4, c[0x0][0x15c], RZ, 0x2 ;
    dq 0xeed4200000070202 ; LDG.E R2, [R2] ;
    dq 0x001f8400fc2007f6 ; [control word]
    dq 0x3828000000870000 ; SHR.U32 R0, R0, 0x8 ;
    dq 0x5b6803800ff70007 ; ISETP.GT.U32.AND P0, PT, R0, RZ, PT ;
    dq 0x4e007f8005870406 ; XMAD R6, R4, c[0x0] [0x160], RZ ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x4e007f800587040a ; XMAD R10, R4, c[0x0] [0x160], RZ ;
    dq 0x4f107f8005870405 ; XMAD.MRG R5, R4, c[0x0] [0x160].H1, RZ ;
    dq 0x4e107f8005870407 ; XMAD R7, R4, c[0x0] [0x160].H1, RZ ;
    dq 0x001fc000fd2007e8 ; [control word]
    dq 0x4e307f8005870409 ; XMAD R9, R4.H1, c[0x0] [0x160].H1, RZ ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x4e28030005870406 ; XMAD.CHI R6, R4.H1, c[0x0] [0x160], R6 ;
    dq 0x001c4401fe0007fd ; [control word]
    dq 0xe30000000008000f ; @!P0 EXIT ;
    dq 0x5b3005180057040a ; XMAD.PSL.CBCC R10, R4.H1, R5.H1, R10 ;
    dq 0xf0c8000002170008 ; S2R R8, SR_TID.X ;
    dq 0x001f8400fe2107e1 ; [control word]
    dq 0x4e007f8005a7020b ; XMAD R11, R2, c[0x0] [0x168], RZ ;
    dq 0x4f107f8005a70204 ; XMAD.MRG R4, R2, c[0x0] [0x168].H1, RZ ;
    dq 0x5cc004a000770607 ; IADD3.RS R7, R6, R7, R9 ;
    dq 0x001f8400fe2007e1 ; [control word]
    dq 0x4e107f8005a7020e ; XMAD R14, R2, c[0x0] [0x168].H1, RZ ;
    dq 0x4e307f8005a70203 ; XMAD R3, R2.H1, c[0x0] [0x168].H1, RZ ;
    dq 0x4bd7810005470a09 ; LEA R9.CC, R10, c[0x0][0x150], 0x2 ;
    dq 0x001fc400fe8007e1 ; [control word]
    dq 0x4e28058005a70205 ; XMAD.CHI R5, R2.H1, c[0x0] [0x168], R11 ;
    dq 0x5b3005980047020b ; XMAD.PSL.CBCC R11, R2.H1, R4.H1, R11 ;
    dq 0x1a17038005570a0a ; LEA.HI.X R10, R10, c[0x0][0x154], R7, 0x2 ;
    dq 0x001f9400fc2007e1 ; [control word]
    dq 0x5cc001a000e7050e ; IADD3.RS R14, R5, R14, R3 ;
    dq 0x4c10800005070b0b ; IADD R11.CC, R11, c[0x0][0x140] ;
    dq 0x5c9807800ff7000d ; MOV R13, RZ ;
    dq 0x003f8401fcc007f1 ; [control word]
    dq 0x4c10080005170e0e ; IADD.X R14, R14, c[0x0][0x144] ;
    dq 0x382800000047080c ; SHR.U32 R12, R8, 0x4 ;
    dq 0x010000000d27f002 ; MOV32I R2, 0xd2 ;
    dq 0x001f8400fc2007e5 ; [control word]
    dq 0x36007f800d270d12 ; XMAD R18, R13, 0xd2, RZ ;
    dq 0x5b007f8800270d03 ; XMAD R3, R13, R2.H1, RZ ;
    dq 0x362809000d270d04 ; XMAD.CHI R4, R13.H1, 0xd2, R18 ;
    dq 0x001f8400fea007e1 ; [control word]
    dq 0x5b207f8800270d02 ; XMAD R2, R13.H1, R2.H1, RZ ;
    dq 0x362009100d270d12 ; XMAD.PSL R18, R13.H1, 0xd2, R18 ;
    dq 0x5cc0012000370403 ; IADD3.RS R3, R4, R3, R2 ;
    dq 0x001fc000fc4007e6 ; [control word]
    dq 0x5c10800000b71212 ; IADD R18.CC, R18, R11 ;
    dq 0x5c10080000e70313 ; IADD.X R19, R3, R14 ;
    dq 0x5c10800001270804 ; IADD R4.CC, R8, R18 ;
    dq 0x001fc000fc4007b6 ; [control word]
    dq 0xeed220000d071211 ; LDG.E.U16 R17, [R18+0xd0] ;
    dq 0x5c1008000137ff05 ; IADD.X R5, RZ, R19 ;
    dq 0x5c10800001270c06 ; IADD R6.CC, R12, R18 ;
    dq 0x001fc800fe0007b6 ; [control word]
    dq 0xeed0200000070410 ; LDG.E.U8 R16, [R4] ;
    dq 0x5c1008000137ff07 ; IADD.X R7, RZ, R19 ;
    dq 0xeed020000807040f ; LDG.E.U8 R15, [R4+0x80] ;
    dq 0x001fcc00f68007b1 ; [control word]
    dq 0xeed120000c070615 ; LDG.E.S8 R21, [R6+0xc0] ;
    dq 0xeed0200002070412 ; LDG.E.U8 R18, [R4+0x20] ;
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x001fc000fe6007f1 ; [control word]
    dq 0x5ca8018001170611 ; F2F.F32.F16.RZ R17, R17 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x0400000000f71002 ; LOP32I.AND R2, R16, 0xf ;
    dq 0x001fc400fcc00711 ; [control word]
    dq 0x5cb8000001572a16 ; I2F.F32.S32 R22, R21 ;
    dq 0x3800000020070f03 ; BFE.U32 R3, R15, 0x200 ;
    dq 0x5c18020000270302 ; ISCADD R2, R3, R2, 0x4 ;
    dq 0x001cc400fc4007e5 ; [control word]
    dq 0x5c18040000870d03 ; ISCADD R3, R13, R8, 0x8 ;
    dq 0x1c0ffffffe070214 ; IADD32I R20, R2, -0x20 ;
    dq 0x5cb8000001472a14 ; I2F.F32.S32 R20, R20 ;
    dq 0x001f8401fea007e1 ; [control word]
    dq 0x5bd7810000970302 ; LEA R2.CC, R3, R9, 0x2 ;
    dq 0x5c68000001671116 ; FMUL R22, R17, R22 ;
    dq 0x5bdf7fc020a70303 ; LEA.HI.X R3, R3, R10, RZ, 0x2 ;
    dq 0x001ec400fe2017e2 ; [control word]
    dq 0x5c68000001671413 ; FMUL R19, R20, R22 ;
    dq 0xeedc200000070213 ; STG.E [R2], R19 ;
    dq 0xeed120000c270617 ; LDG.E.S8 R23, [R6+0xc2] ;
    dq 0x001fd800fe6007f0 ; [control word]
    dq 0x3800000020270f16 ; BFE.U32 R22, R15, 0x202 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x0400000000f71215 ; LOP32I.AND R21, R18, 0xf ;
    dq 0x001fc400fc4007e6 ; [control word]
    dq 0x5c18020001571615 ; ISCADD R21, R22, R21, 0x4 ;
    dq 0x1c0ffffffe071515 ; IADD32I R21, R21, -0x20 ;
    dq 0x5cb8000001572a15 ; I2F.F32.S32 R21, R21 ;
    dq 0x001f8801fcc1071d ; [control word]
    dq 0x5cb8000001772a17 ; I2F.F32.S32 R23, R23 ;
    dq 0x5c68000001771114 ; FMUL R20, R17, R23 ;
    dq 0x5c68000001471514 ; FMUL R20, R21, R20 ;
    dq 0x001fc400f62007f1 ; [control word]
    dq 0xeedc200008070214 ; STG.E [R2+0x80], R20 ;
    dq 0xeed120000c470616 ; LDG.E.S8 R22, [R6+0xc4] ;
    dq 0x3800000020470f13 ; BFE.U32 R19, R15, 0x204 ;
    dq 0x001f9800fcc007f5 ; [control word]
    dq 0x3828000000471010 ; SHR.U32 R16, R16, 0x4 ;
    dq 0x3848000000471313 ; SHL R19, R19, 0x4 ;
    dq 0x5c47020001371010 ; LOP.OR R16, R16, R19 ;
    dq 0x041c7400fe2007e2 ; [control word]
    dq 0x1c0ffffffe071010 ; IADD32I R16, R16, -0x20 ;
    dq 0x5cb8000001072a10 ; I2F.F32.S32 R16, R16 ;
    dq 0x5cb8000001672a16 ; I2F.F32.S32 R22, R22 ;
    dq 0x001fc400fc400fe6 ; [control word]
    dq 0x5c68000001671113 ; FMUL R19, R17, R22 ;
    dq 0x5c68000001371013 ; FMUL R19, R16, R19 ;
    dq 0xeedc200010070213 ; STG.E [R2+0x100], R19 ;
    dq 0x001fd400fe2007b1 ; [control word]
    dq 0xeed120000c670614 ; LDG.E.S8 R20, [R6+0xc6] ;
    dq 0x3800000020670f0f ; BFE.U32 R15, R15, 0x206 ;
    dq 0x3828000000471212 ; SHR.U32 R18, R18, 0x4 ;
    dq 0x001f8800fcc007e6 ; [control word]
    dq 0x3848000000470f0f ; SHL R15, R15, 0x4 ;
    dq 0x5c47020000f7120f ; LOP.OR R15, R18, R15 ;
    dq 0x1c0ffffffe070f12 ; IADD32I R18, R15, -0x20 ;
    dq 0x003f9820e3a007f1 ; [control word]
    dq 0x5cb8000001272a12 ; I2F.F32.S32 R18, R18 ;
    dq 0x5cb8000001472a14 ; I2F.F32.S32 R20, R20 ;
    dq 0x5c6800000147110f ; FMUL R15, R17, R20 ;
    dq 0x001ec400fe2007e2 ; [control word]
    dq 0x5c68000000f71215 ; FMUL R21, R18, R15 ;
    dq 0xeedc200018070215 ; STG.E [R2+0x180], R21 ;
    dq 0xeed0200004070410 ; LDG.E.U8 R16, [R4+0x40] ;
    dq 0x001ec400f62007f1 ; [control word]
    dq 0xeed020000a07040f ; LDG.E.U8 R15, [R4+0xa0] ;
    dq 0xeed120000c870617 ; LDG.E.S8 R23, [R6+0xc8] ;
    dq 0xeed0200006070412 ; LDG.E.U8 R18, [R4+0x60] ;
    dq 0x001c4400fe0007f3 ; [control word]
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x0400000000f71013 ; LOP32I.AND R19, R16, 0xf ;
    dq 0x5cb8000001772a17 ; I2F.F32.S32 R23, R23 ;
    dq 0x001f8800fcc007e6 ; [control word]
    dq 0x3800000020070f16 ; BFE.U32 R22, R15, 0x200 ;
    dq 0x5c18020001371613 ; ISCADD R19, R22, R19, 0x4 ;
    dq 0x1c0ffffffe071313 ; IADD32I R19, R19, -0x20 ;
    dq 0x005f8801ffa00731 ; [control word]
    dq 0x5cb8000001372a13 ; I2F.F32.S32 R19, R19 ;
    dq 0x5c68000001771114 ; FMUL R20, R17, R23 ;
    dq 0x5c68000001471314 ; FMUL R20, R19, R20 ;
    dq 0x001fcc00f62007f1 ; [control word]
    dq 0xeedc200020070214 ; STG.E [R2+0x200], R20 ;
    dq 0xeed120000ca70618 ; LDG.E.S8 R24, [R6+0xca] ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x001f9800fec007f1 ; [control word]
    dq 0x0400000000f71215 ; LOP32I.AND R21, R18, 0xf ;
    dq 0x3800000020270f16 ; BFE.U32 R22, R15, 0x202 ;
    dq 0x5c18020001571615 ; ISCADD R21, R22, R21, 0x4 ;
    dq 0x041c7400fe2007e2 ; [control word]
    dq 0x1c0ffffffe071515 ; IADD32I R21, R21, -0x20 ;
    dq 0x5cb8000001572a15 ; I2F.F32.S32 R21, R21 ;
    dq 0x5cb8000001872a18 ; I2F.F32.S32 R24, R24 ;
    dq 0x001fc400fc400fe6 ; [control word]
    dq 0x5c68000001871104 ; FMUL R4, R17, R24 ;
    dq 0x5c68000000471504 ; FMUL R4, R21, R4 ;
    dq 0xeedc200028070204 ; STG.E [R2+0x280], R4 ;
    dq 0x001fd400fe2007b1 ; [control word]
    dq 0xeed120000cc70613 ; LDG.E.S8 R19, [R6+0xcc] ;
    dq 0x3800000020470f05 ; BFE.U32 R5, R15, 0x204 ;
    dq 0x3828000000471010 ; SHR.U32 R16, R16, 0x4 ;
    dq 0x001f8800fcc007e6 ; [control word]
    dq 0x3848000000470505 ; SHL R5, R5, 0x4 ;
    dq 0x5c47020000571005 ; LOP.OR R5, R16, R5 ;
    dq 0x1c0ffffffe070505 ; IADD32I R5, R5, -0x20 ;
    dq 0x003f9820e3a007f1 ; [control word]
    dq 0x5cb8000000572a05 ; I2F.F32.S32 R5, R5 ;
    dq 0x5cb8000001372a13 ; I2F.F32.S32 R19, R19 ;
    dq 0x5c68000001371110 ; FMUL R16, R17, R19 ;
    dq 0x001ec400fe2007e2 ; [control word]
    dq 0x5c68000001070510 ; FMUL R16, R5, R16 ;
    dq 0xeedc200030070210 ; STG.E [R2+0x300], R16 ;
    dq 0xeed120000ce70606 ; LDG.E.S8 R6, [R6+0xce] ;
    dq 0x001f8400fea007f1 ; [control word]
    dq 0x3800000020670f0f ; BFE.U32 R15, R15, 0x206 ;
    dq 0x3828000000471212 ; SHR.U32 R18, R18, 0x4 ;
    dq 0x3848000000470f0f ; SHL R15, R15, 0x4 ;
    dq 0x001f9400fe2007e5 ; [control word]
    dq 0x1c00000000170d0d ; IADD32I R13, R13, 0x1 ;
    dq 0x5c47020000f7120f ; LOP.OR R15, R18, R15 ;
    dq 0x5b6c038000070d07 ; ISETP.GE.U32.AND P0, PT, R13, R0, PT ;
    dq 0x041c7400fec007e2 ; [control word]
    dq 0x1c0ffffffe070f0f ; IADD32I R15, R15, -0x20 ;
    dq 0x5cb8000000f72a0f ; I2F.F32.S32 R15, R15 ;
    dq 0x5cb8000000672a04 ; I2F.F32.S32 R4, R6 ;
    dq 0x0003c400fc400fe6 ; [control word]
    dq 0x5c68000000471104 ; FMUL R4, R17, R4 ;
    dq 0x5c68000000470f04 ; FMUL R4, R15, R4 ;
    dq 0xeedc200038070204 ; STG.E [R2+0x380], R4 ;
    dq 0x001ffc00ffe007fd ; [control word]
    dq 0xe2400fffb288000f ; @!P0 BRA 0x158 ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x638 ;
