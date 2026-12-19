; ============================================================================
; matvec_q6_k_q8_1_4w_sm61.inc - SM61 SASS for k_matvec_q6_k_q8_1_4w
; Generated from /tmp/matvec_q6_k_q8_1_4w_sm61.cubin (5440 bytes)
; ============================================================================
align 256
k_matvec_q6_k_q8_1_4w_sm61:
    dq 0x001c5800fe0007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x4c98078005770000 ; MOV R0, c[0x0][0x15c] ;
    dq 0xf0c8000002170009 ; S2R R9, SR_TID.X ;
    dq 0x003fc000e7e007f0 ; [control word]
    dq 0x3828000000870015 ; SHR.U32 R21, R0, 0x8 ;
    dq 0xf0c8000002570017 ; S2R R23, SR_CTAID.X ;
    dq 0x3828000000570916 ; SHR.U32 R22, R9, 0x5 ;
    dq 0x001fb000fc2007f6 ; [control word]
    dq 0xe290000130800000 ; SSY 0x1358 ;
    dq 0x5b6c038001571607 ; ISETP.GE.U32.AND P0, PT, R22, R21, PT ;
    dq 0x5c9807800ff70014 ; MOV R20, RZ ;
    dq 0x005fc000ffa007f0 ; [control word]
    dq 0x0400000001f70909 ; LOP32I.AND R9, R9, 0x1f ;
    dq 0xe24000012d80000f ; @P0 BRA 0x1350 ;
    dq 0x4c98078005870002 ; MOV R2, c[0x0][0x160] ;
    dq 0x001f8400fc2007f1 ; [control word]
    dq 0xe29000005f000000 ; SSY 0x680 ;
    dq 0x010000000c07f00a ; MOV32I R10, 0xc0 ;
    dq 0x010000000c07f00b ; MOV32I R11, 0xc0 ;
    dq 0x001f8400fc2007e3 ; [control word]
    dq 0x36007f800c071503 ; XMAD R3, R21, 0xc0, RZ ;
    dq 0x5b007f8000271704 ; XMAD R4, R23, R2, RZ ;
    dq 0x5b007f8800a7150a ; XMAD R10, R21, R10.H1, RZ ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5b207f8800b7150b ; XMAD R11, R21.H1, R11.H1, RZ ;
    dq 0x362801800c07150c ; XMAD.CHI R12, R21.H1, 0xc0, R3 ;
    dq 0x5b007f8000271705 ; XMAD R5, R23, R2, RZ ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5b007fa800271706 ; XMAD.MRG R6, R23, R2.H1, RZ ;
    dq 0x5b007f8800271707 ; XMAD R7, R23, R2.H1, RZ ;
    dq 0x5b28020000271708 ; XMAD.CHI R8, R23.H1, R2, R4 ;
    dq 0x001f8400fe2007e1 ; [control word]
    dq 0x5b207f8800271702 ; XMAD R2, R23.H1, R2.H1, RZ ;
    dq 0x0400000000770903 ; LOP32I.AND R3, R9, 0x7 ;
    dq 0x5cc005a000a70c04 ; IADD3.RS R4, R12, R10, R11 ;
    dq 0x001fc400fe4007e1 ; [control word]
    dq 0x5b30029800671706 ; XMAD.PSL.CBCC R6, R23.H1, R6.H1, R5 ;
    dq 0x36007f800c07150b ; XMAD R11, R21, 0xc0, RZ ;
    dq 0x5cc0012000770808 ; IADD3.RS R8, R8, R7, R2 ;
    dq 0x001f8400fc2007f1 ; [control word]
    dq 0x3828000000470902 ; SHR.U32 R2, R9, 0x4 ;
    dq 0x3828000000270305 ; SHR.U32 R5, R3, 0x2 ;
    dq 0x010000000d07f010 ; MOV32I R16, 0xd0 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x4c1080000527060c ; IADD R12.CC, R6, c[0x0][0x148] ;
    dq 0x010000000d07f00f ; MOV32I R15, 0xd0 ;
    dq 0x36007f800d07150e ; XMAD R14, R21, 0xd0, RZ ;
    dq 0x001f8400fe2007f1 ; [control word]
    dq 0x362005900c07150b ; XMAD.PSL R11, R21.H1, 0xc0, R11 ;
    dq 0x3800000010370907 ; BFE.U32 R7, R9, 0x103 ;
    dq 0x5c18018000570205 ; ISCADD R5, R2, R5, 0x3 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5b207f8801071506 ; XMAD R6, R21.H1, R16.H1, RZ ;
    dq 0x4c1008000537080d ; IADD.X R13, R8, c[0x0][0x14c] ;
    dq 0x5b007f8800f7150f ; XMAD R15, R21, R15.H1, RZ ;
    dq 0x001fc400fe2007e1 ; [control word]
    dq 0x362807000d071510 ; XMAD.CHI R16, R21.H1, 0xd0, R14 ;
    dq 0x5c10800000c70b08 ; IADD R8.CC, R11, R12 ;
    dq 0x384800000047160a ; SHL R10, R22, 0x4 ;
    dq 0x001f8400fe4007e1 ; [control word]
    dq 0x5c18008000570705 ; ISCADD R5, R7, R5, 0x1 ;
    dq 0x36007f800c07160b ; XMAD R11, R22, 0xc0, RZ ;
    dq 0x5cc0032000f71006 ; IADD3.RS R6, R16, R15, R6 ;
    dq 0x001f8400fe2007e1 ; [control word]
    dq 0x5c10080000d70404 ; IADD.X R4, R4, R13 ;
    dq 0x010000000c07f00f ; MOV32I R15, 0xc0 ;
    dq 0x5cc085000087050a ; IADD3 R10.CC, R5, R8, R10 ;
    dq 0x001f8800fc2007e1 ; [control word]
    dq 0x36007f800d071508 ; XMAD R8, R21, 0xd0, RZ ;
    dq 0x362805800c071611 ; XMAD.CHI R17, R22.H1, 0xc0, R11 ;
    dq 0x010000000c07f010 ; MOV32I R16, 0xc0 ;
    dq 0x001f8400fc2207f1 ; [control word]
    dq 0x5b007f8800f7160e ; XMAD R14, R22.reuse, R15.H1, RZ ;
    dq 0x3828000001c7160b ; SHR.U32 R11, R22, 0x1c ;
    dq 0x36007f800c071605 ; XMAD R5, R22, 0xc0, RZ ;
    dq 0x001f8400fe6007e1 ; [control word]
    dq 0x362004100d07150f ; XMAD.PSL R15, R21.H1, 0xd0, R8 ;
    dq 0x5b207f8801071610 ; XMAD R16, R22.H1, R16.H1, RZ ;
    dq 0x5cc105800047ff0b ; IADD3.X R11, RZ, R4, R11 ;
    dq 0x001f8400fe2007e1 ; [control word]
    dq 0x362002900c071605 ; XMAD.PSL R5, R22.H1, 0xc0, R5 ;
    dq 0x5c10800000c70f0f ; IADD R15.CC, R15, R12 ;
    dq 0x5cc0082000e71112 ; IADD3.RS R18, R17, R14, R16 ;
    dq 0x001f8400fc6007f1 ; [control word]
    dq 0x5c10000001671608 ; IADD R8, R22, R22 ;
    dq 0x5c18010000770204 ; ISCADD R4, R2, R7, 0x2 ;
    dq 0x5c10080000d70610 ; IADD.X R16, R6, R13 ;
    dq 0x081fc400fe2007f1 ; [control word]
    dq 0x5c10800000c7050c ; IADD R12.CC, R5, R12 ;
    dq 0x5c18020000370205 ; ISCADD R5, R2, R3, 0x4 ;
    dq 0x3828000001f7160e ; SHR.U32 R14, R22.reuse, 0x1f ;
    dq 0x001fc400fc2007e3 ; [control word]
    dq 0x5c18018000471606 ; ISCADD R6, R22, R4, 0x3 ;
    dq 0x5c10080000d7120d ; IADD.X R13, R18, R13 ;
    dq 0x5c10800000f70808 ; IADD R8.CC, R8, R15 ;
    dq 0x001f8c00fe2007f1 ; [control word]
    dq 0x5c1800800077050f ; ISCADD R15, R5, R7, 0x1 ;
    dq 0x3848000000270303 ; SHL R3, R3, 0x2 ;
    dq 0x3828000001d70613 ; SHR.U32 R19, R6, 0x1d ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c10080001070e05 ; IADD.X R5, R14, R16 ;
    dq 0x4c18818005a70606 ; ISCADD R6.CC, R6, c[0x0][0x168], 0x3 ;
    dq 0x5c18030000f71610 ; ISCADD R16, R22, R15, 0x6 ;
    dq 0x001fc400fc6007f1 ; [control word]
    dq 0x5c18030000370204 ; ISCADD R4, R2, R3, 0x6 ;
    dq 0x3828000001f70000 ; SHR.U32 R0, R0, 0x1f ;
    dq 0x4c10080005b71313 ; IADD.X R19, R19, c[0x0][0x16c] ;
    dq 0x001fc400fe2007e1 ; [control word]
    dq 0x5c1802800037020e ; ISCADD R14, R2, R3, 0x5 ;
    dq 0x5c98078001670003 ; MOV R3, R22 ;
    dq 0x4c18810005471010 ; ISCADD R16.CC, R16, c[0x0][0x150], 0x2 ;
    dq 0x001fc800fc2007e1 ; [control word]
    dq 0x5c18028000470702 ; ISCADD R2, R7, R4, 0x5 ;
    dq 0x1c0000000077000f ; IADD32I R15, R0, 0x7 ;
    dq 0x1c00000000f70000 ; IADD32I R0, R0, 0xf ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5b6c03800157030f ; ISETP.GE.U32.AND P1, PT, R3, R21, PT ;
    dq 0x4c1008000557ff11 ; IADD.X R17, RZ, c[0x0][0x154] ;
    dq 0x1c00000008070e0e ; IADD32I R14, R14, 0x80 ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c10800000c70204 ; IADD R4.CC, R2, R12 ;
    dq 0x5c18040000f70f12 ; ISCADD R18, R15, R15, 0x8 ;
    dq 0x50900380e0077007 ; PSETP.AND.AND P0, PT, PT, PT, PT ;
    dq 0x001f8400fe2007e3 ; [control word]
    dq 0x5c18040000070000 ; ISCADD R0, R0, R0, 0x8 ;
    dq 0x5c10080000d7ff0f ; IADD.X R15, RZ, R13 ;
    dq 0x3848000000571212 ; SHL R18, R18, 0x5 ;
    dq 0x001f8400fc8007e1 ; [control word]
    dq 0x5c10800000c70e0c ; IADD R12.CC, R14, R12 ;
    dq 0x3600001000170002 ; XMAD.PSL R2, R0, 0x1, R0 ;
    dq 0x3600091000171200 ; XMAD.PSL R0, R18, 0x1, R18 ;
    dq 0x001fc000fec007f0 ; [control word]
    dq 0x5c10080000d7ff0d ; IADD.X R13, RZ, R13 ;
    dq 0xf0f800000009000f ; @!P1 SYNC ;
    dq 0x5c9807800047000e ; MOV R14, R4 ;
    dq 0x001fc400fe0007b1 ; [control word]
    dq 0xeed4200000070c12 ; LDG.E R18, [R12] ;
    dq 0x5b6a03800ff70707 ; ISETP.NE.U32.AND P0, PT, R7, RZ, PT ;
    dq 0xeed420000407101a ; LDG.E R26, [R16+0x40] ;
    dq 0x001fc000f62007f0 ; [control word]
    dq 0x1c10000030070404 ; IADD32I R4.CC, R4, 0x300 ;
    dq 0xeed4200000070e18 ; LDG.E R24, [R14] ;
    dq 0x1c00000000470303 ; IADD32I R3, R3, 0x4 ;
    dq 0x001ee800f62007f1 ; [control word]
    dq 0xeed1200000470a19 ; LDG.E.S8 R25, [R10+0x4] ;
    dq 0xeed420000007101b ; LDG.E R27, [R16] ;
    dq 0xeed1200000070a0e ; LDG.E.S8 R14, [R10] ;
    dq 0x001fd400fc2007f3 ; [control word]
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x3828000000201212 ; @P0 SHR.U32 R18, R18, 0x2 ;
    dq 0x382800000047181d ; SHR.U32 R29, R24, 0x4 ;
    dq 0x001fc400fea207f1 ; [control word]
    dq 0x040303030307121c ; LOP32I.AND R28, R18.reuse, 0x30303030 ;
    dq 0x0400303030371212 ; LOP32I.AND R18, R18, 0x3030303 ;
    dq 0x5be7010f81d71c1d ; LOP3.LUT R29, R28, R29, R2, 0xf8 ;
    dq 0x001fc000fc2407f6 ; [control word]
    dq 0x53faff8001a7001c ; IDP.4A.S8.S8 R28, R0, R26.reuse, RZ ;
    dq 0x53fa8e0001a71d1a ; IDP.4A.S8.S8 R26, R29, R26, R28 ;
    dq 0x384800000047121d ; SHL R29, R18, 0x4 ;
    dq 0x001fc480fe6007f3 ; [control word]
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x53faff8001b70012 ; IDP.4A.S8.S8 R18, R0, R27.reuse, RZ ;
    dq 0x5be7010f81871d1d ; LOP3.LUT R29, R29, R24, R2, 0xf8 ;
    dq 0x001f8800fe8607f1 ; [control word]
    dq 0x5b007f8001971a18 ; XMAD R24, R26.reuse, R25.reuse, RZ ;
    dq 0x5b007fa801971a19 ; XMAD.MRG R25, R26, R25.H1, RZ ;
    dq 0x53fa890001b71d1b ; IDP.4A.S8.S8 R27, R29, R27, R18 ;
    dq 0x001fc400fe0007f2 ; [control word]
    dq 0x5b300c1801971a1a ; XMAD.PSL.CBCC R26, R26.H1, R25.H1, R24 ;
    dq 0x5c98078000870018 ; MOV R24, R8 ;
    dq 0x5cb8000001a72a1a ; I2F.F32.S32 R26, R26 ;
    dq 0x001ec800fe0007f2 ; [control word]
    dq 0x5c98078000570019 ; MOV R25, R5 ;
    dq 0x5c98078000670012 ; MOV R18, R6 ;
    dq 0xeed2200000071818 ; LDG.E.U16 R24, [R24] ;
    dq 0x001fcc00f62007f0 ; [control word]
    dq 0x5c10080000f7ff0f ; IADD.X R15, RZ, R15 ;
    dq 0xeed420000007121c ; LDG.E R28, [R18] ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x001f8400162007f0 ; [control word]
    dq 0x5b007f8000e71b1e ; XMAD R30, R27, R14, RZ ;
    dq 0xeed420000107121d ; LDG.E R29, [R18+0x10] ;
    dq 0x1c10000030070c0c ; IADD32I R12.CC, R12, 0x300 ;
    dq 0x001fc800fe2207f5 ; [control word]
    dq 0x5b007fa800e71b0e ; XMAD.MRG R14, R27.reuse, R14.H1, RZ ;
    dq 0x5c10080000d7ff0d ; IADD.X R13, RZ, R13 ;
    dq 0x5b300f1800e71b1b ; XMAD.PSL.CBCC R27, R27.H1, R14.H1, R30 ;
    dq 0x001fc400e6c007f0 ; [control word]
    dq 0x1c10000040071010 ; IADD32I R16.CC, R16, 0x400 ;
    dq 0x5cb8000001b72a1b ; I2F.F32.S32 R27, R27 ;
    dq 0x5c1008000117ff11 ; IADD.X R17, RZ, R17 ;
    dq 0x001fc400fe2007e6 ; [control word]
    dq 0x1c10000004070a0a ; IADD32I R10.CC, R10, 0x40 ;
    dq 0x5c10080000b7ff0b ; IADD.X R11, RZ, R11 ;
    dq 0x1c10000000870808 ; IADD32I R8.CC, R8, 0x8 ;
    dq 0x001fd800fe2007f5 ; [control word]
    dq 0x50900380e007f007 ; PSETP.AND.AND P0, PT, !PT, PT, PT ;
    dq 0x5c1008000057ff05 ; IADD.X R5, RZ, R5 ;
    dq 0x1c10000010070606 ; IADD32I R6.CC, R6, 0x100 ;
    dq 0x005fd820e2200fe7 ; [control word]
    dq 0x5c1008000137ff13 ; IADD.X R19, RZ, R19 ;
    dq 0x5ca801800187060e ; F2F.F32.F16.RZ R14, R24 ;
    dq 0x5c68000001b71c1c ; FMUL R28, R28, R27 ;
    dq 0x001ff401fe0007f6 ; [control word]
    dq 0x59800e0001a71d1d ; FFMA R29, R29, R26, R28 ;
    dq 0x59800a0001d70e14 ; FFMA R20, R14, R29, R20 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb000fe2607f0 ; [control word]
    dq 0x5b6803800037150f ; ISETP.GT.U32.AND P1, PT, R21.reuse, R3.reuse, PT ;
    dq 0xe290000072800000 ; SSY 0xdc0 ;
    dq 0x5c1100000037150e ; IADD R14, R21, -R3 ;
    dq 0x001fc400ffa007ed ; [control word]
    dq 0x3666248000c70e0f ; ISETP.LE.U32.OR P1, PT, R14, 0xc, !P1 ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x50900380e007f007 ; PSETP.AND.AND P0, PT, !PT, PT, PT ;
    dq 0x001ec400fe0007ec ; [control word]
    dq 0x1c0fffffff471518 ; IADD32I R24, R21, -0xc ;
    dq 0x5c9807800047000e ; MOV R14, R4 ;
    dq 0xeed4200000070c12 ; LDG.E R18, [R12] ;
    dq 0x001fc000fe2007f0 ; [control word]
    dq 0x5b6a03800ff7070f ; ISETP.NE.U32.AND P1, PT, R7, RZ, PT ;
    dq 0xeed4200000071019 ; LDG.E R25, [R16] ;
    dq 0x5c9807800057001d ; MOV R29, R5 ;
    dq 0x001ec400fe0007b1 ; [control word]
    dq 0xeed4200000070e1b ; LDG.E R27, [R14] ;
    dq 0x1c00000001070303 ; IADD32I R3, R3, 0x10 ;
    dq 0xeed1200000070a04 ; LDG.E.S8 R4, [R10] ;
    dq 0x001fcc00ff2007b1 ; [control word]
    dq 0xeed420000407101a ; LDG.E R26, [R16+0x40] ;
    dq 0xeed4200030070c05 ; LDG.E R5, [R12+0x300] ;
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x001fc000fec007e6 ; [control word]
    dq 0x3828000000211212 ; @P1 SHR.U32 R18, R18, 0x2 ;
    dq 0x040030303037121c ; LOP32I.AND R28, R18, 0x3030303 ;
    dq 0x3848000000471c1c ; SHL R28, R28, 0x4 ;
    dq 0x101fd800fe2007f6 ; [control word]
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x5be7010f81b71c1e ; LOP3.LUT R30, R28, R27, R2, 0xf8 ;
    dq 0x53faff800197001c ; IDP.4A.S8.S8 R28, R0, R25.reuse, RZ ;
    dq 0x001f8400fec007f0 ; [control word]
    dq 0x53fa8e0001971e1e ; IDP.4A.S8.S8 R30, R30, R25, R28 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x5b007f8000471e19 ; XMAD R25, R30, R4, RZ ;
    dq 0x001ec800fe0207f6 ; [control word]
    dq 0x5b007fa800471e04 ; XMAD.MRG R4, R30.reuse, R4.H1, RZ ;
    dq 0x5b300c9800471e04 ; XMAD.PSL.CBCC R4, R30.H1, R4.H1, R25 ;
    dq 0xeed1200000470a19 ; LDG.E.S8 R25, [R10+0x4] ;
    dq 0x001fc400e22007f0 ; [control word]
    dq 0x3828000000471b1c ; SHR.U32 R28, R27, 0x4 ;
    dq 0x5cb8000000472a04 ; I2F.F32.S32 R4, R4 ;
    dq 0x040303030307121b ; LOP32I.AND R27, R18, 0x30303030 ;
    dq 0x001fc000f66007f2 ; [control word]
    dq 0x5c98078000670012 ; MOV R18, R6 ;
    dq 0xeed4200000071206 ; LDG.E R6, [R18] ;
    dq 0x5be7010f81c71b1c ; LOP3.LUT R28, R27, R28, R2, 0xf8 ;
    dq 0x001fc000fcc007f3 ; [control word]
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x53faff8001a7001b ; IDP.4A.S8.S8 R27, R0, R26, RZ ;
    dq 0x53fa8d8001a71c1b ; IDP.4A.S8.S8 R27, R28, R26, R27 ;
    dq 0x001ec400fe4007b1 ; [control word]
    dq 0xeed420000107121a ; LDG.E R26, [R18+0x10] ;
    dq 0x5c9807800087001c ; MOV R28, R8 ;
    dq 0xeed2200000071c08 ; LDG.E.U16 R8, [R28] ;
    dq 0x001f98c0fe2007f3 ; [control word]
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x5b007f8001971b1e ; XMAD R30, R27.reuse, R25.reuse, RZ ;
    dq 0x5b007fa801971b19 ; XMAD.MRG R25, R27, R25.H1, RZ ;
    dq 0x001cc400fe6007f0 ; [control word]
    dq 0x5b300f1801971b1e ; XMAD.PSL.CBCC R30, R27.H1, R25.H1, R30 ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x5cb8000001e72a19 ; I2F.F32.S32 R25, R30 ;
    dq 0x045fc000fec00ff0 ; [control word]
    dq 0x5c6800000047061b ; FMUL R27, R6, R4 ;
    dq 0xeed1200004070a06 ; LDG.E.S8 R6, [R10+0x40] ;
    dq 0x59800d8001971a1f ; FFMA R31, R26, R25, R27 ;
    dq 0x001ed800fe0007b1 ; [control word]
    dq 0xeed4200030070e19 ; LDG.E R25, [R14+0x300] ;
    dq 0x3828000000210505 ; @P1 SHR.U32 R5, R5, 0x2 ;
    dq 0xeed420004007101a ; LDG.E R26, [R16+0x400] ;
    dq 0x003fc000e3a007f0 ; [control word]
    dq 0x0400303030370504 ; LOP32I.AND R4, R5, 0x3030303 ;
    dq 0x5ca801800087061b ; F2F.F32.F16.RZ R27, R8 ;
    dq 0x59800a0001f71b14 ; FFMA R20, R27, R31, R20 ;
    dq 0x001fc400fc2007b1 ; [control word]
    dq 0xeed420004407101b ; LDG.E R27, [R16+0x440] ;
    dq 0x3848000000470404 ; SHL R4, R4, 0x4 ;
    dq 0x0403030303070505 ; LOP32I.AND R5, R5, 0x30303030 ;
    dq 0x101fd800fe2007f4 ; [control word]
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x5be7010f8197041f ; LOP3.LUT R31, R4, R25, R2, 0xf8 ;
    dq 0x53faff8001a70004 ; IDP.4A.S8.S8 R4, R0, R26.reuse, RZ ;
    dq 0x081fd800fc2007f6 ; [control word]
    dq 0x53fa820001a71f04 ; IDP.4A.S8.S8 R4, R31, R26, R4 ;
    dq 0x5b007f800067041a ; XMAD R26, R4, R6, RZ ;
    dq 0x5b007fa80067041f ; XMAD.MRG R31, R4.reuse, R6.H1, RZ ;
    dq 0x001fc000f62007f0 ; [control word]
    dq 0x5b300d1801f70406 ; XMAD.PSL.CBCC R6, R4.H1, R31.H1, R26 ;
    dq 0xeed1200004470a04 ; LDG.E.S8 R4, [R10+0x44] ;
    dq 0x3828000000471908 ; SHR.U32 R8, R25, 0x4 ;
    dq 0x001ec400fe0007f6 ; [control word]
    dq 0xeed420008007101a ; LDG.E R26, [R16+0x800] ;
    dq 0x5be7010f80870519 ; LOP3.LUT R25, R5, R8, R2, 0xf8 ;
    dq 0xeed4200010071205 ; LDG.E R5, [R18+0x100] ;
    dq 0x001c5880fe0007f3 ; [control word]
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x53faff8001b70008 ; IDP.4A.S8.S8 R8, R0, R27.reuse, RZ ;
    dq 0x5cb8000000672a06 ; I2F.F32.S32 R6, R6 ;
    dq 0x001ec400f62007f0 ; [control word]
    dq 0x53fa840001b7191b ; IDP.4A.S8.S8 R27, R25, R27, R8 ;
    dq 0xeed4200011071219 ; LDG.E R25, [R18+0x110] ;
    dq 0xeed2200000871c08 ; LDG.E.U16 R8, [R28+0x8] ;
    dq 0x081fd800fc2007f4 ; [control word]
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x5b007f8000471b1e ; XMAD R30, R27, R4, RZ ;
    dq 0x5b007fa800471b04 ; XMAD.MRG R4, R27.reuse, R4.H1, RZ ;
    dq 0x003fc000f62007f0 ; [control word]
    dq 0x5b300f1800471b1e ; XMAD.PSL.CBCC R30, R27.H1, R4.H1, R30 ;
    dq 0xeed4200060070c04 ; LDG.E R4, [R12+0x600] ;
    dq 0x5c6800000067051b ; FMUL R27, R5, R6 ;
    dq 0x001ff400e22007b1 ; [control word]
    dq 0xeed4200060070e05 ; LDG.E R5, [R14+0x600] ;
    dq 0x5cb8000001e72a1e ; I2F.F32.S32 R30, R30 ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x001c7400f6200ff0 ; [control word]
    dq 0x59800d8001e7191f ; FFMA R31, R25, R30, R27 ;
    dq 0xeed1200008070a19 ; LDG.E.S8 R25, [R10+0x80] ;
    dq 0x5ca801800087061b ; F2F.F32.F16.RZ R27, R8 ;
    dq 0x001fcc00f6200ff0 ; [control word]
    dq 0x59800a0001f71b14 ; FFMA R20, R27, R31, R20 ;
    dq 0xeed420008407101b ; LDG.E R27, [R16+0x840] ;
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x001fc000fec007e6 ; [control word]
    dq 0x3828000000210404 ; @P1 SHR.U32 R4, R4, 0x2 ;
    dq 0x0400303030370406 ; LOP32I.AND R6, R4, 0x3030303 ;
    dq 0x384800000047061f ; SHL R31, R6, 0x4 ;
    dq 0x101fd800fe2007f6 ; [control word]
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x5be7010f80571f06 ; LOP3.LUT R6, R31, R5, R2, 0xf8 ;
    dq 0x53faff8001a7001f ; IDP.4A.S8.S8 R31, R0, R26.reuse, RZ ;
    dq 0x001fcc00fe6007f0 ; [control word]
    dq 0x53fa8f8001a70606 ; IDP.4A.S8.S8 R6, R6, R26, R31 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0xeed420002107121a ; LDG.E R26, [R18+0x210] ;
    dq 0x001fc040fec007e1 ; [control word]
    dq 0x5b007f800197061f ; XMAD R31, R6, R25, RZ ;
    dq 0x5b007fa801970619 ; XMAD.MRG R25, R6.reuse, R25.H1, RZ ;
    dq 0x5b300f9801970608 ; XMAD.PSL.CBCC R8, R6.H1, R25.H1, R31 ;
    dq 0x001c4400fe0007b2 ; [control word]
    dq 0xeed1200008470a06 ; LDG.E.S8 R6, [R10+0x84] ;
    dq 0x3828000000470505 ; SHR.U32 R5, R5, 0x4 ;
    dq 0x5cb8000000872a08 ; I2F.F32.S32 R8, R8 ;
    dq 0x001ec400fe0007f6 ; [control word]
    dq 0x0403030303070404 ; LOP32I.AND R4, R4, 0x30303030 ;
    dq 0x5be7010f80570419 ; LOP3.LUT R25, R4, R5, R2, 0xf8 ;
    dq 0xeed4200020071205 ; LDG.E R5, [R18+0x200] ;
    dq 0x001fc000fcc007f3 ; [control word]
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x53faff8001b70004 ; IDP.4A.S8.S8 R4, R0, R27, RZ ;
    dq 0x53fa820001b71904 ; IDP.4A.S8.S8 R4, R25, R27, R4 ;
    dq 0x181fc400fea007b1 ; [control word]
    dq 0xeed2200001071c19 ; LDG.E.U16 R25, [R28+0x10] ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x5b007f800067041e ; XMAD R30, R4.reuse, R6.reuse, RZ ;
    dq 0x001fc000fec207f0 ; [control word]
    dq 0x5b007fa80067041b ; XMAD.MRG R27, R4.reuse, R6.H1, RZ ;
    dq 0xeed120000c070a06 ; LDG.E.S8 R6, [R10+0xc0] ;
    dq 0x5b300f1801b7041e ; XMAD.PSL.CBCC R30, R4.H1, R27.H1, R30 ;
    dq 0x001c7401fe0007b2 ; [control word]
    dq 0xeed4200090070c04 ; LDG.E R4, [R12+0x900] ;
    dq 0x5c68000000870505 ; FMUL R5, R5, R8 ;
    dq 0x5cb8000001e72a1b ; I2F.F32.S32 R27, R30 ;
    dq 0x001ec400f6200ff0 ; [control word]
    dq 0x5980028001b71a1b ; FFMA R27, R26, R27, R5 ;
    dq 0xeed4200090070e05 ; LDG.E R5, [R14+0x900] ;
    dq 0xeed42000c007101a ; LDG.E R26, [R16+0xc00] ;
    dq 0x003fc000e3a007f3 ; [control word]
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x5ca8018001970619 ; F2F.F32.F16.RZ R25, R25 ;
    dq 0x59800a0001b71914 ; FFMA R20, R25, R27, R20 ;
    dq 0x001fcc00f62007f1 ; [control word]
    dq 0xeed42000c407101b ; LDG.E R27, [R16+0xc40] ;
    dq 0xeed2200001871c19 ; LDG.E.U16 R25, [R28+0x18] ;
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x001fc040fec007e6 ; [control word]
    dq 0x3828000000210404 ; @P1 SHR.U32 R4, R4, 0x2 ;
    dq 0x0400303030370408 ; LOP32I.AND R8, R4.reuse, 0x3030303 ;
    dq 0x3848000000470808 ; SHL R8, R8, 0x4 ;
    dq 0x101fd800fe2007f6 ; [control word]
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x5be7010f8057081f ; LOP3.LUT R31, R8, R5, R2, 0xf8 ;
    dq 0x53faff8001a70008 ; IDP.4A.S8.S8 R8, R0, R26.reuse, RZ ;
    dq 0x181fc000fec007f0 ; [control word]
    dq 0x53fa840001a71f08 ; IDP.4A.S8.S8 R8, R31, R26, R8 ;
    dq 0xeed420003007121a ; LDG.E R26, [R18+0x300] ;
    dq 0x5b007f800067081e ; XMAD R30, R8.reuse, R6.reuse, RZ ;
    dq 0x001fd840fe0107f1 ; [control word]
    dq 0x5ca8018001970619 ; F2F.F32.F16.RZ R25, R25 ;
    dq 0x5b007fa80067081f ; XMAD.MRG R31, R8.reuse, R6.H1, RZ ;
    dq 0xeed4200031071206 ; LDG.E R6, [R18+0x310] ;
    dq 0x001fc000f64007f0 ; [control word]
    dq 0x5b300f1801f7081e ; XMAD.PSL.CBCC R30, R8.H1, R31.H1, R30 ;
    dq 0xeed120000c470a08 ; LDG.E.S8 R8, [R10+0xc4] ;
    dq 0x3828000000470505 ; SHR.U32 R5, R5, 0x4 ;
    dq 0x001fc400fcc00711 ; [control word]
    dq 0x5cb8000001e72a1f ; I2F.F32.S32 R31, R30 ;
    dq 0x0403030303070404 ; LOP32I.AND R4, R4, 0x30303030 ;
    dq 0x5be7010f80570405 ; LOP3.LUT R5, R4, R5, R2, 0xf8 ;
    dq 0x001fb400fe2407f6 ; [control word]
    dq 0x53faff8001b70004 ; IDP.4A.S8.S8 R4, R0, R27.reuse, RZ ;
    dq 0x53fa820001b70505 ; IDP.4A.S8.S8 R5, R5, R27, R4 ;
    dq 0x5b6c03800187030f ; ISETP.GE.U32.AND P1, PT, R3, R24, PT ;
    dq 0x001f8840fec707f1 ; [control word]
    dq 0x5b007f800087051b ; XMAD R27, R5.reuse, R8.reuse, RZ ;
    dq 0x5b007fa800870508 ; XMAD.MRG R8, R5.reuse, R8.H1, RZ ;
    dq 0x5b300d980087051b ; XMAD.PSL.CBCC R27, R5.H1, R8.H1, R27 ;
    dq 0x001fc400e6c007f0 ; [control word]
    dq 0x1c10000002071c08 ; IADD32I R8.CC, R28, 0x20 ;
    dq 0x5cb8000001b72a1b ; I2F.F32.S32 R27, R27 ;
    dq 0x5c10080001d7ff05 ; IADD.X R5, RZ, R29 ;
    dq 0x001fd800fe2007f6 ; [control word]
    dq 0x1c100000c0070e04 ; IADD32I R4.CC, R14, 0xc00 ;
    dq 0x5c10080000f7ff0f ; IADD.X R15, RZ, R15 ;
    dq 0x1c100000c0070c0c ; IADD32I R12.CC, R12, 0xc00 ;
    dq 0x003fd400fe2007e1 ; [control word]
    dq 0x5c10080000d7ff0d ; IADD.X R13, RZ, R13 ;
    dq 0x1c10000010070a0a ; IADD32I R10.CC, R10, 0x100 ;
    dq 0x5c68000001f71a1c ; FMUL R28, R26, R31 ;
    dq 0x005fd400fe2007f1 ; [control word]
    dq 0x5c10080000b7ff0b ; IADD.X R11, RZ, R11 ;
    dq 0x1c10000100071010 ; IADD32I R16.CC, R16, 0x1000 ;
    dq 0x59800e0001b7060e ; FFMA R14, R6, R27, R28 ;
    dq 0x001fd400fe2007e1 ; [control word]
    dq 0x5c1008000117ff11 ; IADD.X R17, RZ, R17 ;
    dq 0x1c10000040071206 ; IADD32I R6.CC, R18, 0x400 ;
    dq 0x59800a0000e71914 ; FFMA R20, R25, R14, R20 ;
    dq 0x001ff400fec007f0 ; [control word]
    dq 0x5c1008000137ff13 ; IADD.X R19, RZ, R19 ;
    dq 0xe2400fff9189000f ; @!P1 BRA 0x6d0 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb000fe2607f0 ; [control word]
    dq 0x5b6803800037150f ; ISETP.GT.U32.AND P1, PT, R21.reuse, R3.reuse, PT ;
    dq 0xe29000003a800000 ; SSY 0x1180 ;
    dq 0x5c1100000037150e ; IADD R14, R21, -R3 ;
    dq 0x001fc000ffa007ed ; [control word]
    dq 0x3666248000470e0f ; ISETP.LE.U32.OR P1, PT, R14, 0x4, !P1 ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5c9807800047000e ; MOV R14, R4 ;
    dq 0x001fc400fe0007b1 ; [control word]
    dq 0xeed4200000070c18 ; LDG.E R24, [R12] ;
    dq 0x5b6a03800ff70707 ; ISETP.NE.U32.AND P0, PT, R7, RZ, PT ;
    dq 0xeed4200030070c12 ; LDG.E R18, [R12+0x300] ;
    dq 0x001fc000f62007f0 ; [control word]
    dq 0x1c10000060070404 ; IADD32I R4.CC, R4, 0x600 ;
    dq 0xeed4200000070e1b ; LDG.E R27, [R14] ;
    dq 0x1c00000000870303 ; IADD32I R3, R3, 0x8 ;
    dq 0x001fc420fe2007ac ; [control word]
    dq 0xeed4200030070e19 ; LDG.E R25, [R14+0x300] ;
    dq 0x3828000000201818 ; @P0 SHR.U32 R24, R24, 0x2 ;
    dq 0x3828000000471b1d ; SHR.U32 R29, R27, 0x4 ;
    dq 0x001fc440fe2007e4 ; [control word]
    dq 0x3828000000201212 ; @P0 SHR.U32 R18, R18, 0x2 ;
    dq 0x040030303037181a ; LOP32I.AND R26, R24.reuse, 0x3030303 ;
    dq 0x0403030303071818 ; LOP32I.AND R24, R24, 0x30303030 ;
    dq 0x001fc400fe2007f4 ; [control word]
    dq 0x382800000047191f ; SHR.U32 R31, R25, 0x4 ;
    dq 0x3848000000471a1c ; SHL R28, R26, 0x4 ;
    dq 0x5be7010f81d71818 ; LOP3.LUT R24, R24, R29, R2, 0xf8 ;
    dq 0x201fc000fe6007e1 ; [control word]
    dq 0x040303030307121d ; LOP32I.AND R29, R18, 0x30303030 ;
    dq 0x0400303030371212 ; LOP32I.AND R18, R18, 0x3030303 ;
    dq 0x5be7010f81b71c1c ; LOP3.LUT R28, R28, R27, R2.reuse, 0xf8 ;
    dq 0x001ff400fe2007b2 ; [control word]
    dq 0xeed420000007101b ; LDG.E R27, [R16] ;
    dq 0x5be7010f81f71d0e ; LOP3.LUT R14, R29, R31, R2, 0xf8 ;
    dq 0x384800000047121f ; SHL R31, R18, 0x4 ;
    dq 0x141fd800f64007f0 ; [control word]
    dq 0x5be7010f81971f1a ; LOP3.LUT R26, R31, R25, R2, 0xf8 ;
    dq 0xeed4200004071019 ; LDG.E R25, [R16+0x40] ;
    dq 0x53faff8001b70012 ; IDP.4A.S8.S8 R18, R0, R27.reuse, RZ ;
    dq 0x001fc0c0fec007e1 ; [control word]
    dq 0x53fa890001b71c12 ; IDP.4A.S8.S8 R18, R28, R27, R18 ;
    dq 0x53faff800197001b ; IDP.4A.S8.S8 R27, R0.reuse, R25.reuse, RZ ;
    dq 0x53fa8d8001971818 ; IDP.4A.S8.S8 R24, R24, R25, R27 ;
    dq 0x001ec800fe0007b1 ; [control word]
    dq 0xeed4200040071019 ; LDG.E R25, [R16+0x400] ;
    dq 0x5c10080000f7ff0f ; IADD.X R15, RZ, R15 ;
    dq 0xeed420004407101b ; LDG.E R27, [R16+0x440] ;
    dq 0x001fc400fe0707f6 ; [control word]
    dq 0x53faff800197001c ; IDP.4A.S8.S8 R28, R0.reuse, R25.reuse, RZ ;
    dq 0x53fa8e0001971a1a ; IDP.4A.S8.S8 R26, R26, R25, R28 ;
    dq 0xeed1200004070a1c ; LDG.E.S8 R28, [R10+0x40] ;
    dq 0x001ec800fe0007e6 ; [control word]
    dq 0x53faff8001b70019 ; IDP.4A.S8.S8 R25, R0, R27, RZ ;
    dq 0x53fa8c8001b70e0e ; IDP.4A.S8.S8 R14, R14, R27, R25 ;
    dq 0xeed1200000070a19 ; LDG.E.S8 R25, [R10] ;
    dq 0x001fc040fec707f1 ; [control word]
    dq 0x5b007f800197121b ; XMAD R27, R18.reuse, R25.reuse, RZ ;
    dq 0x5b007fa801971219 ; XMAD.MRG R25, R18.reuse, R25.H1, RZ ;
    dq 0x5b300d9801971219 ; XMAD.PSL.CBCC R25, R18.H1, R25.H1, R27 ;
    dq 0x001c44c0fe0007b2 ; [control word]
    dq 0xeed1200000470a12 ; LDG.E.S8 R18, [R10+0x4] ;
    dq 0x5b007f8001c71a1d ; XMAD R29, R26.reuse, R28.reuse, RZ ;
    dq 0x5cb8000001972a19 ; I2F.F32.S32 R25, R25 ;
    dq 0x1c1fc000fe4007e6 ; [control word]
    dq 0x5b007fa801c71a1c ; XMAD.MRG R28, R26, R28.H1, RZ ;
    dq 0x5b300e9801c71a1d ; XMAD.PSL.CBCC R29, R26.H1, R28.H1, R29 ;
    dq 0x5b007f800127181b ; XMAD R27, R24.reuse, R18.reuse, RZ ;
    dq 0x001fc040fec00731 ; [control word]
    dq 0x5cb8000001d72a1d ; I2F.F32.S32 R29, R29 ;
    dq 0x5b007fa801271812 ; XMAD.MRG R18, R24.reuse, R18.H1, RZ ;
    dq 0x5b300d9801271818 ; XMAD.PSL.CBCC R24, R24.H1, R18.H1, R27 ;
    dq 0x001d4800fe0007f2 ; [control word]
    dq 0xeed1200004470a1b ; LDG.E.S8 R27, [R10+0x44] ;
    dq 0x5c98078000670012 ; MOV R18, R6 ;
    dq 0x5cb8000001872a18 ; I2F.F32.S32 R24, R24 ;
    dq 0x001fc000f6c007f0 ; [control word]
    dq 0x1c10000060070c0c ; IADD32I R12.CC, R12, 0x600 ;
    dq 0xeed420000007121a ; LDG.E R26, [R18] ;
    dq 0x5c10080000d7ff0d ; IADD.X R13, RZ, R13 ;
    dq 0x001fb400fe0007b1 ; [control word]
    dq 0xeed420001007121c ; LDG.E R28, [R18+0x100] ;
    dq 0x1c10000080071010 ; IADD32I R16.CC, R16, 0x800 ;
    dq 0xeed420001107121e ; LDG.E R30, [R18+0x110] ;
    dq 0x001f8400f6210ff0 ; [control word]
    dq 0x5c68000001971a1f ; FMUL R31, R26, R25 ;
    dq 0xeed420000107121a ; LDG.E R26, [R18+0x10] ;
    dq 0x5c98078000570019 ; MOV R25, R5 ;
    dq 0x001fc824fe2017f4 ; [control word]
    dq 0x5c68000001d71c1c ; FMUL R28, R28, R29 ;
    dq 0x59800f8001871a1a ; FFMA R26, R26, R24, R31 ;
    dq 0x5c98078000870018 ; MOV R24, R8 ;
    dq 0x001f8400f62007b1 ; [control word]
    dq 0xeed220000007181d ; LDG.E.U16 R29, [R24] ;
    dq 0xeed220000087181f ; LDG.E.U16 R31, [R24+0x8] ;
    dq 0x5c1008000117ff11 ; IADD.X R17, RZ, R17 ;
    dq 0x001fc400fe2007f6 ; [control word]
    dq 0x1c10000008070a0a ; IADD32I R10.CC, R10, 0x80 ;
    dq 0x5c10080000b7ff0b ; IADD.X R11, RZ, R11 ;
    dq 0x1c10000020070606 ; IADD32I R6.CC, R6, 0x200 ;
    dq 0x001f9800fe2007f5 ; [control word]
    dq 0x50900380e007f007 ; PSETP.AND.AND P0, PT, !PT, PT, PT ;
    dq 0x5c1008000137ff13 ; IADD.X R19, RZ, R19 ;
    dq 0x1c10000001070808 ; IADD32I R8.CC, R8, 0x10 ;
    dq 0x001c7400fe6007f7 ; [control word]
    dq 0x5c1008000057ff05 ; IADD.X R5, RZ, R5 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x5ca8018001d7061d ; F2F.F32.F16.RZ R29, R29 ;
    dq 0x181fc420fe200ff0 ; [control word]
    dq 0x59800a0001a71d14 ; FFMA R20, R29, R26, R20 ;
    dq 0x5ca8018001f7061f ; F2F.F32.F16.RZ R31, R31 ;
    dq 0x5b007f8001b70e1a ; XMAD R26, R14.reuse, R27.reuse, RZ ;
    dq 0x001c7400fc4207f6 ; [control word]
    dq 0x5b007fa801b70e1b ; XMAD.MRG R27, R14.reuse, R27.H1, RZ ;
    dq 0x5b300d1801b70e0e ; XMAD.PSL.CBCC R14, R14.H1, R27.H1, R26 ;
    dq 0x5cb8000000e72a19 ; I2F.F32.S32 R25, R14 ;
    dq 0x001ff400fe000ff6 ; [control word]
    dq 0x59800e0001971e19 ; FFMA R25, R30, R25, R28 ;
    dq 0x59800a0001971f14 ; FFMA R20, R31, R25, R20 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5b5c8380015703ff ; ISET.GE.U32.AND RZ.CC, R3, R21, PT ;
    dq 0x5c98078000570019 ; MOV R25, R5 ;
    dq 0x5c98078000870018 ; MOV R24, R8 ;
    dq 0x001ff400fe0007fa ; [control word]
    dq 0x5c98078000f70005 ; MOV R5, R15 ;
    dq 0x5c98078000670012 ; MOV R18, R6 ;
    dq 0xe24000001908000d ; @!P0 BRA CC.NEU, 0x1350 ;
    dq 0x001ec400f62007f0 ; [control word]
    dq 0x5b6a03800ff70707 ; ISETP.NE.U32.AND P0, PT, R7, RZ, PT ;
    dq 0xeed4200000070c15 ; LDG.E R21, [R12] ;
    dq 0xeed4200000070404 ; LDG.E R4, [R4] ;
    dq 0x001ec400f62007b1 ; [control word]
    dq 0xeed420000007101a ; LDG.E R26, [R16] ;
    dq 0xeed420000407100e ; LDG.E R14, [R16+0x40] ;
    dq 0xeed1200000070a0f ; LDG.E.S8 R15, [R10] ;
    dq 0x001ec400f62007b1 ; [control word]
    dq 0xeed1200000470a08 ; LDG.E.S8 R8, [R10+0x4] ;
    dq 0xeed2200000071818 ; LDG.E.U16 R24, [R24] ;
    dq 0xeed4200000071203 ; LDG.E R3, [R18] ;
    dq 0x001f9800fe6007b5 ; [control word]
    dq 0xeed4200001071206 ; LDG.E R6, [R18+0x10] ;
    dq 0xf0f0000034870000 ; DEPBAR.LE SB5, 0x8 ;
    dq 0x3828000000201515 ; @P0 SHR.U32 R21, R21, 0x2 ;
    dq 0x001fc000fea207f1 ; [control word]
    dq 0x0400303030371507 ; LOP32I.AND R7, R21.reuse, 0x3030303 ;
    dq 0x0403030303071515 ; LOP32I.AND R21, R21, 0x30303030 ;
    dq 0x3848000000470707 ; SHL R7, R7, 0x4 ;
    dq 0x001fc400fe2007f6 ; [control word]
    dq 0xf0f0000034570000 ; DEPBAR.LE SB5, 0x5 ;
    dq 0x5be7010f80470705 ; LOP3.LUT R5, R7, R4, R2, 0xf8 ;
    dq 0x3828000000470407 ; SHR.U32 R7, R4, 0x4 ;
    dq 0x001fc480fe8007e1 ; [control word]
    dq 0x53faff8001a70004 ; IDP.4A.S8.S8 R4, R0, R26, RZ ;
    dq 0x53faff8000e70000 ; IDP.4A.S8.S8 R0, R0, R14.reuse, RZ ;
    dq 0x5be7010f80771507 ; LOP3.LUT R7, R21, R7, R2, 0xf8 ;
    dq 0x001fcc00fe0007f5 ; [control word]
    dq 0x53fa820001a70504 ; IDP.4A.S8.S8 R4, R5, R26, R4 ;
    dq 0x53fa800000e70707 ; IDP.4A.S8.S8 R7, R7, R14, R0 ;
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x181fd000fc4607f1 ; [control word]
    dq 0x5b007f8000f70402 ; XMAD R2, R4.reuse, R15.reuse, RZ ;
    dq 0x5b007fa800f7040f ; XMAD.MRG R15, R4, R15.H1, RZ ;
    dq 0x5b007f8000870700 ; XMAD R0, R7.reuse, R8.reuse, RZ ;
    dq 0x001c5840fe0007f2 ; [control word]
    dq 0x5b30011800f70404 ; XMAD.PSL.CBCC R4, R4.H1, R15.H1, R2 ;
    dq 0x5b007fa800870702 ; XMAD.MRG R2, R7.reuse, R8.H1, RZ ;
    dq 0x5cb8000000472a04 ; I2F.F32.S32 R4, R4 ;
    dq 0x001fc400fe6007f0 ; [control word]
    dq 0x5b30001800270707 ; XMAD.PSL.CBCC R7, R7.H1, R2.H1, R0 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x5ca8018001870602 ; F2F.F32.F16.RZ R2, R24 ;
    dq 0x043f9800e2c00ff0 ; [control word]
    dq 0x5c68000000470300 ; FMUL R0, R3, R4 ;
    dq 0x5cb8000000772a07 ; I2F.F32.S32 R7, R7 ;
    dq 0x5980000000770603 ; FFMA R3, R6, R7, R0 ;
    dq 0x001fb402ffa007f6 ; [control word]
    dq 0x59800a0000370214 ; FFMA R20, R2, R3, R20 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x5b6a03800ff70907 ; ISETP.NE.U32.AND P0, PT, R9, RZ, PT ;
    dq 0x001c7c01fc80071d ; [control word]
    dq 0xef17007cf1071402 ; SHFL.BFLY PT, R2, R20, 0x10, 0x1f ;
    dq 0x5c58000001470202 ; FADD R2, R2, R20 ;
    dq 0xef17007cf0870200 ; SHFL.BFLY PT, R0, R2, 0x8, 0x1f ;
    dq 0x003f9000e3e00fe4 ; [control word]
    dq 0x5c58000000070200 ; FADD R0, R2, R0 ;
    dq 0xef17007cf0470003 ; SHFL.BFLY PT, R3, R0, 0x4, 0x1f ;
    dq 0x5c58000000370003 ; FADD R3, R0, R3 ;
    dq 0x001ff400fda00711 ; [control word]
    dq 0xef17007cf0270304 ; SHFL.BFLY PT, R4, R3, 0x2, 0x1f ;
    dq 0x5b6a03800ff7160f ; ISETP.NE.U32.AND P1, PT, R22, RZ, PT ;
    dq 0xf0f0000000070001 ; DEPBAR {0} ;
    dq 0x001ffc00e22007e4 ; [control word]
    dq 0x5c58000000470304 ; FADD R4, R3, R4 ;
    dq 0xef17007cf0170405 ; SHFL.BFLY PT, R5, R4, 0x1, 0x1f ;
    dq 0x3848000000271606 ; SHL R6, R22, 0x2 ;
    dq 0x001ffc00fe200fe4 ; [control word]
    dq 0x5c58000000570405 ; FADD R5, R4, R5 ;
    dq 0xef5c000000080605 ; @!P0 STS [R6], R5 ;
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0x001fbc00fde007f5 ; [control word]
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001ff400fd0007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000001000f ; @P1 EXIT ;
    dq 0x001fbc00fde007ed ; [control word]
    dq 0x5b6a03800ff70907 ; ISETP.NE.U32.AND P0, PT, R9, RZ, PT ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001fc000ffa007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x4b6a03800597ff07 ; ISETP.NE.U32.AND P0, PT, RZ, c[0x0][0x164], PT ;
    dq 0x001f9840fe200711 ; [control word]
    dq 0xef4e10000007ff04 ; LDS.U.128 R4, [RZ] ;
    dq 0x3828000001e71700 ; SHR.U32 R0, R23.reuse, 0x1e ;
    dq 0x4c18810005071702 ; ISCADD R2.CC, R23, c[0x0][0x140], 0x2 ;
    dq 0x003f8400f62007e5 ; [control word]
    dq 0x4c10080005170003 ; IADD.X R3, R0, c[0x0][0x144] ;
    dq 0xeed4200000000200 ; @P0 LDG.E R0, [R2] ;
    dq 0x5c58000000570404 ; FADD R4, R4, R5 ;
    dq 0x041f8800fcc007e6 ; [control word]
    dq 0x5c58000000770606 ; FADD R6, R6, R7 ;
    dq 0x5c58000000670405 ; FADD R5, R4, R6 ;
    dq 0x5c58000000500005 ; @P0 FADD R5, R0, R5 ;
    dq 0x001f9000fde007f1 ; [control word]
    dq 0xeedc200000070205 ; STG.E [R2], R5 ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001f8000ffe007ff ; [control word]
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x1510 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
