; ============================================================================
; rmsnorm_matvec_q8_0_sm61.inc - SM61 SASS for k_rmsnorm_matvec_q8_0
; Generated from /tmp/rmsnorm_matvec_q8_0_sm61.cubin (4608 bytes)
; ============================================================================
align 256
k_rmsnorm_matvec_q8_0_sm61:
    dq 0x003fc000e3e007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0xf0c800000217001a ; S2R R26, SR_TID.X ;
    dq 0x3848000000571a00 ; SHL R0, R26, 0x5 ;
    dq 0x001fd840fe000716 ; [control word]
    dq 0xf0c8000002570018 ; S2R R24, SR_CTAID.X ;
    dq 0x4c10800005470002 ; IADD R2.CC, R0.reuse, c[0x0][0x150] ;
    dq 0xe290000020000000 ; SSY 0x240 ;
    dq 0x001ec400f62007f2 ; [control word]
    dq 0x4c1008000557ff03 ; IADD.X R3, RZ, c[0x0][0x154] ;
    dq 0xeed6200000070204 ; LDG.E.128 R4, [R2] ;
    dq 0xeed6200001070208 ; LDG.E.128 R8, [R2+0x10] ;
    dq 0x001ec400fe4007e6 ; [control word]
    dq 0x4c10800005a70014 ; IADD R20.CC, R0, c[0x0][0x168] ;
    dq 0x4c10080005b7ff15 ; IADD.X R21, RZ, c[0x0][0x16c] ;
    dq 0xeed620000007140c ; LDG.E.128 R12, [R20] ;
    dq 0x001fb400fec001b1 ; [control word]
    dq 0xeed6200001071410 ; LDG.E.128 R16, [R20+0x10] ;
    dq 0x0400000001f71a19 ; LOP32I.AND R25, R26, 0x1f ;
    dq 0x5b6a03800ff71907 ; ISETP.NE.U32.AND P0, PT, R25, RZ, PT ;
    dq 0x001fd400fc2007f3 ; [control word]
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x5c68000000470417 ; FMUL R23, R4, R4 ;
    dq 0x5c68000000570516 ; FMUL R22, R5, R5 ;
    dq 0x001fd400fe0007f1 ; [control word]
    dq 0x59800b8000670617 ; FFMA R23, R6, R6, R23 ;
    dq 0x59800b0000770716 ; FFMA R22, R7, R7, R22 ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x001f8400fea007f1 ; [control word]
    dq 0x59800b8000870817 ; FFMA R23, R8, R8, R23 ;
    dq 0x59800b0000970916 ; FFMA R22, R9, R9, R22 ;
    dq 0x59800b8000a70a17 ; FFMA R23, R10, R10, R23 ;
    dq 0x001d7c00fe8007f6 ; [control word]
    dq 0x59800b0000b70b16 ; FFMA R22, R11, R11, R22 ;
    dq 0x5c58000001671716 ; FADD R22, R23, R22 ;
    dq 0xef17007cf1071603 ; SHFL.BFLY PT, R3, R22, 0x10, 0x1f ;
    dq 0x005fd000e7e027f4 ; [control word]
    dq 0x5c58000000371603 ; FADD R3, R22, R3 ;
    dq 0xef17007cf0870302 ; SHFL.BFLY PT, R2, R3, 0x8, 0x1f ;
    dq 0x5c58000000270314 ; FADD R20, R3, R2 ;
    dq 0x001cfc02fe80073f ; [control word]
    dq 0xef17007cf0471402 ; SHFL.BFLY PT, R2, R20, 0x4, 0x1f ;
    dq 0x5c58000000271415 ; FADD R21, R20, R2 ;
    dq 0xef17007cf0271502 ; SHFL.BFLY PT, R2, R21, 0x2, 0x1f ;
    dq 0x001cd800fe0017e4 ; [control word]
    dq 0x5c58000000271517 ; FADD R23, R21, R2 ;
    dq 0x3828000000571a02 ; SHR.U32 R2, R26, 0x5 ;
    dq 0xef17007cf017171c ; SHFL.BFLY PT, R28, R23, 0x1, 0x1f ;
    dq 0x005fd000fe2207f1 ; [control word]
    dq 0x5b6a03800ff7020f ; ISETP.NE.U32.AND P1, PT, R2.reuse, RZ, PT ;
    dq 0x3848000000270203 ; SHL R3, R2, 0x2 ;
    dq 0x5c58000001c7171c ; FADD R28, R23, R28 ;
    dq 0x001fd400ffe007f1 ; [control word]
    dq 0xef5c00010008031c ; @!P0 STS [R3+0x1000], R28 ;
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x001c4401fe0007fd ; [control word]
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x4c98078005d70003 ; MOV R3, c[0x0][0x174] ;
    dq 0xef4e10010007ff14 ; LDS.U.128 R20, [0x1000] ;
    dq 0x001fc400ffa007ed ; [control word]
    dq 0x5b6a03800ff71a07 ; ISETP.NE.U32.AND P0, PT, R26, RZ, PT ;
    dq 0xf0f0000000070001 ; DEPBAR {0} ;
    dq 0x5c58000001571414 ; FADD R20, R20, R21 ;
    dq 0x001fc800fec007f6 ; [control word]
    dq 0x5c58000001771616 ; FADD R22, R22, R23 ;
    dq 0x5c58000001671414 ; FADD R20, R20, R22 ;
    dq 0x5180018005c71414 ; FFMA R20, R20, R3, c[0x0][0x170] ;
    dq 0x001ff4011e20071d ; [control word]
    dq 0x5080000000571414 ; MUFU.RSQ R20, R20 ;
    dq 0xef5c00010108ff14 ; @!P0 STS [0x1010], R20 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fa000fde007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001fd400ffe00ff0 ; [control word]
    dq 0x5c18010000271818 ; ISCADD R24, R24, R2, 0x2 ;
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x103fc400e3a007ed ; [control word]
    dq 0x4b6c038005671807 ; ISETP.GE.U32.AND P0, PT, R24, c[0x0][0x158], PT ;
    dq 0xef4c10010107ff03 ; LDS.U.32 R3, [0x1010] ;
    dq 0x5c68000000370402 ; FMUL R2, R4, R3.reuse ;
    dq 0x101fc480fe2407f1 ; [control word]
    dq 0x5c68000000370504 ; FMUL R4, R5, R3.reuse ;
    dq 0x5c68000000370605 ; FMUL R5, R6, R3.reuse ;
    dq 0x5c68000000370706 ; FMUL R6, R7, R3.reuse ;
    dq 0x101fc400fc2407f1 ; [control word]
    dq 0x5c68000000370807 ; FMUL R7, R8, R3.reuse ;
    dq 0x5c68000000370908 ; FMUL R8, R9, R3 ;
    dq 0x5c68000000370a09 ; FMUL R9, R10, R3.reuse ;
    dq 0x001fc420fe2007f1 ; [control word]
    dq 0x5c68000000370b0a ; FMUL R10, R11, R3 ;
    dq 0x5c68000000270c0c ; FMUL R12, R12, R2 ;
    dq 0x5c68000000470d0d ; FMUL R13, R13, R4 ;
    dq 0x001fc000fc8007f1 ; [control word]
    dq 0x5c68000000570e0e ; FMUL R14, R14, R5 ;
    dq 0x5c68000000670f0f ; FMUL R15, R15, R6 ;
    dq 0x5c68000000771010 ; FMUL R16, R16, R7 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0xef5e00000007000c ; STS.128 [R0], R12 ;
    dq 0x5c68000000871111 ; FMUL R17, R17, R8 ;
    dq 0x5c68000000971212 ; FMUL R18, R18, R9 ;
    dq 0x001f8800fe2007f4 ; [control word]
    dq 0x5c68000000a71313 ; FMUL R19, R19, R10 ;
    dq 0xef5e000001070010 ; STS.128 [R0+0x10], R16 ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001fbc00fea007ff ; [control word]
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001fa000fde007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001f8400fcc007fd ; [control word]
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x4c98078005870002 ; MOV R2, c[0x0][0x160] ;
    dq 0x5b007f8000271807 ; XMAD R7, R24, R2, RZ ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5b007f8000271803 ; XMAD R3, R24, R2, RZ ;
    dq 0x5b007fa800271805 ; XMAD.MRG R5, R24, R2.H1, RZ ;
    dq 0x5b007f8800271800 ; XMAD R0, R24, R2.H1, RZ ;
    dq 0x001f8400fc2007e2 ; [control word]
    dq 0x4c98078005770017 ; MOV R23, c[0x0][0x15c] ;
    dq 0x5b28038000271807 ; XMAD.CHI R7, R24.H1, R2, R7 ;
    dq 0x5b207f8800271802 ; XMAD R2, R24.H1, R2.H1, RZ ;
    dq 0x001f8400fe6007f2 ; [control word]
    dq 0x5b30019800571803 ; XMAD.PSL.CBCC R3, R24.H1, R5.H1, R3 ;
    dq 0x3828000000871717 ; SHR.U32 R23, R23, 0x8 ;
    dq 0x5cc0012000070702 ; IADD3.RS R2, R7, R0, R2 ;
    dq 0x001fc440fe2007f1 ; [control word]
    dq 0x4c1080000527031a ; IADD R26.CC, R3, c[0x0][0x148] ;
    dq 0x3828000000271900 ; SHR.U32 R0, R25.reuse, 0x2 ;
    dq 0x3828000001d71915 ; SHR.U32 R21, R25, 0x1d ;
    dq 0x001fc400fe2007e3 ; [control word]
    dq 0x5b6a03800ff71707 ; ISETP.NE.U32.AND P0, PT, R23, RZ, PT ;
    dq 0x4c10080005370213 ; IADD.X R19, R2, c[0x0][0x14c] ;
    dq 0x5c18818001a71914 ; ISCADD R20.CC, R25, R26, 0x3 ;
    dq 0x001f8400fc2007e5 ; [control word]
    dq 0x4c18008005770000 ; ISCADD R0, R0, c[0x0][0x15c], 0x1 ;
    dq 0x5c10080001371515 ; IADD.X R21, R21, R19 ;
    dq 0x5c10800001a7001a ; IADD R26.CC, R0, R26 ;
    dq 0x001fd800fe0007e5 ; [control word]
    dq 0x5c9807800ff70012 ; MOV R18, RZ ;
    dq 0x5c1008000137ff13 ; IADD.X R19, RZ, R19 ;
    dq 0xe2400000c808000f ; @!P0 BRA 0x1120 ;
    dq 0x001fc000fd8007e1 ; [control word]
    dq 0x5b6803800ff7170f ; ISETP.GT.U32.AND P1, PT, R23, RZ, PT ;
    dq 0x50900380e0077007 ; PSETP.AND.AND P0, PT, PT, PT, PT ;
    dq 0x3848000000571916 ; SHL R22, R25, 0x5 ;
    dq 0x0002c400fe0007f6 ; [control word]
    dq 0xe24000001a01000f ; @P1 BRA 0x670 ;
    dq 0x5c9807800137001b ; MOV R27, R19 ;
    dq 0xeed5200000071402 ; LDG.E.64 R2, [R20] ;
    dq 0x001fc000e62007f0 ; [control word]
    dq 0x50900380e007f007 ; PSETP.AND.AND P0, PT, !PT, PT, PT ;
    dq 0xef4e100000071604 ; LDS.U.128 R4, [R22] ;
    dq 0x1c0ffffffff71717 ; IADD32I R23, R23, -0x1 ;
    dq 0x0001d801fe0002b1 ; [control word]
    dq 0xeed2200000071a00 ; LDG.E.U16 R0, [R26] ;
    dq 0x1c10000010071414 ; IADD32I R20.CC, R20, 0x100 ;
    dq 0xef4e100001071608 ; LDS.U.128 R8, [R22+0x10] ;
    dq 0x003f9404fc2007e1 ; [control word]
    dq 0x5c1008000157ff15 ; IADD.X R21, RZ, R21 ;
    dq 0x1c10000001071a1a ; IADD32I R26.CC, R26, 0x10 ;
    dq 0x1c00000040071616 ; IADD32I R22, R22, 0x400 ;
    dq 0x001fc860fe0007f7 ; [control word]
    dq 0x5c1008000137ff13 ; IADD.X R19, RZ, R19 ;
    dq 0x36c07f888807020e ; PRMT R14, R2.reuse, 0x8880, RZ ;
    dq 0x5ca8018000070600 ; F2F.F32.F16.RZ R0, R0 ;
    dq 0x081fc000e64207f0 ; [control word]
    dq 0x36c07f899917020f ; PRMT R15, R2.reuse, 0x9991, RZ ;
    dq 0x5cb8000000e72a0e ; I2F.F32.S32 R14, R14 ;
    dq 0x36c07f8aaa27020d ; PRMT R13, R2.reuse, 0xaaa2, RZ ;
    dq 0x001d4800fe000712 ; [control word]
    dq 0x5cb8000000f72a0f ; I2F.F32.S32 R15, R15 ;
    dq 0x36c07f8bbb37020c ; PRMT R12, R2, 0xbbb3, RZ ;
    dq 0x5cb8000000d72a0d ; I2F.F32.S32 R13, R13 ;
    dq 0x001fc000f24207f0 ; [control word]
    dq 0x36c07f8888070302 ; PRMT R2, R3.reuse, 0x8880, RZ ;
    dq 0x5cb8000000c72a0c ; I2F.F32.S32 R12, R12 ;
    dq 0x36c07f8999170311 ; PRMT R17, R3, 0x9991, RZ ;
    dq 0x001cc402fe000772 ; [control word]
    dq 0x5cb8000000272a02 ; I2F.F32.S32 R2, R2 ;
    dq 0x5c68000000e70410 ; FMUL R16, R4, R14 ;
    dq 0x5cb8000001172a04 ; I2F.F32.S32 R4, R17 ;
    dq 0x001fc040fe400fe1 ; [control word]
    dq 0x5c68000000f70505 ; FMUL R5, R5, R15 ;
    dq 0x36c07f8aaa27030e ; PRMT R14, R3.reuse, 0xaaa2, RZ ;
    dq 0x36c07f8bbb370303 ; PRMT R3, R3, 0xbbb3, RZ ;
    dq 0x001d4404fe000712 ; [control word]
    dq 0x5cb8000000e72a0f ; I2F.F32.S32 R15, R14 ;
    dq 0x5980080000d7060d ; FFMA R13, R6, R13, R16 ;
    dq 0x5cb8000000372a06 ; I2F.F32.S32 R6, R3 ;
    dq 0x005f9408fc2087e5 ; [control word]
    dq 0x5980028000c70707 ; FFMA R7, R7, R12, R5 ;
    dq 0x5980068000270808 ; FFMA R8, R8, R2, R13 ;
    dq 0x5980038000470904 ; FFMA R4, R9, R4, R7 ;
    dq 0x001f9804ffa00fe1 ; [control word]
    dq 0x5980040000f70a08 ; FFMA R8, R10, R15, R8 ;
    dq 0x5980020000670b06 ; FFMA R6, R11, R6, R4 ;
    dq 0x5c58000000670805 ; FADD R5, R8, R6 ;
    dq 0x001ff400fda007e6 ; [control word]
    dq 0x5980090000570012 ; FFMA R18, R0, R5, R18 ;
    dq 0x366903800037170f ; ISETP.GT.AND P1, PT, R23, 0x3, PT ;
    dq 0xe24000005d09000f ; @!P1 BRA 0xc50 ;
    dq 0x001c4400fe0007ed ; [control word]
    dq 0x50900380e007f007 ; PSETP.AND.AND P0, PT, !PT, PT, PT ;
    dq 0x5c9807800147001c ; MOV R28, R20 ;
    dq 0xef4e100000071608 ; LDS.U.128 R8, [R22] ;
    dq 0x001fc000f62007e2 ; [control word]
    dq 0x5c9807800157001d ; MOV R29, R21 ;
    dq 0xeed5200000071c10 ; LDG.E.64 R16, [R28] ;
    dq 0x5c98078001a7001e ; MOV R30, R26 ;
    dq 0x001fc400fe0007f1 ; [control word]
    dq 0xeed5200010071c06 ; LDG.E.64 R6, [R28+0x100] ;
    dq 0x5c9807800137001f ; MOV R31, R19 ;
    dq 0xeed5200020071c14 ; LDG.E.64 R20, [R28+0x200] ;
    dq 0x001fc000fec007f0 ; [control word]
    dq 0x1c0fffffffc71717 ; IADD32I R23, R23, -0x4 ;
    dq 0xeed5200030071c04 ; LDG.E.64 R4, [R28+0x300] ;
    dq 0x366903800037170f ; ISETP.GT.AND P1, PT, R23, 0x3, PT ;
    dq 0x001ec400f62007b1 ; [control word]
    dq 0xeed2200000071e13 ; LDG.E.U16 R19, [R30] ;
    dq 0xeed2200001071e03 ; LDG.E.U16 R3, [R30+0x10] ;
    dq 0xeed2200002071e02 ; LDG.E.U16 R2, [R30+0x20] ;
    dq 0x001f8800fe6007ba ; [control word]
    dq 0xeed2200003071e00 ; LDG.E.U16 R0, [R30+0x30] ;
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x36c07f888807101a ; PRMT R26, R16, 0x8880, RZ ;
    dq 0x001fc440fe000711 ; [control word]
    dq 0x5cb8000001a72a1a ; I2F.F32.S32 R26, R26 ;
    dq 0x36c07f899917101b ; PRMT R27, R16.reuse, 0x9991, RZ ;
    dq 0x5ca8018001370613 ; F2F.F32.F16.RZ R19, R19 ;
    dq 0x001fc400fe6207f0 ; [control word]
    dq 0x36c07f8aaa27100d ; PRMT R13, R16.reuse, 0xaaa2, RZ ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x5ca8018000370603 ; F2F.F32.F16.RZ R3, R3 ;
    dq 0x003fc000e62007f0 ; [control word]
    dq 0x36c07f8bbb371010 ; PRMT R16, R16, 0xbbb3, RZ ;
    dq 0x5cb8000001b72a0c ; I2F.F32.S32 R12, R27 ;
    dq 0x5c68000001a7080f ; FMUL R15, R8, R26 ;
    dq 0x001cd402fe000711 ; [control word]
    dq 0x5cb8000000d72a0d ; I2F.F32.S32 R13, R13 ;
    dq 0x5c68000000c70909 ; FMUL R9, R9, R12 ;
    dq 0x5cb8000001072a08 ; I2F.F32.S32 R8, R16 ;
    dq 0x081fc000e2200ff0 ; [control word]
    dq 0x5980078000d70a0a ; FFMA R10, R10, R13, R15 ;
    dq 0xef4e10000107160c ; LDS.U.128 R12, [R22+0x10] ;
    dq 0x36c07f888807111a ; PRMT R26, R17.reuse, 0x8880, RZ ;
    dq 0x001c4402fe0107f2 ; [control word]
    dq 0x5ca8018000270602 ; F2F.F32.F16.RZ R2, R2 ;
    dq 0x5980048000870b08 ; FFMA R8, R11, R8, R9 ;
    dq 0x5cb8000001a72a09 ; I2F.F32.S32 R9, R26 ;
    dq 0x001fc000fe4007f0 ; [control word]
    dq 0x36c07f899917111b ; PRMT R27, R17, 0x9991, RZ ;
    dq 0x5ca8018000070600 ; F2F.F32.F16.RZ R0, R0 ;
    dq 0x36c07f8999170610 ; PRMT R16, R6, 0x9991, RZ ;
    dq 0x001fc401fe00073d ; [control word]
    dq 0x5cb8000001b72a1b ; I2F.F32.S32 R27, R27 ;
    dq 0x5980050000970c09 ; FFMA R9, R12, R9, R10 ;
    dq 0x5cb8000001072a10 ; I2F.F32.S32 R16, R16 ;
    dq 0x001f8800e22007e2 ; [control word]
    dq 0x36c07f8aaa27110a ; PRMT R10, R17, 0xaaa2, RZ ;
    dq 0x5cb8000000a72a0b ; I2F.F32.S32 R11, R10 ;
    dq 0x36c07f8bbb37110c ; PRMT R12, R17, 0xbbb3, RZ ;
    dq 0x003fc002ffa00751 ; [control word]
    dq 0x5cb8000000c72a0c ; I2F.F32.S32 R12, R12 ;
    dq 0x5980040001b70d0d ; FFMA R13, R13, R27, R8 ;
    dq 0x5980048000b70e0e ; FFMA R14, R14, R11, R9 ;
    dq 0x001f8804fe200711 ; [control word]
    dq 0xef4e100040071608 ; LDS.U.128 R8, [R22+0x400] ;
    dq 0x5980068000c70f0d ; FFMA R13, R15, R12, R13 ;
    dq 0x36c07f888807060f ; PRMT R15, R6, 0x8880, RZ ;
    dq 0x001f8800fe200713 ; [control word]
    dq 0x5cb8000000f72a0f ; I2F.F32.S32 R15, R15 ;
    dq 0x5c58000000d70e0d ; FADD R13, R14, R13 ;
    dq 0x36c07f8aaa270611 ; PRMT R17, R6, 0xaaa2, RZ ;
    dq 0x001f8800fe200733 ; [control word]
    dq 0x5cb8000001172a11 ; I2F.F32.S32 R17, R17 ;
    dq 0x5980090000d7131a ; FFMA R26, R19, R13, R18 ;
    dq 0x36c07f8bbb370612 ; PRMT R18, R6, 0xbbb3, RZ ;
    dq 0x001c4401fe000751 ; [control word]
    dq 0x5cb8000001272a06 ; I2F.F32.S32 R6, R18 ;
    dq 0x5c68000000f70808 ; FMUL R8, R8, R15 ;
    dq 0xef4e10004107160c ; LDS.U.128 R12, [R22+0x410] ;
    dq 0x000c4800fc4007f1 ; [control word]
    dq 0x5c68000001070913 ; FMUL R19, R9, R16 ;
    dq 0x36c07f888807071b ; PRMT R27, R7, 0x8880, RZ ;
    dq 0x5cb8000001b72a09 ; I2F.F32.S32 R9, R27 ;
    dq 0x001cc404fe0017e1 ; [control word]
    dq 0x5980040001170a0a ; FFMA R10, R10, R17, R8 ;
    dq 0x5980098000670b06 ; FFMA R6, R11, R6, R19 ;
    dq 0xef4e100080071610 ; LDS.U.128 R16, [R22+0x800] ;
    dq 0x001d4800fe0207f2 ; [control word]
    dq 0x36c07f8999170708 ; PRMT R8, R7.reuse, 0x9991, RZ ;
    dq 0x36c07f8aaa27070b ; PRMT R11, R7, 0xaaa2, RZ ;
    dq 0x5cb8000000872a08 ; I2F.F32.S32 R8, R8 ;
    dq 0x003fc000efa047f0 ; [control word]
    dq 0x36c07f8aaa27141b ; PRMT R27, R20, 0xaaa2, RZ ;
    dq 0x5cb8000000b72a0b ; I2F.F32.S32 R11, R11 ;
    dq 0x5980050000970c09 ; FFMA R9, R12, R9, R10 ;
    dq 0x009fc000fc4007f1 ; [control word]
    dq 0x5cb8000001b72a1b ; I2F.F32.S32 R27, R27 ;
    dq 0x36c07f888807140a ; PRMT R10, R20, 0x8880, RZ ;
    dq 0x5980030000870d0d ; FFMA R13, R13, R8, R6 ;
    dq 0x001f8808fe200733 ; [control word]
    dq 0x5cb8000000a72a0a ; I2F.F32.S32 R10, R10 ;
    dq 0x5980048000b70e06 ; FFMA R6, R14, R11, R9 ;
    dq 0x36c07f899917140e ; PRMT R14, R20, 0x9991, RZ ;
    dq 0x001d4400fc400711 ; [control word]
    dq 0x5cb8000000e72a0e ; I2F.F32.S32 R14, R14 ;
    dq 0x36c07f8bbb371414 ; PRMT R20, R20, 0xbbb3, RZ ;
    dq 0x5cb8000001472a0c ; I2F.F32.S32 R12, R20 ;
    dq 0x003f9400e62017f0 ; [control word]
    dq 0x5c68000000a71010 ; FMUL R16, R16, R10 ;
    dq 0xef4e100081071608 ; LDS.U.128 R8, [R22+0x810] ;
    dq 0x5c68000000e71111 ; FMUL R17, R17, R14 ;
    dq 0x009fc000fc4007f1 ; [control word]
    dq 0x5980080001b71212 ; FFMA R18, R18, R27, R16 ;
    dq 0x36c07f899917151b ; PRMT R27, R21, 0x9991, RZ ;
    dq 0x5980088000c7130c ; FFMA R12, R19, R12, R17 ;
    dq 0x001c4400fc400731 ; [control word]
    dq 0x5cb8000001b72a1b ; I2F.F32.S32 R27, R27 ;
    dq 0x36c07f8bbb370713 ; PRMT R19, R7, 0xbbb3, RZ ;
    dq 0x5cb8000001372a0e ; I2F.F32.S32 R14, R19 ;
    dq 0x005f84000ba007e2 ; [control word]
    dq 0x36c07f8888071507 ; PRMT R7, R21, 0x8880, RZ ;
    dq 0x5cb8000000772a11 ; I2F.F32.S32 R17, R7 ;
    dq 0x5980060001b70909 ; FFMA R9, R9, R27, R12 ;
    dq 0x001f8800e2200ff0 ; [control word]
    dq 0x5980068000e70f07 ; FFMA R7, R15, R14, R13 ;
    dq 0xef4e1000c007160c ; LDS.U.128 R12, [R22+0xc00] ;
    dq 0x36c07f8bbb371514 ; PRMT R20, R21, 0xbbb3, RZ ;
    dq 0x001fc800e62027f0 ; [control word]
    dq 0x5980090001170810 ; FFMA R16, R8, R17, R18 ;
    dq 0x5cb8000001472a14 ; I2F.F32.S32 R20, R20 ;
    dq 0x36c07f8aaa271511 ; PRMT R17, R21, 0xaaa2, RZ ;
    dq 0x081fc000ea4207f0 ; [control word]
    dq 0x36c07f8999170415 ; PRMT R21, R4.reuse, 0x9991, RZ ;
    dq 0x5cb8000001172a11 ; I2F.F32.S32 R17, R17 ;
    dq 0x36c07f8888070412 ; PRMT R18, R4.reuse, 0x8880, RZ ;
    dq 0x001dc440fe000712 ; [control word]
    dq 0x5cb8000001572a08 ; I2F.F32.S32 R8, R21 ;
    dq 0x36c07f8aaa27041b ; PRMT R27, R4.reuse, 0xaaa2, RZ ;
    dq 0x5cb8000001272a12 ; I2F.F32.S32 R18, R18 ;
    dq 0x005f8400f22007e2 ; [control word]
    dq 0x36c07f8bbb370404 ; PRMT R4, R4, 0xbbb3, RZ ;
    dq 0x5cb8000000472a04 ; I2F.F32.S32 R4, R4 ;
    dq 0x5980048001470b13 ; FFMA R19, R11, R20, R9 ;
    dq 0x003fc000e62027f0 ; [control word]
    dq 0x5980080001170a10 ; FFMA R16, R10, R17, R16 ;
    dq 0x5cb8000001b72a11 ; I2F.F32.S32 R17, R27 ;
    dq 0x5c68000000870d0d ; FMUL R13, R13, R8 ;
    dq 0x021fc408fca00711 ; [control word]
    dq 0xef4e1000c1071608 ; LDS.U.128 R8, [R22+0xc10] ;
    dq 0x5c68000001270c0c ; FMUL R12, R12, R18 ;
    dq 0x5980068000470f04 ; FFMA R4, R15, R4, R13 ;
    dq 0x001c4840fe0207f2 ; [control word]
    dq 0x36c07f888807050d ; PRMT R13, R5.reuse, 0x8880, RZ ;
    dq 0x36c07f899917050f ; PRMT R15, R5.reuse, 0x9991, RZ ;
    dq 0x5cb8000000d72a0d ; I2F.F32.S32 R13, R13 ;
    dq 0x081fc800e62017f0 ; [control word]
    dq 0x5980060001170e0e ; FFMA R14, R14, R17, R12 ;
    dq 0x5cb8000000f72a0f ; I2F.F32.S32 R15, R15 ;
    dq 0x36c07f8aaa270512 ; PRMT R18, R5.reuse, 0xaaa2, RZ ;
    dq 0x001fc000ea4007f0 ; [control word]
    dq 0x36c07f8bbb37050c ; PRMT R12, R5, 0xbbb3, RZ ;
    dq 0x5cb8000001272a05 ; I2F.F32.S32 R5, R18 ;
    dq 0x5c58000000770611 ; FADD R17, R6, R7 ;
    dq 0x001f8400fc200771 ; [control word]
    dq 0x5cb8000000c72a0c ; I2F.F32.S32 R12, R12 ;
    dq 0x1c10000040071c14 ; IADD32I R20.CC, R28, 0x400 ;
    dq 0x5c58000001371010 ; FADD R16, R16, R19 ;
    dq 0x001f8c02fc400fe1 ; [control word]
    dq 0x5980070000d70808 ; FFMA R8, R8, R13, R14 ;
    dq 0x5980020000f70909 ; FFMA R9, R9, R15, R4 ;
    dq 0x59800d0001170311 ; FFMA R17, R3, R17, R26 ;
    dq 0x001f8408fc2027e1 ; [control word]
    dq 0x5980040000570a05 ; FFMA R5, R10, R5, R8 ;
    dq 0x5980048000c70b0b ; FFMA R11, R11, R12, R9 ;
    dq 0x5c10080001d7ff15 ; IADD.X R21, RZ, R29 ;
    dq 0x001f8400fc6007e1 ; [control word]
    dq 0x5980088001070202 ; FFMA R2, R2, R16, R17 ;
    dq 0x1c10000004071e1a ; IADD32I R26.CC, R30, 0x40 ;
    dq 0x5c58000000b70505 ; FADD R5, R5, R11 ;
    dq 0x001fc000fc6007e2 ; [control word]
    dq 0x1c00000100071616 ; IADD32I R22, R22, 0x1000 ;
    dq 0x5c10080001f7ff13 ; IADD.X R19, RZ, R31 ;
    dq 0x5980010000570012 ; FFMA R18, R0, R5, R2 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe2400fffa401000f ; @P1 BRA 0x690 ;
    dq 0x366903800017170f ; ISETP.GT.AND P1, PT, R23, 0x1, PT ;
    dq 0xe24000003009000f ; @!P1 BRA 0xf60 ;
    dq 0x001fc000f62007f0 ; [control word]
    dq 0x5c98078001a7000a ; MOV R10, R26 ;
    dq 0xeed5200000071402 ; LDG.E.64 R2, [R20] ;
    dq 0x5c9807800137000b ; MOV R11, R19 ;
    dq 0x001cc400fe0000f1 ; [control word]
    dq 0xeed5200010071410 ; LDG.E.64 R16, [R20+0x100] ;
    dq 0x50900380e007f007 ; PSETP.AND.AND P0, PT, !PT, PT, PT ;
    dq 0xef4e10000007160c ; LDS.U.128 R12, [R22] ;
    dq 0x000ac400f62007f0 ; [control word]
    dq 0x1c0fffffffe71717 ; IADD32I R23, R23, -0x2 ;
    dq 0xeed2200000070a1b ; LDG.E.U16 R27, [R10] ;
    dq 0xeed2200001070a00 ; LDG.E.U16 R0, [R10+0x10] ;
    dq 0x001f8401fcc00771 ; [control word]
    dq 0xef4e100001071604 ; LDS.U.128 R4, [R22+0x10] ;
    dq 0x1c10000020071414 ; IADD32I R20.CC, R20, 0x200 ;
    dq 0x5c1008000157ff15 ; IADD.X R21, RZ, R21 ;
    dq 0x001fcc00fce007e6 ; [control word]
    dq 0x1c10000002071a1a ; IADD32I R26.CC, R26, 0x20 ;
    dq 0x5c1008000137ff13 ; IADD.X R19, RZ, R19 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x081fc000fe4207f0 ; [control word]
    dq 0x36c07f888807021c ; PRMT R28, R2.reuse, 0x8880, RZ ;
    dq 0x5ca8018001b7061b ; F2F.F32.F16.RZ R27, R27 ;
    dq 0x36c07f899917021d ; PRMT R29, R2.reuse, 0x9991, RZ ;
    dq 0x00027400fe000732 ; [control word]
    dq 0x5cb8000001c72a1f ; I2F.F32.S32 R31, R28 ;
    dq 0x36c07f8aaa27021e ; PRMT R30, R2, 0xaaa2, RZ ;
    dq 0x5cb8000001d72a08 ; I2F.F32.S32 R8, R29 ;
    dq 0x005fc400e2200ff0 ; [control word]
    dq 0x36c07f888807101d ; PRMT R29, R16, 0x8880, RZ ;
    dq 0x5cb8000001e72a09 ; I2F.F32.S32 R9, R30 ;
    dq 0x5c68000001f70c1c ; FMUL R28, R12, R31 ;
    dq 0x001cc840fe0007e2 ; [control word]
    dq 0x36c07f8bbb37021f ; PRMT R31, R2, 0xbbb3, RZ ;
    dq 0x36c07f8888070302 ; PRMT R2, R3.reuse, 0x8880, RZ ;
    dq 0x5cb8000001f72a0c ; I2F.F32.S32 R12, R31 ;
    dq 0x003fc000ee2087f0 ; [control word]
    dq 0x5c68000000870d0d ; FMUL R13, R13, R8 ;
    dq 0x5cb8000000272a02 ; I2F.F32.S32 R2, R2 ;
    dq 0x59800e0000970e0e ; FFMA R14, R14, R9, R28 ;
    dq 0x001f8c00fe202711 ; [control word]
    dq 0xef4e100040071608 ; LDS.U.128 R8, [R22+0x400] ;
    dq 0x36c07f899917031c ; PRMT R28, R3, 0x9991, RZ ;
    dq 0x36c07f899917101e ; PRMT R30, R16, 0x9991, RZ ;
    dq 0x011fc000fe2017f0 ; [control word]
    dq 0x5980068000c70f0c ; FFMA R12, R15, R12, R13 ;
    dq 0x5cb8000001d72a0d ; I2F.F32.S32 R13, R29 ;
    dq 0x5980070000270404 ; FFMA R4, R4, R2, R14 ;
    dq 0x001d4840fe000731 ; [control word]
    dq 0x5cb8000001c72a0e ; I2F.F32.S32 R14, R28 ;
    dq 0x36c07f8bbb371002 ; PRMT R2, R16.reuse, 0xbbb3, RZ ;
    dq 0x5cb8000001e72a0f ; I2F.F32.S32 R15, R30 ;
    dq 0x005fc000efa007f0 ; [control word]
    dq 0x36c07f8aaa27101f ; PRMT R31, R16, 0xaaa2, RZ ;
    dq 0x5cb8000000272a02 ; I2F.F32.S32 R2, R2 ;
    dq 0x5980060000e70505 ; FFMA R5, R5, R14, R12 ;
    dq 0x009fc001fc200731 ; [control word]
    dq 0x5cb8000001f72a10 ; I2F.F32.S32 R16, R31 ;
    dq 0x5c68000000d70808 ; FMUL R8, R8, R13 ;
    dq 0x5c68000000f70909 ; FMUL R9, R9, R15 ;
    dq 0x001fc808fe200716 ; [control word]
    dq 0xef4e10004107160c ; LDS.U.128 R12, [R22+0x410] ;
    dq 0x5980048000270b02 ; FFMA R2, R11, R2, R9 ;
    dq 0x36c07f899917110b ; PRMT R11, R17, 0x9991, RZ ;
    dq 0x005fc000e24207f0 ; [control word]
    dq 0x36c07f8aaa270309 ; PRMT R9, R3.reuse, 0xaaa2, RZ ;
    dq 0x5cb8000000b72a0b ; I2F.F32.S32 R11, R11 ;
    dq 0x5980040001070a0a ; FFMA R10, R10, R16, R8 ;
    dq 0x081fc000fc400731 ; [control word]
    dq 0x5cb8000000972a09 ; I2F.F32.S32 R9, R9 ;
    dq 0x36c07f8bbb370308 ; PRMT R8, R3, 0xbbb3, RZ ;
    dq 0x36c07f8888071103 ; PRMT R3, R17.reuse, 0x8880, RZ ;
    dq 0x001dc840fe000752 ; [control word]
    dq 0x5cb8000000872a08 ; I2F.F32.S32 R8, R8 ;
    dq 0x36c07f8aaa271110 ; PRMT R16, R17.reuse, 0xaaa2, RZ ;
    dq 0x5cb8000000372a03 ; I2F.F32.S32 R3, R3 ;
    dq 0x003fc000f3a007f0 ; [control word]
    dq 0x36c07f8bbb371111 ; PRMT R17, R17, 0xbbb3, RZ ;
    dq 0x5cb8000001072a10 ; I2F.F32.S32 R16, R16 ;
    dq 0x5980010000b70d02 ; FFMA R2, R13, R11, R2 ;
    dq 0x009f8402fc200711 ; [control word]
    dq 0x5cb8000001172a11 ; I2F.F32.S32 R17, R17 ;
    dq 0x5980020000970604 ; FFMA R4, R6, R9, R4 ;
    dq 0x5980028000870705 ; FFMA R5, R7, R8, R5 ;
    dq 0x021f8400fc2047e5 ; [control word]
    dq 0x5980050000370c1d ; FFMA R29, R12, R3, R10 ;
    dq 0x5c58000000570404 ; FADD R4, R4, R5 ;
    dq 0x59800e8001070e0e ; FFMA R14, R14, R16, R29 ;
    dq 0x001f8820e2800ff0 ; [control word]
    dq 0x5980010001170f0f ; FFMA R15, R15, R17, R2 ;
    dq 0x5ca8018000070602 ; F2F.F32.F16.RZ R2, R0 ;
    dq 0x5980090000471b04 ; FFMA R4, R27, R4, R18 ;
    dq 0x003f9800fca007e1 ; [control word]
    dq 0x5c58000000f70e0f ; FADD R15, R14, R15 ;
    dq 0x1c00000080071616 ; IADD32I R22, R22, 0x800 ;
    dq 0x5980020000f70212 ; FFMA R18, R2, R15, R4 ;
    dq 0x001fc000ffa007ed ; [control word]
    dq 0x5b5483800ff717ff ; ISET.EQ.U32.AND RZ.CC, R23, RZ, PT ;
    dq 0xe24000001a88000d ; @!P0 BRA CC.NEU, 0x1120 ;
    dq 0x5c9807800137001b ; MOV R27, R19 ;
    dq 0x001cd800fe0000b1 ; [control word]
    dq 0xeed5200000071402 ; LDG.E.64 R2, [R20] ;
    dq 0x1c0ffffffff71717 ; IADD32I R23, R23, -0x1 ;
    dq 0xef4e100000071604 ; LDS.U.128 R4, [R22] ;
    dq 0x003fc000562007f0 ; [control word]
    dq 0x5b6a03800ff71707 ; ISETP.NE.U32.AND P0, PT, R23, RZ, PT ;
    dq 0xeed2200000071a00 ; LDG.E.U16 R0, [R26] ;
    dq 0x1c10000010071414 ; IADD32I R20.CC, R20, 0x100 ;
    dq 0x009f8400fc200076 ; [control word]
    dq 0xef4e100001071608 ; LDS.U.128 R8, [R22+0x10] ;
    dq 0x5c1008000157ff15 ; IADD.X R21, RZ, R21 ;
    dq 0x1c10000001071a1a ; IADD32I R26.CC, R26, 0x10 ;
    dq 0x0c1fc000fee00fe5 ; [control word]
    dq 0x1c00000040071616 ; IADD32I R22, R22, 0x400 ;
    dq 0x5c1008000137ff13 ; IADD.X R19, RZ, R19 ;
    dq 0x36c07f888807020c ; PRMT R12, R2.reuse, 0x8880, RZ ;
    dq 0x001cc840fe0007f2 ; [control word]
    dq 0x5ca8018000070600 ; F2F.F32.F16.RZ R0, R0 ;
    dq 0x36c07f899917020e ; PRMT R14, R2.reuse, 0x9991, RZ ;
    dq 0x5cb8000000c72a0d ; I2F.F32.S32 R13, R12 ;
    dq 0x001fc000e24207f0 ; [control word]
    dq 0x36c07f8aaa27020f ; PRMT R15, R2.reuse, 0xaaa2, RZ ;
    dq 0x5cb8000000e72a0e ; I2F.F32.S32 R14, R14 ;
    dq 0x36c07f8bbb370202 ; PRMT R2, R2, 0xbbb3, RZ ;
    dq 0x001cc402fe00075d ; [control word]
    dq 0x5cb8000000f72a0f ; I2F.F32.S32 R15, R15 ;
    dq 0x5c68000000d70410 ; FMUL R16, R4, R13 ;
    dq 0x5cb8000000272a02 ; I2F.F32.S32 R2, R2 ;
    dq 0x001dc840fe0007e2 ; [control word]
    dq 0x36c07f888807030d ; PRMT R13, R3, 0x8880, RZ ;
    dq 0x36c07f8999170304 ; PRMT R4, R3.reuse, 0x9991, RZ ;
    dq 0x5cb8000000d72a0d ; I2F.F32.S32 R13, R13 ;
    dq 0x081fc800e2200ff0 ; [control word]
    dq 0x5c68000000e70505 ; FMUL R5, R5, R14 ;
    dq 0x5cb8000000472a04 ; I2F.F32.S32 R4, R4 ;
    dq 0x36c07f8aaa27030c ; PRMT R12, R3.reuse, 0xaaa2, RZ ;
    dq 0x009fc000f24007f0 ; [control word]
    dq 0x36c07f8bbb370303 ; PRMT R3, R3, 0xbbb3, RZ ;
    dq 0x5cb8000000c72a0c ; I2F.F32.S32 R12, R12 ;
    dq 0x5980080000f70606 ; FFMA R6, R6, R15, R16 ;
    dq 0x011f8402fca00751 ; [control word]
    dq 0x5cb8000000372a0e ; I2F.F32.S32 R14, R3 ;
    dq 0x5980028000270702 ; FFMA R2, R7, R2, R5 ;
    dq 0x5980030000d70805 ; FFMA R5, R8, R13, R6 ;
    dq 0x009ff410fc200fe5 ; [control word]
    dq 0x5980010000470909 ; FFMA R9, R9, R4, R2 ;
    dq 0x5980028000c70a05 ; FFMA R5, R10, R12, R5 ;
    dq 0x5980048000e70b0b ; FFMA R11, R11, R14, R9 ;
    dq 0x001ff400fe0007e6 ; [control word]
    dq 0x5c58000000b70505 ; FADD R5, R5, R11 ;
    dq 0x5980090000570012 ; FFMA R18, R0, R5, R18 ;
    dq 0xe2400fffe580000f ; @P0 BRA 0xf78 ;
    dq 0x003fd000e3a007ed ; [control word]
    dq 0x5b6a03800ff71907 ; ISETP.NE.U32.AND P0, PT, R25, RZ, PT ;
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
    dq 0x3828000001e71800 ; SHR.U32 R0, R24.reuse, 0x1e ;
    dq 0x001f8802fca007e1 ; [control word]
    dq 0x4c18810005071818 ; ISCADD R24.CC, R24, c[0x0][0x140], 0x2 ;
    dq 0x5c58000000570405 ; FADD R5, R4, R5 ;
    dq 0x4c10080005170019 ; IADD.X R25, R0, c[0x0][0x144] ;
    dq 0x001fbc00fde007f5 ; [control word]
    dq 0xeedc200000071805 ; STG.E [R24], R5 ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001ffc00ffe007e5 ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x11f8 ;
