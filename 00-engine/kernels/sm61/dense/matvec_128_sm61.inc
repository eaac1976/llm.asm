; ============================================================================
; matvec_128_sm61.inc - SM61 SASS for k_matvec_128
; Generated from /tmp/matvec_128_sm61.cubin (2688 bytes)
; ============================================================================
align 256
k_matvec_128_sm61:
    dq 0x001cfc00e22007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0xf0c8000002170003 ; S2R R3, SR_TID.X ;
    dq 0xf0c8000002570000 ; S2R R0, SR_CTAID.X ;
    dq 0x001fb402fec00ff6 ; [control word]
    dq 0x3828000000570302 ; SHR.U32 R2, R3, 0x5 ;
    dq 0x5c18010000270002 ; ISCADD R2, R0, R2, 0x2 ;
    dq 0x4b6c038005670207 ; ISETP.GE.U32.AND P0, PT, R2, c[0x0][0x158], PT ;
    dq 0x001f8400ffa007eb ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x4c98078005870000 ; MOV R0, c[0x0][0x160] ;
    dq 0x001f8400fc2007e5 ; [control word]
    dq 0x0400000001f70303 ; LOP32I.AND R3, R3, 0x1f ;
    dq 0x5b007f8000070207 ; XMAD R7, R2, R0, RZ ;
    dq 0x5b007f8000070204 ; XMAD R4, R2, R0, RZ ;
    dq 0x001f8800fe2007e1 ; [control word]
    dq 0x5b007fa800070205 ; XMAD.MRG R5, R2, R0.H1, RZ ;
    dq 0x5b007f8800070206 ; XMAD R6, R2, R0.H1, RZ ;
    dq 0x3828000001c70315 ; SHR.U32 R21, R3, 0x1c ;
    dq 0x001f8400fe2007e1 ; [control word]
    dq 0x5b28038000070207 ; XMAD.CHI R7, R2.H1, R0, R7 ;
    dq 0x5b207f8800070200 ; XMAD R0, R2.H1, R0.H1, RZ ;
    dq 0x4c18820005470314 ; ISCADD R20.CC, R3, c[0x0][0x150], 0x4 ;
    dq 0x001f8400fe6007e1 ; [control word]
    dq 0x5b30021800570204 ; XMAD.PSL.CBCC R4, R2.H1, R5.H1, R4 ;
    dq 0x4c98078005770005 ; MOV R5, c[0x0][0x15c] ;
    dq 0x5cc0002000670707 ; IADD3.RS R7, R7, R6, R0 ;
    dq 0x001fc400fe2007e1 ; [control word]
    dq 0x4c10080005571515 ; IADD.X R21, R21, c[0x0][0x154] ;
    dq 0x4c10800005270406 ; IADD R6.CC, R4, c[0x0][0x148] ;
    dq 0x3828000000770505 ; SHR.U32 R5, R5, 0x7 ;
    dq 0x001fc400fc6207f1 ; [control word]
    dq 0x3828000000370300 ; SHR.U32 R0, R3.reuse, 0x3 ;
    dq 0x3828000001e70311 ; SHR.U32 R17, R3, 0x1e ;
    dq 0x4c10080005370707 ; IADD.X R7, R7, c[0x0][0x14c] ;
    dq 0x001f9000fe2007f1 ; [control word]
    dq 0x5c18810000670310 ; ISCADD R16.CC, R3, R6, 0x2 ;
    dq 0x5b6a03800ff70507 ; ISETP.NE.U32.AND P0, PT, R5, RZ, PT ;
    dq 0x4c18008005770000 ; ISCADD R0, R0, c[0x0][0x15c], 0x1 ;
    dq 0x001f9400fc2007e2 ; [control word]
    dq 0x5c10080000771111 ; IADD.X R17, R17, R7 ;
    dq 0x5c10800000670006 ; IADD R6.CC, R0, R6 ;
    dq 0x5c9807800ff70004 ; MOV R4, RZ ;
    dq 0x001fd800fec007f0 ; [control word]
    dq 0x5c1008000077ff07 ; IADD.X R7, RZ, R7 ;
    dq 0xe24000007e08000f ; @!P0 BRA 0x958 ;
    dq 0x5c98078000570000 ; MOV R0, R5 ;
    dq 0x001fb400fe0007ed ; [control word]
    dq 0x5b6803800ff7000f ; ISETP.GT.U32.AND P1, PT, R0, RZ, PT ;
    dq 0x50900380e0077007 ; PSETP.AND.AND P0, PT, PT, PT, PT ;
    dq 0xe24000001181000f ; @P1 BRA 0x2b8 ;
    dq 0x001fc000162007f0 ; [control word]
    dq 0x50900380e007f007 ; PSETP.AND.AND P0, PT, !PT, PT, PT ;
    dq 0xeed4200000071005 ; LDG.E R5, [R16] ;
    dq 0x1c0ffffffff70000 ; IADD32I R0, R0, -0x1 ;
    dq 0x003fd800362007b1 ; [control word]
    dq 0xeed6200000071408 ; LDG.E.128 R8, [R20] ;
    dq 0xeed220000007060c ; LDG.E.U16 R12, [R6] ;
    dq 0x1c10000008071010 ; IADD32I R16.CC, R16, 0x80 ;
    dq 0x001fc402fcc007f1 ; [control word]
    dq 0x5c1008000117ff11 ; IADD.X R17, RZ, R17 ;
    dq 0x1c10000000870606 ; IADD32I R6.CC, R6, 0x8 ;
    dq 0x5c1008000077ff07 ; IADD.X R7, RZ, R7 ;
    dq 0x001fcc00fee007f6 ; [control word]
    dq 0x1c10000020071414 ; IADD32I R20.CC, R20, 0x200 ;
    dq 0x5c1008000157ff15 ; IADD.X R21, RZ, R21 ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x001c4840fe0207f2 ; [control word]
    dq 0x36c07f888807050d ; PRMT R13, R5.reuse, 0x8880, RZ ;
    dq 0x36c07f899917050e ; PRMT R14, R5.reuse, 0x9991, RZ ;
    dq 0x5cb8000000d72a0d ; I2F.F32.S32 R13, R13 ;
    dq 0x001fc000e64207f0 ; [control word]
    dq 0x36c07f8aaa27050f ; PRMT R15, R5.reuse, 0xaaa2, RZ ;
    dq 0x5cb8000000e72a0e ; I2F.F32.S32 R14, R14 ;
    dq 0x36c07f8bbb370505 ; PRMT R5, R5, 0xbbb3, RZ ;
    dq 0x001c5821fe000752 ; [control word]
    dq 0x5cb8000000f72a0f ; I2F.F32.S32 R15, R15 ;
    dq 0x5c68000000d70808 ; FMUL R8, R8, R13 ;
    dq 0x5cb8000000572a05 ; I2F.F32.S32 R5, R5 ;
    dq 0x009f9800e6c017f0 ; [control word]
    dq 0x5980040000e70908 ; FFMA R8, R9, R14, R8 ;
    dq 0x5ca8018000c70609 ; F2F.F32.F16.RZ R9, R12 ;
    dq 0x5980040000f70a08 ; FFMA R8, R10, R15, R8 ;
    dq 0x001fb402fec00ff6 ; [control word]
    dq 0x5980040000570b0b ; FFMA R11, R11, R5, R8 ;
    dq 0x5980020000b70904 ; FFMA R4, R9, R11, R4 ;
    dq 0x366903800037000f ; ISETP.GT.AND P1, PT, R0, 0x3, PT ;
    dq 0x001fc000fda007fd ; [control word]
    dq 0xe24000003809000f ; @!P1 BRA 0x650 ;
    dq 0x50900380e007f007 ; PSETP.AND.AND P0, PT, !PT, PT, PT ;
    dq 0x5c98078001070016 ; MOV R22, R16 ;
    dq 0x001fc400fe0007f1 ; [control word]
    dq 0xeed6200000071408 ; LDG.E.128 R8, [R20] ;
    dq 0x5c98078001170017 ; MOV R23, R17 ;
    dq 0xeed220000007061a ; LDG.E.U16 R26, [R6] ;
    dq 0x001fc000fec007f0 ; [control word]
    dq 0x1c0fffffffc70000 ; IADD32I R0, R0, -0x4 ;
    dq 0xeed6200020071410 ; LDG.E.128 R16, [R20+0x200] ;
    dq 0x366903800037000f ; ISETP.GT.AND P1, PT, R0, 0x3, PT ;
    dq 0x001eec00f62007b1 ; [control word]
    dq 0xeed4200000071619 ; LDG.E R25, [R22] ;
    dq 0xeed4200008071618 ; LDG.E R24, [R22+0x80] ;
    dq 0xeed4200010071605 ; LDG.E R5, [R22+0x100] ;
    dq 0x001fc840fe0007f3 ; [control word]
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x36c07f888807191b ; PRMT R27, R25.reuse, 0x8880, RZ ;
    dq 0x5ca8018001a7061a ; F2F.F32.F16.RZ R26, R26 ;
    dq 0x001fc000e24007f0 ; [control word]
    dq 0x36c07f899917191c ; PRMT R28, R25, 0x9991, RZ ;
    dq 0x5cb8000001b72a1b ; I2F.F32.S32 R27, R27 ;
    dq 0x36c07f899917181e ; PRMT R30, R24, 0x9991, RZ ;
    dq 0x001fc401fe00073d ; [control word]
    dq 0x5cb8000001c72a1c ; I2F.F32.S32 R28, R28 ;
    dq 0x5c68000001b7080e ; FMUL R14, R8, R27 ;
    dq 0xeed220000087061b ; LDG.E.U16 R27, [R6+0x8] ;
    dq 0x005fc000fea207f0 ; [control word]
    dq 0x36c07f8aaa271908 ; PRMT R8, R25.reuse, 0xaaa2, RZ ;
    dq 0x5cb8000001e72a1e ; I2F.F32.S32 R30, R30 ;
    dq 0x5980070001c7091d ; FFMA R29, R9, R28, R14 ;
    dq 0x001ec800fe000711 ; [control word]
    dq 0x5cb8000000872a08 ; I2F.F32.S32 R8, R8 ;
    dq 0x36c07f8bbb371909 ; PRMT R9, R25, 0xbbb3, RZ ;
    dq 0xeed620004007140c ; LDG.E.128 R12, [R20+0x400] ;
    dq 0x003fc000ffa00731 ; [control word]
    dq 0x5cb8000000972a09 ; I2F.F32.S32 R9, R9 ;
    dq 0xeed4200018071619 ; LDG.E R25, [R22+0x180] ;
    dq 0x59800e8000870a0a ; FFMA R10, R10, R8, R29 ;
    dq 0x001fc002fcc007b6 ; [control word]
    dq 0xeed220000107061c ; LDG.E.U16 R28, [R6+0x10] ;
    dq 0x5980050000970b0b ; FFMA R11, R11, R9, R10 ;
    dq 0x5980020000b71a04 ; FFMA R4, R26, R11, R4 ;
    dq 0x001ec800fe0007f1 ; [control word]
    dq 0xeed6200060071408 ; LDG.E.128 R8, [R20+0x600] ;
    dq 0x36c07f888807181d ; PRMT R29, R24, 0x8880, RZ ;
    dq 0xeed220000187061a ; LDG.E.U16 R26, [R6+0x18] ;
    dq 0x001fc401fcc0071d ; [control word]
    dq 0x5cb8000001d72a1d ; I2F.F32.S32 R29, R29 ;
    dq 0x5c68000001d71010 ; FMUL R16, R16, R29 ;
    dq 0x5980080001e71110 ; FFMA R16, R17, R30, R16 ;
    dq 0x001c4400fe6007f0 ; [control word]
    dq 0x36c07f8aaa271811 ; PRMT R17, R24, 0xaaa2, RZ ;
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x5cb8000001172a11 ; I2F.F32.S32 R17, R17 ;
    dq 0x001fc400e62007e2 ; [control word]
    dq 0x36c07f888807051d ; PRMT R29, R5, 0x8880, RZ ;
    dq 0x5cb8000001d72a1d ; I2F.F32.S32 R29, R29 ;
    dq 0x36c07f899917051e ; PRMT R30, R5, 0x9991, RZ ;
    dq 0x001c4401fe0007fd ; [control word]
    dq 0x36c07f8bbb371818 ; PRMT R24, R24, 0xbbb3, RZ ;
    dq 0x5980080001171212 ; FFMA R18, R18, R17, R16 ;
    dq 0x5cb8000001e72a10 ; I2F.F32.S32 R16, R30 ;
    dq 0x001cf402fe0007f3 ; [control word]
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x5c68000001d70c1f ; FMUL R31, R12, R29 ;
    dq 0x5cb8000001872a0c ; I2F.F32.S32 R12, R24 ;
    dq 0x001fc400fe600ff0 ; [control word]
    dq 0x59800f8001070d10 ; FFMA R16, R13, R16, R31 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x5ca8018001c7061c ; F2F.F32.F16.RZ R28, R28 ;
    dq 0x001c4440fe0007e2 ; [control word]
    dq 0x36c07f8aaa27051f ; PRMT R31, R5, 0xaaa2, RZ ;
    dq 0x36c07f888807190d ; PRMT R13, R25.reuse, 0x8880, RZ ;
    dq 0x5cb8000001f72a11 ; I2F.F32.S32 R17, R31 ;
    dq 0x081fc000fe2017f0 ; [control word]
    dq 0x5980090000c71313 ; FFMA R19, R19, R12, R18 ;
    dq 0x5ca8018001b70612 ; F2F.F32.F16.RZ R18, R27 ;
    dq 0x36c07f899917190c ; PRMT R12, R25.reuse, 0x9991, RZ ;
    dq 0x001d4800fe000732 ; [control word]
    dq 0x5cb8000000d72a0d ; I2F.F32.S32 R13, R13 ;
    dq 0x36c07f8bbb37051d ; PRMT R29, R5, 0xbbb3, RZ ;
    dq 0x5cb8000000c72a0c ; I2F.F32.S32 R12, R12 ;
    dq 0x003fc000efa007f0 ; [control word]
    dq 0x36c07f8aaa271905 ; PRMT R5, R25, 0xaaa2, RZ ;
    dq 0x5cb8000001d72a18 ; I2F.F32.S32 R24, R29 ;
    dq 0x5980080001170e0e ; FFMA R14, R14, R17, R16 ;
    dq 0x041fc400fda00711 ; [control word]
    dq 0x5cb8000000572a05 ; I2F.F32.S32 R5, R5 ;
    dq 0x1c10000020071610 ; IADD32I R16.CC, R22, 0x200 ;
    dq 0x5ca8018001a7061a ; F2F.F32.F16.RZ R26, R26 ;
    dq 0x001ccc00fc4017e1 ; [control word]
    dq 0x5c68000000d70816 ; FMUL R22, R8, R13 ;
    dq 0x36c07f8bbb371908 ; PRMT R8, R25, 0xbbb3, RZ ;
    dq 0x5cb8000000872a08 ; I2F.F32.S32 R8, R8 ;
    dq 0x001f8400fc2027e1 ; [control word]
    dq 0x59800b0000c7090c ; FFMA R12, R9, R12, R22 ;
    dq 0x5c1008000177ff11 ; IADD.X R17, RZ, R23 ;
    dq 0x1c10000002070606 ; IADD32I R6.CC, R6, 0x20 ;
    dq 0x003f8808fc4007e1 ; [control word]
    dq 0x5980020001371212 ; FFMA R18, R18, R19, R4 ;
    dq 0x5980070001870f0f ; FFMA R15, R15, R24, R14 ;
    dq 0x5980060000570a05 ; FFMA R5, R10, R5, R12 ;
    dq 0x001f8800fc2007e1 ; [control word]
    dq 0x5c1008000077ff07 ; IADD.X R7, RZ, R7 ;
    dq 0x1c10000080071414 ; IADD32I R20.CC, R20, 0x800 ;
    dq 0x5980090000f71c0f ; FFMA R15, R28, R15, R18 ;
    dq 0x001fc000fc6017e3 ; [control word]
    dq 0x5980028000870b05 ; FFMA R5, R11, R8, R5 ;
    dq 0x5c1008000157ff15 ; IADD.X R21, RZ, R21 ;
    dq 0x5980078000571a04 ; FFMA R4, R26, R5, R15 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe2400fffc881000f ; @P1 BRA 0x2d8 ;
    dq 0x366903800017000f ; ISETP.GT.AND P1, PT, R0, 0x1, PT ;
    dq 0xe24000001c09000f ; @!P1 BRA 0x820 ;
    dq 0x001fc000f62007f0 ; [control word]
    dq 0x50900380e007f007 ; PSETP.AND.AND P0, PT, !PT, PT, PT ;
    dq 0xeed4200000071005 ; LDG.E R5, [R16] ;
    dq 0x1c0fffffffe70000 ; IADD32I R0, R0, -0x2 ;
    dq 0x001fc400fe2000f1 ; [control word]
    dq 0xeed4200008071012 ; LDG.E R18, [R16+0x80] ;
    dq 0xeed6200000071408 ; LDG.E.128 R8, [R20] ;
    dq 0xeed620002007140c ; LDG.E.128 R12, [R20+0x200] ;
    dq 0x003f9800362007b1 ; [control word]
    dq 0xeed2200000070613 ; LDG.E.U16 R19, [R6] ;
    dq 0xeed2200000870616 ; LDG.E.U16 R22, [R6+0x8] ;
    dq 0x1c10000010071010 ; IADD32I R16.CC, R16, 0x100 ;
    dq 0x001f8402fcc007e1 ; [control word]
    dq 0x5c1008000117ff11 ; IADD.X R17, RZ, R17 ;
    dq 0x1c10000001070606 ; IADD32I R6.CC, R6, 0x10 ;
    dq 0x5c1008000077ff07 ; IADD.X R7, RZ, R7 ;
    dq 0x0c1fc000fee007e6 ; [control word]
    dq 0x1c10000040071414 ; IADD32I R20.CC, R20, 0x400 ;
    dq 0x5c1008000157ff15 ; IADD.X R21, RZ, R21 ;
    dq 0x36c07f8888070518 ; PRMT R24, R5.reuse, 0x8880, RZ ;
    dq 0x001fc400fe0007f1 ; [control word]
    dq 0x5ca8018001370613 ; F2F.F32.F16.RZ R19, R19 ;
    dq 0x36c07f8999170519 ; PRMT R25, R5, 0x9991, RZ ;
    dq 0x5ca8018001670616 ; F2F.F32.F16.RZ R22, R22 ;
    dq 0x001cc400e22007f0 ; [control word]
    dq 0x36c07f888807121c ; PRMT R28, R18, 0x8880, RZ ;
    dq 0x5cb8000001872a17 ; I2F.F32.S32 R23, R24 ;
    dq 0x5cb8000001972a1a ; I2F.F32.S32 R26, R25 ;
    dq 0x081fc801fc20075d ; [control word]
    dq 0x5cb8000001c72a1d ; I2F.F32.S32 R29, R28 ;
    dq 0x5c6800000177081b ; FMUL R27, R8, R23 ;
    dq 0x36c07f8aaa270517 ; PRMT R23, R5.reuse, 0xaaa2, RZ ;
    dq 0x001fc000e24207f0 ; [control word]
    dq 0x36c07f8999171208 ; PRMT R8, R18.reuse, 0x9991, RZ ;
    dq 0x5cb8000001772a17 ; I2F.F32.S32 R23, R23 ;
    dq 0x36c07f8bbb370505 ; PRMT R5, R5, 0xbbb3, RZ ;
    dq 0x001cc402fe000772 ; [control word]
    dq 0x5cb8000000872a08 ; I2F.F32.S32 R8, R8 ;
    dq 0x59800d8001a70909 ; FFMA R9, R9, R26, R27 ;
    dq 0x5cb8000000572a05 ; I2F.F32.S32 R5, R5 ;
    dq 0x001d4400fc4027f1 ; [control word]
    dq 0x5c68000001d70c1a ; FMUL R26, R12, R29 ;
    dq 0x36c07f8aaa27120c ; PRMT R12, R18, 0xaaa2, RZ ;
    dq 0x5cb8000000c72a0c ; I2F.F32.S32 R12, R12 ;
    dq 0x003f8400f22007e2 ; [control word]
    dq 0x36c07f8bbb371212 ; PRMT R18, R18, 0xbbb3, RZ ;
    dq 0x5cb8000001272a12 ; I2F.F32.S32 R18, R18 ;
    dq 0x5980048001770a0a ; FFMA R10, R10, R23, R9 ;
    dq 0x009f9402fc2047e5 ; [control word]
    dq 0x59800d0000870d0d ; FFMA R13, R13, R8, R26 ;
    dq 0x5980050000570b0a ; FFMA R10, R11, R5, R10 ;
    dq 0x5980068000c70e0d ; FFMA R13, R14, R12, R13 ;
    dq 0x001f9810ffa007e1 ; [control word]
    dq 0x5980020000a71304 ; FFMA R4, R19, R10, R4 ;
    dq 0x5980068001270f0d ; FFMA R13, R15, R18, R13 ;
    dq 0x5980020000d71604 ; FFMA R4, R22, R13, R4 ;
    dq 0x001fc000ffa007ed ; [control word]
    dq 0x5b5483800ff700ff ; ISET.EQ.U32.AND RZ.CC, R0, RZ, PT ;
    dq 0xe24000001208000d ; @!P0 BRA CC.NEU, 0x958 ;
    dq 0x1c0ffffffff70000 ; IADD32I R0, R0, -0x1 ;
    dq 0x001ec400fe0000b6 ; [control word]
    dq 0xeed4200000071005 ; LDG.E R5, [R16] ;
    dq 0x5b6a03800ff70007 ; ISETP.NE.U32.AND P0, PT, R0, RZ, PT ;
    dq 0xeed6200000071408 ; LDG.E.128 R8, [R20] ;
    dq 0x001f840016c00ff0 ; [control word]
    dq 0x1c10000008071010 ; IADD32I R16.CC, R16, 0x80 ;
    dq 0xeed220000007060c ; LDG.E.U16 R12, [R6] ;
    dq 0x5c1008000117ff11 ; IADD.X R17, RZ, R17 ;
    dq 0x001f9800fc200fe6 ; [control word]
    dq 0x1c10000000870606 ; IADD32I R6.CC, R6, 0x8 ;
    dq 0x5c1008000077ff07 ; IADD.X R7, RZ, R7 ;
    dq 0x1c10000020071414 ; IADD32I R20.CC, R20, 0x200 ;
    dq 0x001f8800fe6007e7 ; [control word]
    dq 0x5c1008000157ff15 ; IADD.X R21, RZ, R21 ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x36c07f888807050d ; PRMT R13, R5, 0x8880, RZ ;
    dq 0x001cc400fc400711 ; [control word]
    dq 0x5cb8000000d72a0d ; I2F.F32.S32 R13, R13 ;
    dq 0x36c07f899917050e ; PRMT R14, R5, 0x9991, RZ ;
    dq 0x5cb8000000e72a0e ; I2F.F32.S32 R14, R14 ;
    dq 0x001f8800ea2007e2 ; [control word]
    dq 0x36c07f8aaa27050f ; PRMT R15, R5, 0xaaa2, RZ ;
    dq 0x5cb8000000f72a0f ; I2F.F32.S32 R15, R15 ;
    dq 0x36c07f8bbb370505 ; PRMT R5, R5, 0xbbb3, RZ ;
    dq 0x005fc000e2c10ff0 ; [control word]
    dq 0x5c68000000d70808 ; FMUL R8, R8, R13 ;
    dq 0x5cb8000000572a05 ; I2F.F32.S32 R5, R5 ;
    dq 0x5980040000e70908 ; FFMA R8, R9, R14, R8 ;
    dq 0x003f9804fcc00736 ; [control word]
    dq 0x5ca8018000c70609 ; F2F.F32.F16.RZ R9, R12 ;
    dq 0x5980040000f70a08 ; FFMA R8, R10, R15, R8 ;
    dq 0x5980040000570b0b ; FFMA R11, R11, R5, R8 ;
    dq 0x001fb400ffa017f0 ; [control word]
    dq 0x5980020000b70904 ; FFMA R4, R9, R11, R4 ;
    dq 0xe2400fffee00000f ; @P0 BRA 0x838 ;
    dq 0x5b6a03800ff70307 ; ISETP.NE.U32.AND P0, PT, R3, RZ, PT ;
    dq 0x001c7c01fe80071d ; [control word]
    dq 0xef17007cf1070405 ; SHFL.BFLY PT, R5, R4, 0x10, 0x1f ;
    dq 0x5c58000000470505 ; FADD R5, R5, R4 ;
    dq 0xef17007cf0870500 ; SHFL.BFLY PT, R0, R5, 0x8, 0x1f ;
    dq 0x003fd000e3e00ff4 ; [control word]
    dq 0x5c58000000070500 ; FADD R0, R5, R0 ;
    dq 0xef17007cf0470006 ; SHFL.BFLY PT, R6, R0, 0x4, 0x1f ;
    dq 0x5c58000000670006 ; FADD R6, R0, R6 ;
    dq 0x0000c401fe80071f ; [control word]
    dq 0xef17007cf0270607 ; SHFL.BFLY PT, R7, R6, 0x2, 0x1f ;
    dq 0x5c58000000770607 ; FADD R7, R6, R7 ;
    dq 0xef17007cf0170708 ; SHFL.BFLY PT, R8, R7, 0x1, 0x1f ;
    dq 0x081fc400fe2007fd ; [control word]
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x4b6a03800597ff07 ; ISETP.NE.U32.AND P0, PT, RZ, c[0x0][0x164], PT ;
    dq 0x3828000001e70200 ; SHR.U32 R0, R2.reuse, 0x1e ;
    dq 0x001fc002fd4007e1 ; [control word]
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x5c58000000870708 ; FADD R8, R7, R8 ;
    dq 0x4c10080005170003 ; IADD.X R3, R0, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000108000f ; @!P0 BRA 0xa20 ;
    dq 0xeed4200000070200 ; LDG.E R0, [R2] ;
    dq 0x5c58000000870008 ; FADD R8, R0, R8 ;
    dq 0x001fb800fde007f1 ; [control word]
    dq 0xeedc200000070208 ; STG.E [R2], R8 ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001f8000ffe007ff ; [control word]
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0xa50 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
