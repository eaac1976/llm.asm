; ============================================================================
; k_gemv_q5k_1w.inc - SM61 SASS for k_gemv_q5k_1w (40 regs, 0B smem, 2624B)
; ============================================================================
align 256
k_gemv_q5k_1w_sm61:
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
    dq 0x4e107f8005870a12 ; XMAD R18, R10, c[0x0] [0x160].H1, RZ ;
    dq 0x001f8400fe4007f1 ; [control word]
    dq 0x0400000001f71111 ; LOP32I.AND R17, R17, 0x1f ;
    dq 0x5c9807800ff70023 ; MOV R35, RZ ;
    dq 0x3828000000870d0d ; SHR.U32 R13, R13, 0x8 ;
    dq 0x083fc400fe2007f5 ; [control word]
    dq 0x4e28078005870a04 ; XMAD.CHI R4, R10.H1, c[0x0] [0x160], R15 ;
    dq 0x5b6803800ff70d07 ; ISETP.GT.U32.AND P0, PT, R13, RZ, PT ;
    dq 0x4e007f8005770b02 ; XMAD R2, R11.reuse, c[0x0] [0x15c], RZ ;
    dq 0x001f8440fe2207f1 ; [control word]
    dq 0x4e007f8005770b0e ; XMAD R14, R11.reuse, c[0x0] [0x15c], RZ ;
    dq 0x4f107f8005770b00 ; XMAD.MRG R0, R11.reuse, c[0x0] [0x15c].H1, RZ ;
    dq 0x4e107f8005770b05 ; XMAD R5, R11, c[0x0] [0x15c].H1, RZ ;
    dq 0x001fc440fe4207f2 ; [control word]
    dq 0x4e307f8005770b03 ; XMAD R3, R11.H1.reuse, c[0x0] [0x15c].H1, RZ ;
    dq 0x4e28010005770b02 ; XMAD.CHI R2, R11.H1.reuse, c[0x0] [0x15c], R2 ;
    dq 0x5b30071800070b0e ; XMAD.PSL.CBCC R14, R11.H1, R0.H1, R14 ;
    dq 0x001f8400fe2207f3 ; [control word]
    dq 0x4f107f8005870a00 ; XMAD.MRG R0, R10.reuse, c[0x0] [0x160].H1, RZ ;
    dq 0x5cc001a000570205 ; IADD3.RS R5, R2, R5, R3 ;
    dq 0x4e307f8005870a03 ; XMAD R3, R10.H1, c[0x0] [0x160].H1, RZ ;
    dq 0x001fc400fe8207f1 ; [control word]
    dq 0x4bd7810005270e0c ; LEA R12.CC, R14.reuse, c[0x0][0x148], 0x2 ;
    dq 0x5b30079800070a0f ; XMAD.PSL.CBCC R15, R10.H1, R0.H1, R15 ;
    dq 0x5cc001a001270412 ; IADD3.RS R18, R4, R18, R3 ;
    dq 0x001fc000fec007f1 ; [control word]
    dq 0x1a17028005370e0e ; LEA.HI.X R14, R14, c[0x0][0x14c], R5, 0x2 ;
    dq 0x4c10800005070f0f ; IADD R15.CC, R15, c[0x0][0x140] ;
    dq 0x4c10080005171212 ; IADD.X R18, R18, c[0x0][0x144] ;
    dq 0x001f8400fec007f6 ; [control word]
    dq 0xe24000007a88000f ; @!P0 BRA 0x918 ;
    dq 0x5c9807800ff70000 ; MOV R0, RZ ;
    dq 0x010000000b07f005 ; MOV32I R5, 0xb0 ;
    dq 0x001f8400fc2007e5 ; [control word]
    dq 0x36007f800b070002 ; XMAD R2, R0, 0xb0, RZ ;
    dq 0x5b007f8800570003 ; XMAD R3, R0, R5.H1, RZ ;
    dq 0x5b207f8800570004 ; XMAD R4, R0.H1, R5.H1, RZ ;
    dq 0x001f8400fea007e1 ; [control word]
    dq 0x362801000b070005 ; XMAD.CHI R5, R0.H1, 0xb0, R2 ;
    dq 0x362001100b070002 ; XMAD.PSL R2, R0.H1, 0xb0, R2 ;
    dq 0x5cc0022000370503 ; IADD3.RS R3, R5, R3, R4 ;
    dq 0x281fc000fe4007e6 ; [control word]
    dq 0x5c10800000f70202 ; IADD R2.CC, R2, R15 ;
    dq 0x5c10080001270303 ; IADD.X R3, R3, R18 ;
    dq 0x38c088800307021e ; IADD3 R30.CC, R2.reuse, 0x30, R17.reuse ;
    dq 0x001fc400fe0007b6 ; [control word]
    dq 0xeed0200000470214 ; LDG.E.U8 R20, [R2+0x4] ;
    dq 0x5cc17f800ff7031f ; IADD3.X R31, R3, RZ, RZ ;
    dq 0xeed0200000870218 ; LDG.E.U8 R24, [R2+0x8] ;
    dq 0x001fc000f6c007f0 ; [control word]
    dq 0x5c10800000271116 ; IADD R22.CC, R17, R2 ;
    dq 0xeed2200000070209 ; LDG.E.U16 R9, [R2] ;
    dq 0x5c1008000037ff17 ; IADD.X R23, RZ, R3 ;
    dq 0x001fd800fe0000b1 ; [control word]
    dq 0xeed0200000071e1d ; LDG.E.U8 R29, [R30] ;
    dq 0x5c18040001170005 ; ISCADD R5, R0, R17, 0x8 ;
    dq 0xeed2200000270215 ; LDG.E.U16 R21, [R2+0x2] ;
    dq 0x001fc00036c207f0 ; [control word]
    dq 0x5bd7810000c70504 ; LEA R4.CC, R5.reuse, R12, 0x2 ;
    dq 0xeed020000107161b ; LDG.E.U8 R27, [R22+0x10] ;
    dq 0x5bdf7fc020e70505 ; LEA.HI.X R5, R5, R14, RZ, 0x2 ;
    dq 0x001ed800fe0007b1 ; [control word]
    dq 0xeed020000057021c ; LDG.E.U8 R28, [R2+0x5] ;
    dq 0x38c0888005070206 ; IADD3 R6.CC, R2, 0x50, R17 ;
    dq 0xeed020000097021a ; LDG.E.U8 R26, [R2+0x9] ;
    dq 0x001fc000f62007f0 ; [control word]
    dq 0x5cc17f800ff70307 ; IADD3.X R7, R3, RZ, RZ ;
    dq 0xeed4200000070408 ; LDG.E R8, [R4] ;
    dq 0x1c00000000170000 ; IADD32I R0, R0, 0x1 ;
    dq 0x000ac400fe0007b6 ; [control word]
    dq 0xeed4200008070420 ; LDG.E R32, [R4+0x80] ;
    dq 0x5b6c038000d70007 ; ISETP.GE.U32.AND P0, PT, R0, R13, PT ;
    dq 0xeed0200000070621 ; LDG.E.U8 R33, [R6] ;
    dq 0x001fc400f62007f1 ; [control word]
    dq 0xeed0200000670217 ; LDG.E.U8 R23, [R2+0x6] ;
    dq 0xeed0200000a70210 ; LDG.E.U8 R16, [R2+0xa] ;
    dq 0xeed4200010070422 ; LDG.E R34, [R4+0x100] ;
    dq 0x001fcc00f70007f1 ; [control word]
    dq 0xeed0200000770219 ; LDG.E.U8 R25, [R2+0x7] ;
    dq 0xeed0200000b70213 ; LDG.E.U8 R19, [R2+0xb] ;
    dq 0xf0f0000034870000 ; DEPBAR.LE SB5, 0x8 ;
    dq 0x001fc002fe400ff0 ; [control word]
    dq 0x0400000003f7141e ; LOP32I.AND R30, R20, 0x3f ;
    dq 0x5ca8018000970616 ; F2F.F32.F16.RZ R22, R9 ;
    dq 0x0400000003f7181f ; LOP32I.AND R31, R24, 0x3f ;
    dq 0x001fcc44fe000711 ; [control word]
    dq 0x5cb8000001e70a24 ; I2F.F32.U32 R36, R30 ;
    dq 0x0400000000f71d06 ; LOP32I.AND R6, R29.reuse, 0xf ;
    dq 0xf0f0000034770000 ; DEPBAR.LE SB5, 0x7 ;
    dq 0x001cc800fe0007f3 ; [control word]
    dq 0x5cb8000001f70a1f ; I2F.F32.U32 R31, R31 ;
    dq 0x36f0030010471b25 ; BFI R37, R27, 0x104, R6 ;
    dq 0x5ca8018001570615 ; F2F.F32.F16.RZ R21, R21 ;
    dq 0x001fc000e2200ff0 ; [control word]
    dq 0x5c68000002471624 ; FMUL R36, R22, R36 ;
    dq 0x5cb8000002570a25 ; I2F.F32.U32 R37, R37 ;
    dq 0x3828000000471d1d ; SHR.U32 R29, R29, 0x4 ;
    dq 0x001f9402fc2007b1 ; [control word]
    dq 0xeed420001807041e ; LDG.E R30, [R4+0x180] ;
    dq 0x5c68000001f71506 ; FMUL R6, R21, R31 ;
    dq 0x3800000010171b1f ; BFE.U32 R31, R27, 0x101 ;
    dq 0x001fcc00fe000ff1 ; [control word]
    dq 0x5982030002572409 ; FFMA R9, R36, R37, -R6 ;
    dq 0x3848000000471f1f ; SHL R31, R31, 0x4 ;
    dq 0xf0f0000034570000 ; DEPBAR.LE SB5, 0x5 ;
    dq 0x001c4800fe0007e2 ; [control word]
    dq 0x0400000003f71c24 ; LOP32I.AND R36, R28, 0x3f ;
    dq 0x0400000003f71a25 ; LOP32I.AND R37, R26, 0x3f ;
    dq 0x5cb8000002470a24 ; I2F.F32.U32 R36, R36 ;
    dq 0x001fc000e62007f0 ; [control word]
    dq 0x5c47020001f71d27 ; LOP.OR R39, R29, R31 ;
    dq 0x5cb8000002570a26 ; I2F.F32.U32 R38, R37 ;
    dq 0x38c0888007070206 ; IADD3 R6.CC, R2, 0x70, R17 ;
    dq 0x001d4400fe0007b1 ; [control word]
    dq 0xeed0200000d7021d ; LDG.E.U8 R29, [R2+0xd] ;
    dq 0x5980118000870923 ; FFMA R35, R9, R8, R35 ;
    dq 0x5cb8000002770a27 ; I2F.F32.U32 R39, R39 ;
    dq 0x001f8c02fe600fe1 ; [control word]
    dq 0x5c6800000247161f ; FMUL R31, R22, R36 ;
    dq 0x5c68000002671526 ; FMUL R38, R21, R38 ;
    dq 0x5cc17f800ff70307 ; IADD3.X R7, R3, RZ, RZ ;
    dq 0x001fc000fe4027f0 ; [control word]
    dq 0x5982130002771f26 ; FFMA R38, R31, R39, -R38 ;
    dq 0xeed0200000070606 ; LDG.E.U8 R6, [R6] ;
    dq 0x38c0888009070208 ; IADD3 R8.CC, R2, 0x90, R17 ;
    dq 0x001eb000fe0007b1 ; [control word]
    dq 0xeed0200000c70207 ; LDG.E.U8 R7, [R2+0xc] ;
    dq 0x3800000010271b24 ; BFE.U32 R36, R27, 0x102 ;
    dq 0xeed0200000f7021f ; LDG.E.U8 R31, [R2+0xf] ;
    dq 0x001fc400fc2007f3 ; [control word]
    dq 0xf0f0000034570000 ; DEPBAR.LE SB5, 0x5 ;
    dq 0x5980118002072620 ; FFMA R32, R38, R32, R35 ;
    dq 0x0400000000f72123 ; LOP32I.AND R35, R33, 0xf ;
    dq 0x0002c400fe4007e2 ; [control word]
    dq 0x5cc17f800ff70309 ; IADD3.X R9, R3, RZ, RZ ;
    dq 0xeed0200000070808 ; LDG.E.U8 R8, [R8] ;
    dq 0xeed0200000e70209 ; LDG.E.U8 R9, [R2+0xe] ;
    dq 0x001cc800fe0007f2 ; [control word]
    dq 0x0400000003f71025 ; LOP32I.AND R37, R16, 0x3f ;
    dq 0x5c18020002372427 ; ISCADD R39, R36, R35, 0x4 ;
    dq 0x5cb8000002570a26 ; I2F.F32.U32 R38, R37 ;
    dq 0x001fc000fe4007f0 ; [control word]
    dq 0x0400000003f71724 ; LOP32I.AND R36, R23, 0x3f ;
    dq 0x5cb8000002770a27 ; I2F.F32.U32 R39, R39 ;
    dq 0x3828000000472121 ; SHR.U32 R33, R33, 0x4 ;
    dq 0x009fc402fc20075d ; [control word]
    dq 0x5cb8000002470a24 ; I2F.F32.U32 R36, R36 ;
    dq 0x5c68000002671526 ; FMUL R38, R21, R38 ;
    dq 0x5c68000002471623 ; FMUL R35, R22, R36 ;
    dq 0x001fcc00fe000fe5 ; [control word]
    dq 0x3800000010371b02 ; BFE.U32 R2, R27, 0x103 ;
    dq 0x5982130002772323 ; FFMA R35, R35, R39, -R38 ;
    dq 0xf0f0000034570000 ; DEPBAR.LE SB5, 0x5 ;
    dq 0x001c4400fe0007f2 ; [control word]
    dq 0x0400000003f71324 ; LOP32I.AND R36, R19, 0x3f ;
    dq 0x3848000000470202 ; SHL R2, R2, 0x4 ;
    dq 0x5cb8000002470a24 ; I2F.F32.U32 R36, R36 ;
    dq 0x001f8800f62007f0 ; [control word]
    dq 0x5980100002272323 ; FFMA R35, R35, R34, R32 ;
    dq 0xeed4200020070420 ; LDG.E R32, [R4+0x200] ;
    dq 0x0400000003f71922 ; LOP32I.AND R34, R25, 0x3f ;
    dq 0x001d4400fc400732 ; [control word]
    dq 0x5cb8000002270a03 ; I2F.F32.U32 R3, R34 ;
    dq 0x5c47020000272125 ; LOP.OR R37, R33, R2 ;
    dq 0x5cb8000002570a27 ; I2F.F32.U32 R39, R37 ;
    dq 0x001ed802fe000fe1 ; [control word]
    dq 0x5c68000002471521 ; FMUL R33, R21, R36 ;
    dq 0x5c68000000371602 ; FMUL R2, R22, R3 ;
    dq 0xeed4200028070403 ; LDG.E R3, [R4+0x280] ;
    dq 0x001fc000f62027f0 ; [control word]
    dq 0x5982108002770227 ; FFMA R39, R2, R39, -R33 ;
    dq 0xeed4200030070402 ; LDG.E R2, [R4+0x300] ;
    dq 0x3828000000671818 ; SHR.U32 R24, R24, 0x6 ;
    dq 0x003fc400ffa000b1 ; [control word]
    dq 0xeed4200038070421 ; LDG.E R33, [R4+0x380] ;
    dq 0x3828000000671425 ; SHR.U32 R37, R20, 0x6 ;
    dq 0x3828000000671c05 ; SHR.U32 R5, R28, 0x6 ;
    dq 0x001f8400fe2007f1 ; [control word]
    dq 0x382800000067191c ; SHR.U32 R28, R25, 0x6 ;
    dq 0x3848000000471818 ; SHL R24, R24, 0x4 ;
    dq 0x3828000000671a1a ; SHR.U32 R26, R26, 0x6 ;
    dq 0x001fc440fe8007f1 ; [control word]
    dq 0x3828000000671010 ; SHR.U32 R16, R16, 0x6 ;
    dq 0x3800000010471b22 ; BFE.U32 R34, R27.reuse, 0x104 ;
    dq 0x3848000000471a1a ; SHL R26, R26, 0x4 ;
    dq 0x001fcc00fc2007f1 ; [control word]
    dq 0x3828000000671313 ; SHR.U32 R19, R19, 0x6 ;
    dq 0x3800000010671b24 ; BFE.U32 R36, R27, 0x106 ;
    dq 0xf0f0000034870000 ; DEPBAR.LE SB5, 0x8 ;
    dq 0x001fd800fe6007e1 ; [control word]
    dq 0x5980118001e7271e ; FFMA R30, R39, R30, R35 ;
    dq 0xf0f0000034770000 ; DEPBAR.LE SB5, 0x7 ;
    dq 0x0400000000f71d04 ; LOP32I.AND R4, R29, 0xf ;
    dq 0x001ff400fe0007f2 ; [control word]
    dq 0x5c18020000470504 ; ISCADD R4, R5, R4, 0x4 ;
    dq 0x3828000000671705 ; SHR.U32 R5, R23, 0x6 ;
    dq 0x5cb8000000470a04 ; I2F.F32.U32 R4, R4 ;
    dq 0x001f8400fe6007f0 ; [control word]
    dq 0x3828000000471d1d ; SHR.U32 R29, R29, 0x4 ;
    dq 0xf0f0000034570000 ; DEPBAR.LE SB5, 0x5 ;
    dq 0x0400000000f70714 ; LOP32I.AND R20, R7, 0xf ;
    dq 0x001fcc00fe0007e1 ; [control word]
    dq 0x3828000000470707 ; SHR.U32 R7, R7, 0x4 ;
    dq 0x0400000000f71f19 ; LOP32I.AND R25, R31, 0xf ;
    dq 0xf0f0000034470000 ; DEPBAR.LE SB5, 0x4 ;
    dq 0x001fc840fea007e1 ; [control word]
    dq 0x0400000000f70917 ; LOP32I.AND R23, R9, 0xf ;
    dq 0x0400000000f70623 ; LOP32I.AND R35, R6.reuse, 0xf ;
    dq 0x5c18020001770517 ; ISCADD R23, R5, R23, 0x4 ;
    dq 0x001fc000fe4007f0 ; [control word]
    dq 0x5c18020001971c05 ; ISCADD R5, R28, R25, 0x4 ;
    dq 0x5cb8000001770a17 ; I2F.F32.U32 R23, R23 ;
    dq 0x5c47020001870719 ; LOP.OR R25, R7, R24 ;
    dq 0x001c4400fe0007f2 ; [control word]
    dq 0x5cb8000000570a05 ; I2F.F32.U32 R5, R5 ;
    dq 0x3828000000470607 ; SHR.U32 R7, R6, 0x4 ;
    dq 0x5cb8000001970a06 ; I2F.F32.U32 R6, R25 ;
    dq 0x001cc400fc4007e1 ; [control word]
    dq 0x3800000010571b18 ; BFE.U32 R24, R27, 0x105 ;
    dq 0x5c18020001472514 ; ISCADD R20, R37, R20, 0x4 ;
    dq 0x5cb8000001470a14 ; I2F.F32.U32 R20, R20 ;
    dq 0x001fc000fe2007f2 ; [control word]
    dq 0x5c47020001a71d1a ; LOP.OR R26, R29, R26 ;
    dq 0x3848000000471818 ; SHL R24, R24, 0x4 ;
    dq 0x384800000047101c ; SHL R28, R16, 0x4 ;
    dq 0x001fc000fe400751 ; [control word]
    dq 0x5cb8000001a70a10 ; I2F.F32.U32 R16, R26 ;
    dq 0x5c18020002372223 ; ISCADD R35, R34, R35, 0x4 ;
    dq 0x3828000000470909 ; SHR.U32 R9, R9, 0x4 ;
    dq 0x003fc000fc400772 ; [control word]
    dq 0x5cb8000002370a23 ; I2F.F32.U32 R35, R35 ;
    dq 0x5c47020001870707 ; LOP.OR R7, R7, R24 ;
    dq 0x5c68000000671519 ; FMUL R25, R21, R6 ;
    dq 0x001f8400fe200711 ; [control word]
    dq 0x5cb8000000770a07 ; I2F.F32.U32 R7, R7 ;
    dq 0x0400000000f70822 ; LOP32I.AND R34, R8, 0xf ;
    dq 0x3828000000471f1f ; SHR.U32 R31, R31, 0x4 ;
    dq 0x001e4400fe0007f2 ; [control word]
    dq 0x5c47020001c70906 ; LOP.OR R6, R9, R28 ;
    dq 0x3800000010771b1b ; BFE.U32 R27, R27, 0x107 ;
    dq 0x5cb8000000670a06 ; I2F.F32.U32 R6, R6 ;
    dq 0x001f8802fe2007e1 ; [control word]
    dq 0x3848000000471318 ; SHL R24, R19, 0x4 ;
    dq 0x5c68000001471614 ; FMUL R20, R22, R20 ;
    dq 0x5c18020002272422 ; ISCADD R34, R36, R34, 0x4 ;
    dq 0x001f8400fe2027f0 ; [control word]
    dq 0x5c68000001071509 ; FMUL R9, R21, R16 ;
    dq 0x5cb8000002270a10 ; I2F.F32.U32 R16, R34 ;
    dq 0x3828000000470808 ; SHR.U32 R8, R8, 0x4 ;
    dq 0x001cc400fe0007f2 ; [control word]
    dq 0x5c47020001871f18 ; LOP.OR R24, R31, R24 ;
    dq 0x3848000000471b1b ; SHL R27, R27, 0x4 ;
    dq 0x5cb8000001870a18 ; I2F.F32.U32 R24, R24 ;
    dq 0x001f8c00fc2047e1 ; [control word]
    dq 0x59820c8002371419 ; FFMA R25, R20, R35, -R25 ;
    dq 0x5c68000000471604 ; FMUL R4, R22, R4 ;
    dq 0x5c68000001771617 ; FMUL R23, R22, R23 ;
    dq 0x001fc000fe6007f0 ; [control word]
    dq 0x5c47020001b70808 ; LOP.OR R8, R8, R27 ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x59800f0002071919 ; FFMA R25, R25, R32, R30 ;
    dq 0x021f8401fc200751 ; [control word]
    dq 0x5cb8000000870a08 ; I2F.F32.U32 R8, R8 ;
    dq 0x5982048000770404 ; FFMA R4, R4, R7, -R9 ;
    dq 0x5c68000000671506 ; FMUL R6, R21, R6 ;
    dq 0x001f8402fc6007e1 ; [control word]
    dq 0x5c68000000571616 ; FMUL R22, R22, R5 ;
    dq 0x5c68000001871515 ; FMUL R21, R21, R24 ;
    dq 0x59800c8000370403 ; FFMA R3, R4, R3, R25 ;
    dq 0x041f9804fc8007e2 ; [control word]
    dq 0x5982030001071710 ; FFMA R16, R23, R16, -R6 ;
    dq 0x59820a8000871623 ; FFMA R35, R22, R8, -R21 ;
    dq 0x5980018000271002 ; FFMA R2, R16, R2, R3 ;
    dq 0x001fb400ffa007f0 ; [control word]
    dq 0x5980010002172323 ; FFMA R35, R35, R33, R2 ;
    dq 0xe2400fff8608000f ; @!P0 BRA 0x178 ;
    dq 0x5b6a03800ff71107 ; ISETP.NE.U32.AND P0, PT, R17, RZ, PT ;
    dq 0x001c7c01fe80071d ; [control word]
    dq 0xef17007cf1072300 ; SHFL.BFLY PT, R0, R35, 0x10, 0x1f ;
    dq 0x5c58000002370000 ; FADD R0, R0, R35 ;
    dq 0xef17007cf0870002 ; SHFL.BFLY PT, R2, R0, 0x8, 0x1f ;
    dq 0x003fd000e3e00ff4 ; [control word]
    dq 0x5c58000000270002 ; FADD R2, R0, R2 ;
    dq 0xef17007cf0470203 ; SHFL.BFLY PT, R3, R2, 0x4, 0x1f ;
    dq 0x5c58000000370203 ; FADD R3, R2, R3 ;
    dq 0x0000c401fe80071f ; [control word]
    dq 0xef17007cf0270304 ; SHFL.BFLY PT, R4, R3, 0x2, 0x1f ;
    dq 0x5c58000000470304 ; FADD R4, R3, R4 ;
    dq 0xef17007cf0170405 ; SHFL.BFLY PT, R5, R4, 0x1, 0x1f ;
    dq 0x003fc402fe2007fd ; [control word]
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x5c58000000570405 ; FADD R5, R4, R5 ;
    dq 0x4c98078005970004 ; MOV R4, c[0x0][0x164] ;
    dq 0x001fc840fe8207f1 ; [control word]
    dq 0x4e00050005670b0a ; XMAD R10, R11.reuse, c[0x0] [0x158], R10 ;
    dq 0x4f107f8005670b00 ; XMAD.MRG R0, R11.reuse, c[0x0] [0x158].H1, RZ ;
    dq 0x38403000001704ff ; LOP.AND.NZ P0, RZ, R4, 0x1 ;
    dq 0x081fd800fea007e1 ; [control word]
    dq 0x5b30051800070b0b ; XMAD.PSL.CBCC R11, R11.H1, R0.H1, R10 ;
    dq 0x5c98078000570000 ; MOV R0, R5 ;
    dq 0x4bd7810005470b02 ; LEA R2.CC, R11.reuse, c[0x0][0x150], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x1a177f8005570b03 ; LEA.HI.X R3, R11, c[0x0][0x154], RZ, 0x2 ;
    dq 0xe24000000188000f ; @!P0 BRA 0xa10 ;
    dq 0xeed4200000070200 ; LDG.E R0, [R2] ;
    dq 0x001fbc00fe2107f6 ; [control word]
    dq 0x5c58000000070500 ; FADD R0, R5, R0 ;
    dq 0xeedc200000070200 ; STG.E [R2], R0 ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001ffc00ffe007e6 ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0xa38 ;
