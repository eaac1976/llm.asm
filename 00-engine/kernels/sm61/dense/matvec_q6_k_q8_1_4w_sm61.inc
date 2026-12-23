; ============================================================================
; matvec_q6_k_q8_1_4w_sm61.inc - SM61 SASS for k_matvec_q6_k_q8_1_4w
; Generated from /tmp/inst_matvec_q6_k_q8_1_4w.cubin (6144 bytes)
; ============================================================================
align 256
k_matvec_q6_k_q8_1_4w_sm61:
    dq 0x001c5800fe0007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x4c98078005770004 ; MOV R4, c[0x0][0x15c] ;
    dq 0xf0c8000002170010 ; S2R R16, SR_TID.X ;
    dq 0x003fc000e7e007f0 ; [control word]
    dq 0x382800000087040f ; SHR.U32 R15, R4, 0x8 ;
    dq 0xf0c8000002570000 ; S2R R0, SR_CTAID.X ;
    dq 0x382800000057100e ; SHR.U32 R14, R16, 0x5 ;
    dq 0x001fb000fc2007f6 ; [control word]
    dq 0xe29000015c000000 ; SSY 0x1610 ;
    dq 0x5b6c038000f70e07 ; ISETP.GE.U32.AND P0, PT, R14, R15, PT ;
    dq 0x5c9807800ff70016 ; MOV R22, RZ ;
    dq 0x005fc000ffa007f0 ; [control word]
    dq 0x0400000001f71010 ; LOP32I.AND R16, R16, 0x1f ;
    dq 0xe24000015880000f ; @P0 BRA 0x1600 ;
    dq 0x4c98078005870002 ; MOV R2, c[0x0][0x160] ;
    dq 0x001f8400fc2007f1 ; [control word]
    dq 0xe290000072800000 ; SSY 0x7b8 ;
    dq 0x36007f800c070f05 ; XMAD R5, R15, 0xc0, RZ ;
    dq 0x010000000c07f009 ; MOV32I R9, 0xc0 ;
    dq 0x001f8400fc2007e3 ; [control word]
    dq 0x010000000c07f00a ; MOV32I R10, 0xc0 ;
    dq 0x5b007f8000270003 ; XMAD R3, R0, R2, RZ ;
    dq 0x362802800c070f0b ; XMAD.CHI R11, R15.H1, 0xc0, R5 ;
    dq 0x001f8800fc2007e1 ; [control word]
    dq 0x5b007f8000270005 ; XMAD R5, R0, R2, RZ ;
    dq 0x5b007fa800270006 ; XMAD.MRG R6, R0, R2.H1, RZ ;
    dq 0x5b007f8800270007 ; XMAD R7, R0, R2.H1, RZ ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5b28018000270008 ; XMAD.CHI R8, R0.H1, R2, R3 ;
    dq 0x5b207f8800270002 ; XMAD R2, R0.H1, R2.H1, RZ ;
    dq 0x5b007f8800970f09 ; XMAD R9, R15, R9.H1, RZ ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5b207f8800a70f0a ; XMAD R10, R15.H1, R10.H1, RZ ;
    dq 0x0400000000771003 ; LOP32I.AND R3, R16, 0x7 ;
    dq 0x5b30029800670014 ; XMAD.PSL.CBCC R20, R0.H1, R6.H1, R5 ;
    dq 0x001f8400fe4007f1 ; [control word]
    dq 0x010000000d07f006 ; MOV32I R6, 0xd0 ;
    dq 0x5cc0012000770808 ; IADD3.RS R8, R8, R7, R2 ;
    dq 0x5cc0052000970b0a ; IADD3.RS R10, R11, R9, R10 ;
    dq 0x001f8400fe2007f1 ; [control word]
    dq 0x36007f800c070f09 ; XMAD R9, R15, 0xc0, RZ ;
    dq 0x3828000000471002 ; SHR.U32 R2, R16, 0x4 ;
    dq 0x3828000000270305 ; SHR.U32 R5, R3, 0x2 ;
    dq 0x001fc400fc2007e1 ; [control word]
    dq 0x5b007f8800670f0b ; XMAD R11, R15, R6.H1, RZ ;
    dq 0x4c10800005271414 ; IADD R20.CC, R20, c[0x0][0x148] ;
    dq 0x010000000d07f00d ; MOV32I R13, 0xd0 ;
    dq 0x001f8400fc2007f2 ; [control word]
    dq 0x3800000010371011 ; BFE.U32 R17, R16, 0x103 ;
    dq 0x5c18018000570206 ; ISCADD R6, R2, R5, 0x3 ;
    dq 0x362004900c070f05 ; XMAD.PSL R5, R15.H1, 0xc0, R9 ;
    dq 0x001f8400fe2007e1 ; [control word]
    dq 0x36007f800d070f0c ; XMAD R12, R15, 0xd0, RZ ;
    dq 0x4c10080005370815 ; IADD.X R21, R8, c[0x0][0x14c] ;
    dq 0x3848000000470e07 ; SHL R7, R14, 0x4 ;
    dq 0x001f8400fc2007f1 ; [control word]
    dq 0x5b207f8800d70f09 ; XMAD R9, R15.H1, R13.H1, RZ ;
    dq 0x5c18008000671106 ; ISCADD R6, R17, R6, 0x1 ;
    dq 0x5c10800001470505 ; IADD R5.CC, R5, R20 ;
    dq 0x001fc400fc8007e1 ; [control word]
    dq 0x362806000d070f0c ; XMAD.CHI R12, R15.H1, 0xd0, R12 ;
    dq 0x010000000c07f00d ; MOV32I R13, 0xc0 ;
    dq 0x5c10080001570a08 ; IADD.X R8, R10, R21 ;
    dq 0x001f8400fe2007e1 ; [control word]
    dq 0x5cc004a000b70c0b ; IADD3.RS R11, R12, R11, R9 ;
    dq 0x010000000c07f00c ; MOV32I R12, 0xc0 ;
    dq 0x5cc0838000570606 ; IADD3 R6.CC, R6, R5, R7 ;
    dq 0x001f8400fe2007e1 ; [control word]
    dq 0x36007f800c070e09 ; XMAD R9, R14, 0xc0, RZ ;
    dq 0x36007f800d070f05 ; XMAD R5, R15, 0xd0, RZ ;
    dq 0x3828000001c70e07 ; SHR.U32 R7, R14, 0x1c ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5b207f8800d70e0d ; XMAD R13, R14.H1, R13.H1, RZ ;
    dq 0x5b007f8800c70e0a ; XMAD R10, R14, R12.H1, RZ ;
    dq 0x36007f800c070e0c ; XMAD R12, R14, 0xc0, RZ ;
    dq 0x001fd000fe2007e1 ; [control word]
    dq 0x362804800c070e13 ; XMAD.CHI R19, R14.H1, 0xc0, R9 ;
    dq 0x362002900d070f05 ; XMAD.PSL R5, R15.H1, 0xd0, R5 ;
    dq 0x5cc103800087ff07 ; IADD3.X R7, RZ, R8, R7 ;
    dq 0x001fc400fc2007e1 ; [control word]
    dq 0x5cc006a000a71313 ; IADD3.RS R19, R19, R10, R13 ;
    dq 0x5c10800001470509 ; IADD R9.CC, R5, R20 ;
    dq 0x362006100c070e0a ; XMAD.PSL R10, R14.H1, 0xc0, R12 ;
    dq 0x001f8400fc6007e1 ; [control word]
    dq 0x3828000001f70405 ; SHR.U32 R5, R4, 0x1f ;
    dq 0x5c10000000e70e0c ; IADD R12, R14, R14 ;
    dq 0x5c10080001570b12 ; IADD.X R18, R11, R21 ;
    dq 0x001fc440fe2007f1 ; [control word]
    dq 0x5c10800001470a14 ; IADD R20.CC, R10, R20 ;
    dq 0x5c18010001170204 ; ISCADD R4, R2.reuse, R17, 0x2 ;
    dq 0x5c18020000370208 ; ISCADD R8, R2, R3, 0x4 ;
    dq 0x001fc400fc2007e3 ; [control word]
    dq 0x3828000001f70e0d ; SHR.U32 R13, R14, 0x1f ;
    dq 0x5c10080001571315 ; IADD.X R21, R19, R21 ;
    dq 0x5c10800000970c0c ; IADD R12.CC, R12, R9 ;
    dq 0x001f8c00fe2007f1 ; [control word]
    dq 0x5c18018000470e04 ; ISCADD R4, R14, R4, 0x3 ;
    dq 0x5c18008001170809 ; ISCADD R9, R8, R17, 0x1 ;
    dq 0x3848000000270303 ; SHL R3, R3, 0x2 ;
    dq 0x001fc440fe2007f1 ; [control word]
    dq 0x5c10080001270d0d ; IADD.X R13, R13, R18 ;
    dq 0x3828000001d7040b ; SHR.U32 R11, R4.reuse, 0x1d ;
    dq 0x4c18818005a70408 ; ISCADD R8.CC, R4, c[0x0][0x168], 0x3 ;
    dq 0x001fc400fc8007f1 ; [control word]
    dq 0x5c18030000970e04 ; ISCADD R4, R14, R9, 0x6 ;
    dq 0x5c1803000037020a ; ISCADD R10, R2, R3, 0x6 ;
    dq 0x4c10080005b70b09 ; IADD.X R9, R11, c[0x0][0x16c] ;
    dq 0x001f8400fe2007e1 ; [control word]
    dq 0x5c18028000370202 ; ISCADD R2, R2, R3, 0x5 ;
    dq 0x1c00000000470e12 ; IADD32I R18, R14, 0x4 ;
    dq 0x4c18810005470404 ; ISCADD R4.CC, R4, c[0x0][0x150], 0x2 ;
    dq 0x001f8400fc2007f1 ; [control word]
    dq 0x1c00000000770503 ; IADD32I R3, R5, 0x7 ;
    dq 0x5c18028000a7110a ; ISCADD R10, R17, R10, 0x5 ;
    dq 0x1c00000000f7050b ; IADD32I R11, R5, 0xf ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x1c00000008070202 ; IADD32I R2, R2, 0x80 ;
    dq 0x5b6c038000f71207 ; ISETP.GE.U32.AND P0, PT, R18, R15, PT ;
    dq 0x4c1008000557ff05 ; IADD.X R5, RZ, c[0x0][0x154] ;
    dq 0x001fd000fe2007e1 ; [control word]
    dq 0x5c18040000370313 ; ISCADD R19, R3, R3, 0x8 ;
    dq 0x5c10800001470a0a ; IADD R10.CC, R10, R20 ;
    dq 0x5c18040000b70b12 ; ISCADD R18, R11, R11, 0x8 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x3848000000571313 ; SHL R19, R19, 0x5 ;
    dq 0x5c1008000157ff0b ; IADD.X R11, RZ, R21 ;
    dq 0x5c10800001470202 ; IADD R2.CC, R2, R20 ;
    dq 0x001f8800fc4007e1 ; [control word]
    dq 0x5c98078000e70014 ; MOV R20, R14 ;
    dq 0x3600091000171212 ; XMAD.PSL R18, R18, 0x1, R18 ;
    dq 0x3600099000171313 ; XMAD.PSL R19, R19, 0x1, R19 ;
    dq 0x001fc000fec007f0 ; [control word]
    dq 0x5c1008000157ff03 ; IADD.X R3, RZ, R21 ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b6a03800ff71107 ; ISETP.NE.U32.AND P0, PT, R17, RZ, PT ;
    dq 0x001fc400fe2007b1 ; [control word]
    dq 0xeed4200000070217 ; LDG.E R23, [R2] ;
    dq 0xeed4200030070225 ; LDG.E R37, [R2+0x300] ;
    dq 0xeed4200000070a27 ; LDG.E R39, [R10] ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0xeed4200000070426 ; LDG.E R38, [R4] ;
    dq 0xeed4200004070422 ; LDG.E R34, [R4+0x40] ;
    dq 0xeed4200030070a20 ; LDG.E R32, [R10+0x300] ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0xeed4200040070424 ; LDG.E R36, [R4+0x400] ;
    dq 0xeed4200044070421 ; LDG.E R33, [R4+0x440] ;
    dq 0xeed1200000070623 ; LDG.E.S8 R35, [R6] ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0xeed120000047061f ; LDG.E.S8 R31, [R6+0x4] ;
    dq 0xeed120000407061e ; LDG.E.S8 R30, [R6+0x40] ;
    dq 0xeed120000447061d ; LDG.E.S8 R29, [R6+0x44] ;
    dq 0x0002c400fe2007b1 ; [control word]
    dq 0xeed2200000070c1c ; LDG.E.U16 R28, [R12] ;
    dq 0xeed420000007081b ; LDG.E R27, [R8] ;
    dq 0xeed2200000870c19 ; LDG.E.U16 R25, [R12+0x8] ;
    dq 0x0006f400f62007b1 ; [control word]
    dq 0xeed4200001070818 ; LDG.E R24, [R8+0x10] ;
    dq 0xeed420001007081a ; LDG.E R26, [R8+0x100] ;
    dq 0xeed4200011070815 ; LDG.E R21, [R8+0x110] ;
    dq 0x001fd800fe200fe6 ; [control word]
    dq 0x1c10000001070c0c ; IADD32I R12.CC, R12, 0x10 ;
    dq 0x5c10080000d7ff0d ; IADD.X R13, RZ, R13 ;
    dq 0x1c10000060070a0a ; IADD32I R10.CC, R10, 0x600 ;
    dq 0x001fc400fec007f1 ; [control word]
    dq 0x5c10080000b7ff0b ; IADD.X R11, RZ, R11 ;
    dq 0x1c10000060070202 ; IADD32I R2.CC, R2, 0x600 ;
    dq 0x5c1008000037ff03 ; IADD.X R3, RZ, R3 ;
    dq 0x001fd800fe2007e6 ; [control word]
    dq 0x1c10000008070606 ; IADD32I R6.CC, R6, 0x80 ;
    dq 0x5c1008000077ff07 ; IADD.X R7, RZ, R7 ;
    dq 0x1c10000080070404 ; IADD32I R4.CC, R4, 0x800 ;
    dq 0x001fdc02fec007f1 ; [control word]
    dq 0x5c1008000057ff05 ; IADD.X R5, RZ, R5 ;
    dq 0x1c10000020070808 ; IADD32I R8.CC, R8, 0x200 ;
    dq 0x5c1008000097ff09 ; IADD.X R9, RZ, R9 ;
    dq 0x081fc000ffa007f3 ; [control word]
    dq 0xf0f0000034570000 ; DEPBAR.LE SB5, 0x5 ;
    dq 0x3828000000201717 ; @P0 SHR.U32 R23, R23, 0x2 ;
    dq 0x0400303030371728 ; LOP32I.AND R40, R23.reuse, 0x3030303 ;
    dq 0x001fc000fe2007f3 ; [control word]
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x5ca8018001c7061c ; F2F.F32.F16.RZ R28, R28 ;
    dq 0x3828000000202525 ; @P0 SHR.U32 R37, R37, 0x2 ;
    dq 0x001fcc00fe2007f2 ; [control word]
    dq 0x5ca8018001970619 ; F2F.F32.F16.RZ R25, R25 ;
    dq 0x3848000000472828 ; SHL R40, R40, 0x4 ;
    dq 0x0403030303071717 ; LOP32I.AND R23, R23, 0x30303030 ;
    dq 0x001fc500fe2007e2 ; [control word]
    dq 0x040030303037252a ; LOP32I.AND R42, R37, 0x3030303 ;
    dq 0x5be7090f82772829 ; LOP3.LUT R41, R40, R39, R18.reuse, 0xf8 ;
    dq 0x3828000000472728 ; SHR.U32 R40, R39, 0x4 ;
    dq 0x001fcc00fe2007f1 ; [control word]
    dq 0x53faff8002671327 ; IDP.4A.S8.S8 R39, R19, R38, RZ ;
    dq 0x382800000047202b ; SHR.U32 R43, R32, 0x4 ;
    dq 0x0403030303072525 ; LOP32I.AND R37, R37, 0x30303030 ;
    dq 0x101fc400fe2007e1 ; [control word]
    dq 0x5be7090f82871717 ; LOP3.LUT R23, R23, R40, R18, 0xf8 ;
    dq 0x53fa938002672926 ; IDP.4A.S8.S8 R38, R41, R38, R39 ;
    dq 0x53faff8002271328 ; IDP.4A.S8.S8 R40, R19, R34.reuse, RZ ;
    dq 0x001fc500fe8007f1 ; [control word]
    dq 0x3848000000472a27 ; SHL R39, R42, 0x4 ;
    dq 0x5be7090f82b7252b ; LOP3.LUT R43, R37, R43, R18.reuse, 0xf8 ;
    dq 0x53fa940002271722 ; IDP.4A.S8.S8 R34, R23, R34, R40 ;
    dq 0x001fc4c0fe2007e1 ; [control word]
    dq 0x5be7090f82072725 ; LOP3.LUT R37, R39, R32, R18, 0xf8 ;
    dq 0x53faff8002471317 ; IDP.4A.S8.S8 R23, R19.reuse, R36.reuse, RZ ;
    dq 0x53faff8002171320 ; IDP.4A.S8.S8 R32, R19, R33, RZ ;
    dq 0x001fc400fe6607f1 ; [control word]
    dq 0x5b007f8002372627 ; XMAD R39, R38.reuse, R35.reuse, RZ ;
    dq 0x5b007fa802372628 ; XMAD.MRG R40, R38, R35.H1, RZ ;
    dq 0x53fa8b8002472524 ; IDP.4A.S8.S8 R36, R37, R36, R23 ;
    dq 0x001fc4c0fe2007e1 ; [control word]
    dq 0x53fa900002172b20 ; IDP.4A.S8.S8 R32, R43, R33, R32 ;
    dq 0x5b007f8001f72217 ; XMAD R23, R34.reuse, R31.reuse, RZ ;
    dq 0x5b007fa801f72221 ; XMAD.MRG R33, R34, R31.H1, RZ ;
    dq 0x001fc0c0fe2007f2 ; [control word]
    dq 0x5b30139802872626 ; XMAD.PSL.CBCC R38, R38.H1, R40.H1, R39 ;
    dq 0x5b007f8001e7241f ; XMAD R31, R36.reuse, R30.reuse, RZ ;
    dq 0x5b007fa801e72425 ; XMAD.MRG R37, R36, R30.H1, RZ ;
    dq 0x081fc400fc200711 ; [control word]
    dq 0x5cb8000002672a1e ; I2F.F32.S32 R30, R38 ;
    dq 0x5b007f8001d72023 ; XMAD R35, R32, R29, RZ ;
    dq 0x5b007fa801d7201d ; XMAD.MRG R29, R32.reuse, R29.H1, RZ ;
    dq 0x001cc800fe0007f3 ; [control word]
    dq 0x5b300b9802172222 ; XMAD.PSL.CBCC R34, R34.H1, R33.H1, R23 ;
    dq 0x5b300f9802572424 ; XMAD.PSL.CBCC R36, R36.H1, R37.H1, R31 ;
    dq 0x5cb8000002272a22 ; I2F.F32.S32 R34, R34 ;
    dq 0x001fc000ea4007f0 ; [control word]
    dq 0x5b30119801d72020 ; XMAD.PSL.CBCC R32, R32.H1, R29.H1, R35 ;
    dq 0x5cb8000002472a24 ; I2F.F32.S32 R36, R36 ;
    dq 0x1c00000000c7141d ; IADD32I R29, R20, 0xc ;
    dq 0x001fb401ffa00771 ; [control word]
    dq 0x5cb8000002072a20 ; I2F.F32.S32 R32, R32 ;
    dq 0x5c68000001e71b1b ; FMUL R27, R27, R30 ;
    dq 0x5b6c038000f71d07 ; ISETP.GE.U32.AND P0, PT, R29, R15, PT ;
    dq 0x001fc404fea117e1 ; [control word]
    dq 0x59800d800227181b ; FFMA R27, R24, R34, R27 ;
    dq 0x5c68000002471a1a ; FMUL R26, R26, R36 ;
    dq 0x59800b0001b71c16 ; FFMA R22, R28, R27, R22 ;
    dq 0x001fc000fea047f1 ; [control word]
    dq 0x59800d0002071520 ; FFMA R32, R21, R32, R26 ;
    dq 0x1c00000000871414 ; IADD32I R20, R20, 0x8 ;
    dq 0x59800b0002071916 ; FFMA R22, R25, R32, R22 ;
    dq 0x001fb400ffa007fd ; [control word]
    dq 0xe2400fffc888000f ; @!P0 BRA 0x438 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x5b6c038000f71407 ; ISETP.GE.U32.AND P0, PT, R20, R15, PT ;
    dq 0x001fb400fe0007fd ; [control word]
    dq 0xe2400000e300000f ; @P0 BRA 0x1600 ;
    dq 0x5b6c038000f7140f ; ISETP.GE.U32.AND P1, PT, R20, R15, PT ;
    dq 0xe290000022000000 ; SSY 0xa00 ;
    dq 0x001fc000fda007f0 ; [control word]
    dq 0x50900380e0077007 ; PSETP.AND.AND P0, PT, PT, PT, PT ;
    dq 0xf0f800000009000f ; @!P1 SYNC ;
    dq 0x5b6a03800ff71107 ; ISETP.NE.U32.AND P0, PT, R17, RZ, PT ;
    dq 0x0003c400fe0007b1 ; [control word]
    dq 0xeed420000007021a ; LDG.E R26, [R2] ;
    dq 0x1c00000000471414 ; IADD32I R20, R20, 0x4 ;
    dq 0xeed4200000070a1b ; LDG.E R27, [R10] ;
    dq 0x001fc4003e2007f1 ; [control word]
    dq 0xeed420000007041d ; LDG.E R29, [R4] ;
    dq 0xeed420000407041e ; LDG.E R30, [R4+0x40] ;
    dq 0xeed120000007061c ; LDG.E.S8 R28, [R6] ;
    dq 0x001ec400762002f1 ; [control word]
    dq 0xeed1200000470619 ; LDG.E.S8 R25, [R6+0x4] ;
    dq 0xeed2200000070c17 ; LDG.E.U16 R23, [R12] ;
    dq 0xeed4200000070815 ; LDG.E R21, [R8] ;
    dq 0x001fc401fcc004b1 ; [control word]
    dq 0xeed4200001070818 ; LDG.E R24, [R8+0x10] ;
    dq 0x1c10000030070a0a ; IADD32I R10.CC, R10, 0x300 ;
    dq 0x5c10080000b7ff0b ; IADD.X R11, RZ, R11 ;
    dq 0x005fd800fe2007f6 ; [control word]
    dq 0x1c10000030070202 ; IADD32I R2.CC, R2, 0x300 ;
    dq 0x5c1008000037ff03 ; IADD.X R3, RZ, R3 ;
    dq 0x1c10000040070404 ; IADD32I R4.CC, R4, 0x400 ;
    dq 0x001fc404fcc007f1 ; [control word]
    dq 0x5c1008000057ff05 ; IADD.X R5, RZ, R5 ;
    dq 0x1c10000004070606 ; IADD32I R6.CC, R6, 0x40 ;
    dq 0x5c1008000077ff07 ; IADD.X R7, RZ, R7 ;
    dq 0x021fd800fe2047f6 ; [control word]
    dq 0x1c10000000870c0c ; IADD32I R12.CC, R12, 0x8 ;
    dq 0x5c10080000d7ff0d ; IADD.X R13, RZ, R13 ;
    dq 0x1c10000010070808 ; IADD32I R8.CC, R8, 0x100 ;
    dq 0x001fc000fe6007f7 ; [control word]
    dq 0x5c1008000097ff09 ; IADD.X R9, RZ, R9 ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x3828000000201a1a ; @P0 SHR.U32 R26, R26, 0x2 ;
    dq 0x001fc400fcc007f6 ; [control word]
    dq 0x5ca8018001770617 ; F2F.F32.F16.RZ R23, R23 ;
    dq 0x0400303030371a1f ; LOP32I.AND R31, R26, 0x3030303 ;
    dq 0x3848000000471f20 ; SHL R32, R31, 0x4 ;
    dq 0x001fc500fe2007f5 ; [control word]
    dq 0x0403030303071a1f ; LOP32I.AND R31, R26, 0x30303030 ;
    dq 0x5be7090f81b72022 ; LOP3.LUT R34, R32, R27, R18.reuse, 0xf8 ;
    dq 0x3828000000471b20 ; SHR.U32 R32, R27, 0x4 ;
    dq 0x001fc400fc2007f5 ; [control word]
    dq 0x53faff8001d7131b ; IDP.4A.S8.S8 R27, R19, R29, RZ ;
    dq 0x5be7090f82071f20 ; LOP3.LUT R32, R31, R32, R18, 0xf8 ;
    dq 0x53fa8d8001d72222 ; IDP.4A.S8.S8 R34, R34, R29, R27 ;
    dq 0x001fc4c0fe2407f5 ; [control word]
    dq 0x53faff8001e7131b ; IDP.4A.S8.S8 R27, R19, R30.reuse, RZ ;
    dq 0x5b007f8001c7221d ; XMAD R29, R34.reuse, R28.reuse, RZ ;
    dq 0x53fa8d8001e7201b ; IDP.4A.S8.S8 R27, R32, R30, R27 ;
    dq 0x001fc800fc2007f5 ; [control word]
    dq 0x5b007fa801c7221c ; XMAD.MRG R28, R34, R28.H1, RZ ;
    dq 0x5b007f8001971b1a ; XMAD R26, R27, R25, RZ ;
    dq 0x5b300e9801c72222 ; XMAD.PSL.CBCC R34, R34.H1, R28.H1, R29 ;
    dq 0x001fc800e3a007f0 ; [control word]
    dq 0x5b007fa801971b19 ; XMAD.MRG R25, R27, R25.H1, RZ ;
    dq 0x5cb8000002272a22 ; I2F.F32.S32 R34, R34 ;
    dq 0x5b300d1801971b1b ; XMAD.PSL.CBCC R27, R27.H1, R25.H1, R26 ;
    dq 0x001fd421fe200731 ; [control word]
    dq 0x5cb8000001b72a1b ; I2F.F32.S32 R27, R27 ;
    dq 0x5c68000002271515 ; FMUL R21, R21, R34 ;
    dq 0x50900380e007f007 ; PSETP.AND.AND P0, PT, !PT, PT, PT ;
    dq 0x001ff400fe0017e6 ; [control word]
    dq 0x59800a8001b71815 ; FFMA R21, R24, R27, R21 ;
    dq 0x59800b0001571716 ; FFMA R22, R23, R21, R22 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb000fe2607f0 ; [control word]
    dq 0x5b68038001470f0f ; ISETP.GT.U32.AND P1, PT, R15.reuse, R20.reuse, PT ;
    dq 0xe29000006c000000 ; SSY 0x10d8 ;
    dq 0x5c11000001470f15 ; IADD R21, R15, -R20 ;
    dq 0x001fc400ffa007ed ; [control word]
    dq 0x3666248000c7150f ; ISETP.LE.U32.OR P1, PT, R21, 0xc, !P1 ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x50900380e007f007 ; PSETP.AND.AND P0, PT, !PT, PT, PT ;
    dq 0x001ec400fe0007ec ; [control word]
    dq 0x1c0fffffff470f15 ; IADD32I R21, R15, -0xc ;
    dq 0x5b6a03800ff7110f ; ISETP.NE.U32.AND P1, PT, R17, RZ, PT ;
    dq 0xeed4200000070218 ; LDG.E R24, [R2] ;
    dq 0x001fc400fe2007f0 ; [control word]
    dq 0x1c00000001071414 ; IADD32I R20, R20, 0x10 ;
    dq 0xeed4200000070a1d ; LDG.E R29, [R10] ;
    dq 0xeed4200000070429 ; LDG.E R41, [R4] ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0xeed4200004070426 ; LDG.E R38, [R4+0x40] ;
    dq 0xeed1200000070628 ; LDG.E.S8 R40, [R6] ;
    dq 0xeed1200000470623 ; LDG.E.S8 R35, [R6+0x4] ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0xeed4200030070219 ; LDG.E R25, [R2+0x300] ;
    dq 0xeed4200060070225 ; LDG.E R37, [R2+0x600] ;
    dq 0xeed4200000070822 ; LDG.E R34, [R8] ;
    dq 0x001ec400fe2007f1 ; [control word]
    dq 0xeed420000107081f ; LDG.E R31, [R8+0x10] ;
    dq 0xeed4200030070a21 ; LDG.E R33, [R10+0x300] ;
    dq 0xeed2200000070c24 ; LDG.E.U16 R36, [R12] ;
    dq 0x001ec400f62007b1 ; [control word]
    dq 0xeed4200040070420 ; LDG.E R32, [R4+0x400] ;
    dq 0xeed420004407041a ; LDG.E R26, [R4+0x440] ;
    dq 0xeed4200060070a27 ; LDG.E R39, [R10+0x600] ;
    dq 0x001ec400fe2007b1 ; [control word]
    dq 0xeed420008007041e ; LDG.E R30, [R4+0x800] ;
    dq 0xeed120000447061c ; LDG.E.S8 R28, [R6+0x44] ;
    dq 0xeed120000407061b ; LDG.E.S8 R27, [R6+0x40] ;
    dq 0x001ff400fe6007b1 ; [control word]
    dq 0xeed1200008070617 ; LDG.E.S8 R23, [R6+0x80] ;
    dq 0xf0f0000034770000 ; DEPBAR.LE SB5, 0x7 ;
    dq 0x3828000000211818 ; @P1 SHR.U32 R24, R24, 0x2 ;
    dq 0x001fcc00fe6207f0 ; [control word]
    dq 0x040030303037182a ; LOP32I.AND R42, R24.reuse, 0x3030303 ;
    dq 0xf0f0000034670000 ; DEPBAR.LE SB5, 0x6 ;
    dq 0x5ca8018002470624 ; F2F.F32.F16.RZ R36, R36 ;
    dq 0x001fc400fea007f1 ; [control word]
    dq 0x3848000000472a2b ; SHL R43, R42, 0x4 ;
    dq 0x3828000000471d2c ; SHR.U32 R44, R29, 0x4 ;
    dq 0x5be7090f81d72b2a ; LOP3.LUT R42, R43, R29, R18, 0xf8 ;
    dq 0x001fc0c0fea007e1 ; [control word]
    dq 0x040303030307182b ; LOP32I.AND R43, R24, 0x30303030 ;
    dq 0x53faff8002971318 ; IDP.4A.S8.S8 R24, R19.reuse, R41.reuse, RZ ;
    dq 0x5be7090f82c72b2b ; LOP3.LUT R43, R43, R44, R18, 0xf8 ;
    dq 0x001ec400fe0007b1 ; [control word]
    dq 0xeed420008407042c ; LDG.E R44, [R4+0x840] ;
    dq 0x53fa8c0002972a1d ; IDP.4A.S8.S8 R29, R42, R41, R24 ;
    dq 0xeed4200090070229 ; LDG.E R41, [R2+0x900] ;
    dq 0x001fc000f7a007f0 ; [control word]
    dq 0x53faff8002671318 ; IDP.4A.S8.S8 R24, R19, R38, RZ ;
    dq 0xeed42000c007042a ; LDG.E R42, [R4+0xc00] ;
    dq 0x53fa8c0002672b18 ; IDP.4A.S8.S8 R24, R43, R38, R24 ;
    dq 0x001f98c0fe2007b1 ; [control word]
    dq 0xeed4200090070a2b ; LDG.E R43, [R10+0x900] ;
    dq 0x5b007f8002871d26 ; XMAD R38, R29.reuse, R40.reuse, RZ ;
    dq 0x5b007fa802871d28 ; XMAD.MRG R40, R29, R40.H1, RZ ;
    dq 0x181fc000f64007f0 ; [control word]
    dq 0x5b30131802871d1d ; XMAD.PSL.CBCC R29, R29.H1, R40.H1, R38 ;
    dq 0xeed42000c4070428 ; LDG.E R40, [R4+0xc40] ;
    dq 0x5b007f8002371826 ; XMAD R38, R24.reuse, R35.reuse, RZ ;
    dq 0x001fd440fe200711 ; [control word]
    dq 0x5cb8000001d72a1d ; I2F.F32.S32 R29, R29 ;
    dq 0x5b007fa802371823 ; XMAD.MRG R35, R24.reuse, R35.H1, RZ ;
    dq 0x3828000000211919 ; @P1 SHR.U32 R25, R25, 0x2 ;
    dq 0x001f8400e62007f2 ; [control word]
    dq 0x5b30131802371818 ; XMAD.PSL.CBCC R24, R24.H1, R35.H1, R38 ;
    dq 0x5cb8000001872a18 ; I2F.F32.S32 R24, R24 ;
    dq 0x0400303030371923 ; LOP32I.AND R35, R25, 0x3030303 ;
    dq 0x001fc401fe8007f1 ; [control word]
    dq 0x3828000000212525 ; @P1 SHR.U32 R37, R37, 0x2 ;
    dq 0x5c68000001d72222 ; FMUL R34, R34, R29 ;
    dq 0x3848000000472323 ; SHL R35, R35, 0x4 ;
    dq 0x001fcc00fe0007f1 ; [control word]
    dq 0x040030303037251d ; LOP32I.AND R29, R37, 0x3030303 ;
    dq 0x0403030303071919 ; LOP32I.AND R25, R25, 0x30303030 ;
    dq 0xf0f0000034970000 ; DEPBAR.LE SB5, 0x9 ;
    dq 0x001ec402fe0007e1 ; [control word]
    dq 0x53faff8002071326 ; IDP.4A.S8.S8 R38, R19, R32, RZ ;
    dq 0x5980110001871f1f ; FFMA R31, R31, R24, R34 ;
    dq 0xeed1200008470622 ; LDG.E.S8 R34, [R6+0x84] ;
    dq 0x001fc500fe2007f1 ; [control word]
    dq 0x3828000000472118 ; SHR.U32 R24, R33, 0x4 ;
    dq 0x5be7090f82172321 ; LOP3.LUT R33, R35, R33, R18.reuse, 0xf8 ;
    dq 0x3848000000471d1d ; SHL R29, R29, 0x4 ;
    dq 0x001fc000fc2007f3 ; [control word]
    dq 0x53faff8001a71323 ; IDP.4A.S8.S8 R35, R19, R26, RZ ;
    dq 0x5be7090f81871918 ; LOP3.LUT R24, R25, R24, R18, 0xf8 ;
    dq 0x53fa930002072126 ; IDP.4A.S8.S8 R38, R33, R32, R38 ;
    dq 0x001fc000fe2007f3 ; [control word]
    dq 0xf0f0000034770000 ; DEPBAR.LE SB5, 0x7 ;
    dq 0xeed4200011070821 ; LDG.E R33, [R8+0x110] ;
    dq 0x5be7090f82771d20 ; LOP3.LUT R32, R29, R39, R18, 0xf8 ;
    dq 0x001fc480fe2007b1 ; [control word]
    dq 0xeed120000c07061d ; LDG.E.S8 R29, [R6+0xc0] ;
    dq 0x53faff8001e71319 ; IDP.4A.S8.S8 R25, R19, R30.reuse, RZ ;
    dq 0x53fa918001a71823 ; IDP.4A.S8.S8 R35, R24, R26, R35 ;
    dq 0x001fc000f68007f0 ; [control word]
    dq 0x59800b0001f7241a ; FFMA R26, R36, R31, R22 ;
    dq 0xeed2200000870c1f ; LDG.E.U16 R31, [R12+0x8] ;
    dq 0x53fa8c8001e72024 ; IDP.4A.S8.S8 R36, R32, R30, R25 ;
    dq 0x001ec400fe0007b1 ; [control word]
    dq 0xeed420001007081e ; LDG.E R30, [R8+0x100] ;
    dq 0x5b007f8001b72618 ; XMAD R24, R38, R27, RZ ;
    dq 0xeed120000c470620 ; LDG.E.S8 R32, [R6+0xc4] ;
    dq 0x001f8400fe2607f0 ; [control word]
    dq 0x5b007f8001c72316 ; XMAD R22, R35.reuse, R28.reuse, RZ ;
    dq 0xeed4200030070819 ; LDG.E R25, [R8+0x300] ;
    dq 0x5b007fa801c7231c ; XMAD.MRG R28, R35, R28.H1, RZ ;
    dq 0x001ec400fe0207f5 ; [control word]
    dq 0x5b007fa801b7261b ; XMAD.MRG R27, R38.reuse, R27.H1, RZ ;
    dq 0x5b300b1801c72323 ; XMAD.PSL.CBCC R35, R35.H1, R28.H1, R22 ;
    dq 0xeed2200001070c1c ; LDG.E.U16 R28, [R12+0x10] ;
    dq 0x001fc4c0fe0007f3 ; [control word]
    dq 0xf0f0000034b70000 ; DEPBAR.LE SB5, 0xb ;
    dq 0x5b007f8001772416 ; XMAD R22, R36.reuse, R23.reuse, RZ ;
    dq 0x5cb8000002372a23 ; I2F.F32.S32 R35, R35 ;
    dq 0x081fc000fe2007f0 ; [control word]
    dq 0x5b300c1801b72626 ; XMAD.PSL.CBCC R38, R38.H1, R27.H1, R24 ;
    dq 0xeed420002007081b ; LDG.E R27, [R8+0x200] ;
    dq 0x5b007fa801772417 ; XMAD.MRG R23, R36.reuse, R23.H1, RZ ;
    dq 0x001ec400fe0000b6 ; [control word]
    dq 0xeed2200001870c18 ; LDG.E.U16 R24, [R12+0x18] ;
    dq 0x5b300b1801772424 ; XMAD.PSL.CBCC R36, R36.H1, R23.H1, R22 ;
    dq 0xeed4200021070817 ; LDG.E R23, [R8+0x210] ;
    dq 0x001fc000362007f0 ; [control word]
    dq 0x3828000000472727 ; SHR.U32 R39, R39, 0x4 ;
    dq 0xeed4200031070816 ; LDG.E R22, [R8+0x310] ;
    dq 0x0403030303072525 ; LOP32I.AND R37, R37, 0x30303030 ;
    dq 0x003fd800fc2007fd ; [control word]
    dq 0x5cb8000002472a24 ; I2F.F32.S32 R36, R36 ;
    dq 0x5be7090f82772527 ; LOP3.LUT R39, R37, R39, R18, 0xf8 ;
    dq 0x1c10000002070c0c ; IADD32I R12.CC, R12, 0x20 ;
    dq 0x001fc400fec007f1 ; [control word]
    dq 0x5c10080000d7ff0d ; IADD.X R13, RZ, R13 ;
    dq 0x1c100000c0070a0a ; IADD32I R10.CC, R10, 0xc00 ;
    dq 0x5c10080000b7ff0b ; IADD.X R11, RZ, R11 ;
    dq 0x001fd800fc2007f6 ; [control word]
    dq 0x1c100000c0070202 ; IADD32I R2.CC, R2, 0xc00 ;
    dq 0x5c1008000037ff03 ; IADD.X R3, RZ, R3 ;
    dq 0x1c10000010070606 ; IADD32I R6.CC, R6, 0x100 ;
    dq 0x001fc400fec007f1 ; [control word]
    dq 0x5c1008000077ff07 ; IADD.X R7, RZ, R7 ;
    dq 0x1c10000100070404 ; IADD32I R4.CC, R4, 0x1000 ;
    dq 0x5c1008000057ff05 ; IADD.X R5, RZ, R5 ;
    dq 0x001fcc00fce017f6 ; [control word]
    dq 0x1c10000040070808 ; IADD32I R8.CC, R8, 0x400 ;
    dq 0x5c1008000097ff09 ; IADD.X R9, RZ, R9 ;
    dq 0xf0f0000034c70000 ; DEPBAR.LE SB5, 0xc ;
    dq 0x001fc400fea607f1 ; [control word]
    dq 0x53faff8002c71325 ; IDP.4A.S8.S8 R37, R19.reuse, R44.reuse, RZ ;
    dq 0x3828000000212929 ; @P1 SHR.U32 R41, R41, 0x2 ;
    dq 0x53fa928002c72725 ; IDP.4A.S8.S8 R37, R39, R44, R37 ;
    dq 0x001fcc00fe0007f6 ; [control word]
    dq 0x0400303030372927 ; LOP32I.AND R39, R41, 0x3030303 ;
    dq 0x384800000047272c ; SHL R44, R39, 0x4 ;
    dq 0xf0f0000034a70000 ; DEPBAR.LE SB5, 0xa ;
    dq 0x201fc400fe4007e1 ; [control word]
    dq 0x53faff8002a71327 ; IDP.4A.S8.S8 R39, R19, R42, RZ ;
    dq 0x0403030303072929 ; LOP32I.AND R41, R41, 0x30303030 ;
    dq 0x5be7090f82b72c2c ; LOP3.LUT R44, R44, R43, R18.reuse, 0xf8 ;
    dq 0x001fc000fe2007f5 ; [control word]
    dq 0x3828000000472b2b ; SHR.U32 R43, R43, 0x4 ;
    dq 0x53fa938002a72c2a ; IDP.4A.S8.S8 R42, R44, R42, R39 ;
    dq 0x5be7090f82b72929 ; LOP3.LUT R41, R41, R43, R18, 0xf8 ;
    dq 0x001fc000fcc007f3 ; [control word]
    dq 0xf0f0000034970000 ; DEPBAR.LE SB5, 0x9 ;
    dq 0x53faff8002871327 ; IDP.4A.S8.S8 R39, R19, R40, RZ ;
    dq 0x53fa938002872927 ; IDP.4A.S8.S8 R39, R41, R40, R39 ;
    dq 0x181fc400e22007f3 ; [control word]
    dq 0xf0f0000034870000 ; DEPBAR.LE SB5, 0x8 ;
    dq 0x5cb8000002672a28 ; I2F.F32.S32 R40, R38 ;
    dq 0x5b007f800227252b ; XMAD R43, R37.reuse, R34.reuse, RZ ;
    dq 0x181fc000fe6007f1 ; [control word]
    dq 0x5b007fa802272522 ; XMAD.MRG R34, R37, R34.H1, RZ ;
    dq 0xf0f0000034470000 ; DEPBAR.LE SB5, 0x4 ;
    dq 0x5b007f8001d72a29 ; XMAD R41, R42.reuse, R29.reuse, RZ ;
    dq 0x003fc400fc200731 ; [control word]
    dq 0x5ca8018001f7061f ; F2F.F32.F16.RZ R31, R31 ;
    dq 0x5b007fa801d72a2c ; XMAD.MRG R44, R42, R29.H1, RZ ;
    dq 0x5c68000002871e1e ; FMUL R30, R30, R40 ;
    dq 0x001c44c0fe0007f2 ; [control word]
    dq 0x5b3015980227251d ; XMAD.PSL.CBCC R29, R37.H1, R34.H1, R43 ;
    dq 0x5b007f8002072722 ; XMAD R34, R39.reuse, R32.reuse, RZ ;
    dq 0x5cb8000001d72a1d ; I2F.F32.S32 R29, R29 ;
    dq 0x001fc400fe6207f0 ; [control word]
    dq 0x5b007fa802072720 ; XMAD.MRG R32, R39.reuse, R32.H1, RZ ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x5ca8018001c7061c ; F2F.F32.F16.RZ R28, R28 ;
    dq 0x001fc000fe4007f0 ; [control word]
    dq 0x5b30149802c72a29 ; XMAD.PSL.CBCC R41, R42.H1, R44.H1, R41 ;
    dq 0x5ca8018001870618 ; F2F.F32.F16.RZ R24, R24 ;
    dq 0x59800f0002372121 ; FFMA R33, R33, R35, R30 ;
    dq 0x001fc000fc400751 ; [control word]
    dq 0x5cb8000002972a1e ; I2F.F32.S32 R30, R41 ;
    dq 0x5b30111802072727 ; XMAD.PSL.CBCC R39, R39.H1, R32.H1, R34 ;
    dq 0x5c68000002471b24 ; FMUL R36, R27, R36 ;
    dq 0x005fec00fe400771 ; [control word]
    dq 0x5cb8000002772a27 ; I2F.F32.S32 R39, R39 ;
    dq 0x5b6c03800157140f ; ISETP.GE.U32.AND P1, PT, R20, R21, PT ;
    dq 0x59800d0002171f1a ; FFMA R26, R31, R33, R26 ;
    dq 0x009f9401fe2007f3 ; [control word]
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x5980120001d71717 ; FFMA R23, R23, R29, R36 ;
    dq 0x5c68000001e71919 ; FMUL R25, R25, R30 ;
    dq 0x001fc028fec007f1 ; [control word]
    dq 0x59800d0001771c17 ; FFMA R23, R28, R23, R26 ;
    dq 0x59800c8002771616 ; FFMA R22, R22, R39, R25 ;
    dq 0x59800b8001671816 ; FFMA R22, R24, R22, R23 ;
    dq 0x181fc000ffa007fd ; [control word]
    dq 0xe2400fff9809000f ; @!P1 BRA 0xa50 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x5b68038001470f0f ; ISETP.GT.U32.AND P1, PT, R15.reuse, R20.reuse, PT ;
    dq 0x001fb400fd8007f1 ; [control word]
    dq 0xe290000039000000 ; SSY 0x1480 ;
    dq 0x5c11000001470f15 ; IADD R21, R15, -R20 ;
    dq 0x366624800047150f ; ISETP.LE.U32.OR P1, PT, R21, 0x4, !P1 ;
    dq 0x001ec400fe0007fd ; [control word]
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5b6a03800ff71107 ; ISETP.NE.U32.AND P0, PT, R17, RZ, PT ;
    dq 0xeed4200000070217 ; LDG.E R23, [R2] ;
    dq 0x001fc400f62007f0 ; [control word]
    dq 0x1c00000000871414 ; IADD32I R20, R20, 0x8 ;
    dq 0xeed4200030070215 ; LDG.E R21, [R2+0x300] ;
    dq 0xeed4200000070a18 ; LDG.E R24, [R10] ;
    dq 0x001fc4001e2007f1 ; [control word]
    dq 0xeed4200000070419 ; LDG.E R25, [R4] ;
    dq 0xeed4200030070a1b ; LDG.E R27, [R10+0x300] ;
    dq 0xeed420000407041c ; LDG.E R28, [R4+0x40] ;
    dq 0x0007c400fe2007f1 ; [control word]
    dq 0xeed420004007041d ; LDG.E R29, [R4+0x400] ;
    dq 0xeed120000007061a ; LDG.E.S8 R26, [R6] ;
    dq 0xeed4200044070420 ; LDG.E R32, [R4+0x440] ;
    dq 0x000bc400fe2007f1 ; [control word]
    dq 0xeed120000047061e ; LDG.E.S8 R30, [R6+0x4] ;
    dq 0xeed120000407061f ; LDG.E.S8 R31, [R6+0x40] ;
    dq 0xeed1200004470621 ; LDG.E.S8 R33, [R6+0x44] ;
    dq 0x001ec400fe2007f1 ; [control word]
    dq 0xeed4200000070825 ; LDG.E R37, [R8] ;
    dq 0xeed2200000070c22 ; LDG.E.U16 R34, [R12] ;
    dq 0xeed2200000870c26 ; LDG.E.U16 R38, [R12+0x8] ;
    dq 0x000ec400f62007b1 ; [control word]
    dq 0xeed4200001070824 ; LDG.E R36, [R8+0x10] ;
    dq 0xeed4200010070823 ; LDG.E R35, [R8+0x100] ;
    dq 0xeed4200011070827 ; LDG.E R39, [R8+0x110] ;
    dq 0x001fd800fe200fe6 ; [control word]
    dq 0x1c10000060070a0a ; IADD32I R10.CC, R10, 0x600 ;
    dq 0x5c10080000b7ff0b ; IADD.X R11, RZ, R11 ;
    dq 0x1c10000060070202 ; IADD32I R2.CC, R2, 0x600 ;
    dq 0x001fc402fec007f1 ; [control word]
    dq 0x5c1008000037ff03 ; IADD.X R3, RZ, R3 ;
    dq 0x1c10000080070404 ; IADD32I R4.CC, R4, 0x800 ;
    dq 0x5c1008000057ff05 ; IADD.X R5, RZ, R5 ;
    dq 0x011fd800fe2027e6 ; [control word]
    dq 0x1c10000008070606 ; IADD32I R6.CC, R6, 0x80 ;
    dq 0x5c1008000077ff07 ; IADD.X R7, RZ, R7 ;
    dq 0x1c10000020070808 ; IADD32I R8.CC, R8, 0x200 ;
    dq 0x001fdc00fec007f1 ; [control word]
    dq 0x5c1008000097ff09 ; IADD.X R9, RZ, R9 ;
    dq 0x1c10000001070c0c ; IADD32I R12.CC, R12, 0x10 ;
    dq 0x5c10080000d7ff0d ; IADD.X R13, RZ, R13 ;
    dq 0x001ff400fc2007f3 ; [control word]
    dq 0xf0f0000034470000 ; DEPBAR.LE SB5, 0x4 ;
    dq 0x3828000000201717 ; @P0 SHR.U32 R23, R23, 0x2 ;
    dq 0x3828000000201515 ; @P0 SHR.U32 R21, R21, 0x2 ;
    dq 0x001fc400fe6007f0 ; [control word]
    dq 0x0400303030371728 ; LOP32I.AND R40, R23, 0x3030303 ;
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x5ca8018002670626 ; F2F.F32.F16.RZ R38, R38 ;
    dq 0x001f8400fe2007f2 ; [control word]
    dq 0x040030303037152b ; LOP32I.AND R43, R21, 0x3030303 ;
    dq 0x3848000000472829 ; SHL R41, R40, 0x4 ;
    dq 0x3828000000471828 ; SHR.U32 R40, R24, 0x4 ;
    dq 0x001fc500fe2007f4 ; [control word]
    dq 0x0403030303071717 ; LOP32I.AND R23, R23, 0x30303030 ;
    dq 0x5be7090f8187292a ; LOP3.LUT R42, R41, R24, R18.reuse, 0xf8 ;
    dq 0x53faff8001971318 ; IDP.4A.S8.S8 R24, R19, R25, RZ ;
    dq 0x001f8c00fe2007f1 ; [control word]
    dq 0x3848000000472b29 ; SHL R41, R43, 0x4 ;
    dq 0x5be7090f82871717 ; LOP3.LUT R23, R23, R40, R18, 0xf8 ;
    dq 0x0403030303071515 ; LOP32I.AND R21, R21, 0x30303030 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x53fa8c0001972a19 ; IDP.4A.S8.S8 R25, R42, R25, R24 ;
    dq 0x5be7090f81b7292a ; LOP3.LUT R42, R41, R27, R18, 0xf8 ;
    dq 0x3828000000471b1b ; SHR.U32 R27, R27, 0x4 ;
    dq 0x001f8400fe4207f1 ; [control word]
    dq 0x53faff8001c71329 ; IDP.4A.S8.S8 R41, R19.reuse, R28, RZ ;
    dq 0x53faff8001d71318 ; IDP.4A.S8.S8 R24, R19, R29, RZ ;
    dq 0x5b007f8001a71928 ; XMAD R40, R25, R26, RZ ;
    dq 0x001fc400fe2207f1 ; [control word]
    dq 0x5b007fa801a7191a ; XMAD.MRG R26, R25.reuse, R26.H1, RZ ;
    dq 0x5be7090f81b7151b ; LOP3.LUT R27, R21, R27, R18, 0xf8 ;
    dq 0x53fa948001c71717 ; IDP.4A.S8.S8 R23, R23, R28, R41 ;
    dq 0x001f8800fe4007f1 ; [control word]
    dq 0x53fa8c0001d72a2a ; IDP.4A.S8.S8 R42, R42, R29, R24 ;
    dq 0x53faff8002071315 ; IDP.4A.S8.S8 R21, R19, R32, RZ ;
    dq 0x5b30141801a71919 ; XMAD.PSL.CBCC R25, R25.H1, R26.H1, R40 ;
    dq 0x081fc400e22607f0 ; [control word]
    dq 0x5b007f8001e7171a ; XMAD R26, R23.reuse, R30.reuse, RZ ;
    dq 0x5cb8000001972a18 ; I2F.F32.S32 R24, R25 ;
    dq 0x5b007fa801e7171c ; XMAD.MRG R28, R23.reuse, R30.H1, RZ ;
    dq 0x001fcc00fe2607f1 ; [control word]
    dq 0x5b007f8001f72a1d ; XMAD R29, R42.reuse, R31.reuse, RZ ;
    dq 0x5b007fa801f72a1f ; XMAD.MRG R31, R42, R31.H1, RZ ;
    dq 0x53fa8a8002071b1b ; IDP.4A.S8.S8 R27, R27, R32, R21 ;
    dq 0x001cc800fe0007e2 ; [control word]
    dq 0x5b300d1801c71717 ; XMAD.PSL.CBCC R23, R23.H1, R28.H1, R26 ;
    dq 0x5b300e9801f72a2a ; XMAD.PSL.CBCC R42, R42.H1, R31.H1, R29 ;
    dq 0x5cb8000001772a17 ; I2F.F32.S32 R23, R23 ;
    dq 0x001fc400ea2607f0 ; [control word]
    dq 0x5b007f8002171b15 ; XMAD R21, R27.reuse, R33.reuse, RZ ;
    dq 0x5cb8000002a72a2a ; I2F.F32.S32 R42, R42 ;
    dq 0x5b007fa802171b1a ; XMAD.MRG R26, R27, R33.H1, RZ ;
    dq 0x001fcc00fe000ffd ; [control word]
    dq 0x5c68000001872525 ; FMUL R37, R37, R24 ;
    dq 0x5b300a9801a71b1b ; XMAD.PSL.CBCC R27, R27.H1, R26.H1, R21 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x001cc402fe000711 ; [control word]
    dq 0x5ca8018002270615 ; F2F.F32.F16.RZ R21, R34 ;
    dq 0x5980128001772424 ; FFMA R36, R36, R23, R37 ;
    dq 0x5cb8000001b72a18 ; I2F.F32.S32 R24, R27 ;
    dq 0x003fd000fe8027e1 ; [control word]
    dq 0x5c68000002a72319 ; FMUL R25, R35, R42 ;
    dq 0x50900380e007f007 ; PSETP.AND.AND P0, PT, !PT, PT, PT ;
    dq 0x59800b0002471515 ; FFMA R21, R21, R36, R22 ;
    dq 0x001ff400fe0117f6 ; [control word]
    dq 0x59800c8001872718 ; FFMA R24, R39, R24, R25 ;
    dq 0x59800a8001872616 ; FFMA R22, R38, R24, R21 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fc000ffa007ed ; [control word]
    dq 0x5b5c838000f714ff ; ISET.GE.U32.AND RZ.CC, R20, R15, PT ;
    dq 0xe24000001688000d ; @!P0 BRA CC.NEU, 0x1600 ;
    dq 0x5b6a03800ff71107 ; ISETP.NE.U32.AND P0, PT, R17, RZ, PT ;
    dq 0x001fc400fe2007b1 ; [control word]
    dq 0xeed420000007020f ; LDG.E R15, [R2] ;
    dq 0xeed4200000070a0b ; LDG.E R11, [R10] ;
    dq 0xeed4200000070418 ; LDG.E R24, [R4] ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0xeed4200004070419 ; LDG.E R25, [R4+0x40] ;
    dq 0xeed1200000070614 ; LDG.E.S8 R20, [R6] ;
    dq 0xeed1200000470615 ; LDG.E.S8 R21, [R6+0x4] ;
    dq 0x001ed400f62007b1 ; [control word]
    dq 0xeed2200000070c0c ; LDG.E.U16 R12, [R12] ;
    dq 0xeed4200000070817 ; LDG.E R23, [R8] ;
    dq 0xeed420000107081a ; LDG.E R26, [R8+0x10] ;
    dq 0x001fc400fe0007f3 ; [control word]
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x3828000000200f0f ; @P0 SHR.U32 R15, R15, 0x2 ;
    dq 0x5ca8018000c7060c ; F2F.F32.F16.RZ R12, R12 ;
    dq 0x001fd440fe2007e5 ; [control word]
    dq 0x3828000000470b04 ; SHR.U32 R4, R11, 0x4 ;
    dq 0x0400303030370f02 ; LOP32I.AND R2, R15.reuse, 0x3030303 ;
    dq 0x0403030303070f0f ; LOP32I.AND R15, R15, 0x30303030 ;
    dq 0x001fc440fe2007f1 ; [control word]
    dq 0x3848000000470211 ; SHL R17, R2, 0x4 ;
    dq 0x53faff8001871302 ; IDP.4A.S8.S8 R2, R19.reuse, R24, RZ ;
    dq 0x5be7090f80470f04 ; LOP3.LUT R4, R15, R4, R18, 0xf8 ;
    dq 0x001fcc00fe6007e3 ; [control word]
    dq 0x53faff8001971313 ; IDP.4A.S8.S8 R19, R19, R25, RZ ;
    dq 0x5be7090f80b71111 ; LOP3.LUT R17, R17, R11, R18, 0xf8 ;
    dq 0x53fa898001970404 ; IDP.4A.S8.S8 R4, R4, R25, R19 ;
    dq 0x081fd8c0fe2007fd ; [control word]
    dq 0x53fa810001871102 ; IDP.4A.S8.S8 R2, R17, R24, R2 ;
    dq 0x5b007f8001470203 ; XMAD R3, R2.reuse, R20.reuse, RZ ;
    dq 0x5b007fa801470214 ; XMAD.MRG R20, R2.reuse, R20.H1, RZ ;
    dq 0x001c44c0fe0007f2 ; [control word]
    dq 0x5b30019801470202 ; XMAD.PSL.CBCC R2, R2.H1, R20.H1, R3 ;
    dq 0x5b007f8001570403 ; XMAD R3, R4.reuse, R21.reuse, RZ ;
    dq 0x5cb8000000272a02 ; I2F.F32.S32 R2, R2 ;
    dq 0x001cc400fe4007e6 ; [control word]
    dq 0x5b007fa801570415 ; XMAD.MRG R21, R4, R21.H1, RZ ;
    dq 0x5b30019801570404 ; XMAD.PSL.CBCC R4, R4.H1, R21.H1, R3 ;
    dq 0x5cb8000000472a04 ; I2F.F32.S32 R4, R4 ;
    dq 0x001fd802fec10ffd ; [control word]
    dq 0x5c68000000271717 ; FMUL R23, R23, R2 ;
    dq 0x59800b8000471a17 ; FFMA R23, R26, R4, R23 ;
    dq 0x59800b0001770c16 ; FFMA R22, R12, R23, R22 ;
    dq 0x001c7400fda017fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x5b6a03800ff71007 ; ISETP.NE.U32.AND P0, PT, R16, RZ, PT ;
    dq 0xef17007cf1071603 ; SHFL.BFLY PT, R3, R22, 0x10, 0x1f ;
    dq 0x003f9000e3e00fe4 ; [control word]
    dq 0x5c58000001670303 ; FADD R3, R3, R22 ;
    dq 0xef17007cf0870302 ; SHFL.BFLY PT, R2, R3, 0x8, 0x1f ;
    dq 0x5c58000000270302 ; FADD R2, R3, R2 ;
    dq 0x001c4401fc80071f ; [control word]
    dq 0xef17007cf0470204 ; SHFL.BFLY PT, R4, R2, 0x4, 0x1f ;
    dq 0x5c58000000470204 ; FADD R4, R2, R4 ;
    dq 0xef17007cf0270405 ; SHFL.BFLY PT, R5, R4, 0x2, 0x1f ;
    dq 0x001f9000ffa007ed ; [control word]
    dq 0x5b6a03800ff70e0f ; ISETP.NE.U32.AND P1, PT, R14, RZ, PT ;
    dq 0xf0f0000000070001 ; DEPBAR {0} ;
    dq 0x5c58000000570405 ; FADD R5, R4, R5 ;
    dq 0x003f9000ffe00711 ; [control word]
    dq 0xef17007cf0170506 ; SHFL.BFLY PT, R6, R5, 0x1, 0x1f ;
    dq 0x3848000000270e07 ; SHL R7, R14, 0x2 ;
    dq 0x5c58000000670506 ; FADD R6, R5, R6 ;
    dq 0x001fd400ffe007f1 ; [control word]
    dq 0xef5c000000080706 ; @!P0 STS [R7], R6 ;
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x001fbc00fde007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001fb400ffa007e8 ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000001000f ; @P1 EXIT ;
    dq 0x5b6a03800ff71007 ; ISETP.NE.U32.AND P0, PT, R16, RZ, PT ;
    dq 0x001fbc00fde007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001c4400fe0007fd ; [control word]
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x4b6a03800597ff07 ; ISETP.NE.U32.AND P0, PT, RZ, c[0x0][0x164], PT ;
    dq 0xef4e10000007ff04 ; LDS.U.128 R4, [RZ] ;
    dq 0x001f9400fcc207f1 ; [control word]
    dq 0x3828000001e70003 ; SHR.U32 R3, R0.reuse, 0x1e ;
    dq 0x4c18810005070002 ; ISCADD R2.CC, R0, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170303 ; IADD.X R3, R3, c[0x0][0x144] ;
    dq 0x001f9801fc2007b1 ; [control word]
    dq 0xeed4200000000200 ; @P0 LDG.E R0, [R2] ;
    dq 0x5c58000000570404 ; FADD R4, R4, R5 ;
    dq 0x5c58000000770606 ; FADD R6, R6, R7 ;
    dq 0x001fc420fc4007e6 ; [control word]
    dq 0x5c58000000670405 ; FADD R5, R4, R6 ;
    dq 0x5c58000000500005 ; @P0 FADD R5, R0, R5 ;
    dq 0xeedc200000070205 ; STG.E [R2], R5 ;
    dq 0x001ffc00fc8007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0x001f8000fc0007ff ; [control word]
    dq 0xe2400fffff07000f ; BRA 0x17c0 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
