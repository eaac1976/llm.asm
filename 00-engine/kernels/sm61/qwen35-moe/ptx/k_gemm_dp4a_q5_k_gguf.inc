; ============================================================================
; k_gemm_dp4a_q5_k_gguf.inc - SM61 SASS for k_gemm_dp4a_q5_k_gguf (95 regs, 10240B smem, 8128B)
; ============================================================================
align 256
k_gemm_dp4a_q5_k_gguf_sm61:
    dq 0x001c4400fe0007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x4c98078005b70005 ; MOV R5, c[0x0][0x16c] ;
    dq 0xf0c8000002570045 ; S2R R69, SR_CTAID.X ;
    dq 0x001fc000e62007f0 ; [control word]
    dq 0x4c98078005870002 ; MOV R2, c[0x0][0x160] ;
    dq 0xf0c800000217004a ; S2R R74, SR_TID.X ;
    dq 0x4c98078005970003 ; MOV R3, c[0x0][0x164] ;
    dq 0x000ec400fe000754 ; [control word]
    dq 0xf0c8000002670043 ; S2R R67, SR_CTAID.Y ;
    dq 0x3828000000570547 ; SHR.U32 R71, R5, 0x5 ;
    dq 0xeed4200001070246 ; LDG.E R70, [R2+0x10] ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c9807800ff7003f ; MOV R63, RZ ;
    dq 0x5c9807800ff7003e ; MOV R62, RZ ;
    dq 0x5c9807800ff7003d ; MOV R61, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff70039 ; MOV R57, RZ ;
    dq 0x5c9807800ff7003b ; MOV R59, RZ ;
    dq 0x5b6a03800ff74707 ; ISETP.NE.U32.AND P0, PT, R71, RZ, PT ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c9807800ff7003a ; MOV R58, RZ ;
    dq 0x5c9807800ff70038 ; MOV R56, RZ ;
    dq 0x5c9807800ff70036 ; MOV R54, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff70037 ; MOV R55, RZ ;
    dq 0x5c9807800ff70035 ; MOV R53, RZ ;
    dq 0x5c9807800ff70034 ; MOV R52, RZ ;
    dq 0x085fc401fc2047f1 ; [control word]
    dq 0x4c98078005c70003 ; MOV R3, c[0x0][0x170] ;
    dq 0x3848000000674545 ; SHL R69, R69, 0x6 ;
    dq 0x3828000000274a14 ; SHR.U32 R20, R74.reuse, 0x2 ;
    dq 0x081fc804fe8007f1 ; [control word]
    dq 0x3828000000474a49 ; SHR.U32 R73, R74, 0x4 ;
    dq 0x3848000000674343 ; SHL R67, R67, 0x6 ;
    dq 0x5c1000000457140c ; IADD R12, R20.reuse, R69 ;
    dq 0x181fc400fc2007f4 ; [control word]
    dq 0x5c10000004371442 ; IADD R66, R20, R67 ;
    dq 0x5b007f8004770c06 ; XMAD R6, R12, R71, RZ ;
    dq 0x5b007f8000c74700 ; XMAD R0, R71.reuse, R12.reuse, RZ ;
    dq 0x181fc4c0fe2007f1 ; [control word]
    dq 0x5b007fa800c74702 ; XMAD.MRG R2, R71, R12.H1, RZ ;
    dq 0x5b007f8804770c04 ; XMAD R4, R12.reuse, R71.H1.reuse, RZ ;
    dq 0x5b207f8804770c07 ; XMAD R7, R12.H1.reuse, R71.H1.reuse, RZ ;
    dq 0x181fc400fc2207f1 ; [control word]
    dq 0x5b007fa800570c09 ; XMAD.MRG R9, R12.reuse, R5.H1, RZ ;
    dq 0x5b28030004770c06 ; XMAD.CHI R6, R12.H1, R71, R6 ;
    dq 0x5b007f8800570c08 ; XMAD R8, R12.reuse, R5.H1.reuse, RZ ;
    dq 0x001fc8c0fe2007f1 ; [control word]
    dq 0x5b3000180027470b ; XMAD.PSL.CBCC R11, R71.H1, R2.H1, R0 ;
    dq 0x5b007f8000570c02 ; XMAD R2, R12.reuse, R5.reuse, RZ ;
    dq 0x5b207f8800570c0d ; XMAD R13, R12.H1, R5.H1, RZ ;
    dq 0x181fc400fc2007f1 ; [control word]
    dq 0x5cc003a000470600 ; IADD3.RS R0, R6, R4, R7 ;
    dq 0x5b007f8000374204 ; XMAD R4, R66, R3, RZ ;
    dq 0x5b007f8000570c06 ; XMAD R6, R12.reuse, R5.reuse, RZ ;
    dq 0x181fc4c0fe2007f1 ; [control word]
    dq 0x5b28010000570c0e ; XMAD.CHI R14, R12.H1, R5, R2 ;
    dq 0x5b007f8800374202 ; XMAD R2, R66.reuse, R3.H1.reuse, RZ ;
    dq 0x5b207f8800374205 ; XMAD R5, R66.H1.reuse, R3.H1.reuse, RZ ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x4bd7810005670b0a ; LEA R10.CC, R11, c[0x0][0x158], 0x2 ;
    dq 0x5b28020000374207 ; XMAD.CHI R7, R66.H1, R3, R4 ;
    dq 0x5b007fa800374203 ; XMAD.MRG R3, R66, R3.H1, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5b30031800970c06 ; XMAD.PSL.CBCC R6, R12.H1, R9.H1, R6 ;
    dq 0x5cc006a000870e08 ; IADD3.RS R8, R14, R8, R13 ;
    dq 0x0400000000374a0d ; LOP32I.AND R13, R74, 0x3 ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x1a17000005770b0b ; LEA.HI.X R11, R11, c[0x0][0x15c], R0, 0x2 ;
    dq 0x5c9807800ff70000 ; MOV R0, RZ ;
    dq 0x5b30021800374204 ; XMAD.PSL.CBCC R4, R66.H1, R3.H1, R4 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x4c10800005470603 ; IADD R3.CC, R6, c[0x0][0x150] ;
    dq 0x5cc002a000270705 ; IADD3.RS R5, R7, R2, R5 ;
    dq 0x5c9807800ff70002 ; MOV R2, RZ ;
    dq 0x001fc400fc4007f1 ; [control word]
    dq 0x3848000000370d48 ; SHL R72, R13, 0x3 ;
    dq 0x0400000000f74a4a ; LOP32I.AND R74, R74, 0xf ;
    dq 0x4c10080005570809 ; IADD.X R9, R8, c[0x0][0x154] ;
    dq 0x001fc400fea007f1 ; [control word]
    dq 0x4c1080000527044e ; IADD R78.CC, R4, c[0x0][0x148] ;
    dq 0x5c9807800ff70004 ; MOV R4, RZ ;
    dq 0x4c1008000537054f ; IADD.X R79, R5, c[0x0][0x14c] ;
    dq 0x001fd000fc2007f1 ; [control word]
    dq 0x5c10800000374808 ; IADD R8.CC, R72, R3 ;
    dq 0x5c9807800ff70003 ; MOV R3, RZ ;
    dq 0x5c9807800ff70005 ; MOV R5, RZ ;
    dq 0x041fc000fec007f0 ; [control word]
    dq 0x5c1008000097ff09 ; IADD.X R9, RZ, R9 ;
    dq 0xe24000011608000f ; @!P0 BRA 0x1438 ;
    dq 0x5b6c038004670c1f ; ISETP.GE.U32.AND P3, PT, R12, R70, PT ;
    dq 0x001fac00fc2007f1 ; [control word]
    dq 0xe290000030800000 ; SSY 0x5f8 ;
    dq 0x5c9807800ff7000e ; MOV R14, RZ ;
    dq 0x5c9807800ff7000f ; MOV R15, RZ ;
    dq 0x001fc400fc2007b1 ; [control word]
    dq 0xeed52000000b080e ; @!P3 LDG.E.64 R14, [R8] ;
    dq 0x4b6c038005a74217 ; ISETP.GE.U32.AND P2, PT, R66, c[0x0][0x168], PT ;
    dq 0x5c10800004e74812 ; IADD R18.CC, R72, R78 ;
    dq 0x001f8400fc2007e5 ; [control word]
    dq 0x5b6a03800ff70d0f ; ISETP.NE.U32.AND P1, PT, R13, RZ, PT ;
    dq 0x5c10080004f7ff13 ; IADD.X R19, RZ, R79 ;
    dq 0x5c10000004e74818 ; IADD R24, R72, R78 ;
    dq 0x0002c400fe0007e4 ; [control word]
    dq 0x5c9807800ff70006 ; MOV R6, RZ ;
    dq 0x5c9807800ff70007 ; MOV R7, RZ ;
    dq 0xeed52000030a1206 ; @!P2 LDG.E.64 R6, [R18+0x30] ;
    dq 0x001fc000fc2007e1 ; [control word]
    dq 0x5c980780013a0019 ; @!P2 MOV R25, R19 ;
    dq 0x5c9807800ff70010 ; MOV R16, RZ ;
    dq 0x5c9807800ff70011 ; MOV R17, RZ ;
    dq 0x001f8400fe2007b1 ; [control word]
    dq 0xeed52000010a1810 ; @!P2 LDG.E.64 R16, [R24+0x10] ;
    dq 0x5b62048004670c07 ; ISETP.LT.U32.AND P0, PT, R12, R70, !P1 ;
    dq 0x4b62048005a74227 ; ISETP.LT.U32.AND P4, PT, R66, c[0x0][0x168], !P1 ;
    dq 0x001fc000fd4007e1 ; [control word]
    dq 0x5c9807800ff7000c ; MOV R12, RZ ;
    dq 0x5c9807800ff7001c ; MOV R28, RZ ;
    dq 0x5c9807800ff7001d ; MOV R29, RZ ;
    dq 0x001fc000fc2001b1 ; [control word]
    dq 0xeed4200000000a0c ; @P0 LDG.E R12, [R10] ;
    dq 0x5c9807800ff7001e ; MOV R30, RZ ;
    dq 0x5c9807800ff7001f ; MOV R31, RZ ;
    dq 0x001fc401fe2001b1 ; [control word]
    dq 0xeed6200000044e1c ; @P4 LDG.E.128 R28, [R78] ;
    dq 0x50880380e0074012 ; PSET.AND.AND R18, P4, PT, PT ;
    dq 0x5c18038001470d44 ; ISCADD R68, R13, R20, 0x7 ;
    dq 0x001f8400fe2007f5 ; [control word]
    dq 0x3818010100071441 ; ISCADD R65, R20, 0x1000, 0x2 ;
    dq 0x3848000000274444 ; SHL R68, R68, 0x2 ;
    dq 0x3848000000474940 ; SHL R64, R73, 0x4 ;
    dq 0x081fc000fe6007e1 ; [control word]
    dq 0x3848000000474a3c ; SHL R60, R74, 0x4 ;
    dq 0xf0f0000034470000 ; DEPBAR.LE SB5, 0x4 ;
    dq 0x36c07f8888070e12 ; PRMT R18, R14.reuse, 0x8880, RZ ;
    dq 0x001fc440fe0007f1 ; [control word]
    dq 0xef5c00008007440e ; STS [R68+0x800], R14 ;
    dq 0x36c07f8999170e13 ; PRMT R19, R14.reuse, 0x9991, RZ ;
    dq 0xef5c00009007440f ; STS [R68+0x900], R15 ;
    dq 0x001f8400fe2207f6 ; [control word]
    dq 0x36c07f8aaa270e15 ; PRMT R21, R14.reuse, 0xaaa2, RZ ;
    dq 0x5cc0098001271512 ; IADD3 R18, R21, R18, R19 ;
    dq 0x36c07f8bbb370e13 ; PRMT R19, R14, 0xbbb3, RZ ;
    dq 0x081fc400fe2207f6 ; [control word]
    dq 0x36c07f8888070f15 ; PRMT R21, R15.reuse, 0x8880, RZ ;
    dq 0x5cc0098001271512 ; IADD3 R18, R21, R18, R19 ;
    dq 0x36c07f8999170f13 ; PRMT R19, R15.reuse, 0x9991, RZ ;
    dq 0x001f9800fe2007fd ; [control word]
    dq 0x36c07f8aaa270f15 ; PRMT R21, R15, 0xaaa2, RZ ;
    dq 0x5cc0098001271512 ; IADD3 R18, R21, R18, R19 ;
    dq 0x36c07f8bbb370f13 ; PRMT R19, R15, 0xbbb3, RZ ;
    dq 0x001c4400fe8007f0 ; [control word]
    dq 0x5c10000001371213 ; IADD R19, R18, R19 ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0xef17007cf0271312 ; SHFL.BFLY PT, R18, R19, 0x2, 0x1f ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x0400f0f0f0f70606 ; LOP32I.AND R6, R6, 0xf0f0f0f ;
    dq 0x040010101017100d ; LOP32I.AND R13, R16, 0x1010101 ;
    dq 0x0400f0f0f0f70707 ; LOP32I.AND R7, R7, 0xf0f0f0f ;
    dq 0x001c4401fc8007ff ; [control word]
    dq 0x0400101010171115 ; LOP32I.AND R21, R17, 0x1010101 ;
    dq 0x5c10000001271316 ; IADD R22, R19, R18 ;
    dq 0xef17007cf0171617 ; SHFL.BFLY PT, R23, R22, 0x1, 0x1f ;
    dq 0x0007d000fe0007f4 ; [control word]
    dq 0x5c18020000670d12 ; ISCADD R18, R13, R6, 0x4 ;
    dq 0x5c18020000771513 ; ISCADD R19, R21, R7, 0x4 ;
    dq 0xef5c000000074412 ; STS [R68], R18 ;
    dq 0x001ff401fe0001fd ; [control word]
    dq 0xef5c000010074413 ; STS [R68+0x100], R19 ;
    dq 0x5c10000001771617 ; IADD R23, R22, R23 ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x001fc000fe2117f0 ; [control word]
    dq 0x0400000003f71d06 ; LOP32I.AND R6, R29, 0x3f ;
    dq 0x5ca8018001c7060d ; F2F.F32.F16.RZ R13, R28 ;
    dq 0x0400000003f71e07 ; LOP32I.AND R7, R30, 0x3f ;
    dq 0x001fc400e22007f1 ; [control word]
    dq 0x5ca8038001c70614 ; F2F.F32.F16.RZ R20, R28.H1 ;
    dq 0x5cb8000000670a06 ; I2F.F32.U32 R6, R6 ;
    dq 0x5cb8000000770a07 ; I2F.F32.U32 R7, R7 ;
    dq 0x003fc0005fa00731 ; [control word]
    dq 0x5cb8000001772a17 ; I2F.F32.S32 R23, R23 ;
    dq 0xef5c00002007410c ; STS [R65+0x200], R12 ;
    dq 0x5c68000000d70616 ; FMUL R22, R6, R13 ;
    dq 0x000bd000fe0012f4 ; [control word]
    dq 0xef5c000030074117 ; STS [R65+0x300], R23 ;
    dq 0x5c68000001470714 ; FMUL R20, R7, R20 ;
    dq 0xef5c000000074116 ; STS [R65], R22 ;
    dq 0x005fc000ffa002f1 ; [control word]
    dq 0xef5c000010074114 ; STS [R65+0x100], R20 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x5c9807800ff7000d ; MOV R13, RZ ;
    dq 0x001fd800fea007ff ; [control word]
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x5c9807800ff70006 ; MOV R6, RZ ;
    dq 0x001fd000fe0407f4 ; [control word]
    dq 0x5c10000000d7404b ; IADD R75, R64, R13.reuse ;
    dq 0x5c10000000d73c4c ; IADD R76, R60, R13 ;
    dq 0xef4e100000074b20 ; LDS.U.128 R32, [R75] ;
    dq 0x001fc000e2c007f0 ; [control word]
    dq 0x1c00000000170606 ; IADD32I R6, R6, 0x1 ;
    dq 0xef4e100080074c24 ; LDS.U.128 R36, [R76+0x800] ;
    dq 0x5b6c038004770627 ; ISETP.GE.U32.AND P4, PT, R6, R71, PT ;
    dq 0x001fc400e62027f1 ; [control word]
    dq 0xef4e100010074b14 ; LDS.U.128 R20, [R75+0x100] ;
    dq 0xef4e100090074c18 ; LDS.U.128 R24, [R76+0x900] ;
    dq 0xef4e100020074b28 ; LDS.U.128 R40, [R75+0x200] ;
    dq 0x181fc401fc200751 ; [control word]
    dq 0xef4e1000a0074c2c ; LDS.U.128 R44, [R76+0xa00] ;
    dq 0x53faff800247205a ; IDP.4A.S8.S8 R90, R32, R36, RZ ;
    dq 0x53faff8002572052 ; IDP.4A.S8.S8 R82, R32.reuse, R37.reuse, RZ ;
    dq 0x081fc400fe2607f1 ; [control word]
    dq 0x53faff800267204d ; IDP.4A.S8.S8 R77, R32.reuse, R38.reuse, RZ ;
    dq 0x53faff8002772051 ; IDP.4A.S8.S8 R81, R32, R39, RZ ;
    dq 0x53faff8002472153 ; IDP.4A.S8.S8 R83, R33.reuse, R36, RZ ;
    dq 0x101fc400fc2207f1 ; [control word]
    dq 0x53faff8002572150 ; IDP.4A.S8.S8 R80, R33.reuse, R37, RZ ;
    dq 0x53faff8002672154 ; IDP.4A.S8.S8 R84, R33, R38, RZ ;
    dq 0x53faff8002772156 ; IDP.4A.S8.S8 R86, R33, R39.reuse, RZ ;
    dq 0x081fc440fe2607f1 ; [control word]
    dq 0x53faff8002472255 ; IDP.4A.S8.S8 R85, R34.reuse, R36.reuse, RZ ;
    dq 0x53faff8002572257 ; IDP.4A.S8.S8 R87, R34.reuse, R37, RZ ;
    dq 0x53faff8002672258 ; IDP.4A.S8.S8 R88, R34.reuse, R38, RZ ;
    dq 0x081fc400fc2007f1 ; [control word]
    dq 0x53faff800277225d ; IDP.4A.S8.S8 R93, R34, R39, RZ ;
    dq 0x53faff8002472331 ; IDP.4A.S8.S8 R49, R35, R36, RZ ;
    dq 0x53faff8002572330 ; IDP.4A.S8.S8 R48, R35.reuse, R37, RZ ;
    dq 0x001fc400fe0207f1 ; [control word]
    dq 0x53faff800267235c ; IDP.4A.S8.S8 R92, R35.reuse, R38, RZ ;
    dq 0x53faff8002772359 ; IDP.4A.S8.S8 R89, R35, R39, RZ ;
    dq 0xef4e100030074b20 ; LDS.U.128 R32, [R75+0x300] ;
    dq 0x081fc400e22217f0 ; [control word]
    dq 0x53faad000187145a ; IDP.4A.S8.S8 R90, R20.reuse, R24, R90 ;
    dq 0xef4e1000b0074c24 ; LDS.U.128 R36, [R76+0xb00] ;
    dq 0x53faa90001971452 ; IDP.4A.S8.S8 R82, R20.reuse, R25, R82 ;
    dq 0x181fc480fe2007e1 ; [control word]
    dq 0x53faa68001a7144d ; IDP.4A.S8.S8 R77, R20, R26, R77 ;
    dq 0x53faa88001b71451 ; IDP.4A.S8.S8 R81, R20, R27.reuse, R81 ;
    dq 0x53faa98001871553 ; IDP.4A.S8.S8 R83, R21.reuse, R24.reuse, R83 ;
    dq 0x001fc440fe2207f1 ; [control word]
    dq 0x53faa80001971550 ; IDP.4A.S8.S8 R80, R21.reuse, R25, R80 ;
    dq 0x53faaa0001a71554 ; IDP.4A.S8.S8 R84, R21.reuse, R26, R84 ;
    dq 0x53faab0001b71556 ; IDP.4A.S8.S8 R86, R21, R27, R86 ;
    dq 0x181fc4c0fe2007e1 ; [control word]
    dq 0x53faaa8001871655 ; IDP.4A.S8.S8 R85, R22, R24, R85 ;
    dq 0x53faab8001971657 ; IDP.4A.S8.S8 R87, R22.reuse, R25.reuse, R87 ;
    dq 0x53faac0001a71658 ; IDP.4A.S8.S8 R88, R22.reuse, R26.reuse, R88 ;
    dq 0x081fc440fe2007f1 ; [control word]
    dq 0x53faae8001b7165d ; IDP.4A.S8.S8 R93, R22, R27, R93 ;
    dq 0x53fa988001871731 ; IDP.4A.S8.S8 R49, R23.reuse, R24, R49 ;
    dq 0x53fa980001971730 ; IDP.4A.S8.S8 R48, R23.reuse, R25, R48 ;
    dq 0x001ff400fe0007e1 ; [control word]
    dq 0x53faae0001a7175c ; IDP.4A.S8.S8 R92, R23, R26, R92 ;
    dq 0x53faac8001b71759 ; IDP.4A.S8.S8 R89, R23, R27, R89 ;
    dq 0xef4e100040074b14 ; LDS.U.128 R20, [R75+0x400] ;
    dq 0x081fc400e62627f0 ; [control word]
    dq 0x53faad0002c7285a ; IDP.4A.S8.S8 R90, R40.reuse, R44.reuse, R90 ;
    dq 0xef4e1000c0074c18 ; LDS.U.128 R24, [R76+0xc00] ;
    dq 0x53faa90002d72852 ; IDP.4A.S8.S8 R82, R40.reuse, R45, R82 ;
    dq 0x001f8400fe2207f1 ; [control word]
    dq 0x53faa68002e7284d ; IDP.4A.S8.S8 R77, R40.reuse, R46, R77 ;
    dq 0x53faa88002f72851 ; IDP.4A.S8.S8 R81, R40, R47, R81 ;
    dq 0x53faa98002c72953 ; IDP.4A.S8.S8 R83, R41, R44, R83 ;
    dq 0x001fc4c0fe2607f1 ; [control word]
    dq 0x53faa80002d72950 ; IDP.4A.S8.S8 R80, R41.reuse, R45.reuse, R80 ;
    dq 0x53faaa0002e72954 ; IDP.4A.S8.S8 R84, R41.reuse, R46.reuse, R84 ;
    dq 0x53faab0002f72956 ; IDP.4A.S8.S8 R86, R41, R47, R86 ;
    dq 0x001f8440fe2207f1 ; [control word]
    dq 0x53faaa8002c72a55 ; IDP.4A.S8.S8 R85, R42.reuse, R44, R85 ;
    dq 0x53faab8002d72a57 ; IDP.4A.S8.S8 R87, R42.reuse, R45, R87 ;
    dq 0x53faac0002e72a58 ; IDP.4A.S8.S8 R88, R42, R46, R88 ;
    dq 0x081fc040fe2407f1 ; [control word]
    dq 0x53faae8002f72a5d ; IDP.4A.S8.S8 R93, R42, R47.reuse, R93 ;
    dq 0x53fa988002c72b29 ; IDP.4A.S8.S8 R41, R43.reuse, R44, R49 ;
    dq 0x53fa980002d72b28 ; IDP.4A.S8.S8 R40, R43.reuse, R45, R48 ;
    dq 0x001fc040fe2007f1 ; [control word]
    dq 0xef4e1000d0074c30 ; LDS.U.128 R48, [R76+0xd00] ;
    dq 0x53faae0002e72b5c ; IDP.4A.S8.S8 R92, R43.reuse, R46, R92 ;
    dq 0x53faac8002f72b59 ; IDP.4A.S8.S8 R89, R43, R47, R89 ;
    dq 0x181fc401fc200751 ; [control word]
    dq 0xef4e100050074b2c ; LDS.U.128 R44, [R75+0x500] ;
    dq 0x53faad000247205a ; IDP.4A.S8.S8 R90, R32, R36, R90 ;
    dq 0x53faa90002572052 ; IDP.4A.S8.S8 R82, R32.reuse, R37.reuse, R82 ;
    dq 0x081fc400fe2607f1 ; [control word]
    dq 0x53faa6800267204d ; IDP.4A.S8.S8 R77, R32.reuse, R38.reuse, R77 ;
    dq 0x53faa88002772051 ; IDP.4A.S8.S8 R81, R32, R39, R81 ;
    dq 0x53faa98002472153 ; IDP.4A.S8.S8 R83, R33.reuse, R36, R83 ;
    dq 0x101fc400fc2207f1 ; [control word]
    dq 0x53faa80002572150 ; IDP.4A.S8.S8 R80, R33.reuse, R37, R80 ;
    dq 0x53faaa0002672154 ; IDP.4A.S8.S8 R84, R33, R38, R84 ;
    dq 0x53faab0002772156 ; IDP.4A.S8.S8 R86, R33, R39.reuse, R86 ;
    dq 0x081fc440fe2607f1 ; [control word]
    dq 0x53faaa8002472255 ; IDP.4A.S8.S8 R85, R34.reuse, R36.reuse, R85 ;
    dq 0x53faab8002572257 ; IDP.4A.S8.S8 R87, R34.reuse, R37, R87 ;
    dq 0x53faac0002672258 ; IDP.4A.S8.S8 R88, R34.reuse, R38, R88 ;
    dq 0x081fc000fc2007f1 ; [control word]
    dq 0x53faae800277225d ; IDP.4A.S8.S8 R93, R34, R39, R93 ;
    dq 0x53fa948002472321 ; IDP.4A.S8.S8 R33, R35, R36, R41 ;
    dq 0x53fa940002572320 ; IDP.4A.S8.S8 R32, R35.reuse, R37, R40 ;
    dq 0x001fc040fe2007f1 ; [control word]
    dq 0xef4e100060074b28 ; LDS.U.128 R40, [R75+0x600] ;
    dq 0x53faae000267235c ; IDP.4A.S8.S8 R92, R35.reuse, R38, R92 ;
    dq 0x53faac8002772359 ; IDP.4A.S8.S8 R89, R35, R39, R89 ;
    dq 0x081fc442fe200711 ; [control word]
    dq 0xef4e1000e0074c24 ; LDS.U.128 R36, [R76+0xe00] ;
    dq 0x53faad000187145a ; IDP.4A.S8.S8 R90, R20.reuse, R24, R90 ;
    dq 0x53faa90001971452 ; IDP.4A.S8.S8 R82, R20.reuse, R25, R82 ;
    dq 0x181fc480fe2007e1 ; [control word]
    dq 0x53faa68001a7144d ; IDP.4A.S8.S8 R77, R20, R26, R77 ;
    dq 0x53faa88001b71451 ; IDP.4A.S8.S8 R81, R20, R27.reuse, R81 ;
    dq 0x53faa98001871553 ; IDP.4A.S8.S8 R83, R21.reuse, R24.reuse, R83 ;
    dq 0x001fc440fe2207f1 ; [control word]
    dq 0x53faa80001971550 ; IDP.4A.S8.S8 R80, R21.reuse, R25, R80 ;
    dq 0x53faaa0001a71554 ; IDP.4A.S8.S8 R84, R21.reuse, R26, R84 ;
    dq 0x53faab0001b71556 ; IDP.4A.S8.S8 R86, R21, R27, R86 ;
    dq 0x181fc4c0fe2007e1 ; [control word]
    dq 0x53faaa8001871655 ; IDP.4A.S8.S8 R85, R22, R24, R85 ;
    dq 0x53faab8001971657 ; IDP.4A.S8.S8 R87, R22.reuse, R25.reuse, R87 ;
    dq 0x53faac0001a71658 ; IDP.4A.S8.S8 R88, R22.reuse, R26.reuse, R88 ;
    dq 0x081fc040fe2007f1 ; [control word]
    dq 0x53faae8001b7165d ; IDP.4A.S8.S8 R93, R22, R27, R93 ;
    dq 0x53fa908001871715 ; IDP.4A.S8.S8 R21, R23.reuse, R24, R33 ;
    dq 0x53fa900001971714 ; IDP.4A.S8.S8 R20, R23.reuse, R25, R32 ;
    dq 0x001fc000fc2007f1 ; [control word]
    dq 0xef4e100120074c20 ; LDS.U.128 R32, [R76+0x1200] ;
    dq 0x53faae0001a7175c ; IDP.4A.S8.S8 R92, R23, R26, R92 ;
    dq 0x53faac8001b71759 ; IDP.4A.S8.S8 R89, R23, R27, R89 ;
    dq 0x101fc4c4fe200731 ; [control word]
    dq 0xef4e100130074c18 ; LDS.U.128 R24, [R76+0x1300] ;
    dq 0x53faad0003072c5a ; IDP.4A.S8.S8 R90, R44.reuse, R48.reuse, R90 ;
    dq 0x53faa98003072d53 ; IDP.4A.S8.S8 R83, R45, R48.reuse, R83 ;
    dq 0x101fc040fe2407f1 ; [control word]
    dq 0x53faaa8003072e55 ; IDP.4A.S8.S8 R85, R46, R48.reuse, R85 ;
    dq 0x53fa8a8003072f5e ; IDP.4A.S8.S8 R94, R47.reuse, R48, R21 ;
    dq 0x53fa8a0003172f30 ; IDP.4A.S8.S8 R48, R47, R49.reuse, R20 ;
    dq 0x181fc400fc2007f1 ; [control word]
    dq 0xef4e1000f0074c14 ; LDS.U.128 R20, [R76+0xf00] ;
    dq 0x53faa90003172c52 ; IDP.4A.S8.S8 R82, R44, R49, R82 ;
    dq 0x53faa68003272c4d ; IDP.4A.S8.S8 R77, R44.reuse, R50.reuse, R77 ;
    dq 0x081fc440fe2407f1 ; [control word]
    dq 0x53faa88003372c51 ; IDP.4A.S8.S8 R81, R44, R51.reuse, R81 ;
    dq 0x53faa80003172d50 ; IDP.4A.S8.S8 R80, R45.reuse, R49, R80 ;
    dq 0x53faaa0003272d54 ; IDP.4A.S8.S8 R84, R45.reuse, R50, R84 ;
    dq 0x181fc400fc2007f1 ; [control word]
    dq 0x53faab0003372d56 ; IDP.4A.S8.S8 R86, R45, R51, R86 ;
    dq 0x53faab8003172e57 ; IDP.4A.S8.S8 R87, R46, R49, R87 ;
    dq 0x53faac0003272e58 ; IDP.4A.S8.S8 R88, R46.reuse, R50.reuse, R88 ;
    dq 0x001fc040fe2407f1 ; [control word]
    dq 0x53faae8003372e5d ; IDP.4A.S8.S8 R93, R46, R51.reuse, R93 ;
    dq 0x53faae0003272f5c ; IDP.4A.S8.S8 R92, R47.reuse, R50, R92 ;
    dq 0x53faac8003372f59 ; IDP.4A.S8.S8 R89, R47, R51, R89 ;
    dq 0x001f8481fe200751 ; [control word]
    dq 0xef4e100070074b2c ; LDS.U.128 R44, [R75+0x700] ;
    dq 0x53faad000247285a ; IDP.4A.S8.S8 R90, R40, R36.reuse, R90 ;
    dq 0x53faa98002472953 ; IDP.4A.S8.S8 R83, R41, R36, R83 ;
    dq 0x101fc040fe2407f1 ; [control word]
    dq 0x53faaa8002472a55 ; IDP.4A.S8.S8 R85, R42, R36.reuse, R85 ;
    dq 0x53faaf0002472b5e ; IDP.4A.S8.S8 R94, R43.reuse, R36, R94 ;
    dq 0x53fa980002572b24 ; IDP.4A.S8.S8 R36, R43, R37.reuse, R48 ;
    dq 0x081fc440fe200711 ; [control word]
    dq 0xef4e100110074b30 ; LDS.U.128 R48, [R75+0x1100] ;
    dq 0x53faa90002572852 ; IDP.4A.S8.S8 R82, R40.reuse, R37, R82 ;
    dq 0x53faa6800267284d ; IDP.4A.S8.S8 R77, R40.reuse, R38, R77 ;
    dq 0x181fc4c0fe2007e1 ; [control word]
    dq 0x53faa88002772851 ; IDP.4A.S8.S8 R81, R40, R39, R81 ;
    dq 0x53faa80002572950 ; IDP.4A.S8.S8 R80, R41.reuse, R37.reuse, R80 ;
    dq 0x53faaa0002672954 ; IDP.4A.S8.S8 R84, R41.reuse, R38.reuse, R84 ;
    dq 0x081fc440fe2007f1 ; [control word]
    dq 0x53faab0002772956 ; IDP.4A.S8.S8 R86, R41, R39, R86 ;
    dq 0x53faab8002572a57 ; IDP.4A.S8.S8 R87, R42.reuse, R37, R87 ;
    dq 0x53faac0002672a58 ; IDP.4A.S8.S8 R88, R42.reuse, R38, R88 ;
    dq 0x001fc440fe2007e1 ; [control word]
    dq 0x53faae8002772a5d ; IDP.4A.S8.S8 R93, R42, R39, R93 ;
    dq 0x53faae0002672b5c ; IDP.4A.S8.S8 R92, R43.reuse, R38, R92 ;
    dq 0x53faac8002772b59 ; IDP.4A.S8.S8 R89, R43, R39, R89 ;
    dq 0x001fc400fe2017f1 ; [control word]
    dq 0x5c68000001872025 ; FMUL R37, R32, R24 ;
    dq 0x5c68000001972128 ; FMUL R40, R33, R25 ;
    dq 0x5c68000001a72226 ; FMUL R38, R34, R26 ;
    dq 0x009f8800e7a007f0 ; [control word]
    dq 0x5c68000001b72327 ; FMUL R39, R35, R27 ;
    dq 0xef4e100100074b18 ; LDS.U.128 R24, [R75+0x1000] ;
    dq 0x53faad0001472c5a ; IDP.4A.S8.S8 R90, R44, R20, R90 ;
    dq 0x101fc800ea2407f0 ; [control word]
    dq 0x53faa98001472d53 ; IDP.4A.S8.S8 R83, R45, R20.reuse, R83 ;
    dq 0x5cb8000005a72a5a ; I2F.F32.S32 R90, R90 ;
    dq 0x53faaa8001472e55 ; IDP.4A.S8.S8 R85, R46, R20.reuse, R85 ;
    dq 0x081fc400fe2007f0 ; [control word]
    dq 0x53faaf0001472f5e ; IDP.4A.S8.S8 R94, R47, R20, R94 ;
    dq 0x5cb8000005572a55 ; I2F.F32.S32 R85, R85 ;
    dq 0x53faa90001572c52 ; IDP.4A.S8.S8 R82, R44.reuse, R21, R82 ;
    dq 0x001fc800fe0207f1 ; [control word]
    dq 0x53faa68001672c4d ; IDP.4A.S8.S8 R77, R44.reuse, R22, R77 ;
    dq 0x53faa88001772c51 ; IDP.4A.S8.S8 R81, R44, R23, R81 ;
    dq 0x5cb8000005e72a2c ; I2F.F32.S32 R44, R94 ;
    dq 0x001f8400fe240ff0 ; [control word]
    dq 0x59811e800267303d ; FFMA R61, R48, -R38.reuse, R61 ;
    dq 0x5cb8000005172a2b ; I2F.F32.S32 R43, R81 ;
    dq 0x59811c0002673138 ; FFMA R56, R49, -R38, R56 ;
    dq 0x001c4440fe0607f1 ; [control word]
    dq 0x59811a0002673234 ; FFMA R52, R50.reuse, -R38.reuse, R52 ;
    dq 0x5981020002673304 ; FFMA R4, R51.reuse, -R38, R4 ;
    dq 0x5cb8000005372a26 ; I2F.F32.S32 R38, R83 ;
    dq 0x101fc480fe2407f1 ; [control word]
    dq 0x59811f000287303e ; FFMA R62, R48, -R40.reuse, R62 ;
    dq 0x59811d000287313a ; FFMA R58, R49, -R40.reuse, R58 ;
    dq 0x59811a8002873235 ; FFMA R53, R50, -R40.reuse, R53 ;
    dq 0x181fc4c0fe2007e1 ; [control word]
    dq 0x5981018002873303 ; FFMA R3, R51, -R40, R3 ;
    dq 0x59811c8002773039 ; FFMA R57, R48.reuse, -R39.reuse, R57 ;
    dq 0x59811b0002773136 ; FFMA R54, R49.reuse, -R39.reuse, R54 ;
    dq 0x101fc400fe2407f1 ; [control word]
    dq 0x5981000002773200 ; FFMA R0, R50, -R39.reuse, R0 ;
    dq 0x5981028002773305 ; FFMA R5, R51, -R39, R5 ;
    dq 0x59811f800257303f ; FFMA R63, R48, -R37.reuse, R63 ;
    dq 0x001fc480fe2007e1 ; [control word]
    dq 0x59811d800257313b ; FFMA R59, R49, -R37, R59 ;
    dq 0x59811b8002573237 ; FFMA R55, R50, -R37.reuse, R55 ;
    dq 0x5981010002573302 ; FFMA R2, R51, -R37, R2 ;
    dq 0x101fc480fe2417f1 ; [control word]
    dq 0x5c68000002071828 ; FMUL R40, R24, R32.reuse ;
    dq 0x5c68000002071929 ; FMUL R41, R25, R32.reuse ;
    dq 0x5c68000002071a2a ; FMUL R42, R26, R32.reuse ;
    dq 0x181fc0c0fe4007e1 ; [control word]
    dq 0x5c68000002071b27 ; FMUL R39, R27, R32 ;
    dq 0x53faa80001572d50 ; IDP.4A.S8.S8 R80, R45.reuse, R21.reuse, R80 ;
    dq 0x53faaa0001672d54 ; IDP.4A.S8.S8 R84, R45.reuse, R22.reuse, R84 ;
    dq 0x081fc800fe200731 ; [control word]
    dq 0x5cb8000005072a50 ; I2F.F32.S32 R80, R80 ;
    dq 0x53faab0001772d56 ; IDP.4A.S8.S8 R86, R45, R23, R86 ;
    dq 0x53faab8001572e57 ; IDP.4A.S8.S8 R87, R46.reuse, R21, R87 ;
    dq 0x001f8800ee2207f0 ; [control word]
    dq 0x53faac0001672e58 ; IDP.4A.S8.S8 R88, R46.reuse, R22, R88 ;
    dq 0x5cb8000005772a57 ; I2F.F32.S32 R87, R87 ;
    dq 0x53faae8001772e5d ; IDP.4A.S8.S8 R93, R46, R23, R93 ;
    dq 0x081fc000fe4207f0 ; [control word]
    dq 0x53fa920001572f24 ; IDP.4A.S8.S8 R36, R47.reuse, R21, R36 ;
    dq 0x5cb8000005d72a5d ; I2F.F32.S32 R93, R93 ;
    dq 0x53faae0001672f5c ; IDP.4A.S8.S8 R92, R47.reuse, R22, R92 ;
    dq 0x101fc400fe200791 ; [control word]
    dq 0x5cb8000002472a24 ; I2F.F32.S32 R36, R36 ;
    dq 0x53faac8001772f59 ; IDP.4A.S8.S8 R89, R47, R23, R89 ;
    dq 0x5c68000002171825 ; FMUL R37, R24, R33.reuse ;
    dq 0x181fc400fc2407f1 ; [control word]
    dq 0x5c68000002171917 ; FMUL R23, R25, R33.reuse ;
    dq 0x5c68000002171a14 ; FMUL R20, R26, R33 ;
    dq 0x5c68000002271820 ; FMUL R32, R24.reuse, R34.reuse ;
    dq 0x081fc480fe2407f1 ; [control word]
    dq 0x5c68000002271916 ; FMUL R22, R25, R34.reuse ;
    dq 0x5c68000002271a15 ; FMUL R21, R26, R34.reuse ;
    dq 0x5c68000002171b21 ; FMUL R33, R27.reuse, R33 ;
    dq 0x101fc400fc2007f1 ; [control word]
    dq 0x5c68000002271b22 ; FMUL R34, R27, R34 ;
    dq 0x5c68000002371818 ; FMUL R24, R24, R35 ;
    dq 0x5c68000002371919 ; FMUL R25, R25, R35.reuse ;
    dq 0x001e4400fe0407f1 ; [control word]
    dq 0x5c68000002371a1a ; FMUL R26, R26, R35.reuse ;
    dq 0x5c68000002371b1b ; FMUL R27, R27, R35 ;
    dq 0x5cb8000005272a23 ; I2F.F32.S32 R35, R82 ;
    dq 0x003fc000ea2027f0 ; [control word]
    dq 0x59801f8002875a3f ; FFMA R63, R90, R40, R63 ;
    dq 0x5cb8000005672a28 ; I2F.F32.S32 R40, R86 ;
    dq 0x59801d800297263b ; FFMA R59, R38, R41, R59 ;
    dq 0x001c4400fe000711 ; [control word]
    dq 0x5cb8000004d72a26 ; I2F.F32.S32 R38, R77 ;
    dq 0x59801b8002a75537 ; FFMA R55, R85, R42, R55 ;
    dq 0x5cb8000005472a29 ; I2F.F32.S32 R41, R84 ;
    dq 0x005fc000e22007f0 ; [control word]
    dq 0x5980010002772c02 ; FFMA R2, R44, R39, R2 ;
    dq 0x5cb8000005872a2a ; I2F.F32.S32 R42, R88 ;
    dq 0x59801d000177503a ; FFMA R58, R80, R23, R58 ;
    dq 0x001df408fe000731 ; [control word]
    dq 0x5cb8000005c72a27 ; I2F.F32.S32 R39, R92 ;
    dq 0x59801a8001475735 ; FFMA R53, R87, R20, R53 ;
    dq 0x5cb8000005972a2c ; I2F.F32.S32 R44, R89 ;
    dq 0x001fc400fe2087e1 ; [control word]
    dq 0x5980018002172403 ; FFMA R3, R36, R33, R3 ;
    dq 0x59801c8001872b39 ; FFMA R57, R43, R24, R57 ;
    dq 0x5980000001a75d00 ; FFMA R0, R93, R26, R0 ;
    dq 0x003fc404fe2007f1 ; [control word]
    dq 0x59801f000257233e ; FFMA R62, R35, R37, R62 ;
    dq 0x59801b0001972836 ; FFMA R54, R40, R25, R54 ;
    dq 0x59801e800207263d ; FFMA R61, R38, R32, R61 ;
    dq 0x005fc400fe2007e1 ; [control word]
    dq 0x59801c0001672938 ; FFMA R56, R41, R22, R56 ;
    dq 0x59801a0001572a34 ; FFMA R52, R42, R21, R52 ;
    dq 0x5980020002272704 ; FFMA R4, R39, R34, R4 ;
    dq 0x081fc420ffa047f0 ; [control word]
    dq 0x5980028001b72c05 ; FFMA R5, R44, R27, R5 ;
    dq 0xe24000001c04000f ; @P4 BRA 0x1118 ;
    dq 0x382800000037060f ; SHR.U32 R15, R6.reuse, 0x3 ;
    dq 0x001fc420fe2007f1 ; [control word]
    dq 0x010000000107f00e ; MOV32I R14, 0x10 ;
    dq 0x010000000307f00c ; MOV32I R12, 0x30 ;
    dq 0x0400000000770607 ; LOP32I.AND R7, R6, 0x7 ;
    dq 0x081fc400fc2007f1 ; [control word]
    dq 0x1c10000002070808 ; IADD32I R8.CC, R8, 0x20 ;
    dq 0x5c9807800ff70012 ; MOV R18, RZ ;
    dq 0x36007f800b070f18 ; XMAD R24, R15.reuse, 0xb0, RZ ;
    dq 0x001fc400fe2207f1 ; [control word]
    dq 0x360007000b070f0e ; XMAD R14, R15.reuse, 0xb0, R14 ;
    dq 0x360006000b070f0c ; XMAD R12, R15, 0xb0, R12 ;
    dq 0x3828000000170711 ; SHR.U32 R17, R7, 0x1 ;
    dq 0x081fc400fc2007f1 ; [control word]
    dq 0x5c1008000097ff09 ; IADD.X R9, RZ, R9 ;
    dq 0x1c10000000470a0a ; IADD32I R10.CC, R10, 0x4 ;
    dq 0x36200c100b070f18 ; XMAD.PSL R24, R15.H1.reuse, 0xb0, R24 ;
    dq 0x001fc400fe2207f1 ; [control word]
    dq 0x362007100b070f0e ; XMAD.PSL R14, R15.H1.reuse, 0xb0, R14 ;
    dq 0x362006100b070f0c ; XMAD.PSL R12, R15.H1, 0xb0, R12 ;
    dq 0x4b62048005a74237 ; ISETP.LT.U32.AND P6, PT, R66, c[0x0][0x168], !P1 ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c9807800ff7000f ; MOV R15, RZ ;
    dq 0x5c10080000b7ff0b ; IADD.X R11, RZ, R11 ;
    dq 0x5c9807800ff70013 ; MOV R19, RZ ;
    dq 0x001fc000fe2007f1 ; [control word]
    dq 0x5c10000000e74814 ; IADD R20, R72, R14 ;
    dq 0x5c18028000c7110e ; ISCADD R14, R17, R12, 0x5 ;
    dq 0x5c9807800ff7000c ; MOV R12, RZ ;
    dq 0x001f8400fe2000b1 ; [control word]
    dq 0xeed4200000000a0c ; @P0 LDG.E R12, [R10] ;
    dq 0x5c9807800ff70010 ; MOV R16, RZ ;
    dq 0x5c9807800ff70011 ; MOV R17, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff7001c ; MOV R28, RZ ;
    dq 0x5c10800004e71414 ; IADD R20.CC, R20, R78 ;
    dq 0x5c10000000e74817 ; IADD R23, R72, R14 ;
    dq 0x001fc400162007f0 ; [control word]
    dq 0x5c9807800ff7000e ; MOV R14, RZ ;
    dq 0xeed52000000b080e ; @!P3 LDG.E.64 R14, [R8] ;
    dq 0x5c9807800ff7001d ; MOV R29, RZ ;
    dq 0x101fc800fe2007e1 ; [control word]
    dq 0x5c9807800ff7001e ; MOV R30, RZ ;
    dq 0x5c9807800ff7001f ; MOV R31, RZ ;
    dq 0x5c10080004f7ff15 ; IADD.X R21, RZ, R79.reuse ;
    dq 0x101fc80016c407f0 ; [control word]
    dq 0x5c10800004e71716 ; IADD R22.CC, R23, R78.reuse ;
    dq 0xeed52000000a1410 ; @!P2 LDG.E.64 R16, [R20] ;
    dq 0x5c10080004f7ff17 ; IADD.X R23, RZ, R79.reuse ;
    dq 0x001f880016c007f0 ; [control word]
    dq 0x5c10800004e71818 ; IADD R24.CC, R24, R78 ;
    dq 0xeed52000000a1612 ; @!P2 LDG.E.64 R18, [R22] ;
    dq 0x5c10080004f7ff19 ; IADD.X R25, RZ, R79 ;
    dq 0x001ff400fda000b1 ; [control word]
    dq 0xeed620000006181c ; @P6 LDG.E.128 R28, [R24] ;
    dq 0x38453000001706ff ; LOP.AND.NZ P5, RZ, R6, 0x1 ;
    dq 0xe24000003184000f ; @P4 BRA 0x1438 ;
    dq 0x001fc441fe0007f3 ; [control word]
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x36c07f8888070e14 ; PRMT R20, R14.reuse, 0x8880, RZ ;
    dq 0xe29000002d000000 ; SSY 0x1410 ;
    dq 0x001fc440fe2207f1 ; [control word]
    dq 0x36c07f8999170e15 ; PRMT R21, R14.reuse, 0x9991, RZ ;
    dq 0x36c07f8aaa270e16 ; PRMT R22, R14.reuse, 0xaaa2, RZ ;
    dq 0x36c07f8bbb370e17 ; PRMT R23, R14, 0xbbb3, RZ ;
    dq 0x081fc400fe2007e4 ; [control word]
    dq 0x36c07f8888070f19 ; PRMT R25, R15, 0x8880, RZ ;
    dq 0x5cc00a8001471614 ; IADD3 R20, R22, R20, R21 ;
    dq 0x36c07f8999170f15 ; PRMT R21, R15.reuse, 0x9991, RZ ;
    dq 0x001fd400fe2207f4 ; [control word]
    dq 0x36c07f8aaa270f16 ; PRMT R22, R15.reuse, 0xaaa2, RZ ;
    dq 0x5cc00b8001471914 ; IADD3 R20, R25, R20, R23 ;
    dq 0x36c07f8bbb370f17 ; PRMT R23, R15, 0xbbb3, RZ ;
    dq 0x001fd000fe0007fd ; [control word]
    dq 0x5cc00a8001471614 ; IADD3 R20, R22, R20, R21 ;
    dq 0x5c10000001771419 ; IADD R25, R20, R23 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x001fc400fc200711 ; [control word]
    dq 0xef17007cf0271914 ; SHFL.BFLY PT, R20, R25, 0x2, 0x1f ;
    dq 0x5c98078001270015 ; MOV R21, R18 ;
    dq 0x5c98078001370018 ; MOV R24, R19 ;
    dq 0x001fc400fe6407f1 ; [control word]
    dq 0x5c28000000771012 ; SHR.U32 R18, R16, R7.reuse ;
    dq 0x5c28000000771113 ; SHR.U32 R19, R17, R7 ;
    dq 0x3828000000451515 ; @P5 SHR.U32 R21, R21, 0x4 ;
    dq 0x001c4401fc8007fd ; [control word]
    dq 0x3828000000451818 ; @P5 SHR.U32 R24, R24, 0x4 ;
    dq 0x5c10000001471916 ; IADD R22, R25, R20 ;
    dq 0xef17007cf0171617 ; SHFL.BFLY PT, R23, R22, 0x1, 0x1f ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x0400101010171214 ; LOP32I.AND R20, R18, 0x1010101 ;
    dq 0x0400f0f0f0f71512 ; LOP32I.AND R18, R21, 0xf0f0f0f ;
    dq 0x0400101010171315 ; LOP32I.AND R21, R19, 0x1010101 ;
    dq 0x001f8800fe6007e1 ; [control word]
    dq 0x0440000140070d1a ; LOP32I.XOR R26, R13, 0x1400 ;
    dq 0x0400f0f0f0f71813 ; LOP32I.AND R19, R24, 0xf0f0f0f ;
    dq 0x5c18020001271412 ; ISCADD R18, R20, R18, 0x4 ;
    dq 0x0007f400fe0007f4 ; [control word]
    dq 0x5c10000001a7440d ; IADD R13, R68, R26 ;
    dq 0x5c18020001371513 ; ISCADD R19, R21, R19, 0x4 ;
    dq 0xef5c000080070d0e ; STS [R13+0x800], R14 ;
    dq 0x0007c4003e200ff0 ; [control word]
    dq 0x5c10000001771617 ; IADD R23, R22, R23 ;
    dq 0xef5c000090070d0f ; STS [R13+0x900], R15 ;
    dq 0xef5c000000070d12 ; STS [R13], R18 ;
    dq 0x001fc000ffa001f1 ; [control word]
    dq 0xef5c000010070d13 ; STS [R13+0x100], R19 ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x366c038000470727 ; ISETP.GE.U32.AND P4, PT, R7, 0x4, PT ;
    dq 0x001fd8200fa0004d ; [control word]
    dq 0x5cb8000001772a18 ; I2F.F32.S32 R24, R23 ;
    dq 0x5ca8018001c7061b ; F2F.F32.F16.RZ R27, R28 ;
    dq 0x38480000003c0714 ; @!P4 SHL R20, R7, 0x3 ;
    dq 0x001f8400fca417f1 ; [control word]
    dq 0x5c280000014c1d0d ; @!P4 SHR.U32 R13, R29, R20.reuse ;
    dq 0x5c280000014c1e14 ; @!P4 SHR.U32 R20, R30, R20 ;
    dq 0x0400000003fc0d0d ; @!P4 LOP32I.AND R13, R13, 0x3f ;
    dq 0x01bfd800ffa007f0 ; [control word]
    dq 0x0400000003fc1414 ; @!P4 LOP32I.AND R20, R20, 0x3f ;
    dq 0xe2400000080c000f ; @!P4 BRA 0x1398 ;
    dq 0x1c0fffffffc7070d ; IADD32I R13, R7, -0x4 ;
    dq 0x101fc480fe2007f6 ; [control word]
    dq 0x3848000000370d14 ; SHL R20, R13, 0x3 ;
    dq 0x5c28000001471e15 ; SHR.U32 R21, R30, R20.reuse ;
    dq 0x5c28000001471d0d ; SHR.U32 R13, R29, R20.reuse ;
    dq 0x001fc400fc2007f4 ; [control word]
    dq 0x5c28000001471f14 ; SHR.U32 R20, R31, R20 ;
    dq 0x3800000020671517 ; BFE.U32 R23, R21, 0x206 ;
    dq 0x3800000020670d16 ; BFE.U32 R22, R13, 0x206 ;
    dq 0x001fcc00fe6007e1 ; [control word]
    dq 0x3800000040471415 ; BFE.U32 R21, R20, 0x404 ;
    dq 0x0400000000f7140d ; LOP32I.AND R13, R20, 0xf ;
    dq 0x3848000000471717 ; SHL R23, R23, 0x4 ;
    dq 0x01bfc000fcc007e3 ; [control word]
    dq 0x5c18020000d7160d ; ISCADD R13, R22, R13, 0x4 ;
    dq 0x5c47020001771514 ; LOP.OR R20, R21, R23 ;
    dq 0x5c10000001a74117 ; IADD R23, R65, R26 ;
    dq 0x001cc800fe200711 ; [control word]
    dq 0x5cb8000000d70a0d ; I2F.F32.U32 R13, R13 ;
    dq 0x5ca8038001c70616 ; F2F.F32.F16.RZ R22, R28.H1 ;
    dq 0x5cb8000001470a14 ; I2F.F32.U32 R20, R20 ;
    dq 0x003f90005e2002f1 ; [control word]
    dq 0xef5c000030071718 ; STS [R23+0x300], R24 ;
    dq 0xef5c00002007170c ; STS [R23+0x200], R12 ;
    dq 0x5c68000000d71b15 ; FMUL R21, R27, R13 ;
    dq 0x000bc4005e8017f0 ; [control word]
    dq 0x5c68000001471616 ; FMUL R22, R22, R20 ;
    dq 0xef5c000000071715 ; STS [R23], R21 ;
    dq 0xef5c000010071716 ; STS [R23+0x100], R22 ;
    dq 0x001ffc02fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x5c98078001a7000d ; MOV R13, R26 ;
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0x001fc000ffa007f5 ; [control word]
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0xe2400fff1e87000f ; BRA 0x620 ;
    dq 0x5c18010004374943 ; ISCADD R67, R73, R67, 0x2 ;
    dq 0x001f8400fc2007f6 ; [control word]
    dq 0xe29000002d000000 ; SSY 0x1720 ;
    dq 0x4b6c038005a74307 ; ISETP.GE.U32.AND P0, PT, R67, c[0x0][0x168], PT ;
    dq 0x4c98078005a70006 ; MOV R6, c[0x0][0x168] ;
    dq 0x001ff400fe0007fb ; [control word]
    dq 0x4c98078005e70007 ; MOV R7, c[0x0][0x178] ;
    dq 0x4b44038005e70606 ; ICMP.EQ.U32 R6, R6, c[0x0][0x178], R7 ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001fb400fec107f0 ; [control word]
    dq 0x5c18010004574a0c ; ISCADD R12, R74, R69, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x1530 ;
    dq 0x5b6c038004670c07 ; ISETP.GE.U32.AND P0, PT, R12, R70, PT ;
    dq 0x003fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00218000670c07 ; XMAD R7, R12, R6, R67 ;
    dq 0x5b007fa800670c09 ; XMAD.MRG R9, R12, R6.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff27 ; ISETP.NE.U32.AND P4, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30039800970c08 ; XMAD.PSL.CBCC R8, R12.H1, R9.H1, R7 ;
    dq 0x3828000001e70807 ; SHR.U32 R7, R8.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070808 ; ISCADD R8.CC, R8, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170709 ; IADD.X R9, R7, c[0x0][0x144] ;
    dq 0xe2400000018c000f ; @!P4 BRA 0x1518 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed420000007080a ; LDG.E R10, [R8] ;
    dq 0x5c58000000a73f3f ; FADD R63, R63, R10 ;
    dq 0xeedc20000007083f ; STG.E [R8], R63 ;
    dq 0x001fd801fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000170c08 ; IADD32I R8, R12, 0x1 ;
    dq 0xe290000009800000 ; SSY 0x15d8 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038004670807 ; ISETP.GE.U32.AND P0, PT, R8, R70, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00218000670807 ; XMAD R7, R8, R6, R67 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800670809 ; XMAD.MRG R9, R8, R6.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30039800970808 ; XMAD.PSL.CBCC R8, R8.H1, R9.H1, R7 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70807 ; SHR.U32 R7, R8.reuse, 0x1e ;
    dq 0x4c18810005070808 ; ISCADD R8.CC, R8, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170709 ; IADD.X R9, R7, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x15c0 ;
    dq 0xeed4200000070807 ; LDG.E R7, [R8] ;
    dq 0x5c58000000773e3e ; FADD R62, R62, R7 ;
    dq 0x003fc000ffa000f1 ; [control word]
    dq 0xeedc20000007083e ; STG.E [R8], R62 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000270c08 ; IADD32I R8, R12, 0x2 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x1680 ;
    dq 0x5b6c038004670807 ; ISETP.GE.U32.AND P0, PT, R8, R70, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x5b00218000670807 ; XMAD R7, R8, R6, R67 ;
    dq 0x5b007fa800670809 ; XMAD.MRG R9, R8, R6.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30039800970808 ; XMAD.PSL.CBCC R8, R8.H1, R9.H1, R7 ;
    dq 0x3828000001e70807 ; SHR.U32 R7, R8.reuse, 0x1e ;
    dq 0x4c18810005070808 ; ISCADD R8.CC, R8, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170709 ; IADD.X R9, R7, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x1670 ;
    dq 0xeed4200000070807 ; LDG.E R7, [R8] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000773d3d ; FADD R61, R61, R7 ;
    dq 0xeedc20000007083d ; STG.E [R8], R61 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0x1c00000000370c0c ; IADD32I R12, R12, 0x3 ;
    dq 0x5b6c038004670c07 ; ISETP.GE.U32.AND P0, PT, R12, R70, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9401fe2007e1 ; [control word]
    dq 0x5b00218000670c07 ; XMAD R7, R12, R6, R67 ;
    dq 0x5b007fa800670c09 ; XMAD.MRG R9, R12, R6.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30039800970c08 ; XMAD.PSL.CBCC R8, R12.H1, R9.H1, R7 ;
    dq 0x3828000001e70807 ; SHR.U32 R7, R8.reuse, 0x1e ;
    dq 0x4c18810005070808 ; ISCADD R8.CC, R8, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170709 ; IADD.X R9, R7, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x1710 ;
    dq 0xeed4200000070807 ; LDG.E R7, [R8] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000773939 ; FADD R57, R57, R7 ;
    dq 0xeedc200000070839 ; STG.E [R8], R57 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec007f0 ; [control word]
    dq 0x1c00000000174307 ; IADD32I R7, R67, 0x1 ;
    dq 0xe29000002b800000 ; SSY 0x19f0 ;
    dq 0x4b6c038005a70707 ; ISETP.GE.U32.AND P0, PT, R7, c[0x0][0x168], PT ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5c18010004574a0d ; ISCADD R13, R74, R69, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x17f8 ;
    dq 0x003f8400ffa107ed ; [control word]
    dq 0x5b6c038004670d07 ; ISETP.GE.U32.AND P0, PT, R13, R70, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00038000670d08 ; XMAD R8, R13, R6, R7 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800670d0a ; XMAD.MRG R10, R13, R6.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30041800a70d08 ; XMAD.PSL.CBCC R8, R13.H1, R10.H1, R8 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70809 ; SHR.U32 R9, R8.reuse, 0x1e ;
    dq 0x4c18810005070808 ; ISCADD R8.CC, R8, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170909 ; IADD.X R9, R9, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x17e0 ;
    dq 0xeed420000007080a ; LDG.E R10, [R8] ;
    dq 0x5c58000000a73b3b ; FADD R59, R59, R10 ;
    dq 0x003fc000ffa000f1 ; [control word]
    dq 0xeedc20000007083b ; STG.E [R8], R59 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000170d09 ; IADD32I R9, R13, 0x1 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x18a0 ;
    dq 0x5b6c038004670907 ; ISETP.GE.U32.AND P0, PT, R9, R70, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x5b00038000670908 ; XMAD R8, R9, R6, R7 ;
    dq 0x5b007fa80067090a ; XMAD.MRG R10, R9, R6.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30041800a70908 ; XMAD.PSL.CBCC R8, R9.H1, R10.H1, R8 ;
    dq 0x3828000001e70809 ; SHR.U32 R9, R8.reuse, 0x1e ;
    dq 0x4c18810005070808 ; ISCADD R8.CC, R8, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170909 ; IADD.X R9, R9, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x1890 ;
    dq 0xeed420000007080b ; LDG.E R11, [R8] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000b73a3a ; FADD R58, R58, R11 ;
    dq 0xeedc20000007083a ; STG.E [R8], R58 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec00ff0 ; [control word]
    dq 0x1c00000000270d08 ; IADD32I R8, R13, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x1950 ;
    dq 0x5b6c038004670807 ; ISETP.GE.U32.AND P0, PT, R8, R70, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b0003800067080a ; XMAD R10, R8, R6, R7 ;
    dq 0x5b007fa800670809 ; XMAD.MRG R9, R8, R6.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b3005180097080a ; XMAD.PSL.CBCC R10, R8.H1, R9.H1, R10 ;
    dq 0x3828000001e70a08 ; SHR.U32 R8, R10.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070a0a ; ISCADD R10.CC, R10, c[0x0][0x140], 0x2 ;
    dq 0x4c1008000517080b ; IADD.X R11, R8, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x1938 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070a09 ; LDG.E R9, [R10] ;
    dq 0x5c58000000973838 ; FADD R56, R56, R9 ;
    dq 0xeedc200000070a38 ; STG.E [R10], R56 ;
    dq 0x001fb400fec007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000370d0d ; IADD32I R13, R13, 0x3 ;
    dq 0x5b6c038004670d07 ; ISETP.GE.U32.AND P0, PT, R13, R70, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00038000670d08 ; XMAD R8, R13, R6, R7 ;
    dq 0x5b007fa800670d07 ; XMAD.MRG R7, R13, R6.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30041800770d08 ; XMAD.PSL.CBCC R8, R13.H1, R7.H1, R8 ;
    dq 0x3828000001e70807 ; SHR.U32 R7, R8.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070808 ; ISCADD R8.CC, R8, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170709 ; IADD.X R9, R7, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x19d8 ;
    dq 0x0007c420fec007b2 ; [control word]
    dq 0xeed4200000070807 ; LDG.E R7, [R8] ;
    dq 0x5c58000000773636 ; FADD R54, R54, R7 ;
    dq 0xeedc200000070836 ; STG.E [R8], R54 ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000274307 ; IADD32I R7, R67, 0x2 ;
    dq 0xe29000002b800000 ; SSY 0x1cb8 ;
    dq 0x001fc000ffa007ed ; [control word]
    dq 0x4b6c038005a70707 ; ISETP.GE.U32.AND P0, PT, R7, c[0x0][0x168], PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5c18010004574a0d ; ISCADD R13, R74, R69, 0x2 ;
    dq 0x001ff420fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x1ac0 ;
    dq 0x5b6c038004670d07 ; ISETP.GE.U32.AND P0, PT, R13, R70, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe201fe1 ; [control word]
    dq 0x5b00038000670d08 ; XMAD R8, R13, R6, R7 ;
    dq 0x5b007fa800670d0a ; XMAD.MRG R10, R13, R6.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30041800a70d08 ; XMAD.PSL.CBCC R8, R13.H1, R10.H1, R8 ;
    dq 0x3828000001e70809 ; SHR.U32 R9, R8.reuse, 0x1e ;
    dq 0x4c18810005070808 ; ISCADD R8.CC, R8, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170909 ; IADD.X R9, R9, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x1ab0 ;
    dq 0xeed420000007080a ; LDG.E R10, [R8] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000a73737 ; FADD R55, R55, R10 ;
    dq 0xeedc200000070837 ; STG.E [R8], R55 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec01ff0 ; [control word]
    dq 0x1c00000000170d09 ; IADD32I R9, R13, 0x1 ;
    dq 0xe290000009800000 ; SSY 0x1b70 ;
    dq 0x5b6c038004670907 ; ISETP.GE.U32.AND P0, PT, R9, R70, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00038000670908 ; XMAD R8, R9, R6, R7 ;
    dq 0x5b007fa80067090a ; XMAD.MRG R10, R9, R6.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30041800a70908 ; XMAD.PSL.CBCC R8, R9.H1, R10.H1, R8 ;
    dq 0x3828000001e70809 ; SHR.U32 R9, R8.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070808 ; ISCADD R8.CC, R8, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170909 ; IADD.X R9, R9, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x1b58 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed420000007080a ; LDG.E R10, [R8] ;
    dq 0x5c58000000a73535 ; FADD R53, R53, R10 ;
    dq 0xeedc200000070835 ; STG.E [R8], R53 ;
    dq 0x001fd801fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000270d08 ; IADD32I R8, R13, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x1c18 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038004670807 ; ISETP.GE.U32.AND P0, PT, R8, R70, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b0003800067080a ; XMAD R10, R8, R6, R7 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800670809 ; XMAD.MRG R9, R8, R6.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b3005180097080a ; XMAD.PSL.CBCC R10, R8.H1, R9.H1, R10 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70a08 ; SHR.U32 R8, R10.reuse, 0x1e ;
    dq 0x4c18810005070a0a ; ISCADD R10.CC, R10, c[0x0][0x140], 0x2 ;
    dq 0x4c1008000517080b ; IADD.X R11, R8, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x1c00 ;
    dq 0xeed4200000070a09 ; LDG.E R9, [R10] ;
    dq 0x5c58000000973434 ; FADD R52, R52, R9 ;
    dq 0x001fd800ffa000f1 ; [control word]
    dq 0xeedc200000070a34 ; STG.E [R10], R52 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000370d0d ; IADD32I R13, R13, 0x3 ;
    dq 0x003f8400ffa007ed ; [control word]
    dq 0x5b6c038004670d07 ; ISETP.GE.U32.AND P0, PT, R13, R70, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00038000670d0a ; XMAD R10, R13, R6, R7 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800670d07 ; XMAD.MRG R7, R13, R6.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30051800770d0a ; XMAD.PSL.CBCC R10, R13.H1, R7.H1, R10 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70a07 ; SHR.U32 R7, R10.reuse, 0x1e ;
    dq 0x4c18810005070a0a ; ISCADD R10.CC, R10, c[0x0][0x140], 0x2 ;
    dq 0x4c1008000517070b ; IADD.X R11, R7, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x1ca0 ;
    dq 0xeed4200000070a07 ; LDG.E R7, [R10] ;
    dq 0x5c58000000770000 ; FADD R0, R0, R7 ;
    dq 0x001fd800ffa000f1 ; [control word]
    dq 0xeedc200000070a00 ; STG.E [R10], R0 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000374343 ; IADD32I R67, R67, 0x3 ;
    dq 0x001fc000ffa007ed ; [control word]
    dq 0x4b6c038005a74307 ; ISETP.GE.U32.AND P0, PT, R67, c[0x0][0x168], PT ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x5c18010004574a45 ; ISCADD R69, R74, R69, 0x2 ;
    dq 0x001ff420fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x1d80 ;
    dq 0x5b6c038004674507 ; ISETP.GE.U32.AND P0, PT, R69, R70, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe201fe1 ; [control word]
    dq 0x5b00218000674508 ; XMAD R8, R69, R6, R67 ;
    dq 0x5b007fa800674507 ; XMAD.MRG R7, R69, R6.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30041800774508 ; XMAD.PSL.CBCC R8, R69.H1, R7.H1, R8 ;
    dq 0x3828000001e70800 ; SHR.U32 R0, R8.reuse, 0x1e ;
    dq 0x4c18810005070808 ; ISCADD R8.CC, R8, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170009 ; IADD.X R9, R0, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x1d70 ;
    dq 0xeed4200000070800 ; LDG.E R0, [R8] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000070202 ; FADD R2, R2, R0 ;
    dq 0xeedc200000070802 ; STG.E [R8], R2 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec01ff0 ; [control word]
    dq 0x1c00000000174509 ; IADD32I R9, R69, 0x1 ;
    dq 0xe290000009800000 ; SSY 0x1e30 ;
    dq 0x5b6c038004670907 ; ISETP.GE.U32.AND P0, PT, R9, R70, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00218000670908 ; XMAD R8, R9, R6, R67 ;
    dq 0x5b007fa800670902 ; XMAD.MRG R2, R9, R6.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30041800270908 ; XMAD.PSL.CBCC R8, R9.H1, R2.H1, R8 ;
    dq 0x3828000001e70800 ; SHR.U32 R0, R8.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070808 ; ISCADD R8.CC, R8, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170009 ; IADD.X R9, R0, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x1e18 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070800 ; LDG.E R0, [R8] ;
    dq 0x5c58000000070303 ; FADD R3, R3, R0 ;
    dq 0xeedc200000070803 ; STG.E [R8], R3 ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000274500 ; IADD32I R0, R69, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x1ed8 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038004670007 ; ISETP.GE.U32.AND P0, PT, R0, R70, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00218000670002 ; XMAD R2, R0, R6, R67 ;
    dq 0x001fd800fca00ff1 ; [control word]
    dq 0x5b007fa800670003 ; XMAD.MRG R3, R0, R6.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30011800370002 ; XMAD.PSL.CBCC R2, R0.H1, R3.H1, R2 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70200 ; SHR.U32 R0, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170003 ; IADD.X R3, R0, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x1ec0 ;
    dq 0xeed4200000070207 ; LDG.E R7, [R2] ;
    dq 0x5c58000000770404 ; FADD R4, R4, R7 ;
    dq 0x001fd800ffa000f1 ; [control word]
    dq 0xeedc200000070204 ; STG.E [R2], R4 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000374545 ; IADD32I R69, R69, 0x3 ;
    dq 0x003f8400ffa007ed ; [control word]
    dq 0x5b6c038004674507 ; ISETP.GE.U32.AND P0, PT, R69, R70, PT ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x5b00218000674502 ; XMAD R2, R69, R6, R67 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800674500 ; XMAD.MRG R0, R69, R6.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30011800074502 ; XMAD.PSL.CBCC R2, R69.H1, R0.H1, R2 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70200 ; SHR.U32 R0, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170003 ; IADD.X R3, R0, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x1f60 ;
    dq 0xeed4200000070200 ; LDG.E R0, [R2] ;
    dq 0x5c58000000070505 ; FADD R5, R5, R0 ;
    dq 0x001f9c00fde007f1 ; [control word]
    dq 0xeedc200000070205 ; STG.E [R2], R5 ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001f8000ffe007ff ; [control word]
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x1f90 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
