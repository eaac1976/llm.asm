; ============================================================================
; k_gemv_q4k_1w.inc - SM61 SASS for k_gemv_q4k_1w (40 regs, 0B smem, 2496B)
; ============================================================================
align 256
k_gemv_q4k_1w_sm61:
    dq 0x001cfc00e22007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0xf0c800000217000f ; S2R R15, SR_TID.X ;
    dq 0xf0c8000002570002 ; S2R R2, SR_CTAID.X ;
    dq 0x001fb402fec00ff6 ; [control word]
    dq 0x3828000000570f00 ; SHR.U32 R0, R15, 0x5 ;
    dq 0x5c18010000070200 ; ISCADD R0, R2, R0, 0x2 ;
    dq 0x4b6c038005670007 ; ISETP.GE.U32.AND P0, PT, R0, c[0x0][0x158], PT ;
    dq 0x001fc000ffa007eb ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x4c9807800577000b ; MOV R11, c[0x0][0x15c] ;
    dq 0x081fc440fe200711 ; [control word]
    dq 0xf0c800000267000a ; S2R R10, SR_CTAID.Y ;
    dq 0x4e007f800587000e ; XMAD R14, R0.reuse, c[0x0] [0x160], RZ ;
    dq 0x4e107f8005870011 ; XMAD R17, R0.reuse, c[0x0] [0x160].H1, RZ ;
    dq 0x001f8400fe2007f1 ; [control word]
    dq 0x4e307f8005870002 ; XMAD R2, R0.H1, c[0x0] [0x160].H1, RZ ;
    dq 0x0400000001f70f0f ; LOP32I.AND R15, R15, 0x1f ;
    dq 0x5c9807800ff70025 ; MOV R37, RZ ;
    dq 0x083fc400fe2007f6 ; [control word]
    dq 0x3828000000870b0b ; SHR.U32 R11, R11, 0x8 ;
    dq 0x5b6803800ff70b07 ; ISETP.GT.U32.AND P0, PT, R11, RZ, PT ;
    dq 0x4e007f8005770a04 ; XMAD R4, R10.reuse, c[0x0] [0x15c], RZ ;
    dq 0x001f8440fe2207f1 ; [control word]
    dq 0x4e007f8005770a0d ; XMAD R13, R10.reuse, c[0x0] [0x15c], RZ ;
    dq 0x4f107f8005770a03 ; XMAD.MRG R3, R10.reuse, c[0x0] [0x15c].H1, RZ ;
    dq 0x4e107f8005770a06 ; XMAD R6, R10, c[0x0] [0x15c].H1, RZ ;
    dq 0x001fc440fe4207f2 ; [control word]
    dq 0x4e307f8005770a05 ; XMAD R5, R10.H1.reuse, c[0x0] [0x15c].H1, RZ ;
    dq 0x4e28020005770a04 ; XMAD.CHI R4, R10.H1.reuse, c[0x0] [0x15c], R4 ;
    dq 0x5b30069800370a0d ; XMAD.PSL.CBCC R13, R10.H1, R3.H1, R13 ;
    dq 0x001f8400fe2207f3 ; [control word]
    dq 0x4f107f8005870003 ; XMAD.MRG R3, R0.reuse, c[0x0] [0x160].H1, RZ ;
    dq 0x5cc002a000670406 ; IADD3.RS R6, R4, R6, R5 ;
    dq 0x4e28070005870004 ; XMAD.CHI R4, R0.H1, c[0x0] [0x160], R14 ;
    dq 0x001fc400fe8207f1 ; [control word]
    dq 0x4bd7810005270d0c ; LEA R12.CC, R13.reuse, c[0x0][0x148], 0x2 ;
    dq 0x5b3007180037000e ; XMAD.PSL.CBCC R14, R0.H1, R3.H1, R14 ;
    dq 0x5cc0012001170411 ; IADD3.RS R17, R4, R17, R2 ;
    dq 0x001fc000fec007f1 ; [control word]
    dq 0x1a17030005370d0d ; LEA.HI.X R13, R13, c[0x0][0x14c], R6, 0x2 ;
    dq 0x4c10800005070e0e ; IADD R14.CC, R14, c[0x0][0x140] ;
    dq 0x4c10080005171111 ; IADD.X R17, R17, c[0x0][0x144] ;
    dq 0x001fd440fe2007f6 ; [control word]
    dq 0xe24000007088000f ; @!P0 BRA 0x878 ;
    dq 0x1c10000001070f13 ; IADD32I R19.CC, R15.reuse, 0x10 ;
    dq 0x5c9807800ff70016 ; MOV R22, RZ ;
    dq 0x001fc440fec007f1 ; [control word]
    dq 0x5c1008000ff7ff14 ; IADD.X R20, RZ, RZ ;
    dq 0x1c10000003070f15 ; IADD32I R21.CC, R15.reuse, 0x30 ;
    dq 0x5c1008000ff7ff17 ; IADD.X R23, RZ, RZ ;
    dq 0x001fd800fe2007e6 ; [control word]
    dq 0x1c10000005070f18 ; IADD32I R24.CC, R15, 0x50 ;
    dq 0x5c1008000ff7ff19 ; IADD.X R25, RZ, RZ ;
    dq 0x1c10000007070f1b ; IADD32I R27.CC, R15, 0x70 ;
    dq 0x001f9400fc2007f6 ; [control word]
    dq 0x5c1008000ff7ff10 ; IADD.X R16, RZ, RZ ;
    dq 0x010000000907f005 ; MOV32I R5, 0x90 ;
    dq 0x36007f8009071603 ; XMAD R3, R22, 0x90, RZ ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5b007f8800571604 ; XMAD R4, R22, R5.H1, RZ ;
    dq 0x5b207f8800571602 ; XMAD R2, R22.H1, R5.H1, RZ ;
    dq 0x3628018009071605 ; XMAD.CHI R5, R22.H1, 0x90, R3 ;
    dq 0x001f9800fc2007f5 ; [control word]
    dq 0x3620019009071603 ; XMAD.PSL R3, R22.H1, 0x90, R3 ;
    dq 0x5cc0012000470504 ; IADD3.RS R4, R5, R4, R2 ;
    dq 0x5c10800000e70302 ; IADD R2.CC, R3, R14 ;
    dq 0x001ed800fe0007e2 ; [control word]
    dq 0x5c10080001170403 ; IADD.X R3, R4, R17 ;
    dq 0x5c10800000271306 ; IADD R6.CC, R19, R2 ;
    dq 0xeed0200000470212 ; LDG.E.U8 R18, [R2+0x4] ;
    dq 0x081fc000fe2007f0 ; [control word]
    dq 0x5c10080000371407 ; IADD.X R7, R20, R3 ;
    dq 0xeed020000087021a ; LDG.E.U8 R26, [R2+0x8] ;
    dq 0x5c18040000f71622 ; ISCADD R34, R22.reuse, R15, 0x8 ;
    dq 0x001fd840fe0007b6 ; [control word]
    dq 0xeed220000007021f ; LDG.E.U16 R31, [R2] ;
    dq 0x5bd7810000c72204 ; LEA R4.CC, R34.reuse, R12, 0x2 ;
    dq 0xeed220000027021e ; LDG.E.U16 R30, [R2+0x2] ;
    dq 0x001fc000162007f0 ; [control word]
    dq 0x5bdf7fc020d72205 ; LEA.HI.X R5, R34, R13, RZ, 0x2 ;
    dq 0xeed0200000070606 ; LDG.E.U8 R6, [R6] ;
    dq 0x1c00000000171616 ; IADD32I R22, R22, 0x1 ;
    dq 0x001ec400fe0007f6 ; [control word]
    dq 0xeed020000057021d ; LDG.E.U8 R29, [R2+0x5] ;
    dq 0x5b6c038000b71607 ; ISETP.GE.U32.AND P0, PT, R22, R11, PT ;
    dq 0xeed020000097021c ; LDG.E.U8 R28, [R2+0x9] ;
    dq 0x001fcc00f76007b1 ; [control word]
    dq 0xeed4200000070420 ; LDG.E R32, [R4] ;
    dq 0xeed4200008070408 ; LDG.E R8, [R4+0x80] ;
    dq 0xf0f0000034470000 ; DEPBAR.LE SB5, 0x4 ;
    dq 0x003f8400fe2007f0 ; [control word]
    dq 0x0400000003f71209 ; LOP32I.AND R9, R18, 0x3f ;
    dq 0x5ca8018001f7061f ; F2F.F32.F16.RZ R31, R31 ;
    dq 0x0400000003f71a07 ; LOP32I.AND R7, R26, 0x3f ;
    dq 0x001fc000e22007f3 ; [control word]
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x5cb8000000970a09 ; I2F.F32.U32 R9, R9 ;
    dq 0x0400000000f70623 ; LOP32I.AND R35, R6, 0xf ;
    dq 0x001c4401fe0007fd ; [control word]
    dq 0x5ca8018001e7061e ; F2F.F32.F16.RZ R30, R30 ;
    dq 0x5c68000000971f21 ; FMUL R33, R31, R9 ;
    dq 0x5cb8000000770a07 ; I2F.F32.U32 R7, R7 ;
    dq 0x003fc000e7a007f0 ; [control word]
    dq 0x0400000003f71c24 ; LOP32I.AND R36, R28, 0x3f ;
    dq 0x5cb8000002370a23 ; I2F.F32.U32 R35, R35 ;
    dq 0x5c68000000771e22 ; FMUL R34, R30, R7 ;
    dq 0x001fc402fe000716 ; [control word]
    dq 0x5cb8000002470a24 ; I2F.F32.U32 R36, R36 ;
    dq 0x5982110002372122 ; FFMA R34, R33, R35, -R34 ;
    dq 0xeed0200000b70223 ; LDG.E.U8 R35, [R2+0xb] ;
    dq 0x001f8800e62007e2 ; [control word]
    dq 0x0400000003f71d21 ; LOP32I.AND R33, R29, 0x3f ;
    dq 0x5cb8000002170a21 ; I2F.F32.U32 R33, R33 ;
    dq 0x3828000000470626 ; SHR.U32 R38, R6, 0x4 ;
    dq 0x001fc401fe000751 ; [control word]
    dq 0x5cb8000002670a26 ; I2F.F32.U32 R38, R38 ;
    dq 0x5c68000002471e09 ; FMUL R9, R30, R36 ;
    dq 0xeed0200000770224 ; LDG.E.U8 R36, [R2+0x7] ;
    dq 0x001fc000fe6007ed ; [control word]
    dq 0x5c10800000271506 ; IADD R6.CC, R21, R2 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x5980128002072225 ; FFMA R37, R34, R32, R37 ;
    dq 0x001ed802fe0007b1 ; [control word]
    dq 0xeed0200000670220 ; LDG.E.U8 R32, [R2+0x6] ;
    dq 0x5c68000002171f07 ; FMUL R7, R31, R33 ;
    dq 0xeed0200000a70221 ; LDG.E.U8 R33, [R2+0xa] ;
    dq 0x001f8800fe2027f0 ; [control word]
    dq 0x5982048002670722 ; FFMA R34, R7, R38, -R9 ;
    dq 0xeed4200010070409 ; LDG.E R9, [R4+0x100] ;
    dq 0x5c10080000371707 ; IADD.X R7, R23, R3 ;
    dq 0x001f8400fe6007b1 ; [control word]
    dq 0xeed0200000070606 ; LDG.E.U8 R6, [R6] ;
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x5980128000872208 ; FFMA R8, R34, R8, R37 ;
    dq 0x001c4400fc4007f3 ; [control word]
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x0400000003f72022 ; LOP32I.AND R34, R32, 0x3f ;
    dq 0x5cb8000002270a22 ; I2F.F32.U32 R34, R34 ;
    dq 0x041f8800e62007e2 ; [control word]
    dq 0x0400000003f72125 ; LOP32I.AND R37, R33, 0x3f ;
    dq 0x5cb8000002570a25 ; I2F.F32.U32 R37, R37 ;
    dq 0x0400000000f70627 ; LOP32I.AND R39, R6, 0xf ;
    dq 0x005f9801fc200751 ; [control word]
    dq 0x5cb8000002770a27 ; I2F.F32.U32 R39, R39 ;
    dq 0x5c68000002271f07 ; FMUL R7, R31, R34 ;
    dq 0x5c68000002571e26 ; FMUL R38, R30, R37 ;
    dq 0x001fc000fca027e1 ; [control word]
    dq 0x5982130002770707 ; FFMA R7, R7, R39, -R38 ;
    dq 0x0400000003f72326 ; LOP32I.AND R38, R35, 0x3f ;
    dq 0x5980040000970708 ; FFMA R8, R7, R9, R8 ;
    dq 0x001cc400fc400711 ; [control word]
    dq 0x5cb8000002670a07 ; I2F.F32.U32 R7, R38 ;
    dq 0x0400000003f72409 ; LOP32I.AND R9, R36, 0x3f ;
    dq 0x5cb8000000970a09 ; I2F.F32.U32 R9, R9 ;
    dq 0x003f8400eba007e2 ; [control word]
    dq 0x3828000000470622 ; SHR.U32 R34, R6, 0x4 ;
    dq 0x5cb8000002270a25 ; I2F.F32.U32 R37, R34 ;
    dq 0x5c68000000771e07 ; FMUL R7, R30, R7 ;
    dq 0x001ec404fe0017e6 ; [control word]
    dq 0x5c68000000971f06 ; FMUL R6, R31, R9 ;
    dq 0x5982038002570606 ; FFMA R6, R6, R37, -R7 ;
    dq 0xeed4200018070407 ; LDG.E R7, [R4+0x180] ;
    dq 0x001f8400f62007f0 ; [control word]
    dq 0x3828000000671a26 ; SHR.U32 R38, R26, 0x6 ;
    dq 0xeed0200000c70225 ; LDG.E.U8 R37, [R2+0xc] ;
    dq 0x382800000067121a ; SHR.U32 R26, R18, 0x6 ;
    dq 0x001f9800fc2007f3 ; [control word]
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x5980040000770622 ; FFMA R34, R6, R7, R8 ;
    dq 0x5c10800000271806 ; IADD R6.CC, R24, R2 ;
    dq 0x001fcc0016a007e2 ; [control word]
    dq 0x5c10080000371907 ; IADD.X R7, R25, R3 ;
    dq 0xeed0200000070606 ; LDG.E.U8 R6, [R6] ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x001fd400fe2007e1 ; [control word]
    dq 0x3828000000472512 ; SHR.U32 R18, R37, 0x4 ;
    dq 0x0400000000f72525 ; LOP32I.AND R37, R37, 0xf ;
    dq 0x3848000000472627 ; SHL R39, R38, 0x4 ;
    dq 0x001c4800fe0007e2 ; [control word]
    dq 0x5c18020002571a1a ; ISCADD R26, R26, R37, 0x4 ;
    dq 0x5c47020002771227 ; LOP.OR R39, R18, R39 ;
    dq 0x5cb8000001a70a1a ; I2F.F32.U32 R26, R26 ;
    dq 0x001f8800e6c007f0 ; [control word]
    dq 0x5c10800000271b08 ; IADD R8.CC, R27, R2 ;
    dq 0x5cb8000002770a27 ; I2F.F32.U32 R39, R39 ;
    dq 0x5c10080000371009 ; IADD.X R9, R16, R3 ;
    dq 0x005f8401ffa001f5 ; [control word]
    dq 0xeed0200000070808 ; LDG.E.U8 R8, [R8] ;
    dq 0x5c68000001a71f07 ; FMUL R7, R31, R26 ;
    dq 0x5c68000002771e09 ; FMUL R9, R30, R39 ;
    dq 0x003ec40007a107e2 ; [control word]
    dq 0x0400000000f70625 ; LOP32I.AND R37, R6, 0xf ;
    dq 0x5cb8000002570a12 ; I2F.F32.U32 R18, R37 ;
    dq 0xeed4200020070425 ; LDG.E R37, [R4+0x200] ;
    dq 0x001fc000f62017f0 ; [control word]
    dq 0x5982048001270726 ; FFMA R38, R7, R18, -R9 ;
    dq 0xeed0200000d70209 ; LDG.E.U8 R9, [R2+0xd] ;
    dq 0x3828000000671d1d ; SHR.U32 R29, R29, 0x6 ;
    dq 0x0002c400fe0007b1 ; [control word]
    dq 0xeed0200000e70207 ; LDG.E.U8 R7, [R2+0xe] ;
    dq 0x3828000000671c1c ; SHR.U32 R28, R28, 0x6 ;
    dq 0xeed0200000f70212 ; LDG.E.U8 R18, [R2+0xf] ;
    dq 0x001fc400fc2007f5 ; [control word]
    dq 0x3828000000672121 ; SHR.U32 R33, R33, 0x6 ;
    dq 0x3848000000471c1c ; SHL R28, R28, 0x4 ;
    dq 0x3848000000472121 ; SHL R33, R33, 0x4 ;
    dq 0x001fc000fe6007e1 ; [control word]
    dq 0x3828000000672323 ; SHR.U32 R35, R35, 0x6 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x5980110002572622 ; FFMA R34, R38, R37, R34 ;
    dq 0x081fd400fc2007f1 ; [control word]
    dq 0xeed4200038070425 ; LDG.E R37, [R4+0x380] ;
    dq 0x0400000000f70926 ; LOP32I.AND R38, R9, 0xf ;
    dq 0x0400000000f7071a ; LOP32I.AND R26, R7.reuse, 0xf ;
    dq 0x001ed800fe0007f1 ; [control word]
    dq 0x5c18020002671d26 ; ISCADD R38, R29, R38, 0x4 ;
    dq 0x382800000067201d ; SHR.U32 R29, R32, 0x6 ;
    dq 0xeed4200028070420 ; LDG.E R32, [R4+0x280] ;
    dq 0x001fc000362007f0 ; [control word]
    dq 0x5c18020001a71d1a ; ISCADD R26, R29, R26, 0x4 ;
    dq 0xeed420003007041d ; LDG.E R29, [R4+0x300] ;
    dq 0x3828000000470909 ; SHR.U32 R9, R9, 0x4 ;
    dq 0x001fd400fe000751 ; [control word]
    dq 0x5cb8000002670a26 ; I2F.F32.U32 R38, R38 ;
    dq 0x3828000000470707 ; SHR.U32 R7, R7, 0x4 ;
    dq 0x5cb8000001a70a1a ; I2F.F32.U32 R26, R26 ;
    dq 0x001f8400e2200fe2 ; [control word]
    dq 0x5c47020001c70903 ; LOP.OR R3, R9, R28 ;
    dq 0x5cb8000000370a03 ; I2F.F32.U32 R3, R3 ;
    dq 0x3828000000470602 ; SHR.U32 R2, R6, 0x4 ;
    dq 0x001cc400fe6017f0 ; [control word]
    dq 0x5c47020002170704 ; LOP.OR R4, R7, R33 ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x5cb8000000270a02 ; I2F.F32.U32 R2, R2 ;
    dq 0x001fc400ee2207f0 ; [control word]
    dq 0x0400000000f71205 ; LOP32I.AND R5, R18.reuse, 0xf ;
    dq 0x5cb8000000470a04 ; I2F.F32.U32 R4, R4 ;
    dq 0x3828000000672424 ; SHR.U32 R36, R36, 0x6 ;
    dq 0x009fcc00fc2007f1 ; [control word]
    dq 0x3828000000471212 ; SHR.U32 R18, R18, 0x4 ;
    dq 0x3848000000472323 ; SHL R35, R35, 0x4 ;
    dq 0x5c68000002671f07 ; FMUL R7, R31, R38 ;
    dq 0x001c4401fe0007e2 ; [control word]
    dq 0x5c18020000572405 ; ISCADD R5, R36, R5, 0x4 ;
    dq 0x5c68000000371e09 ; FMUL R9, R30, R3 ;
    dq 0x5cb8000000570a05 ; I2F.F32.U32 R5, R5 ;
    dq 0x001d4c00fe0007e2 ; [control word]
    dq 0x0400000000f70806 ; LOP32I.AND R6, R8, 0xf ;
    dq 0x5c47020002371203 ; LOP.OR R3, R18, R35 ;
    dq 0x5cb8000000670a06 ; I2F.F32.U32 R6, R6 ;
    dq 0x001f8800e62017f0 ; [control word]
    dq 0x5982048000270707 ; FFMA R7, R7, R2, -R9 ;
    dq 0x5cb8000000370a03 ; I2F.F32.U32 R3, R3 ;
    dq 0x3828000000470802 ; SHR.U32 R2, R8, 0x4 ;
    dq 0x001f8400ee2047f0 ; [control word]
    dq 0x5c68000000471e09 ; FMUL R9, R30, R4 ;
    dq 0x5cb8000000270a04 ; I2F.F32.U32 R4, R2 ;
    dq 0x5c68000001a71f08 ; FMUL R8, R31, R26 ;
    dq 0x005ff404fc200fe5 ; [control word]
    dq 0x5c68000000571f1f ; FMUL R31, R31, R5 ;
    dq 0x5982048000670808 ; FFMA R8, R8, R6, -R9 ;
    dq 0x5c68000000371e1e ; FMUL R30, R30, R3 ;
    dq 0x001f9820fcc047e1 ; [control word]
    dq 0x59820f0000471f04 ; FFMA R4, R31, R4, -R30 ;
    dq 0x5980110002070707 ; FFMA R7, R7, R32, R34 ;
    dq 0x5980038001d70807 ; FFMA R7, R8, R29, R7 ;
    dq 0x001fb400ffa007f0 ; [control word]
    dq 0x5980038002570425 ; FFMA R37, R4, R37, R7 ;
    dq 0xe2400fff9588000f ; @!P0 BRA 0x1d0 ;
    dq 0x5b6a03800ff70f07 ; ISETP.NE.U32.AND P0, PT, R15, RZ, PT ;
    dq 0x001c7c01fe80071d ; [control word]
    dq 0xef17007cf1072502 ; SHFL.BFLY PT, R2, R37, 0x10, 0x1f ;
    dq 0x5c58000002570202 ; FADD R2, R2, R37 ;
    dq 0xef17007cf0870203 ; SHFL.BFLY PT, R3, R2, 0x8, 0x1f ;
    dq 0x003fd000e3e00ff4 ; [control word]
    dq 0x5c58000000370203 ; FADD R3, R2, R3 ;
    dq 0xef17007cf0470304 ; SHFL.BFLY PT, R4, R3, 0x4, 0x1f ;
    dq 0x5c58000000470304 ; FADD R4, R3, R4 ;
    dq 0x0000c401fe80071f ; [control word]
    dq 0xef17007cf0270405 ; SHFL.BFLY PT, R5, R4, 0x2, 0x1f ;
    dq 0x5c58000000570405 ; FADD R5, R4, R5 ;
    dq 0xef17007cf0170506 ; SHFL.BFLY PT, R6, R5, 0x1, 0x1f ;
    dq 0x081fc400fe2007fd ; [control word]
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x4c98078005970004 ; MOV R4, c[0x0][0x164] ;
    dq 0x4e00000005670a00 ; XMAD R0, R10.reuse, c[0x0] [0x158], R0 ;
    dq 0x001fc802fe6207f1 ; [control word]
    dq 0x4f107f8005670a03 ; XMAD.MRG R3, R10.reuse, c[0x0] [0x158].H1, RZ ;
    dq 0x5c58000000670506 ; FADD R6, R5, R6 ;
    dq 0x38403000001704ff ; LOP.AND.NZ P0, RZ, R4, 0x1 ;
    dq 0x081fd800fea007e1 ; [control word]
    dq 0x5b30001800370a0a ; XMAD.PSL.CBCC R10, R10.H1, R3.H1, R0 ;
    dq 0x5c98078000670000 ; MOV R0, R6 ;
    dq 0x4bd7810005470a02 ; LEA R2.CC, R10.reuse, c[0x0][0x150], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x1a177f8005570a03 ; LEA.HI.X R3, R10, c[0x0][0x154], RZ, 0x2 ;
    dq 0xe24000000188000f ; @!P0 BRA 0x970 ;
    dq 0xeed4200000070200 ; LDG.E R0, [R2] ;
    dq 0x001fbc00fe2107f6 ; [control word]
    dq 0x5c58000000070600 ; FADD R0, R6, R0 ;
    dq 0xeedc200000070200 ; STG.E [R2], R0 ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001ffc00ffe007e7 ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x998 ;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
