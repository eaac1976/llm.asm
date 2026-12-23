; ============================================================================
; k_gemv_q6k_1w.inc - SM61 SASS for k_gemv_q6k_1w (32 regs, 0B smem, 1984B)
; ============================================================================
align 256
k_gemv_q6k_1w_sm61:
    dq 0x001cfc00e22007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0xf0c8000002170011 ; S2R R17, SR_TID.X ;
    dq 0xf0c8000002570000 ; S2R R0, SR_CTAID.X ;
    dq 0x001fb402fec00ff6 ; [control word]
    dq 0x382800000057110a ; SHR.U32 R10, R17, 0x5 ;
    dq 0x5c18010000a7000a ; ISCADD R10, R0, R10, 0x2 ;
    dq 0x4b6c038005670a07 ; ISETP.GE.U32.AND P0, PT, R10, c[0x0][0x158], PT ;
    dq 0x001fc000ffa007eb ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x4c9807800577000d ; MOV R13, c[0x0][0x15c] ;
    dq 0x001fc440fe200711 ; [control word]
    dq 0xf0c800000267000b ; S2R R11, SR_CTAID.Y ;
    dq 0x4e007f8005870a0f ; XMAD R15, R10.reuse, c[0x0] [0x160], RZ ;
    dq 0x4e107f8005870a10 ; XMAD R16, R10, c[0x0] [0x160].H1, RZ ;
    dq 0x001f9800fe4007f1 ; [control word]
    dq 0x0400000001f71111 ; LOP32I.AND R17, R17, 0x1f ;
    dq 0x5c9807800ff70012 ; MOV R18, RZ ;
    dq 0x3828000000870d0d ; SHR.U32 R13, R13, 0x8 ;
    dq 0x081fc441fe2007f1 ; [control word]
    dq 0x5b6803800ff70d07 ; ISETP.GT.U32.AND P0, PT, R13, RZ, PT ;
    dq 0x4e007f8005770b02 ; XMAD R2, R11.reuse, c[0x0] [0x15c], RZ ;
    dq 0x4e007f8005770b0e ; XMAD R14, R11.reuse, c[0x0] [0x15c], RZ ;
    dq 0x001f8840fe2207f1 ; [control word]
    dq 0x4f107f8005770b00 ; XMAD.MRG R0, R11.reuse, c[0x0] [0x15c].H1, RZ ;
    dq 0x4e107f8005770b04 ; XMAD R4, R11.reuse, c[0x0] [0x15c].H1, RZ ;
    dq 0x4e307f8005770b03 ; XMAD R3, R11.H1, c[0x0] [0x15c].H1, RZ ;
    dq 0x081fcc00fe2207f2 ; [control word]
    dq 0x4e28010005770b02 ; XMAD.CHI R2, R11.H1.reuse, c[0x0] [0x15c], R2 ;
    dq 0x5b30071800070b0e ; XMAD.PSL.CBCC R14, R11.H1, R0.H1, R14 ;
    dq 0x4f107f8005870a00 ; XMAD.MRG R0, R10.reuse, c[0x0] [0x160].H1, RZ ;
    dq 0x001f8400fe2007f1 ; [control word]
    dq 0x5cc001a000470204 ; IADD3.RS R4, R2, R4, R3 ;
    dq 0x4e28078005870a03 ; XMAD.CHI R3, R10.H1, c[0x0] [0x160], R15 ;
    dq 0x4bd7810005270e0c ; LEA R12.CC, R14, c[0x0][0x148], 0x2 ;
    dq 0x001fc400fe8207f1 ; [control word]
    dq 0x4e307f8005870a02 ; XMAD R2, R10.H1.reuse, c[0x0] [0x160].H1, RZ ;
    dq 0x5b30079800070a0f ; XMAD.PSL.CBCC R15, R10.H1, R0.H1, R15 ;
    dq 0x1a17020005370e0e ; LEA.HI.X R14, R14, c[0x0][0x14c], R4, 0x2 ;
    dq 0x001fc000fec007f1 ; [control word]
    dq 0x5cc0012001070310 ; IADD3.RS R16, R3, R16, R2 ;
    dq 0x4c10800005070f0f ; IADD R15.CC, R15, c[0x0][0x140] ;
    dq 0x4c10080005171010 ; IADD.X R16, R16, c[0x0][0x144] ;
    dq 0x001f9800fc2007f6 ; [control word]
    dq 0xe24000005108000f ; @!P0 BRA 0x680 ;
    dq 0x3828000000471113 ; SHR.U32 R19, R17, 0x4 ;
    dq 0x5c9807800ff70000 ; MOV R0, RZ ;
    dq 0x001f8400fca007e1 ; [control word]
    dq 0x010000000d27f005 ; MOV32I R5, 0xd2 ;
    dq 0x36007f800d270002 ; XMAD R2, R0, 0xd2, RZ ;
    dq 0x5b007f8800570003 ; XMAD R3, R0, R5.H1, RZ ;
    dq 0x001fd400fc2007e1 ; [control word]
    dq 0x5b207f8800570004 ; XMAD R4, R0.H1, R5.H1, RZ ;
    dq 0x362801000d270005 ; XMAD.CHI R5, R0.H1, 0xd2, R2 ;
    dq 0x362001100d270002 ; XMAD.PSL R2, R0.H1, 0xd2, R2 ;
    dq 0x001f8400fcc007e1 ; [control word]
    dq 0x5cc0022000370503 ; IADD3.RS R3, R5, R3, R4 ;
    dq 0x5c10800000f70202 ; IADD R2.CC, R2, R15 ;
    dq 0x5c10080001070303 ; IADD.X R3, R3, R16 ;
    dq 0x001ec400fc4007e6 ; [control word]
    dq 0x5c10800000271108 ; IADD R8.CC, R17, R2 ;
    dq 0x5c1008000037ff09 ; IADD.X R9, RZ, R3 ;
    dq 0xeed0200008070814 ; LDG.E.U8 R20, [R8+0x80] ;
    dq 0x001fc000fe2007b1 ; [control word]
    dq 0xeed0200000070815 ; LDG.E.U8 R21, [R8] ;
    dq 0xeed0200002070816 ; LDG.E.U8 R22, [R8+0x20] ;
    dq 0x5c10800000271304 ; IADD R4.CC, R19, R2 ;
    dq 0x001ec400fc4007f6 ; [control word]
    dq 0xeed220000d070202 ; LDG.E.U16 R2, [R2+0xd0] ;
    dq 0x5c1008000037ff05 ; IADD.X R5, RZ, R3 ;
    dq 0xeed120000c07041b ; LDG.E.S8 R27, [R4+0xc0] ;
    dq 0x081fd800f6c007f0 ; [control word]
    dq 0x5c18040001170007 ; ISCADD R7, R0, R17, 0x8 ;
    dq 0xeed120000c270419 ; LDG.E.S8 R25, [R4+0xc2] ;
    dq 0x5bd7810000c70706 ; LEA R6.CC, R7.reuse, R12, 0x2 ;
    dq 0x001fcc00f6a007e2 ; [control word]
    dq 0x5bdf7fc020e70707 ; LEA.HI.X R7, R7, R14, RZ, 0x2 ;
    dq 0xeed420000007061a ; LDG.E R26, [R6] ;
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x001fd440fe2007e1 ; [control word]
    dq 0x3800000020071418 ; BFE.U32 R24, R20, 0x200 ;
    dq 0x0400000000f71517 ; LOP32I.AND R23, R21.reuse, 0xf ;
    dq 0x380000002027141d ; BFE.U32 R29, R20, 0x202 ;
    dq 0x001fc400fe6007f0 ; [control word]
    dq 0x5c18020001771817 ; ISCADD R23, R24, R23, 0x4 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x5cb8000001b72a1b ; I2F.F32.S32 R27, R27 ;
    dq 0x001fc000fec007f0 ; [control word]
    dq 0x0400000000f71618 ; LOP32I.AND R24, R22, 0xf ;
    dq 0x5cb8000001972a19 ; I2F.F32.S32 R25, R25 ;
    dq 0x5c18020001871d1d ; ISCADD R29, R29, R24, 0x4 ;
    dq 0x001ed400fe0007b1 ; [control word]
    dq 0xeed4200008070618 ; LDG.E R24, [R6+0x80] ;
    dq 0x1c0ffffffe07171c ; IADD32I R28, R23, -0x20 ;
    dq 0xeed120000c470417 ; LDG.E.S8 R23, [R4+0xc4] ;
    dq 0x001fc000e24007f0 ; [control word]
    dq 0x1c0ffffffe071d1e ; IADD32I R30, R29, -0x20 ;
    dq 0x5cb8000001c72a1c ; I2F.F32.S32 R28, R28 ;
    dq 0x3828000000471515 ; SHR.U32 R21, R21, 0x4 ;
    dq 0x005fc001fc20073d ; [control word]
    dq 0x5cb8000001e72a1e ; I2F.F32.S32 R30, R30 ;
    dq 0x5c68000001b71c1d ; FMUL R29, R28, R27 ;
    dq 0x5c68000001971e1f ; FMUL R31, R30, R25 ;
    dq 0x001fc400fe4007f3 ; [control word]
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0xeed0200004070819 ; LDG.E.U8 R25, [R8+0x40] ;
    dq 0x59807f8001d71a1a ; FFMA R26, R26, R29, RZ ;
    dq 0x001fc000fea207f1 ; [control word]
    dq 0x380000002047141b ; BFE.U32 R27, R20.reuse, 0x204 ;
    dq 0x380000002067141c ; BFE.U32 R28, R20, 0x206 ;
    dq 0x3848000000471b14 ; SHL R20, R27, 0x4 ;
    dq 0x001f9000fc2007b1 ; [control word]
    dq 0xeed420001007061b ; LDG.E R27, [R6+0x100] ;
    dq 0x3828000000471616 ; SHR.U32 R22, R22, 0x4 ;
    dq 0x3848000000471c1c ; SHL R28, R28, 0x4 ;
    dq 0x001fc000fe4007f0 ; [control word]
    dq 0x5c4702000147151d ; LOP.OR R29, R21, R20 ;
    dq 0xeed020000a070814 ; LDG.E.U8 R20, [R8+0xa0] ;
    dq 0x5c47020001c71616 ; LOP.OR R22, R22, R28 ;
    dq 0x001ec400fe0007f4 ; [control word]
    dq 0xeed420001807061c ; LDG.E R28, [R6+0x180] ;
    dq 0x1c0ffffffe071d1d ; IADD32I R29, R29, -0x20 ;
    dq 0xeed0200006070815 ; LDG.E.U8 R21, [R8+0x60] ;
    dq 0x001ec400fe0007f3 ; [control word]
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x59800d0001f71818 ; FFMA R24, R24, R31, R26 ;
    dq 0xeed120000c67041a ; LDG.E.S8 R26, [R4+0xc6] ;
    dq 0x001fc000fe2007f0 ; [control word]
    dq 0x1c0ffffffe07161f ; IADD32I R31, R22, -0x20 ;
    dq 0x5cb8000001772a17 ; I2F.F32.S32 R23, R23 ;
    dq 0x1c00000000170000 ; IADD32I R0, R0, 0x1 ;
    dq 0x001fc400fe000716 ; [control word]
    dq 0x5cb8000001d72a1d ; I2F.F32.S32 R29, R29 ;
    dq 0x5b6c038000d70007 ; ISETP.GE.U32.AND P0, PT, R0, R13, PT ;
    dq 0x5cb8000001f72a1f ; I2F.F32.S32 R31, R31 ;
    dq 0x001ec400f6200ff0 ; [control word]
    dq 0x5c68000001771d1e ; FMUL R30, R29, R23 ;
    dq 0xeed120000c870416 ; LDG.E.S8 R22, [R4+0xc8] ;
    dq 0xeed120000ca70408 ; LDG.E.S8 R8, [R4+0xca] ;
    dq 0x001fcc00f66007b1 ; [control word]
    dq 0xeed120000cc70409 ; LDG.E.S8 R9, [R4+0xcc] ;
    dq 0xeed120000ce70417 ; LDG.E.S8 R23, [R4+0xce] ;
    dq 0xf0f0000034670000 ; DEPBAR.LE SB5, 0x6 ;
    dq 0x001fcc00fe2007f0 ; [control word]
    dq 0x59800c0001e71b1b ; FFMA R27, R27, R30, R24 ;
    dq 0xeed4200038070604 ; LDG.E R4, [R6+0x380] ;
    dq 0xf0f0000034570000 ; DEPBAR.LE SB5, 0x5 ;
    dq 0x001c7400fe6007e1 ; [control word]
    dq 0x0400000000f7151d ; LOP32I.AND R29, R21, 0xf ;
    dq 0xf0f0000034470000 ; DEPBAR.LE SB5, 0x4 ;
    dq 0x5cb8000001a72a1a ; I2F.F32.S32 R26, R26 ;
    dq 0x001fc020fe200ff0 ; [control word]
    dq 0x5c68000001a71f1e ; FMUL R30, R31, R26 ;
    dq 0x5cb8000001672a16 ; I2F.F32.S32 R22, R22 ;
    dq 0x380000002047141a ; BFE.U32 R26, R20, 0x204 ;
    dq 0x001fc400fe0007f5 ; [control word]
    dq 0x5cb8000000872a08 ; I2F.F32.S32 R8, R8 ;
    dq 0x59800d8001e71c18 ; FFMA R24, R28, R30, R27 ;
    dq 0x5cb8000000972a09 ; I2F.F32.S32 R9, R9 ;
    dq 0x001fc000fe2207f0 ; [control word]
    dq 0x382800000047191b ; SHR.U32 R27, R25.reuse, 0x4 ;
    dq 0x5cb8000001772a17 ; I2F.F32.S32 R23, R23 ;
    dq 0x0400000000f7191e ; LOP32I.AND R30, R25, 0xf ;
    dq 0x001f9400fc2007b1 ; [control word]
    dq 0xeed4200020070619 ; LDG.E R25, [R6+0x200] ;
    dq 0x3848000000471a1a ; SHL R26, R26, 0x4 ;
    dq 0x380000002007141c ; BFE.U32 R28, R20, 0x200 ;
    dq 0x001fc040fe2007f1 ; [control word]
    dq 0x5c47020001a71b1a ; LOP.OR R26, R27, R26 ;
    dq 0x380000002027141b ; BFE.U32 R27, R20.reuse, 0x202 ;
    dq 0x5c18020001e71c1e ; ISCADD R30, R28, R30, 0x4 ;
    dq 0x0002c400fe0007b5 ; [control word]
    dq 0xeed420002807061c ; LDG.E R28, [R6+0x280] ;
    dq 0x5c18020001d71b1d ; ISCADD R29, R27, R29, 0x4 ;
    dq 0xeed420003007061b ; LDG.E R27, [R6+0x300] ;
    dq 0x001cc400fe0007f2 ; [control word]
    dq 0x1c0ffffffe071e05 ; IADD32I R5, R30, -0x20 ;
    dq 0x3800000020671414 ; BFE.U32 R20, R20, 0x206 ;
    dq 0x5cb8000000572a05 ; I2F.F32.S32 R5, R5 ;
    dq 0x001d4400fc4007e2 ; [control word]
    dq 0x3828000000471515 ; SHR.U32 R21, R21, 0x4 ;
    dq 0x1c0ffffffe071d03 ; IADD32I R3, R29, -0x20 ;
    dq 0x5cb8000000372a03 ; I2F.F32.S32 R3, R3 ;
    dq 0x001fc001fca007e1 ; [control word]
    dq 0x3848000000471414 ; SHL R20, R20, 0x4 ;
    dq 0x1c0ffffffe071a06 ; IADD32I R6, R26, -0x20 ;
    dq 0x5c47020001471514 ; LOP.OR R20, R21, R20 ;
    dq 0x001f8402fca00711 ; [control word]
    dq 0x5cb8000000672a06 ; I2F.F32.S32 R6, R6 ;
    dq 0x5c6800000167051e ; FMUL R30, R5, R22 ;
    dq 0x1c0ffffffe071414 ; IADD32I R20, R20, -0x20 ;
    dq 0x003fc000fec027f0 ; [control word]
    dq 0x5c68000000870307 ; FMUL R7, R3, R8 ;
    dq 0x5ca8018000270603 ; F2F.F32.F16.RZ R3, R2 ;
    dq 0x5c68000000970608 ; FMUL R8, R6, R9 ;
    dq 0x001fcc01fc20071d ; [control word]
    dq 0x5cb8000001472a14 ; I2F.F32.S32 R20, R20 ;
    dq 0x5c68000001771406 ; FMUL R6, R20, R23 ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x001f9820fcc007e6 ; [control word]
    dq 0x59800c0001e71919 ; FFMA R25, R25, R30, R24 ;
    dq 0x59800c8000771c19 ; FFMA R25, R28, R7, R25 ;
    dq 0x59800c8000871b19 ; FFMA R25, R27, R8, R25 ;
    dq 0x001ff400fe0007e6 ; [control word]
    dq 0x59800c8000670404 ; FFMA R4, R4, R6, R25 ;
    dq 0x5980090000470312 ; FFMA R18, R3, R4, R18 ;
    dq 0xe2400fffb008000f ; @!P0 BRA 0x180 ;
    dq 0x003fd000e3a007ed ; [control word]
    dq 0x5b6a03800ff71107 ; ISETP.NE.U32.AND P0, PT, R17, RZ, PT ;
    dq 0xef17007cf1071200 ; SHFL.BFLY PT, R0, R18, 0x10, 0x1f ;
    dq 0x5c58000001270000 ; FADD R0, R0, R18 ;
    dq 0x001c7c01fe80071f ; [control word]
    dq 0xef17007cf0870002 ; SHFL.BFLY PT, R2, R0, 0x8, 0x1f ;
    dq 0x5c58000000270002 ; FADD R2, R0, R2 ;
    dq 0xef17007cf0470203 ; SHFL.BFLY PT, R3, R2, 0x4, 0x1f ;
    dq 0x003fd000e3e00ff4 ; [control word]
    dq 0x5c58000000370203 ; FADD R3, R2, R3 ;
    dq 0xef17007cf0270304 ; SHFL.BFLY PT, R4, R3, 0x2, 0x1f ;
    dq 0x5c58000000470304 ; FADD R4, R3, R4 ;
    dq 0x081fc400ffa00031 ; [control word]
    dq 0xef17007cf0170405 ; SHFL.BFLY PT, R5, R4, 0x1, 0x1f ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x4e00050005670b0a ; XMAD R10, R11.reuse, c[0x0] [0x158], R10 ;
    dq 0x001fc402fea207f1 ; [control word]
    dq 0x4f107f8005670b00 ; XMAD.MRG R0, R11.reuse, c[0x0] [0x158].H1, RZ ;
    dq 0x5c58000000570405 ; FADD R5, R4, R5 ;
    dq 0x5b30051800070b0b ; XMAD.PSL.CBCC R11, R11.H1, R0.H1, R10 ;
    dq 0x001fb400fc2007f5 ; [control word]
    dq 0x4c98078005970000 ; MOV R0, c[0x0][0x164] ;
    dq 0x4bd7810005470b02 ; LEA R2.CC, R11, c[0x0][0x150], 0x2 ;
    dq 0x38403000001700ff ; LOP.AND.NZ P0, RZ, R0, 0x1 ;
    dq 0x001ec800ffa007f0 ; [control word]
    dq 0x1a177f8005570b03 ; LEA.HI.X R3, R11, c[0x0][0x154], RZ, 0x2 ;
    dq 0xe24000000188000f ; @!P0 BRA 0x770 ;
    dq 0xeed4200000070200 ; LDG.E R0, [R2] ;
    dq 0x001fbc00fe2107f6 ; [control word]
    dq 0x5c58000000570005 ; FADD R5, R0, R5 ;
    dq 0xeedc200000070205 ; STG.E [R2], R5 ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001f8000ffe007ff ; [control word]
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x790 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
