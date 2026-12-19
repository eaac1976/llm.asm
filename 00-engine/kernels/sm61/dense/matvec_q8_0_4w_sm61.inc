; ============================================================================
; matvec_q8_0_4w_sm61.inc - SM61 SASS for k_matvec_q8_0_4w
; Generated from /tmp/matvec_q8_0_4w_sm61.cubin (4160 bytes)
; ============================================================================
align 256
k_matvec_q8_0_4w_sm61:
    dq 0x001c4400fe0007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x4c98078005870003 ; MOV R3, c[0x0][0x160] ;
    dq 0xf0c8000002570000 ; S2R R0, SR_CTAID.X ;
    dq 0x003f8400e7e007f0 ; [control word]
    dq 0x5c9807800ff70010 ; MOV R16, RZ ;
    dq 0xf0c8000002170002 ; S2R R2, SR_TID.X ;
    dq 0x5b007f8000370009 ; XMAD R9, R0, R3, RZ ;
    dq 0x005f8400fe2007e1 ; [control word]
    dq 0x5b007f8000370005 ; XMAD R5, R0, R3, RZ ;
    dq 0x5b007fa800370006 ; XMAD.MRG R6, R0, R3.H1, RZ ;
    dq 0x3828000000570218 ; SHR.U32 R24, R2, 0x5 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x0400000001f70202 ; LOP32I.AND R2, R2, 0x1f ;
    dq 0x5b007f8800370007 ; XMAD R7, R0, R3.H1, RZ ;
    dq 0x5b28048000370009 ; XMAD.CHI R9, R0.H1, R3, R9 ;
    dq 0x001fcc00fe4007e1 ; [control word]
    dq 0x5b207f8800370008 ; XMAD R8, R0.H1, R3.H1, RZ ;
    dq 0x5b30029800670005 ; XMAD.PSL.CBCC R5, R0.H1, R6.H1, R5 ;
    dq 0x5c18028000271804 ; ISCADD R4, R24, R2, 0x5 ;
    dq 0x001fc400fc2007e1 ; [control word]
    dq 0x5cc0042000770907 ; IADD3.RS R7, R9, R7, R8 ;
    dq 0x4c10800005270516 ; IADD R22.CC, R5, c[0x0][0x148] ;
    dq 0x4c98078005770005 ; MOV R5, c[0x0][0x15c] ;
    dq 0x001fc400fc6007f1 ; [control word]
    dq 0x3848000000370404 ; SHL R4, R4, 0x3 ;
    dq 0x3828000000270203 ; SHR.U32 R3, R2, 0x2 ;
    dq 0x4c10080005370711 ; IADD.X R17, R7, c[0x0][0x14c] ;
    dq 0x001fc440fe2007f1 ; [control word]
    dq 0x3828000000a70505 ; SHR.U32 R5, R5, 0xa ;
    dq 0x3828000001e7041d ; SHR.U32 R29, R4.reuse, 0x1e ;
    dq 0x4c1881000547041c ; ISCADD R28.CC, R4, c[0x0][0x150], 0x2 ;
    dq 0x001f8400fc4007f3 ; [control word]
    dq 0x4c18008005770303 ; ISCADD R3, R3, c[0x0][0x15c], 0x1 ;
    dq 0x5b6a03800ff70507 ; ISETP.NE.U32.AND P0, PT, R5, RZ, PT ;
    dq 0x4c10080005571d1d ; IADD.X R29, R29, c[0x0][0x154] ;
    dq 0x001f8400fca007f1 ; [control word]
    dq 0x5c1080000167041a ; IADD R26.CC, R4, R22 ;
    dq 0x5c18020000371803 ; ISCADD R3, R24, R3, 0x4 ;
    dq 0x5c1008000117ff17 ; IADD.X R23, RZ, R17 ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x5c10800001670316 ; IADD R22.CC, R3, R22 ;
    dq 0x5c1008000117ff11 ; IADD.X R17, RZ, R17 ;
    dq 0xe2400000d208000f ; @!P0 BRA 0xe80 ;
    dq 0x001fc000fda007f6 ; [control word]
    dq 0x5c98078000570003 ; MOV R3, R5 ;
    dq 0x5b6803800ff7030f ; ISETP.GT.U32.AND P1, PT, R3, RZ, PT ;
    dq 0x50900380e0077007 ; PSETP.AND.AND P0, PT, PT, PT, PT ;
    dq 0x001fc400fe0007ed ; [control word]
    dq 0xe24000001c01000f ; @P1 BRA 0x350 ;
    dq 0x5c9807800177001b ; MOV R27, R23 ;
    dq 0xeed6200000071c04 ; LDG.E.128 R4, [R28] ;
    dq 0x001fc000fe2007f0 ; [control word]
    dq 0x5c9807800167000e ; MOV R14, R22 ;
    dq 0xeed6200001071c08 ; LDG.E.128 R8, [R28+0x10] ;
    dq 0x5c9807800117000f ; MOV R15, R17 ;
    dq 0x001ec400fe0000b2 ; [control word]
    dq 0xeed5200000071a0c ; LDG.E.64 R12, [R26] ;
    dq 0x50900380e007f007 ; PSETP.AND.AND P0, PT, !PT, PT, PT ;
    dq 0xeed2200000070e0e ; LDG.E.U16 R14, [R14] ;
    dq 0x001f9800fc200fe6 ; [control word]
    dq 0x1c10000040071a1a ; IADD32I R26.CC, R26, 0x400 ;
    dq 0x5c1008000177ff17 ; IADD.X R23, RZ, R23 ;
    dq 0x1c10000100071c1c ; IADD32I R28.CC, R28, 0x1000 ;
    dq 0x001f9400fc2007e1 ; [control word]
    dq 0x5c10080001d7ff1d ; IADD.X R29, RZ, R29 ;
    dq 0x1c10000004071616 ; IADD32I R22.CC, R22, 0x40 ;
    dq 0x1c0ffffffff70303 ; IADD32I R3, R3, -0x1 ;
    dq 0x001fc860fe0007f7 ; [control word]
    dq 0x5c1008000117ff11 ; IADD.X R17, RZ, R17 ;
    dq 0x36c07f8888070c14 ; PRMT R20, R12.reuse, 0x8880, RZ ;
    dq 0x5ca8018000e7060e ; F2F.F32.F16.RZ R14, R14 ;
    dq 0x081fc000e24207f0 ; [control word]
    dq 0x36c07f8999170c12 ; PRMT R18, R12.reuse, 0x9991, RZ ;
    dq 0x5cb8000001472a15 ; I2F.F32.S32 R21, R20 ;
    dq 0x36c07f8aaa270c13 ; PRMT R19, R12.reuse, 0xaaa2, RZ ;
    dq 0x001d4800fe000732 ; [control word]
    dq 0x5cb8000001272a12 ; I2F.F32.S32 R18, R18 ;
    dq 0x36c07f8bbb370c0c ; PRMT R12, R12, 0xbbb3, RZ ;
    dq 0x5cb8000001372a13 ; I2F.F32.S32 R19, R19 ;
    dq 0x003fc000ee4207f0 ; [control word]
    dq 0x36c07f8888070d19 ; PRMT R25, R13.reuse, 0x8880, RZ ;
    dq 0x5cb8000000c72a0c ; I2F.F32.S32 R12, R12 ;
    dq 0x5c68000001570415 ; FMUL R21, R4, R21 ;
    dq 0x005fc000fc400711 ; [control word]
    dq 0x5cb8000001972a0f ; I2F.F32.S32 R15, R25 ;
    dq 0x36c07f8999170d04 ; PRMT R4, R13, 0x9991, RZ ;
    dq 0x5c68000001270505 ; FMUL R5, R5, R18 ;
    dq 0x001f8440fe200731 ; [control word]
    dq 0x5cb8000000472a04 ; I2F.F32.S32 R4, R4 ;
    dq 0x36c07f8aaa270d12 ; PRMT R18, R13.reuse, 0xaaa2, RZ ;
    dq 0x36c07f8bbb370d0d ; PRMT R13, R13, 0xbbb3, RZ ;
    dq 0x011fc000ea6027f0 ; [control word]
    dq 0x59800a8001370606 ; FFMA R6, R6, R19, R21 ;
    dq 0x5cb8000001272a13 ; I2F.F32.S32 R19, R18 ;
    dq 0x5980028000c70707 ; FFMA R7, R7, R12, R5 ;
    dq 0x005f8c01fc600773 ; [control word]
    dq 0x5cb8000000d72a0d ; I2F.F32.S32 R13, R13 ;
    dq 0x5980030000f70808 ; FFMA R8, R8, R15, R6 ;
    dq 0x5980038000470906 ; FFMA R6, R9, R4, R7 ;
    dq 0x001f9808ffa027e3 ; [control word]
    dq 0x5980040001370a08 ; FFMA R8, R10, R19, R8 ;
    dq 0x5980030000d70b06 ; FFMA R6, R11, R13, R6 ;
    dq 0x5c58000000670805 ; FADD R5, R8, R6 ;
    dq 0x001ff400fda007e6 ; [control word]
    dq 0x5980080000570e10 ; FFMA R16, R14, R5, R16 ;
    dq 0x366903800037030f ; ISETP.GT.AND P1, PT, R3, 0x3, PT ;
    dq 0xe24000006109000f ; @!P1 BRA 0x970 ;
    dq 0x001fc400fe0007ed ; [control word]
    dq 0x50900380e007f007 ; PSETP.AND.AND P0, PT, !PT, PT, PT ;
    dq 0x5c9807800177001b ; MOV R27, R23 ;
    dq 0xeed6200000071c0c ; LDG.E.128 R12, [R28] ;
    dq 0x001fc000fe2007f0 ; [control word]
    dq 0x5c9807800167001e ; MOV R30, R22 ;
    dq 0xeed6200001071c08 ; LDG.E.128 R8, [R28+0x10] ;
    dq 0x5c9807800117001f ; MOV R31, R17 ;
    dq 0x001fd800fe0007b1 ; [control word]
    dq 0xeed5200000071a12 ; LDG.E.64 R18, [R26] ;
    dq 0x1c0fffffffc70303 ; IADD32I R3, R3, -0x4 ;
    dq 0xeed5200040071a14 ; LDG.E.64 R20, [R26+0x400] ;
    dq 0x0c1fc000f5a007f0 ; [control word]
    dq 0x366903800037030f ; ISETP.GT.AND P1, PT, R3, 0x3, PT ;
    dq 0xeed2200000071e11 ; LDG.E.U16 R17, [R30] ;
    dq 0x36c07f8888071216 ; PRMT R22, R18.reuse, 0x8880, RZ ;
    dq 0x001c4800fe0007f2 ; [control word]
    dq 0x5ca8018001170611 ; F2F.F32.F16.RZ R17, R17 ;
    dq 0x36c07f8aaa271217 ; PRMT R23, R18, 0xaaa2, RZ ;
    dq 0x5cb8000001672a16 ; I2F.F32.S32 R22, R22 ;
    dq 0x003fc000e7a007f0 ; [control word]
    dq 0x36c07f8999171319 ; PRMT R25, R19, 0x9991, RZ ;
    dq 0x5cb8000001772a17 ; I2F.F32.S32 R23, R23 ;
    dq 0x5c68000001670c04 ; FMUL R4, R12, R22 ;
    dq 0x005fc000fca007f1 ; [control word]
    dq 0x5cb8000001972a19 ; I2F.F32.S32 R25, R25 ;
    dq 0x36c07f899917120c ; PRMT R12, R18, 0x9991, RZ ;
    dq 0x5980020001770e0e ; FFMA R14, R14, R23, R4 ;
    dq 0x001c4800fe0007b1 ; [control word]
    dq 0xeed6200100071c04 ; LDG.E.128 R4, [R28+0x1000] ;
    dq 0x36c07f8bbb371212 ; PRMT R18, R18, 0xbbb3, RZ ;
    dq 0x5cb8000000c72a0c ; I2F.F32.S32 R12, R12 ;
    dq 0x003f9800e7a007f0 ; [control word]
    dq 0x36c07f8888071316 ; PRMT R22, R19, 0x8880, RZ ;
    dq 0x5cb8000001272a12 ; I2F.F32.S32 R18, R18 ;
    dq 0x5c68000000c70d0d ; FMUL R13, R13, R12 ;
    dq 0x001f8400e2c017f0 ; [control word]
    dq 0x5980068001270f0f ; FFMA R15, R15, R18, R13 ;
    dq 0x5cb8000001672a0d ; I2F.F32.S32 R13, R22 ;
    dq 0x5980078001970909 ; FFMA R9, R9, R25, R15 ;
    dq 0x081fc800f6200ff0 ; [control word]
    dq 0x5980070000d70808 ; FFMA R8, R8, R13, R14 ;
    dq 0xeed6200101071c0c ; LDG.E.128 R12, [R28+0x1010] ;
    dq 0x36c07f8aaa271317 ; PRMT R23, R19.reuse, 0xaaa2, RZ ;
    dq 0x001cf400e24007f0 ; [control word]
    dq 0x36c07f8bbb371313 ; PRMT R19, R19, 0xbbb3, RZ ;
    dq 0x5cb8000001772a17 ; I2F.F32.S32 R23, R23 ;
    dq 0x5cb8000001372a12 ; I2F.F32.S32 R18, R19 ;
    dq 0x005f9800f6200ff0 ; [control word]
    dq 0x5980040001770a08 ; FFMA R8, R10, R23, R8 ;
    dq 0xeed5200080071a16 ; LDG.E.64 R22, [R26+0x800] ;
    dq 0x5980048001270b09 ; FFMA R9, R11, R18, R9 ;
    dq 0x001ec400fe0007e6 ; [control word]
    dq 0x5c5800000097080a ; FADD R10, R8, R9 ;
    dq 0x5980080000a71119 ; FFMA R25, R17, R10, R16 ;
    dq 0xeed6200200071c10 ; LDG.E.128 R16, [R28+0x2000] ;
    dq 0x001f8800062007e2 ; [control word]
    dq 0x36c07f8888071408 ; PRMT R8, R20, 0x8880, RZ ;
    dq 0x5cb8000000872a09 ; I2F.F32.S32 R9, R8 ;
    dq 0x36c07f8bbb37140a ; PRMT R10, R20, 0xbbb3, RZ ;
    dq 0x001fcc01fc2007f1 ; [control word]
    dq 0x5cb8000000a72a0a ; I2F.F32.S32 R10, R10 ;
    dq 0x36c07f8888071508 ; PRMT R8, R21, 0x8880, RZ ;
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x001c7400fc4017f1 ; [control word]
    dq 0x5c68000000970409 ; FMUL R9, R4, R9 ;
    dq 0x36c07f8aaa271404 ; PRMT R4, R20, 0xaaa2, RZ ;
    dq 0x5cb8000000472a04 ; I2F.F32.S32 R4, R4 ;
    dq 0x001c4800fc400ff1 ; [control word]
    dq 0x5980048000470606 ; FFMA R6, R6, R4, R9 ;
    dq 0x36c07f8999171409 ; PRMT R9, R20, 0x9991, RZ ;
    dq 0x5cb8000000972a0b ; I2F.F32.S32 R11, R9 ;
    dq 0x001fcc01fe00073d ; [control word]
    dq 0x5cb8000000872a09 ; I2F.F32.S32 R9, R8 ;
    dq 0x5c68000000b70505 ; FMUL R5, R5, R11 ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x001ec400fe0017e3 ; [control word]
    dq 0x5980030000970c0c ; FFMA R12, R12, R9, R6 ;
    dq 0x5980028000a70714 ; FFMA R20, R7, R10, R5 ;
    dq 0xeed6200201071c04 ; LDG.E.128 R4, [R28+0x2010] ;
    dq 0x001fcc00fe0207f1 ; [control word]
    dq 0x36c07f899917150b ; PRMT R11, R21.reuse, 0x9991, RZ ;
    dq 0x36c07f8aaa271509 ; PRMT R9, R21, 0xaaa2, RZ ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x001cc840fe000711 ; [control word]
    dq 0x5cb8000000b72a0b ; I2F.F32.S32 R11, R11 ;
    dq 0x36c07f888807160a ; PRMT R10, R22.reuse, 0x8880, RZ ;
    dq 0x5cb8000000972a09 ; I2F.F32.S32 R9, R9 ;
    dq 0x003fc000eba007f0 ; [control word]
    dq 0x36c07f8aaa271608 ; PRMT R8, R22, 0xaaa2, RZ ;
    dq 0x5cb8000000a72a0a ; I2F.F32.S32 R10, R10 ;
    dq 0x59800a0000b70d14 ; FFMA R20, R13, R11, R20 ;
    dq 0x001ec402fe000711 ; [control word]
    dq 0x5cb8000000872a08 ; I2F.F32.S32 R8, R8 ;
    dq 0x5980060000970e0e ; FFMA R14, R14, R9, R12 ;
    dq 0xeed52000c0071a0c ; LDG.E.64 R12, [R26+0xc00] ;
    dq 0x003fc004ffa007f3 ; [control word]
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x5c68000000a71010 ; FMUL R16, R16, R10 ;
    dq 0x5980080000871212 ; FFMA R18, R18, R8, R16 ;
    dq 0x001c4400fc4007b1 ; [control word]
    dq 0xeed6200300071c08 ; LDG.E.128 R8, [R28+0x3000] ;
    dq 0x36c07f8999171610 ; PRMT R16, R22, 0x9991, RZ ;
    dq 0x5cb8000001072a10 ; I2F.F32.S32 R16, R16 ;
    dq 0x003f9800e7a007e2 ; [control word]
    dq 0x36c07f8bbb371616 ; PRMT R22, R22, 0xbbb3, RZ ;
    dq 0x5cb8000001672a16 ; I2F.F32.S32 R22, R22 ;
    dq 0x5c68000001071111 ; FMUL R17, R17, R16 ;
    dq 0x001fc400fc4017f1 ; [control word]
    dq 0x5980088001671313 ; FFMA R19, R19, R22, R17 ;
    dq 0x36c07f8888071711 ; PRMT R17, R23, 0x8880, RZ ;
    dq 0x5cb8000001172a11 ; I2F.F32.S32 R17, R17 ;
    dq 0x003f8400e3a007e2 ; [control word]
    dq 0x36c07f8bbb371515 ; PRMT R21, R21, 0xbbb3, RZ ;
    dq 0x5cb8000001572a15 ; I2F.F32.S32 R21, R21 ;
    dq 0x59800a0001570f14 ; FFMA R20, R15, R21, R20 ;
    dq 0x001f8800fe2007f3 ; [control word]
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x5980090001170404 ; FFMA R4, R4, R17, R18 ;
    dq 0x36c07f8999171712 ; PRMT R18, R23, 0x9991, RZ ;
    dq 0x001ec401fe00071d ; [control word]
    dq 0x5cb8000001272a12 ; I2F.F32.S32 R18, R18 ;
    dq 0x5980098001270505 ; FFMA R5, R5, R18, R19 ;
    dq 0xeed2200004071e12 ; LDG.E.U16 R18, [R30+0x40] ;
    dq 0x001fcc00fe0207f1 ; [control word]
    dq 0x36c07f8aaa271713 ; PRMT R19, R23.reuse, 0xaaa2, RZ ;
    dq 0x36c07f8bbb371717 ; PRMT R23, R23, 0xbbb3, RZ ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x001cc840fe000711 ; [control word]
    dq 0x5cb8000001372a13 ; I2F.F32.S32 R19, R19 ;
    dq 0x36c07f8888070c16 ; PRMT R22, R12.reuse, 0x8880, RZ ;
    dq 0x5cb8000001772a10 ; I2F.F32.S32 R16, R23 ;
    dq 0x003fc000eba007f0 ; [control word]
    dq 0x36c07f8aaa270c15 ; PRMT R21, R12, 0xaaa2, RZ ;
    dq 0x5cb8000001672a11 ; I2F.F32.S32 R17, R22 ;
    dq 0x598002000137060f ; FFMA R15, R6, R19, R4 ;
    dq 0x0006c402fe000711 ; [control word]
    dq 0x5cb8000001572a15 ; I2F.F32.S32 R21, R21 ;
    dq 0x5980028001070710 ; FFMA R16, R7, R16, R5 ;
    dq 0xeed6200301071c04 ; LDG.E.128 R4, [R28+0x3010] ;
    dq 0x001ef404fe0007f3 ; [control word]
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x5c68000001170808 ; FMUL R8, R8, R17 ;
    dq 0xeed2200008071e11 ; LDG.E.U16 R17, [R30+0x80] ;
    dq 0x001f8800f6200ff0 ; [control word]
    dq 0x5980040001570a0a ; FFMA R10, R10, R21, R8 ;
    dq 0xeed220000c071e08 ; LDG.E.U16 R8, [R30+0xc0] ;
    dq 0x36c07f8999170c13 ; PRMT R19, R12, 0x9991, RZ ;
    dq 0x001fc000e24007f0 ; [control word]
    dq 0x36c07f8888070d16 ; PRMT R22, R13, 0x8880, RZ ;
    dq 0x5cb8000001372a13 ; I2F.F32.S32 R19, R19 ;
    dq 0x36c07f8bbb370c0c ; PRMT R12, R12, 0xbbb3, RZ ;
    dq 0x001d4400fe0007f2 ; [control word]
    dq 0x5cb8000001672a15 ; I2F.F32.S32 R21, R22 ;
    dq 0x1c10000100071a1a ; IADD32I R26.CC, R26, 0x1000 ;
    dq 0x5cb8000000c72a0c ; I2F.F32.S32 R12, R12 ;
    dq 0x081fc804fe200fe6 ; [control word]
    dq 0x5c68000001370909 ; FMUL R9, R9, R19 ;
    dq 0x5980048000c70b0b ; FFMA R11, R11, R12, R9 ;
    dq 0x36c07f8aaa270d09 ; PRMT R9, R13.reuse, 0xaaa2, RZ ;
    dq 0x001fc000fe4007f0 ; [control word]
    dq 0x36c07f8bbb370d0c ; PRMT R12, R13, 0xbbb3, RZ ;
    dq 0x5cb8000000972a09 ; I2F.F32.S32 R9, R9 ;
    dq 0x5c58000001470e14 ; FADD R20, R14, R20 ;
    dq 0x005f8400fc2007f1 ; [control word]
    dq 0x5cb8000000c72a0c ; I2F.F32.S32 R12, R12 ;
    dq 0x5c10080001b7ff17 ; IADD.X R23, RZ, R27 ;
    dq 0x1c10000400071c1c ; IADD32I R28.CC, R28, 0x4000 ;
    dq 0x001fb400fc2007e5 ; [control word]
    dq 0x5c58000001070f0f ; FADD R15, R15, R16 ;
    dq 0x5c10080001d7ff1d ; IADD.X R29, RZ, R29 ;
    dq 0x1c10000010071e16 ; IADD32I R22.CC, R30, 0x100 ;
    dq 0x041fc000e22007f3 ; [control word]
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x5ca8018001270612 ; F2F.F32.F16.RZ R18, R18 ;
    dq 0x5980050001570404 ; FFMA R4, R4, R21, R10 ;
    dq 0x001fc800fe0007f1 ; [control word]
    dq 0x5ca8018001170611 ; F2F.F32.F16.RZ R17, R17 ;
    dq 0x36c07f8999170d0a ; PRMT R10, R13, 0x9991, RZ ;
    dq 0x5ca8018000870608 ; F2F.F32.F16.RZ R8, R8 ;
    dq 0x001ff400e2600ff0 ; [control word]
    dq 0x59800c8001471214 ; FFMA R20, R18, R20, R25 ;
    dq 0x5cb8000000a72a0a ; I2F.F32.S32 R10, R10 ;
    dq 0x5980020000970604 ; FFMA R4, R6, R9, R4 ;
    dq 0x001f9400fc200fe6 ; [control word]
    dq 0x5980058000a70505 ; FFMA R5, R5, R10, R11 ;
    dq 0x5980028000c70705 ; FFMA R5, R7, R12, R5 ;
    dq 0x59800a0000f7110f ; FFMA R15, R17, R15, R20 ;
    dq 0x001fc000fca007e1 ; [control word]
    dq 0x5c58000000570405 ; FADD R5, R4, R5 ;
    dq 0x5c10080001f7ff11 ; IADD.X R17, RZ, R31 ;
    dq 0x5980078000570810 ; FFMA R16, R8, R5, R15 ;
    dq 0x001ff400fda007fd ; [control word]
    dq 0xe2400fffa001000f ; @P1 BRA 0x370 ;
    dq 0x366903800017030f ; ISETP.GT.AND P1, PT, R3, 0x1, PT ;
    dq 0xe24000003209000f ; @!P1 BRA 0xca0 ;
    dq 0x001fc000fe2007f0 ; [control word]
    dq 0x5c9807800177001b ; MOV R27, R23 ;
    dq 0xeed6200000071c0c ; LDG.E.128 R12, [R28] ;
    dq 0x50900380e007f007 ; PSETP.AND.AND P0, PT, !PT, PT, PT ;
    dq 0x001ec400fe0007f1 ; [control word]
    dq 0xeed6200100071c08 ; LDG.E.128 R8, [R28+0x1000] ;
    dq 0x1c0fffffffe70303 ; IADD32I R3, R3, -0x2 ;
    dq 0xeed5200000071a12 ; LDG.E.64 R18, [R26] ;
    dq 0x001fcc00f74007b1 ; [control word]
    dq 0xeed5200040071a14 ; LDG.E.64 R20, [R26+0x400] ;
    dq 0xeed6200001071c04 ; LDG.E.128 R4, [R28+0x10] ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x001f8800e22007e2 ; [control word]
    dq 0x36c07f8888071219 ; PRMT R25, R18, 0x8880, RZ ;
    dq 0x5cb8000001972a19 ; I2F.F32.S32 R25, R25 ;
    dq 0x36c07f899917121e ; PRMT R30, R18, 0x9991, RZ ;
    dq 0x081fc801fe20073d ; [control word]
    dq 0x5cb8000001e72a1e ; I2F.F32.S32 R30, R30 ;
    dq 0x5c68000001970c1f ; FMUL R31, R12, R25 ;
    dq 0x36c07f8aaa27120c ; PRMT R12, R18.reuse, 0xaaa2, RZ ;
    dq 0x005fc000e24007f0 ; [control word]
    dq 0x36c07f8bbb371212 ; PRMT R18, R18, 0xbbb3, RZ ;
    dq 0x5cb8000000c72a0c ; I2F.F32.S32 R12, R12 ;
    dq 0x5c68000001e70d0d ; FMUL R13, R13, R30 ;
    dq 0x001fcc01fe00073d ; [control word]
    dq 0x5cb8000001272a12 ; I2F.F32.S32 R18, R18 ;
    dq 0x59800f8000c70e0e ; FFMA R14, R14, R12, R31 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x001c4402fe0007e2 ; [control word]
    dq 0x36c07f888807141f ; PRMT R31, R20, 0x8880, RZ ;
    dq 0x5980068001270f0f ; FFMA R15, R15, R18, R13 ;
    dq 0x5cb8000001f72a1f ; I2F.F32.S32 R31, R31 ;
    dq 0x081fc400e62007e2 ; [control word]
    dq 0x36c07f888807130d ; PRMT R13, R19, 0x8880, RZ ;
    dq 0x5cb8000000d72a0d ; I2F.F32.S32 R13, R13 ;
    dq 0x36c07f899917131b ; PRMT R27, R19.reuse, 0x9991, RZ ;
    dq 0x003fc000ea2007e2 ; [control word]
    dq 0x36c07f8aaa27131e ; PRMT R30, R19, 0xaaa2, RZ ;
    dq 0x5cb8000001e72a19 ; I2F.F32.S32 R25, R30 ;
    dq 0x5c68000001f7080c ; FMUL R12, R8, R31 ;
    dq 0x001f8822fe200711 ; [control word]
    dq 0x5cb8000001b72a08 ; I2F.F32.S32 R8, R27 ;
    dq 0x5980070000d70404 ; FFMA R4, R4, R13, R14 ;
    dq 0x36c07f8aaa27140e ; PRMT R14, R20, 0xaaa2, RZ ;
    dq 0x001f8404fc200733 ; [control word]
    dq 0x5cb8000000e72a0e ; I2F.F32.S32 R14, R14 ;
    dq 0x5980020001970606 ; FFMA R6, R6, R25, R4 ;
    dq 0x5c98078001670004 ; MOV R4, R22 ;
    dq 0x001ec400fc400fe1 ; [control word]
    dq 0x5980078000870508 ; FFMA R8, R5, R8, R15 ;
    dq 0x5c98078001170005 ; MOV R5, R17 ;
    dq 0xeed2200000070412 ; LDG.E.U16 R18, [R4] ;
    dq 0x081fc000f62017f0 ; [control word]
    dq 0x5980060000e70a0a ; FFMA R10, R10, R14, R12 ;
    dq 0xeed6200101071c0c ; LDG.E.128 R12, [R28+0x1010] ;
    dq 0x36c07f899917141b ; PRMT R27, R20.reuse, 0x9991, RZ ;
    dq 0x001cc800fe0000b2 ; [control word]
    dq 0xeed2200004070419 ; LDG.E.U16 R25, [R4+0x40] ;
    dq 0x36c07f8bbb37141f ; PRMT R31, R20, 0xbbb3, RZ ;
    dq 0x5cb8000001b72a1b ; I2F.F32.S32 R27, R27 ;
    dq 0x005f9800ea2007f0 ; [control word]
    dq 0x1c10000080071a1a ; IADD32I R26.CC, R26, 0x800 ;
    dq 0x5cb8000001f72a14 ; I2F.F32.S32 R20, R31 ;
    dq 0x5c68000001b70909 ; FMUL R9, R9, R27 ;
    dq 0x081fc000fe4027f1 ; [control word]
    dq 0x5980048001470b0b ; FFMA R11, R11, R20, R9 ;
    dq 0x36c07f8bbb371309 ; PRMT R9, R19, 0xbbb3, RZ ;
    dq 0x36c07f8888071513 ; PRMT R19, R21.reuse, 0x8880, RZ ;
    dq 0x003c4840fe000732 ; [control word]
    dq 0x5cb8000000972a09 ; I2F.F32.S32 R9, R9 ;
    dq 0x36c07f8999171514 ; PRMT R20, R21.reuse, 0x9991, RZ ;
    dq 0x5cb8000001372a05 ; I2F.F32.S32 R5, R19 ;
    dq 0x001fc000ea4207f0 ; [control word]
    dq 0x36c07f8aaa271504 ; PRMT R4, R21.reuse, 0xaaa2, RZ ;
    dq 0x5cb8000001472a14 ; I2F.F32.S32 R20, R20 ;
    dq 0x36c07f8bbb371515 ; PRMT R21, R21, 0xbbb3, RZ ;
    dq 0x001e4400fe000772 ; [control word]
    dq 0x5cb8000000472a04 ; I2F.F32.S32 R4, R4 ;
    dq 0x5c1008000177ff17 ; IADD.X R23, RZ, R23 ;
    dq 0x5cb8000001572a15 ; I2F.F32.S32 R21, R21 ;
    dq 0x001f8400fca017e1 ; [control word]
    dq 0x5980040000970707 ; FFMA R7, R7, R9, R8 ;
    dq 0x1c10000200071c1c ; IADD32I R28.CC, R28, 0x2000 ;
    dq 0x5c58000000770607 ; FADD R7, R6, R7 ;
    dq 0x001f9c00fcc007e1 ; [control word]
    dq 0x5c10080001d7ff1d ; IADD.X R29, RZ, R29 ;
    dq 0x1c10000008071616 ; IADD32I R22.CC, R22, 0x80 ;
    dq 0x5c1008000117ff11 ; IADD.X R17, RZ, R17 ;
    dq 0x001c4401fe010731 ; [control word]
    dq 0x5ca8018001270612 ; F2F.F32.F16.RZ R18, R18 ;
    dq 0x5980050000570c05 ; FFMA R5, R12, R5, R10 ;
    dq 0x5ca8018001970619 ; F2F.F32.F16.RZ R25, R25 ;
    dq 0x021f8408fc2027e5 ; [control word]
    dq 0x5980058001470d08 ; FFMA R8, R13, R20, R11 ;
    dq 0x5980028000470e05 ; FFMA R5, R14, R4, R5 ;
    dq 0x5980040001570f08 ; FFMA R8, R15, R21, R8 ;
    dq 0x003f9800fcc017e5 ; [control word]
    dq 0x5980080000771207 ; FFMA R7, R18, R7, R16 ;
    dq 0x5c58000000870508 ; FADD R8, R5, R8 ;
    dq 0x5980038000871910 ; FFMA R16, R25, R8, R7 ;
    dq 0x001fc000ffa007ed ; [control word]
    dq 0x5b5483800ff703ff ; ISET.EQ.U32.AND RZ.CC, R3, RZ, PT ;
    dq 0xe24000001c88000d ; @!P0 BRA CC.NEU, 0xe80 ;
    dq 0x5c9807800177001b ; MOV R27, R23 ;
    dq 0x0003c400fe0007f1 ; [control word]
    dq 0xeed6200000071c04 ; LDG.E.128 R4, [R28] ;
    dq 0x5c9807800167000e ; MOV R14, R22 ;
    dq 0xeed6200001071c08 ; LDG.E.128 R8, [R28+0x10] ;
    dq 0x001fc000364007f0 ; [control word]
    dq 0x5c9807800117000f ; MOV R15, R17 ;
    dq 0xeed5200000071a0c ; LDG.E.64 R12, [R26] ;
    dq 0x1c0ffffffff70303 ; IADD32I R3, R3, -0x1 ;
    dq 0x001f9401fe2007bd ; [control word]
    dq 0xeed2200000070e0e ; LDG.E.U16 R14, [R14] ;
    dq 0x1c10000100071c1c ; IADD32I R28.CC, R28, 0x1000 ;
    dq 0x5b6a03800ff70307 ; ISETP.NE.U32.AND P0, PT, R3, RZ, PT ;
    dq 0x001f8402fcc007e1 ; [control word]
    dq 0x5c10080001d7ff1d ; IADD.X R29, RZ, R29 ;
    dq 0x1c10000040071a1a ; IADD32I R26.CC, R26, 0x400 ;
    dq 0x5c1008000177ff17 ; IADD.X R23, RZ, R23 ;
    dq 0x0c1fc000fee007e6 ; [control word]
    dq 0x1c10000004071616 ; IADD32I R22.CC, R22, 0x40 ;
    dq 0x5c1008000117ff11 ; IADD.X R17, RZ, R17 ;
    dq 0x36c07f8888070c14 ; PRMT R20, R12.reuse, 0x8880, RZ ;
    dq 0x001c4840fe0007f2 ; [control word]
    dq 0x5ca8018000e7060e ; F2F.F32.F16.RZ R14, R14 ;
    dq 0x36c07f8999170c12 ; PRMT R18, R12.reuse, 0x9991, RZ ;
    dq 0x5cb8000001472a15 ; I2F.F32.S32 R21, R20 ;
    dq 0x001fc000e64207f0 ; [control word]
    dq 0x36c07f8aaa270c13 ; PRMT R19, R12.reuse, 0xaaa2, RZ ;
    dq 0x5cb8000001272a12 ; I2F.F32.S32 R18, R18 ;
    dq 0x36c07f8bbb370c0c ; PRMT R12, R12, 0xbbb3, RZ ;
    dq 0x001dc840fe000752 ; [control word]
    dq 0x5cb8000001372a13 ; I2F.F32.S32 R19, R19 ;
    dq 0x36c07f8888070d19 ; PRMT R25, R13.reuse, 0x8880, RZ ;
    dq 0x5cb8000000c72a0c ; I2F.F32.S32 R12, R12 ;
    dq 0x001f8800e2200ff0 ; [control word]
    dq 0x5c68000001570415 ; FMUL R21, R4, R21 ;
    dq 0x5cb8000001972a0f ; I2F.F32.S32 R15, R25 ;
    dq 0x36c07f8999170d04 ; PRMT R4, R13, 0x9991, RZ ;
    dq 0x081fc400e62017f0 ; [control word]
    dq 0x5c68000001270505 ; FMUL R5, R5, R18 ;
    dq 0x5cb8000000472a04 ; I2F.F32.S32 R4, R4 ;
    dq 0x36c07f8aaa270d12 ; PRMT R18, R13.reuse, 0xaaa2, RZ ;
    dq 0x001d4c04fe0007e1 ; [control word]
    dq 0x36c07f8bbb370d0d ; PRMT R13, R13, 0xbbb3, RZ ;
    dq 0x59800a8001370606 ; FFMA R6, R6, R19, R21 ;
    dq 0x5cb8000001272a13 ; I2F.F32.S32 R19, R18 ;
    dq 0x003f8c00ee6047f0 ; [control word]
    dq 0x5980028000c70707 ; FFMA R7, R7, R12, R5 ;
    dq 0x5cb8000000d72a0d ; I2F.F32.S32 R13, R13 ;
    dq 0x5980030000f70808 ; FFMA R8, R8, R15, R6 ;
    dq 0x011ff404fc6017e3 ; [control word]
    dq 0x5980038000470906 ; FFMA R6, R9, R4, R7 ;
    dq 0x5980040001370a08 ; FFMA R8, R10, R19, R8 ;
    dq 0x5980030000d70b06 ; FFMA R6, R11, R13, R6 ;
    dq 0x001ff400fe0007e6 ; [control word]
    dq 0x5c58000000670805 ; FADD R5, R8, R6 ;
    dq 0x5980080000570e10 ; FFMA R16, R14, R5, R16 ;
    dq 0xe2400fffe380000f ; @P0 BRA 0xcb8 ;
    dq 0x003f9000e3a007ed ; [control word]
    dq 0x5b6a03800ff70207 ; ISETP.NE.U32.AND P0, PT, R2, RZ, PT ;
    dq 0xef17007cf1071003 ; SHFL.BFLY PT, R3, R16, 0x10, 0x1f ;
    dq 0x5c58000001070303 ; FADD R3, R3, R16 ;
    dq 0x001c7c01fc80071f ; [control word]
    dq 0xef17007cf0870304 ; SHFL.BFLY PT, R4, R3, 0x8, 0x1f ;
    dq 0x5c58000000470304 ; FADD R4, R3, R4 ;
    dq 0xef17007cf0470405 ; SHFL.BFLY PT, R5, R4, 0x4, 0x1f ;
    dq 0x001fb400e2200fe4 ; [control word]
    dq 0x5c58000000570405 ; FADD R5, R4, R5 ;
    dq 0xef17007cf0270506 ; SHFL.BFLY PT, R6, R5, 0x2, 0x1f ;
    dq 0x5b6a03800ff7180f ; ISETP.NE.U32.AND P1, PT, R24, RZ, PT ;
    dq 0x001c4400fc8007fd ; [control word]
    dq 0xf0f0000000070001 ; DEPBAR {0} ;
    dq 0x5c58000000670506 ; FADD R6, R5, R6 ;
    dq 0xef17007cf0170607 ; SHFL.BFLY PT, R7, R6, 0x1, 0x1f ;
    dq 0x001fc401fc8007ff ; [control word]
    dq 0x3848000000271808 ; SHL R8, R24, 0x2 ;
    dq 0x5c58000000770607 ; FADD R7, R6, R7 ;
    dq 0xef5c000000080807 ; @!P0 STS [R8], R7 ;
    dq 0x001fbc00fea007ff ; [control word]
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001fa000fde007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001fbc00fda007fd ; [control word]
    dq 0xe30000000001000f ; @P1 EXIT ;
    dq 0x5b6a03800ff70207 ; ISETP.NE.U32.AND P0, PT, R2, RZ, PT ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001ff400fde007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x081fc400e22007f0 ; [control word]
    dq 0x4b6a03800597ff07 ; ISETP.NE.U32.AND P0, PT, RZ, c[0x0][0x164], PT ;
    dq 0xef4e10000007ff04 ; LDS.U.128 R4, [RZ] ;
    dq 0x3828000001e70003 ; SHR.U32 R3, R0.reuse, 0x1e ;
    dq 0x001ec400fca007e6 ; [control word]
    dq 0x4c18810005070002 ; ISCADD R2.CC, R0, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170303 ; IADD.X R3, R3, c[0x0][0x144] ;
    dq 0xeed4200000000200 ; @P0 LDG.E R0, [R2] ;
    dq 0x001f9800fcc00fe1 ; [control word]
    dq 0x5c58000000570404 ; FADD R4, R4, R5 ;
    dq 0x5c58000000770606 ; FADD R6, R6, R7 ;
    dq 0x5c58000000670405 ; FADD R5, R4, R6 ;
    dq 0x001fbc00fe2107e2 ; [control word]
    dq 0x5c58000000500005 ; @P0 FADD R5, R0, R5 ;
    dq 0xeedc200000070205 ; STG.E [R2], R5 ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001ffc00ffe007e4 ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x1038 ;
