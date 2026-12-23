; ============================================================================
; gemm_dp4a_q8_0_128x64_sm61.inc - SM61 SASS for k_gemm_dp4a_q8_0_128x64
; Generated from /tmp/inst_gemm_dp4a_q8_0_128x64.cubin (12096 bytes)
; ============================================================================
align 256
k_gemm_dp4a_q8_0_128x64_sm61:
    dq 0x001c4400fe0007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x4c98078005b70004 ; MOV R4, c[0x0][0x16c] ;
    dq 0xf0c8000002570059 ; S2R R89, SR_CTAID.X ;
    dq 0x001fc000e62007f0 ; [control word]
    dq 0x4c98078005870002 ; MOV R2, c[0x0][0x160] ;
    dq 0xf0c8000002170062 ; S2R R98, SR_TID.X ;
    dq 0x4c98078005970003 ; MOV R3, c[0x0][0x164] ;
    dq 0x000ec400fe000754 ; [control word]
    dq 0xf0c8000002670058 ; S2R R88, SR_CTAID.Y ;
    dq 0x382800000057045a ; SHR.U32 R90, R4, 0x5 ;
    dq 0xeed420000107025b ; LDG.E R91, [R2+0x10] ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c9807800ff70053 ; MOV R83, RZ ;
    dq 0x5c9807800ff70052 ; MOV R82, RZ ;
    dq 0x5c9807800ff70051 ; MOV R81, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff70050 ; MOV R80, RZ ;
    dq 0x5c9807800ff7004f ; MOV R79, RZ ;
    dq 0x5b6a03800ff75a07 ; ISETP.NE.U32.AND P0, PT, R90, RZ, PT ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c9807800ff7004e ; MOV R78, RZ ;
    dq 0x5c9807800ff7004d ; MOV R77, RZ ;
    dq 0x5c9807800ff7004c ; MOV R76, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff7004b ; MOV R75, RZ ;
    dq 0x5c9807800ff7004a ; MOV R74, RZ ;
    dq 0x5c9807800ff70049 ; MOV R73, RZ ;
    dq 0x001fc401fc2007f1 ; [control word]
    dq 0x5c9807800ff70048 ; MOV R72, RZ ;
    dq 0x3848000000675959 ; SHL R89, R89, 0x6 ;
    dq 0x5c9807800ff70047 ; MOV R71, RZ ;
    dq 0x085fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff70046 ; MOV R70, RZ ;
    dq 0x5c9807800ff70045 ; MOV R69, RZ ;
    dq 0x382800000027625f ; SHR.U32 R95, R98.reuse, 0x2 ;
    dq 0x001fc400fc2207f1 ; [control word]
    dq 0x0400000000376220 ; LOP32I.AND R32, R98.reuse, 0x3 ;
    dq 0x382800000047625d ; SHR.U32 R93, R98, 0x4 ;
    dq 0x5c9807800ff70044 ; MOV R68, RZ ;
    dq 0x001fc400fe2027f1 ; [control word]
    dq 0x3848000000775858 ; SHL R88, R88, 0x7 ;
    dq 0x5c9807800ff70043 ; MOV R67, RZ ;
    dq 0x5c10000005975f21 ; IADD R33, R95, R89 ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x384800000037205e ; SHL R94, R32, 0x3 ;
    dq 0x5c9807800ff70042 ; MOV R66, RZ ;
    dq 0x5c9807800ff70041 ; MOV R65, RZ ;
    dq 0x181fc400fe2007f1 ; [control word]
    dq 0x5c10000005875f57 ; IADD R87, R95, R88 ;
    dq 0x5c9807800ff70040 ; MOV R64, RZ ;
    dq 0x5b007f8000472106 ; XMAD R6, R33.reuse, R4.reuse, RZ ;
    dq 0x181fc408fc2607f1 ; [control word]
    dq 0x5b007f8800472100 ; XMAD R0, R33.reuse, R4.H1.reuse, RZ ;
    dq 0x5b207f8800472102 ; XMAD R2, R33.H1, R4.H1, RZ ;
    dq 0x5b007f8005a72108 ; XMAD R8, R33.reuse, R90.reuse, RZ ;
    dq 0x081fc400fe2607f1 ; [control word]
    dq 0x5b007f8002175a05 ; XMAD R5, R90.reuse, R33.reuse, RZ ;
    dq 0x5b007fa802175a07 ; XMAD.MRG R7, R90, R33.H1, RZ ;
    dq 0x5b28030000472103 ; XMAD.CHI R3, R33.H1.reuse, R4, R6 ;
    dq 0x181fc400fc2007f1 ; [control word]
    dq 0x1c00000004075754 ; IADD32I R84, R87, 0x40 ;
    dq 0x5b007f8805a72109 ; XMAD R9, R33, R90.H1, RZ ;
    dq 0x5b207f8805a7210a ; XMAD R10, R33.H1.reuse, R90.H1.reuse, RZ ;
    dq 0x001fc400fe2207f1 ; [control word]
    dq 0x5b28040005a72108 ; XMAD.CHI R8, R33.H1.reuse, R90, R8 ;
    dq 0x5b30029800775a22 ; XMAD.PSL.CBCC R34, R90.H1, R7.H1, R5 ;
    dq 0x5cc001200007030f ; IADD3.RS R15, R3, R0, R2 ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x4c98078005c70002 ; MOV R2, c[0x0][0x170] ;
    dq 0x5b007f800047210c ; XMAD R12, R33, R4, RZ ;
    dq 0x5b007fa80047210e ; XMAD.MRG R14, R33, R4.H1, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5cc0052000970800 ; IADD3.RS R0, R8, R9, R10 ;
    dq 0x5c9807800ff7003f ; MOV R63, RZ ;
    dq 0x4bd7810005672210 ; LEA R16.CC, R34, c[0x0][0x158], 0x2 ;
    dq 0x181fc400fc2607f1 ; [control word]
    dq 0x5b007f8000275407 ; XMAD R7, R84.reuse, R2.reuse, RZ ;
    dq 0x5b007f8800275409 ; XMAD R9, R84, R2.H1, RZ ;
    dq 0x5b207f880027540a ; XMAD R10, R84.H1.reuse, R2.H1.reuse, RZ ;
    dq 0x181fc4c0fe2007f1 ; [control word]
    dq 0x5b30061800e7210c ; XMAD.PSL.CBCC R12, R33.H1, R14.H1, R12 ;
    dq 0x5b007f8000275708 ; XMAD R8, R87.reuse, R2.reuse, RZ ;
    dq 0x5b007f8000275704 ; XMAD R4, R87.reuse, R2.reuse, RZ ;
    dq 0x001fc400fc2407f1 ; [control word]
    dq 0x5b2803800027540b ; XMAD.CHI R11, R84.H1, R2.reuse, R7 ;
    dq 0x5b007fa800275705 ; XMAD.MRG R5, R87, R2.H1, RZ ;
    dq 0x1a17000005772222 ; LEA.HI.X R34, R34, c[0x0][0x15c], R0, 0x2 ;
    dq 0x001fc4c0fe2607f1 ; [control word]
    dq 0x5b007f8800275703 ; XMAD R3, R87.reuse, R2.H1.reuse, RZ ;
    dq 0x5b207f8800275706 ; XMAD R6, R87.H1.reuse, R2.H1.reuse, RZ ;
    dq 0x5b28040000275708 ; XMAD.CHI R8, R87.H1, R2, R8 ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5cc0052000970b09 ; IADD3.RS R9, R11, R9, R10 ;
    dq 0x4c10800005470c0b ; IADD R11.CC, R12, c[0x0][0x150] ;
    dq 0x5b30021800575704 ; XMAD.PSL.CBCC R4, R87.H1, R5.H1, R4 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5b007fa800275402 ; XMAD.MRG R2, R84, R2.H1, RZ ;
    dq 0x5c9807800ff7003e ; MOV R62, RZ ;
    dq 0x5cc0032000370806 ; IADD3.RS R6, R8, R3, R6 ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c9807800ff7003d ; MOV R61, RZ ;
    dq 0x4c10080005570f0f ; IADD.X R15, R15, c[0x0][0x154] ;
    dq 0x4c10800005270400 ; IADD R0.CC, R4, c[0x0][0x148] ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5b30039800275405 ; XMAD.PSL.CBCC R5, R84.H1, R2.H1, R7 ;
    dq 0x5c9807800ff7003c ; MOV R60, RZ ;
    dq 0x5c9807800ff70002 ; MOV R2, RZ ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c9807800ff70003 ; MOV R3, RZ ;
    dq 0x5c9807800ff70007 ; MOV R7, RZ ;
    dq 0x4c10080005370604 ; IADD.X R4, R6, c[0x0][0x14c] ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x4c10800005270505 ; IADD R5.CC, R5, c[0x0][0x148] ;
    dq 0x5c9807800ff70006 ; MOV R6, RZ ;
    dq 0x5c9807800ff70008 ; MOV R8, RZ ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c9807800ff7000a ; MOV R10, RZ ;
    dq 0x5c9807800ff7000c ; MOV R12, RZ ;
    dq 0x0400000000f76262 ; LOP32I.AND R98, R98, 0xf ;
    dq 0x001fd400fe2007f1 ; [control word]
    dq 0x4c10080005370909 ; IADD.X R9, R9, c[0x0][0x14c] ;
    dq 0x5c10800000b75e0e ; IADD R14.CC, R94, R11 ;
    dq 0x5c9807800ff7000b ; MOV R11, RZ ;
    dq 0x001f8400fec007f0 ; [control word]
    dq 0x5c10080000f7ff0f ; IADD.X R15, RZ, R15 ;
    dq 0xe24000014b88000f ; @!P0 BRA 0x18b0 ;
    dq 0x5b6a03800ff72017 ; ISETP.NE.U32.AND P2, PT, R32, RZ, PT ;
    dq 0x001fd400fc2007e6 ; [control word]
    dq 0x5c10800000075e12 ; IADD R18.CC, R94, R0 ;
    dq 0x5c1008000047ff13 ; IADD.X R19, RZ, R4 ;
    dq 0x5c10800000575e1c ; IADD R28.CC, R94, R5 ;
    dq 0x001f8400fe2007e1 ; [control word]
    dq 0x4b62050005a7572f ; ISETP.LT.U32.AND P5, PT, R87, c[0x0][0x168], !P2 ;
    dq 0x5c1008000097ff1d ; IADD.X R29, RZ, R9 ;
    dq 0x4b62050005a75427 ; ISETP.LT.U32.AND P4, PT, R84, c[0x0][0x168], !P2 ;
    dq 0x001f8400fca007f1 ; [control word]
    dq 0x4c10800005b70014 ; IADD R20.CC, R0, c[0x0][0x16c] ;
    dq 0x4b6c038005a7570f ; ISETP.GE.U32.AND P1, PT, R87, c[0x0][0x168], PT ;
    dq 0x5c1008000047ff15 ; IADD.X R21, RZ, R4 ;
    dq 0x001f8400fe4007f3 ; [control word]
    dq 0x4c10800005b7051e ; IADD R30.CC, R5, c[0x0][0x16c] ;
    dq 0x50880380e007500d ; PSET.AND.AND R13, P5, PT, PT ;
    dq 0x50880380e007400d ; PSET.AND.AND R13, P4, PT, PT ;
    dq 0x001ec400fe0007e2 ; [control word]
    dq 0x5c1008000097ff1f ; IADD.X R31, RZ, R9 ;
    dq 0x36247f9000171111 ; XMAD.PSL.CLO R17, R17.H1, 0x1, RZ ;
    dq 0xeed2200000041e11 ; @P4 LDG.E.U16 R17, [R30] ;
    dq 0x001f8400fe6007ed ; [control word]
    dq 0x4b6c038005a75407 ; ISETP.GE.U32.AND P0, PT, R84, c[0x0][0x168], PT ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x5b62050005b72127 ; ISETP.LT.U32.AND P4, PT, R33, R91, !P2 ;
    dq 0x001f8400f62007f0 ; [control word]
    dq 0x36247f9000170d0d ; XMAD.PSL.CLO R13, R13.H1, 0x1, RZ ;
    dq 0xeed220000005140d ; @P5 LDG.E.U16 R13, [R20] ;
    dq 0x5b6c038005b7211f ; ISETP.GE.U32.AND P3, PT, R33, R91, PT ;
    dq 0x0002c400fe0007e1 ; [control word]
    dq 0x5c9807800ff70016 ; MOV R22, RZ ;
    dq 0x5c9807800ff70017 ; MOV R23, RZ ;
    dq 0xeed5200000091216 ; @!P1 LDG.E.64 R22, [R18] ;
    dq 0x001ec400fe0007e1 ; [control word]
    dq 0x5c9807800ff70018 ; MOV R24, RZ ;
    dq 0x5c9807800ff70019 ; MOV R25, RZ ;
    dq 0xeed5200000081c18 ; @!P0 LDG.E.64 R24, [R28] ;
    dq 0x001f8400fc200ffd ; [control word]
    dq 0x5c98078002270013 ; MOV R19, R34 ;
    dq 0x5c98078001040014 ; @P4 MOV R20, R16 ;
    dq 0x5c9807800ff7001a ; MOV R26, RZ ;
    dq 0x001f8400f62007f0 ; [control word]
    dq 0x5c9807800ff7001b ; MOV R27, RZ ;
    dq 0xeed52000000b0e1a ; @!P3 LDG.E.64 R26, [R14] ;
    dq 0x5c9807800ff70012 ; MOV R18, RZ ;
    dq 0x181fc400162007e2 ; [control word]
    dq 0x5c98078001340015 ; @P4 MOV R21, R19 ;
    dq 0xeed4200000041412 ; @P4 LDG.E R18, [R20] ;
    dq 0x5c18040005f72056 ; ISCADD R86, R32.reuse, R95.reuse, 0x8 ;
    dq 0x001fc400fe8007f1 ; [control word]
    dq 0x5c18038005f72055 ; ISCADD R85, R32, R95, 0x7 ;
    dq 0x38480000002a5f1f ; @!P2 SHL R31, R95, 0x2 ;
    dq 0x3848000000275656 ; SHL R86, R86, 0x2 ;
    dq 0x001f8401fc2007e1 ; [control word]
    dq 0x3848000000275555 ; SHL R85, R85, 0x2 ;
    dq 0x5c9807800ff70014 ; MOV R20, RZ ;
    dq 0x5c9807800ff70015 ; MOV R21, RZ ;
    dq 0x001c4400fe2007f3 ; [control word]
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x5ca80180011a061d ; @!P2 F2F.F32.F16.RZ R29, R17 ;
    dq 0x5ca8018000da061c ; @!P2 F2F.F32.F16.RZ R28, R13 ;
    dq 0x001fcc00fe2007f1 ; [control word]
    dq 0xef5c000000075616 ; STS [R86], R22 ;
    dq 0xef5c000020075617 ; STS [R86+0x200], R23 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0xef5c000010075618 ; STS [R86+0x100], R24 ;
    dq 0xef5c000030075619 ; STS [R86+0x300], R25 ;
    dq 0xef5c00010007551a ; STS [R85+0x1000], R26 ;
    dq 0x001fc401fe2007f1 ; [control word]
    dq 0xef5c00011007551b ; STS [R85+0x1100], R27 ;
    dq 0xef5c0001800a1f1c ; @!P2 STS [R31+0x1800], R28 ;
    dq 0xef5c0001900a1f1d ; @!P2 STS [R31+0x1900], R29 ;
    dq 0x001fd400ffe107f1 ; [control word]
    dq 0xef5c0001c00a1f12 ; @!P2 STS [R31+0x1c00], R18 ;
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x001fc400fe0407f4 ; [control word]
    dq 0x5c18028001475d5c ; ISCADD R92, R93, R20.reuse, 0x5 ;
    dq 0x1c00000000171515 ; IADD32I R21, R21, 0x1 ;
    dq 0xef4e100000075c20 ; LDS.U.128 R32, [R92] ;
    dq 0x001fc000fea007f0 ; [control word]
    dq 0x5c18020001476260 ; ISCADD R96, R98, R20, 0x4 ;
    dq 0xef4e100020075c34 ; LDS.U.128 R52, [R92+0x200] ;
    dq 0x5b6c038005a7152f ; ISETP.GE.U32.AND P5, PT, R21, R90, PT ;
    dq 0x001fd400e6200711 ; [control word]
    dq 0xef4e10010007602c ; LDS.U.128 R44, [R96+0x1000] ;
    dq 0xef4e100110076024 ; LDS.U.128 R36, [R96+0x1100] ;
    dq 0xef4e100040075c28 ; LDS.U.128 R40, [R92+0x400] ;
    dq 0x181fc401fc20075d ; [control word]
    dq 0xef4e10012007601c ; LDS.U.128 R28, [R96+0x1200] ;
    dq 0x53faff8002c72031 ; IDP.4A.S8.S8 R49, R32, R44, RZ ;
    dq 0x53faff8002d72032 ; IDP.4A.S8.S8 R50, R32.reuse, R45.reuse, RZ ;
    dq 0x081fc400fe2207f1 ; [control word]
    dq 0x53faff8002e72033 ; IDP.4A.S8.S8 R51, R32.reuse, R46, RZ ;
    dq 0x53faff8002f72039 ; IDP.4A.S8.S8 R57, R32, R47, RZ ;
    dq 0x53faff8002d72120 ; IDP.4A.S8.S8 R32, R33.reuse, R45, RZ ;
    dq 0x081fc402fc2007f1 ; [control word]
    dq 0x53faff8002c7213a ; IDP.4A.S8.S8 R58, R33, R44, RZ ;
    dq 0x53fa988002473467 ; IDP.4A.S8.S8 R103, R52, R36, R49 ;
    dq 0x53fa99000257346b ; IDP.4A.S8.S8 R107, R52.reuse, R37, R50 ;
    dq 0x001fc400fe2207f0 ; [control word]
    dq 0x53fa99800267346d ; IDP.4A.S8.S8 R109, R52.reuse, R38, R51 ;
    dq 0xef4e100060075c30 ; LDS.U.128 R48, [R92+0x600] ;
    dq 0x53fa9c8002773439 ; IDP.4A.S8.S8 R57, R52, R39, R57 ;
    dq 0x001f8400fe2207f1 ; [control word]
    dq 0x53faff8002e72138 ; IDP.4A.S8.S8 R56, R33.reuse, R46, RZ ;
    dq 0x53faff8002f72164 ; IDP.4A.S8.S8 R100, R33, R47, RZ ;
    dq 0x53faff8002c7223b ; IDP.4A.S8.S8 R59, R34, R44, RZ ;
    dq 0x001fc4c0fe2607f1 ; [control word]
    dq 0x53faff8002d72263 ; IDP.4A.S8.S8 R99, R34.reuse, R45.reuse, RZ ;
    dq 0x53faff8002e72261 ; IDP.4A.S8.S8 R97, R34.reuse, R46.reuse, RZ ;
    dq 0x53faff8002f72265 ; IDP.4A.S8.S8 R101, R34, R47, RZ ;
    dq 0x001f8440fe2207f1 ; [control word]
    dq 0x53faff8002c72366 ; IDP.4A.S8.S8 R102, R35.reuse, R44, RZ ;
    dq 0x53faff8002d72368 ; IDP.4A.S8.S8 R104, R35.reuse, R45, RZ ;
    dq 0x53faff8002e72369 ; IDP.4A.S8.S8 R105, R35, R46, RZ ;
    dq 0x001c4440fe0007f1 ; [control word]
    dq 0x53faff8002f7236a ; IDP.4A.S8.S8 R106, R35, R47, RZ ;
    dq 0x53fa900002573534 ; IDP.4A.S8.S8 R52, R53.reuse, R37, R32 ;
    dq 0xef4e100130076020 ; LDS.U.128 R32, [R96+0x1300] ;
    dq 0x001fc440fe2607f1 ; [control word]
    dq 0x53fa9d000247353a ; IDP.4A.S8.S8 R58, R53.reuse, R36.reuse, R58 ;
    dq 0x53fa9c0002673538 ; IDP.4A.S8.S8 R56, R53.reuse, R38, R56 ;
    dq 0x53fab20002773564 ; IDP.4A.S8.S8 R100, R53, R39, R100 ;
    dq 0x181fc4c0fe2007e1 ; [control word]
    dq 0x53fa9d800247363b ; IDP.4A.S8.S8 R59, R54, R36, R59 ;
    dq 0x53fab18002573663 ; IDP.4A.S8.S8 R99, R54.reuse, R37.reuse, R99 ;
    dq 0x53fab08002673661 ; IDP.4A.S8.S8 R97, R54.reuse, R38.reuse, R97 ;
    dq 0x081fc440fe2007f1 ; [control word]
    dq 0x53fab28002773665 ; IDP.4A.S8.S8 R101, R54, R39, R101 ;
    dq 0x53fab30002473766 ; IDP.4A.S8.S8 R102, R55.reuse, R36, R102 ;
    dq 0x53fab40002573768 ; IDP.4A.S8.S8 R104, R55.reuse, R37, R104 ;
    dq 0x089fc000fe2007e1 ; [control word]
    dq 0x53fab48002673769 ; IDP.4A.S8.S8 R105, R55, R38, R105 ;
    dq 0x53fab5000277376a ; IDP.4A.S8.S8 R106, R55, R39, R106 ;
    dq 0x53fa9a0001d72973 ; IDP.4A.S8.S8 R115, R41.reuse, R29, R52 ;
    dq 0x081fc480fe200731 ; [control word]
    dq 0xef4e100001075c34 ; LDS.U.128 R52, [R92+0x10] ;
    dq 0x53fa9c8001f72839 ; IDP.4A.S8.S8 R57, R40, R31.reuse, R57 ;
    dq 0x53fa9d0001c7293a ; IDP.4A.S8.S8 R58, R41.reuse, R28, R58 ;
    dq 0x181fc400fc2207f1 ; [control word]
    dq 0x53fa9c0001e72938 ; IDP.4A.S8.S8 R56, R41.reuse, R30, R56 ;
    dq 0x53fab20001f72964 ; IDP.4A.S8.S8 R100, R41, R31, R100 ;
    dq 0x53fa9d8001c72a3b ; IDP.4A.S8.S8 R59, R42.reuse, R28.reuse, R59 ;
    dq 0x101fc4c0fe2207f1 ; [control word]
    dq 0x53fab38001c72867 ; IDP.4A.S8.S8 R103, R40.reuse, R28, R103 ;
    dq 0x53fab58001d7286b ; IDP.4A.S8.S8 R107, R40.reuse, R29.reuse, R107 ;
    dq 0x53fab68001e7286d ; IDP.4A.S8.S8 R109, R40, R30.reuse, R109 ;
    dq 0x101fc400fc2207f1 ; [control word]
    dq 0x53fab18001d72a63 ; IDP.4A.S8.S8 R99, R42.reuse, R29, R99 ;
    dq 0x53fab08001e72a61 ; IDP.4A.S8.S8 R97, R42, R30, R97 ;
    dq 0x53fab28001f72a65 ; IDP.4A.S8.S8 R101, R42, R31.reuse, R101 ;
    dq 0x081fc440fe2207f1 ; [control word]
    dq 0x53fab30001c72b66 ; IDP.4A.S8.S8 R102, R43.reuse, R28, R102 ;
    dq 0x53fab40001d72b68 ; IDP.4A.S8.S8 R104, R43.reuse, R29, R104 ;
    dq 0x53fab48001e72b69 ; IDP.4A.S8.S8 R105, R43.reuse, R30, R105 ;
    dq 0x003f8400ea2007f0 ; [control word]
    dq 0x53fab50001f72b6a ; IDP.4A.S8.S8 R106, R43, R31, R106 ;
    dq 0xef4e100021075c28 ; LDS.U.128 R40, [R92+0x210] ;
    dq 0x53fa9c800237307d ; IDP.4A.S8.S8 R125, R48, R35, R57 ;
    dq 0x001fc440fe2607f1 ; [control word]
    dq 0x53fa9d000207317e ; IDP.4A.S8.S8 R126, R49.reuse, R32.reuse, R58 ;
    dq 0x53fa9c0002273170 ; IDP.4A.S8.S8 R112, R49.reuse, R34, R56 ;
    dq 0x53fab20002373178 ; IDP.4A.S8.S8 R120, R49, R35, R100 ;
    dq 0x001f8440fe2407f1 ; [control word]
    dq 0x53fa9d8002073275 ; IDP.4A.S8.S8 R117, R50, R32.reuse, R59 ;
    dq 0x53fab3800207307b ; IDP.4A.S8.S8 R123, R48.reuse, R32, R103 ;
    dq 0x53fab5800217307a ; IDP.4A.S8.S8 R122, R48, R33, R107 ;
    dq 0x081fc480fe2407f1 ; [control word]
    dq 0x53fab68002273077 ; IDP.4A.S8.S8 R119, R48, R34.reuse, R109 ;
    dq 0x53fab98002173173 ; IDP.4A.S8.S8 R115, R49, R33.reuse, R115 ;
    dq 0x53fab1800217323b ; IDP.4A.S8.S8 R59, R50.reuse, R33, R99 ;
    dq 0x001f8400fe2207f1 ; [control word]
    dq 0x53fab08002273238 ; IDP.4A.S8.S8 R56, R50.reuse, R34, R97 ;
    dq 0x53fab28002373264 ; IDP.4A.S8.S8 R100, R50, R35, R101 ;
    dq 0x53fab30002073366 ; IDP.4A.S8.S8 R102, R51, R32, R102 ;
    dq 0x001fc040fe2207f1 ; [control word]
    dq 0x53fab4000217333a ; IDP.4A.S8.S8 R58, R51.reuse, R33, R104 ;
    dq 0x53fab48002273339 ; IDP.4A.S8.S8 R57, R51.reuse, R34, R105 ;
    dq 0x53fab5000237336c ; IDP.4A.S8.S8 R108, R51, R35, R106 ;
    dq 0x101fc482fe200711 ; [control word]
    dq 0xef4e100041075c30 ; LDS.U.128 R48, [R92+0x410] ;
    dq 0x53faff8002c7346b ; IDP.4A.S8.S8 R107, R52, R44.reuse, RZ ;
    dq 0x53faff8002c73572 ; IDP.4A.S8.S8 R114, R53, R44.reuse, RZ ;
    dq 0x181fc440fe2007e1 ; [control word]
    dq 0x53faff8002c73661 ; IDP.4A.S8.S8 R97, R54, R44, RZ ;
    dq 0x53faff8002c73765 ; IDP.4A.S8.S8 R101, R55.reuse, R44, RZ ;
    dq 0x53faff8002d7346a ; IDP.4A.S8.S8 R106, R52.reuse, R45.reuse, RZ ;
    dq 0x001fc480fe2407f1 ; [control word]
    dq 0x53faff8002d7356e ; IDP.4A.S8.S8 R110, R53, R45.reuse, RZ ;
    dq 0x53faff8002d73663 ; IDP.4A.S8.S8 R99, R54, R45.reuse, RZ ;
    dq 0x53faff8002d73768 ; IDP.4A.S8.S8 R104, R55, R45, RZ ;
    dq 0x181fc4c0fe2007e1 ; [control word]
    dq 0x53faff8002e73469 ; IDP.4A.S8.S8 R105, R52, R46, RZ ;
    dq 0x53faff8002e7356f ; IDP.4A.S8.S8 R111, R53.reuse, R46.reuse, RZ ;
    dq 0x53faff8002e73667 ; IDP.4A.S8.S8 R103, R54.reuse, R46.reuse, RZ ;
    dq 0x101fc480fe2007f1 ; [control word]
    dq 0x53faff8002e73774 ; IDP.4A.S8.S8 R116, R55, R46, RZ ;
    dq 0x53faff8002f73471 ; IDP.4A.S8.S8 R113, R52, R47.reuse, RZ ;
    dq 0x53faff8002f73576 ; IDP.4A.S8.S8 R118, R53, R47.reuse, RZ ;
    dq 0x001cf400fe0007e1 ; [control word]
    dq 0x53faff8002f7366d ; IDP.4A.S8.S8 R109, R54, R47, RZ ;
    dq 0x53faff8002f73779 ; IDP.4A.S8.S8 R121, R55, R47, RZ ;
    dq 0xef4e100061075c2c ; LDS.U.128 R44, [R92+0x610] ;
    dq 0x081fc400fe2627f0 ; [control word]
    dq 0x53fab5800247286b ; IDP.4A.S8.S8 R107, R40.reuse, R36.reuse, R107 ;
    dq 0xef4e1000c0075c34 ; LDS.U.128 R52, [R92+0xc00] ;
    dq 0x53fab5000257286a ; IDP.4A.S8.S8 R106, R40.reuse, R37, R106 ;
    dq 0x001f8400fe2207f1 ; [control word]
    dq 0x53fab48002672869 ; IDP.4A.S8.S8 R105, R40.reuse, R38, R105 ;
    dq 0x53fab88002772871 ; IDP.4A.S8.S8 R113, R40, R39, R113 ;
    dq 0x53fab90002472972 ; IDP.4A.S8.S8 R114, R41, R36, R114 ;
    dq 0x001fc440fe2607f1 ; [control word]
    dq 0x53fab7000257296e ; IDP.4A.S8.S8 R110, R41.reuse, R37.reuse, R110 ;
    dq 0x53fab7800267296f ; IDP.4A.S8.S8 R111, R41.reuse, R38, R111 ;
    dq 0x53fabb0002772976 ; IDP.4A.S8.S8 R118, R41, R39, R118 ;
    dq 0x001f8400fe2607f1 ; [control word]
    dq 0x53fab08002472a61 ; IDP.4A.S8.S8 R97, R42.reuse, R36.reuse, R97 ;
    dq 0x53fab28002472b65 ; IDP.4A.S8.S8 R101, R43, R36, R101 ;
    dq 0x53fab18002572a63 ; IDP.4A.S8.S8 R99, R42, R37, R99 ;
    dq 0x101fc4c0fe2207f1 ; [control word]
    dq 0x53fab40002572b68 ; IDP.4A.S8.S8 R104, R43.reuse, R37, R104 ;
    dq 0x53fab38002672a67 ; IDP.4A.S8.S8 R103, R42.reuse, R38.reuse, R103 ;
    dq 0x53fab68002772a6d ; IDP.4A.S8.S8 R109, R42, R39.reuse, R109 ;
    dq 0x001fc400fe0207f1 ; [control word]
    dq 0x53faba0002672b74 ; IDP.4A.S8.S8 R116, R43.reuse, R38, R116 ;
    dq 0x53fabc8002772b79 ; IDP.4A.S8.S8 R121, R43, R39, R121 ;
    dq 0xef4e100080075c28 ; LDS.U.128 R40, [R92+0x800] ;
    dq 0x001f8400e2220ff0 ; [control word]
    dq 0x53fab58001c7306b ; IDP.4A.S8.S8 R107, R48.reuse, R28, R107 ;
    dq 0xef4e100140076024 ; LDS.U.128 R36, [R96+0x1400] ;
    dq 0x53fab50001d7306a ; IDP.4A.S8.S8 R106, R48, R29, R106 ;
    dq 0x081fc480fe2607f1 ; [control word]
    dq 0x53fab48001e73069 ; IDP.4A.S8.S8 R105, R48.reuse, R30.reuse, R105 ;
    dq 0x53fab88001f73071 ; IDP.4A.S8.S8 R113, R48, R31.reuse, R113 ;
    dq 0x53fab90001c73172 ; IDP.4A.S8.S8 R114, R49.reuse, R28, R114 ;
    dq 0x001f8440fe2207f1 ; [control word]
    dq 0x53fab70001d7316e ; IDP.4A.S8.S8 R110, R49.reuse, R29, R110 ;
    dq 0x53fab78001e7316f ; IDP.4A.S8.S8 R111, R49.reuse, R30, R111 ;
    dq 0x53fabb0001f73176 ; IDP.4A.S8.S8 R118, R49, R31, R118 ;
    dq 0x181fc440fe2607f1 ; [control word]
    dq 0x53fab08001c73261 ; IDP.4A.S8.S8 R97, R50.reuse, R28.reuse, R97 ;
    dq 0x53fab28001c73365 ; IDP.4A.S8.S8 R101, R51.reuse, R28, R101 ;
    dq 0x53fab18001d73263 ; IDP.4A.S8.S8 R99, R50.reuse, R29.reuse, R99 ;
    dq 0x001f8440fe2007f1 ; [control word]
    dq 0x53fab40001d73368 ; IDP.4A.S8.S8 R104, R51, R29, R104 ;
    dq 0x53fab38001e73267 ; IDP.4A.S8.S8 R103, R50.reuse, R30, R103 ;
    dq 0x53fab68001f7326d ; IDP.4A.S8.S8 R109, R50, R31, R109 ;
    dq 0x001ff400fe0207f1 ; [control word]
    dq 0x53faba0001e73374 ; IDP.4A.S8.S8 R116, R51.reuse, R30, R116 ;
    dq 0x53fabc8001f73379 ; IDP.4A.S8.S8 R121, R51, R31, R121 ;
    dq 0xef4e1000a0075c1c ; LDS.U.128 R28, [R92+0xa00] ;
    dq 0x081fc400e62217f0 ; [control word]
    dq 0x53fab58002072c6b ; IDP.4A.S8.S8 R107, R44.reuse, R32, R107 ;
    dq 0xef4e100150076030 ; LDS.U.128 R48, [R96+0x1500] ;
    dq 0x53fab50002172c6a ; IDP.4A.S8.S8 R106, R44.reuse, R33, R106 ;
    dq 0x181fc400fc2207f1 ; [control word]
    dq 0x53fab48002272c69 ; IDP.4A.S8.S8 R105, R44.reuse, R34, R105 ;
    dq 0x53fab88002372c71 ; IDP.4A.S8.S8 R113, R44, R35, R113 ;
    dq 0x53fab90002072d72 ; IDP.4A.S8.S8 R114, R45.reuse, R32.reuse, R114 ;
    dq 0x001fc440fe2207f1 ; [control word]
    dq 0x53fab70002172d6e ; IDP.4A.S8.S8 R110, R45.reuse, R33, R110 ;
    dq 0x53fab78002272d6f ; IDP.4A.S8.S8 R111, R45.reuse, R34, R111 ;
    dq 0x53fabb0002372d76 ; IDP.4A.S8.S8 R118, R45, R35, R118 ;
    dq 0x181fc400fc2407f1 ; [control word]
    dq 0x53fab08002072e61 ; IDP.4A.S8.S8 R97, R46, R32.reuse, R97 ;
    dq 0x53fab28002072f65 ; IDP.4A.S8.S8 R101, R47, R32, R101 ;
    dq 0x53fab18002172e63 ; IDP.4A.S8.S8 R99, R46.reuse, R33.reuse, R99 ;
    dq 0x101fc4c0fe2207f1 ; [control word]
    dq 0x53fab40002172f68 ; IDP.4A.S8.S8 R104, R47.reuse, R33, R104 ;
    dq 0x53fab38002272e67 ; IDP.4A.S8.S8 R103, R46.reuse, R34.reuse, R103 ;
    dq 0x53fab68002372e6d ; IDP.4A.S8.S8 R109, R46, R35.reuse, R109 ;
    dq 0x001d4400fe0207f1 ; [control word]
    dq 0x53faba0002272f74 ; IDP.4A.S8.S8 R116, R47.reuse, R34, R116 ;
    dq 0x53fabc8002372f79 ; IDP.4A.S8.S8 R121, R47, R35, R121 ;
    dq 0xef4e100160076020 ; LDS.U.128 R32, [R96+0x1600] ;
    dq 0x001f8400fe220ff0 ; [control word]
    dq 0x53fabd800247287b ; IDP.4A.S8.S8 R123, R40.reuse, R36, R123 ;
    dq 0xef4e10017007602c ; LDS.U.128 R44, [R96+0x1700] ;
    dq 0x53fabd000257287a ; IDP.4A.S8.S8 R122, R40, R37, R122 ;
    dq 0x181fc480fe2607f1 ; [control word]
    dq 0x53fabb8002672877 ; IDP.4A.S8.S8 R119, R40.reuse, R38.reuse, R119 ;
    dq 0x53fabe800277287d ; IDP.4A.S8.S8 R125, R40, R39.reuse, R125 ;
    dq 0x53fab80002672970 ; IDP.4A.S8.S8 R112, R41.reuse, R38.reuse, R112 ;
    dq 0x001f8440fe2007f1 ; [control word]
    dq 0x53fabc0002772978 ; IDP.4A.S8.S8 R120, R41, R39, R120 ;
    dq 0x53fa9d8002572a3b ; IDP.4A.S8.S8 R59, R42.reuse, R37, R59 ;
    dq 0x53fa9c0002672a38 ; IDP.4A.S8.S8 R56, R42, R38, R56 ;
    dq 0x181fc400fe2607f1 ; [control word]
    dq 0x53fa9d0002572b3a ; IDP.4A.S8.S8 R58, R43.reuse, R37.reuse, R58 ;
    dq 0x53fa9c8002672b39 ; IDP.4A.S8.S8 R57, R43, R38, R57 ;
    dq 0x53fabf000247297e ; IDP.4A.S8.S8 R126, R41.reuse, R36.reuse, R126 ;
    dq 0x001f8440fe2007f1 ; [control word]
    dq 0x53fab98002572973 ; IDP.4A.S8.S8 R115, R41, R37, R115 ;
    dq 0x53faba8002472a75 ; IDP.4A.S8.S8 R117, R42.reuse, R36, R117 ;
    dq 0x53fab20002772a64 ; IDP.4A.S8.S8 R100, R42, R39, R100 ;
    dq 0x181fc440fe2217f1 ; [control word]
    dq 0x53fabd8003071c7b ; IDP.4A.S8.S8 R123, R28.reuse, R48, R123 ;
    dq 0x53fabd0003171c7a ; IDP.4A.S8.S8 R122, R28.reuse, R49, R122 ;
    dq 0x53fabb8003271c77 ; IDP.4A.S8.S8 R119, R28.reuse, R50.reuse, R119 ;
    dq 0x001f8400fe2007f1 ; [control word]
    dq 0x53fabe8003371c7d ; IDP.4A.S8.S8 R125, R28, R51, R125 ;
    dq 0x53fab60002772b28 ; IDP.4A.S8.S8 R40, R43, R39, R108 ;
    dq 0x53fab80003271d1c ; IDP.4A.S8.S8 R28, R29, R50, R112 ;
    dq 0x101fc4c0fe2207f1 ; [control word]
    dq 0x53fabc0003371d2a ; IDP.4A.S8.S8 R42, R29.reuse, R51, R120 ;
    dq 0x53fa9d8003171e6c ; IDP.4A.S8.S8 R108, R30.reuse, R49.reuse, R59 ;
    dq 0x53fa9c0003271e70 ; IDP.4A.S8.S8 R112, R30, R50.reuse, R56 ;
    dq 0x001c4400fe0207f1 ; [control word]
    dq 0x53fa9d0003171f78 ; IDP.4A.S8.S8 R120, R31.reuse, R49, R58 ;
    dq 0x53fa9c8003271f7c ; IDP.4A.S8.S8 R124, R31, R50, R57 ;
    dq 0xef4e1000e0075c38 ; LDS.U.128 R56, [R92+0xe00] ;
    dq 0x001fc400fe2007e1 ; [control word]
    dq 0x53fabf0003071d7e ; IDP.4A.S8.S8 R126, R29, R48, R126 ;
    dq 0x53fab98003171d73 ; IDP.4A.S8.S8 R115, R29, R49, R115 ;
    dq 0x53fab30002472b66 ; IDP.4A.S8.S8 R102, R43, R36, R102 ;
    dq 0x081fc440fe2227f1 ; [control word]
    dq 0x53fabd800207347b ; IDP.4A.S8.S8 R123, R52.reuse, R32, R123 ;
    dq 0x53fabd000217347a ; IDP.4A.S8.S8 R122, R52.reuse, R33, R122 ;
    dq 0x53fabb8002273477 ; IDP.4A.S8.S8 R119, R52.reuse, R34, R119 ;
    dq 0x081fc440fe2007e1 ; [control word]
    dq 0x53fabe800237347d ; IDP.4A.S8.S8 R125, R52, R35, R125 ;
    dq 0x53fabf000207357e ; IDP.4A.S8.S8 R126, R53.reuse, R32, R126 ;
    dq 0x53fab98002173573 ; IDP.4A.S8.S8 R115, R53.reuse, R33, R115 ;
    dq 0x001fc4c0fe2007f1 ; [control word]
    dq 0x53fa8e0002273534 ; IDP.4A.S8.S8 R52, R53, R34, R28 ;
    dq 0x53faba8003071e75 ; IDP.4A.S8.S8 R117, R30.reuse, R48.reuse, R117 ;
    dq 0x53fab20003371e64 ; IDP.4A.S8.S8 R100, R30, R51, R100 ;
    dq 0x001ff400fe0007e1 ; [control word]
    dq 0x53fab30003071f66 ; IDP.4A.S8.S8 R102, R31, R48, R102 ;
    dq 0x53fa940003371f7f ; IDP.4A.S8.S8 R127, R31, R51, R40 ;
    dq 0xef4e100180075c1c ; LDS.U.128 R28, [R92+0x1800] ;
    dq 0x081fc400e62407f0 ; [control word]
    dq 0x53fa950002373535 ; IDP.4A.S8.S8 R53, R53, R35.reuse, R42 ;
    dq 0xef4e1001c0076028 ; LDS.U.128 R40, [R96+0x1c00] ;
    dq 0x53faba8002073675 ; IDP.4A.S8.S8 R117, R54.reuse, R32, R117 ;
    dq 0x001f8440fe2207f1 ; [control word]
    dq 0x53fab6000217366c ; IDP.4A.S8.S8 R108, R54.reuse, R33, R108 ;
    dq 0x53fab80002273670 ; IDP.4A.S8.S8 R112, R54.reuse, R34, R112 ;
    dq 0x53fab20002373664 ; IDP.4A.S8.S8 R100, R54, R35, R100 ;
    dq 0x181fc0c1fe4207f1 ; [control word]
    dq 0x53fab30002073766 ; IDP.4A.S8.S8 R102, R55.reuse, R32, R102 ;
    dq 0x53fabd8002c7387b ; IDP.4A.S8.S8 R123, R56.reuse, R44.reuse, R123 ;
    dq 0x53fabd0002d7387a ; IDP.4A.S8.S8 R122, R56.reuse, R45.reuse, R122 ;
    dq 0x001fc040fe200711 ; [control word]
    dq 0x5cb8000007b72a7b ; I2F.F32.S32 R123, R123 ;
    dq 0x53fabb8002e73877 ; IDP.4A.S8.S8 R119, R56.reuse, R46, R119 ;
    dq 0x53fabe8002f7387d ; IDP.4A.S8.S8 R125, R56, R47, R125 ;
    dq 0x001e4440fe000271 ; [control word]
    dq 0x5cb8000007a72a38 ; I2F.F32.S32 R56, R122 ;
    dq 0x53fabf0002c73936 ; IDP.4A.S8.S8 R54, R57.reuse, R44, R126 ;
    dq 0x5cb8000007772a77 ; I2F.F32.S32 R119, R119 ;
    dq 0x001fc000e22207f0 ; [control word]
    dq 0x53fabc0002173778 ; IDP.4A.S8.S8 R120, R55.reuse, R33, R120 ;
    dq 0x5cb8000007d72a7d ; I2F.F32.S32 R125, R125 ;
    dq 0x53fabe000227377c ; IDP.4A.S8.S8 R124, R55, R34, R124 ;
    dq 0x181fc400fc200711 ; [control word]
    dq 0x5cb8000003672a36 ; I2F.F32.S32 R54, R54 ;
    dq 0x53fab98002d73973 ; IDP.4A.S8.S8 R115, R57, R45, R115 ;
    dq 0x53fab60002d73a6c ; IDP.4A.S8.S8 R108, R58.reuse, R45.reuse, R108 ;
    dq 0x001fc400fe0607f2 ; [control word]
    dq 0x53fab80002e73a70 ; IDP.4A.S8.S8 R112, R58.reuse, R46.reuse, R112 ;
    dq 0x53fab20002f73a64 ; IDP.4A.S8.S8 R100, R58, R47, R100 ;
    dq 0x5cb8000007072a70 ; I2F.F32.S32 R112, R112 ;
    dq 0x001fc800fe0207f2 ; [control word]
    dq 0x53fabe0002e73b7c ; IDP.4A.S8.S8 R124, R59.reuse, R46, R124 ;
    dq 0x53fabc0002d73b78 ; IDP.4A.S8.S8 R120, R59, R45, R120 ;
    dq 0x5cb8000007c72a7c ; I2F.F32.S32 R124, R124 ;
    dq 0x009f9400fe2017f0 ; [control word]
    dq 0x5c68000001c72860 ; FMUL R96, R40, R28 ;
    dq 0x5cb8000007872a78 ; I2F.F32.S32 R120, R120 ;
    dq 0x5c68000001f72b7a ; FMUL R122, R43, R31 ;
    dq 0x001ff480fe200ff1 ; [control word]
    dq 0x5980298006077b53 ; FFMA R83, R123, R96, R83 ;
    dq 0x5c68000001c72960 ; FMUL R96, R41, R28.reuse ;
    dq 0x5c68000001c72b7b ; FMUL R123, R43, R28 ;
    dq 0x001fc400fe2047f1 ; [control word]
    dq 0x5980290006073852 ; FFMA R82, R56, R96, R82 ;
    dq 0x5c68000001c72a38 ; FMUL R56, R42, R28 ;
    dq 0x53fabf800237371c ; IDP.4A.S8.S8 R28, R55, R35, R127 ;
    dq 0x001fc000064207f0 ; [control word]
    dq 0x53fa9a0002e73937 ; IDP.4A.S8.S8 R55, R57.reuse, R46, R52 ;
    dq 0x5cb8000007372a34 ; I2F.F32.S32 R52, R115 ;
    dq 0x53fa9a8002f73939 ; IDP.4A.S8.S8 R57, R57, R47, R53 ;
    dq 0x001d4400fe0007f2 ; [control word]
    dq 0x5cb8000003772a37 ; I2F.F32.S32 R55, R55 ;
    dq 0x5c68000001d72935 ; FMUL R53, R41, R29 ;
    dq 0x5cb8000003972a39 ; I2F.F32.S32 R57, R57 ;
    dq 0x081fc080fe2087e1 ; [control word]
    dq 0x5980288003877751 ; FFMA R81, R119, R56, R81 ;
    dq 0x5c68000001d72838 ; FMUL R56, R40, R29.reuse ;
    dq 0x53fab30002c73b60 ; IDP.4A.S8.S8 R96, R59.reuse, R44, R102 ;
    dq 0x001fc401fe000772 ; [control word]
    dq 0x5cb8000006472a66 ; I2F.F32.S32 R102, R100 ;
    dq 0x5c68000001d72b73 ; FMUL R115, R43, R29 ;
    dq 0x5cb8000006072a60 ; I2F.F32.S32 R96, R96 ;
    dq 0x001c4400fe0007f2 ; [control word]
    dq 0x53fa8e0002f73b1c ; IDP.4A.S8.S8 R28, R59, R47, R28 ;
    dq 0x5980280007b77d50 ; FFMA R80, R125, R123, R80 ;
    dq 0x5cb8000001c72a77 ; I2F.F32.S32 R119, R28 ;
    dq 0x001fc000fe2007e1 ; [control word]
    dq 0x598027800387364f ; FFMA R79, R54, R56, R79 ;
    dq 0x53faba8002c73a38 ; IDP.4A.S8.S8 R56, R58, R44, R117 ;
    dq 0x5c68000001d72a36 ; FMUL R54, R42, R29 ;
    dq 0x001e4480fe0007f1 ; [control word]
    dq 0x5cb8000006c72a1d ; I2F.F32.S32 R29, R108 ;
    dq 0x5c68000001e7283a ; FMUL R58, R40, R30.reuse ;
    dq 0x5cb8000003872a38 ; I2F.F32.S32 R56, R56 ;
    dq 0x001f8404fe2017f1 ; [control word]
    dq 0x598027000357344e ; FFMA R78, R52, R53, R78 ;
    dq 0x598026000737394c ; FFMA R76, R57, R115, R76 ;
    dq 0x5c68000001e72b75 ; FMUL R117, R43, R30 ;
    dq 0x001cd000fe0007f1 ; [control word]
    dq 0x5c68000001f72973 ; FMUL R115, R41, R31 ;
    dq 0x598026800367374d ; FFMA R77, R55, R54, R77 ;
    dq 0xef4e100081075c34 ; LDS.U.128 R52, [R92+0x810] ;
    dq 0x003fc400fe2047f1 ; [control word]
    dq 0x5980240007576648 ; FFMA R72, R102, R117, R72 ;
    dq 0x5980230007377846 ; FFMA R70, R120, R115, R70 ;
    dq 0x5980220007a77744 ; FFMA R68, R119, R122, R68 ;
    dq 0x081fc480fe2087e1 ; [control word]
    dq 0x5980258003a7384b ; FFMA R75, R56, R58, R75 ;
    dq 0x5c68000001e72938 ; FMUL R56, R41, R30.reuse ;
    dq 0x5c68000001e72a3a ; FMUL R58, R42.reuse, R30 ;
    dq 0x001fc000fe2007fd ; [control word]
    dq 0x5c68000001f72a1e ; FMUL R30, R42, R31 ;
    dq 0x5980250003871d4a ; FFMA R74, R29, R56, R74 ;
    dq 0x5980248003a77049 ; FFMA R73, R112, R58, R73 ;
    dq 0x001f9400fe200711 ; [control word]
    dq 0xef4e1000a1075c38 ; LDS.U.128 R56, [R92+0xa10] ;
    dq 0x5c68000001f7281d ; FMUL R29, R40, R31 ;
    dq 0x5980228001e77c45 ; FFMA R69, R124, R30, R69 ;
    dq 0x185fc400ea2007f0 ; [control word]
    dq 0x5980238001d76047 ; FFMA R71, R96, R29, R71 ;
    dq 0xef4e1000c1075c1c ; LDS.U.128 R28, [R92+0xc10] ;
    dq 0x53fab5800247346b ; IDP.4A.S8.S8 R107, R52.reuse, R36.reuse, R107 ;
    dq 0x001fc440fe2207f1 ; [control word]
    dq 0x53fab5000257346a ; IDP.4A.S8.S8 R106, R52.reuse, R37, R106 ;
    dq 0x53fab48002673469 ; IDP.4A.S8.S8 R105, R52.reuse, R38, R105 ;
    dq 0x53fab88002773471 ; IDP.4A.S8.S8 R113, R52, R39, R113 ;
    dq 0x181fc4c0fe2007e1 ; [control word]
    dq 0x53fab90002473572 ; IDP.4A.S8.S8 R114, R53, R36, R114 ;
    dq 0x53fab7000257356e ; IDP.4A.S8.S8 R110, R53.reuse, R37.reuse, R110 ;
    dq 0x53fab7800267356f ; IDP.4A.S8.S8 R111, R53.reuse, R38.reuse, R111 ;
    dq 0x081fc440fe2007f1 ; [control word]
    dq 0x53fabb0002773576 ; IDP.4A.S8.S8 R118, R53, R39, R118 ;
    dq 0x53fab08002473661 ; IDP.4A.S8.S8 R97, R54.reuse, R36, R97 ;
    dq 0x53fab18002573663 ; IDP.4A.S8.S8 R99, R54.reuse, R37, R99 ;
    dq 0x081fc480fe2007e1 ; [control word]
    dq 0x53fab38002673667 ; IDP.4A.S8.S8 R103, R54, R38, R103 ;
    dq 0x53fab6800277366d ; IDP.4A.S8.S8 R109, R54, R39.reuse, R109 ;
    dq 0x53fab28002473765 ; IDP.4A.S8.S8 R101, R55.reuse, R36, R101 ;
    dq 0x001fc040fe2207f1 ; [control word]
    dq 0x53fab40002573768 ; IDP.4A.S8.S8 R104, R55.reuse, R37, R104 ;
    dq 0x53faba0002673774 ; IDP.4A.S8.S8 R116, R55.reuse, R38, R116 ;
    dq 0x53fabc8002773779 ; IDP.4A.S8.S8 R121, R55, R39, R121 ;
    dq 0x181fc401fc200731 ; [control word]
    dq 0xef4e1000e1075c24 ; LDS.U.128 R36, [R92+0xe10] ;
    dq 0x53fab5800307386b ; IDP.4A.S8.S8 R107, R56, R48, R107 ;
    dq 0x53fab5000317386a ; IDP.4A.S8.S8 R106, R56.reuse, R49.reuse, R106 ;
    dq 0x081fc400fe2607f1 ; [control word]
    dq 0x53fab48003273869 ; IDP.4A.S8.S8 R105, R56.reuse, R50.reuse, R105 ;
    dq 0x53fab88003373871 ; IDP.4A.S8.S8 R113, R56, R51, R113 ;
    dq 0x53fab90003073972 ; IDP.4A.S8.S8 R114, R57.reuse, R48, R114 ;
    dq 0x101fc400fc2207f1 ; [control word]
    dq 0x53fab7000317396e ; IDP.4A.S8.S8 R110, R57.reuse, R49, R110 ;
    dq 0x53fab7800327396f ; IDP.4A.S8.S8 R111, R57, R50, R111 ;
    dq 0x53fabb0003373976 ; IDP.4A.S8.S8 R118, R57, R51.reuse, R118 ;
    dq 0x081fc440fe2607f1 ; [control word]
    dq 0x53fab08003073a61 ; IDP.4A.S8.S8 R97, R58.reuse, R48.reuse, R97 ;
    dq 0x53fab18003173a63 ; IDP.4A.S8.S8 R99, R58.reuse, R49, R99 ;
    dq 0x53fab38003273a67 ; IDP.4A.S8.S8 R103, R58.reuse, R50, R103 ;
    dq 0x081fc400fc2007f1 ; [control word]
    dq 0x53fab68003373a6d ; IDP.4A.S8.S8 R109, R58, R51, R109 ;
    dq 0x53fab28003073b65 ; IDP.4A.S8.S8 R101, R59, R48, R101 ;
    dq 0x53fab40003173b68 ; IDP.4A.S8.S8 R104, R59.reuse, R49, R104 ;
    dq 0x001c4400fe0207f1 ; [control word]
    dq 0x53faba0003273b74 ; IDP.4A.S8.S8 R116, R59.reuse, R50, R116 ;
    dq 0x53fabc8003373b79 ; IDP.4A.S8.S8 R121, R59, R51, R121 ;
    dq 0xef4e100181075c30 ; LDS.U.128 R48, [R92+0x1810] ;
    dq 0x001f8480fe2427f1 ; [control word]
    dq 0x53fab58002071c6b ; IDP.4A.S8.S8 R107, R28, R32.reuse, R107 ;
    dq 0x53fab08002071e61 ; IDP.4A.S8.S8 R97, R30, R32.reuse, R97 ;
    dq 0x53fab90002071d72 ; IDP.4A.S8.S8 R114, R29, R32, R114 ;
    dq 0x181fc4c0fe2007f1 ; [control word]
    dq 0x53fab28002071f65 ; IDP.4A.S8.S8 R101, R31, R32, R101 ;
    dq 0x53fab50002171c6a ; IDP.4A.S8.S8 R106, R28.reuse, R33.reuse, R106 ;
    dq 0x53fab48002271c69 ; IDP.4A.S8.S8 R105, R28.reuse, R34.reuse, R105 ;
    dq 0x001fc082fe4207f1 ; [control word]
    dq 0x53fab70002171d6e ; IDP.4A.S8.S8 R110, R29.reuse, R33, R110 ;
    dq 0x53fab58002c7246b ; IDP.4A.S8.S8 R107, R36, R44.reuse, R107 ;
    dq 0x53fab08002c72661 ; IDP.4A.S8.S8 R97, R38, R44, R97 ;
    dq 0x001d4400fe000732 ; [control word]
    dq 0x5cb8000006b72a20 ; I2F.F32.S32 R32, R107 ;
    dq 0x53fab78002271d6f ; IDP.4A.S8.S8 R111, R29, R34, R111 ;
    dq 0x5cb8000006172a61 ; I2F.F32.S32 R97, R97 ;
    dq 0x181fc480fe2007e1 ; [control word]
    dq 0x53fab88002371c71 ; IDP.4A.S8.S8 R113, R28, R35, R113 ;
    dq 0x53fabb0002371d76 ; IDP.4A.S8.S8 R118, R29, R35.reuse, R118 ;
    dq 0x53fab18002171e63 ; IDP.4A.S8.S8 R99, R30.reuse, R33.reuse, R99 ;
    dq 0x081fc400fe2207f1 ; [control word]
    dq 0x53fab38002271e67 ; IDP.4A.S8.S8 R103, R30.reuse, R34, R103 ;
    dq 0x53fab68002371e6d ; IDP.4A.S8.S8 R109, R30, R35, R109 ;
    dq 0x53fab40002171f68 ; IDP.4A.S8.S8 R104, R31.reuse, R33, R104 ;
    dq 0x081fc800fe2007e1 ; [control word]
    dq 0x53faba0002271f74 ; IDP.4A.S8.S8 R116, R31, R34, R116 ;
    dq 0x53fabc8002371f79 ; IDP.4A.S8.S8 R121, R31, R35, R121 ;
    dq 0x53fab50002d7241d ; IDP.4A.S8.S8 R29, R36.reuse, R45, R106 ;
    dq 0x083fc000fe4007f0 ; [control word]
    dq 0x53fab48002e7241c ; IDP.4A.S8.S8 R28, R36, R46, R105 ;
    dq 0x5cb8000001d72a1d ; I2F.F32.S32 R29, R29 ;
    dq 0x5c68000003072821 ; FMUL R33, R40.reuse, R48 ;
    dq 0x001f8800fe2007f1 ; [control word]
    dq 0x5cb8000001c72a1c ; I2F.F32.S32 R28, R28 ;
    dq 0x5c6800000327281f ; FMUL R31, R40, R50 ;
    dq 0x53fab90002c72572 ; IDP.4A.S8.S8 R114, R37, R44, R114 ;
    dq 0x081fc800e22607f0 ; [control word]
    dq 0x53fab70002d7256e ; IDP.4A.S8.S8 R110, R37.reuse, R45.reuse, R110 ;
    dq 0x5cb8000007272a72 ; I2F.F32.S32 R114, R114 ;
    dq 0x53fab78002e7251e ; IDP.4A.S8.S8 R30, R37.reuse, R46, R111 ;
    dq 0x001fc800fe2407f0 ; [control word]
    dq 0x53fab88002f72424 ; IDP.4A.S8.S8 R36, R36, R47.reuse, R113 ;
    dq 0x5cb8000001e72a1e ; I2F.F32.S32 R30, R30 ;
    dq 0x53fabb0002f72525 ; IDP.4A.S8.S8 R37, R37, R47, R118 ;
    dq 0x001f8800fe2207f0 ; [control word]
    dq 0x53fab18002d72663 ; IDP.4A.S8.S8 R99, R38.reuse, R45, R99 ;
    dq 0x5cb8000002572a25 ; I2F.F32.S32 R37, R37 ;
    dq 0x53fab38002e72667 ; IDP.4A.S8.S8 R103, R38, R46, R103 ;
    dq 0x081fc000fe4407f0 ; [control word]
    dq 0x53fab68002f7266d ; IDP.4A.S8.S8 R109, R38, R47.reuse, R109 ;
    dq 0x5cb8000006772a67 ; I2F.F32.S32 R103, R103 ;
    dq 0x53fab28002c72765 ; IDP.4A.S8.S8 R101, R39.reuse, R44, R101 ;
    dq 0x001dc840fe0007f2 ; [control word]
    dq 0x5cb8000006d72a6d ; I2F.F32.S32 R109, R109 ;
    dq 0x53fab40002d72768 ; IDP.4A.S8.S8 R104, R39.reuse, R45, R104 ;
    dq 0x5cb8000006572a65 ; I2F.F32.S32 R101, R101 ;
    dq 0x001fc000fe4207f0 ; [control word]
    dq 0x53faba0002e72774 ; IDP.4A.S8.S8 R116, R39.reuse, R46, R116 ;
    dq 0x5cb8000006872a68 ; I2F.F32.S32 R104, R104 ;
    dq 0x53fabc8002f72779 ; IDP.4A.S8.S8 R121, R39, R47, R121 ;
    dq 0x001fc402fe0007f1 ; [control word]
    dq 0x5cb8000007472a74 ; I2F.F32.S32 R116, R116 ;
    dq 0x5980218002172043 ; FFMA R67, R32, R33, R67 ;
    dq 0x5cb8000006372a20 ; I2F.F32.S32 R32, R99 ;
    dq 0x081fc000e62027f0 ; [control word]
    dq 0x5980010001f76102 ; FFMA R2, R97, R31, R2 ;
    dq 0x5cb8000006e72a1f ; I2F.F32.S32 R31, R110 ;
    dq 0x5c6800000317282c ; FMUL R44, R40.reuse, R49 ;
    dq 0x001e4400fe000751 ; [control word]
    dq 0x5cb8000002472a21 ; I2F.F32.S32 R33, R36 ;
    dq 0x5c68000003372822 ; FMUL R34, R40, R51 ;
    dq 0x5cb8000007972a79 ; I2F.F32.S32 R121, R121 ;
    dq 0x181fc440fe2007e1 ; [control word]
    dq 0x5c68000003272926 ; FMUL R38, R41, R50 ;
    dq 0x5c68000003272a2d ; FMUL R45, R42.reuse, R50 ;
    dq 0x5c68000003072923 ; FMUL R35, R41.reuse, R48.reuse ;
    dq 0x001fc4c0fe2407f1 ; [control word]
    dq 0x5c68000003172928 ; FMUL R40, R41, R49.reuse ;
    dq 0x5c68000003072a27 ; FMUL R39, R42.reuse, R48.reuse ;
    dq 0x5c68000003172a2f ; FMUL R47, R42, R49 ;
    dq 0x081fc440fe2007e1 ; [control word]
    dq 0x5c68000003072b2e ; FMUL R46, R43, R48 ;
    dq 0x5c68000003172b36 ; FMUL R54, R43.reuse, R49 ;
    dq 0x5c68000003272b32 ; FMUL R50, R43.reuse, R50 ;
    dq 0x001fc480fe2407f1 ; [control word]
    dq 0x5c68000003372929 ; FMUL R41, R41, R51.reuse ;
    dq 0x5c68000003372a2a ; FMUL R42, R42, R51.reuse ;
    dq 0x5c68000003372b2b ; FMUL R43, R43, R51 ;
    dq 0x001fc408fe200fe1 ; [control word]
    dq 0x59801f8002c7723f ; FFMA R63, R114, R44, R63 ;
    dq 0x5980040002276508 ; FFMA R8, R101, R34, R8 ;
    dq 0x5980210002371d42 ; FFMA R66, R29, R35, R66 ;
    dq 0x001fc400fe2017f1 ; [control word]
    dq 0x59801f0002871f3e ; FFMA R62, R31, R40, R62 ;
    dq 0x5980018002672003 ; FFMA R3, R32, R38, R3 ;
    dq 0x598005000297680a ; FFMA R10, R104, R41, R10 ;
    dq 0x001fc404fe2007e1 ; [control word]
    dq 0x5980208002771c41 ; FFMA R65, R28, R39, R65 ;
    dq 0x5980200002e72140 ; FFMA R64, R33, R46, R64 ;
    dq 0x59801e8002f71e3d ; FFMA R61, R30, R47, R61 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x59801e000367253c ; FFMA R60, R37, R54, R60 ;
    dq 0x5980030002d76706 ; FFMA R6, R103, R45, R6 ;
    dq 0x5980058002a7740b ; FFMA R11, R116, R42, R11 ;
    dq 0x001ff410fe0007e1 ; [control word]
    dq 0x5980038003276d07 ; FFMA R7, R109, R50, R7 ;
    dq 0x5980060002b7790c ; FFMA R12, R121, R43, R12 ;
    dq 0xe24000001785000f ; @P5 BRA 0x17d8 ;
    dq 0x001fc440fe2007f1 ; [control word]
    dq 0x1c10000002070e0e ; IADD32I R14.CC, R14, 0x20 ;
    dq 0x5c18028005e71522 ; ISCADD R34, R21.reuse, R94, 0x5 ;
    dq 0x36247f9000171111 ; XMAD.PSL.CLO R17, R17.H1, 0x1, RZ ;
    dq 0x001f8400fe2007f1 ; [control word]
    dq 0x4c18008005b71512 ; ISCADD R18, R21, c[0x0][0x16c], 0x1 ;
    dq 0x5c9807800ff70016 ; MOV R22, RZ ;
    dq 0x4b62050005a75437 ; ISETP.LT.U32.AND P6, PT, R84, c[0x0][0x168], !P2 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c10080000f7ff0f ; IADD.X R15, RZ, R15 ;
    dq 0x1c10000000471010 ; IADD32I R16.CC, R16, 0x4 ;
    dq 0x5c9807800ff70017 ; MOV R23, RZ ;
    dq 0x001f8400fe2007f1 ; [control word]
    dq 0x5c9807800ff70018 ; MOV R24, RZ ;
    dq 0x5c9807800ff70019 ; MOV R25, RZ ;
    dq 0x5c9807800ff7001a ; MOV R26, RZ ;
    dq 0x001fc400162007f0 ; [control word]
    dq 0x5c9807800ff7001b ; MOV R27, RZ ;
    dq 0xeed52000000b0e1a ; @!P3 LDG.E.64 R26, [R14] ;
    dq 0x5c1008000137ff13 ; IADD.X R19, RZ, R19 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c10800000072224 ; IADD R36.CC, R34, R0 ;
    dq 0x5c98078001040020 ; @P4 MOV R32, R16 ;
    dq 0x50880380e0075026 ; PSET.AND.AND R38, P5, PT, PT ;
    dq 0x001fc400fe2007e1 ; [control word]
    dq 0x36247f9000170d0d ; XMAD.PSL.CLO R13, R13.H1, 0x1, RZ ;
    dq 0x4b62050005a7572f ; ISETP.LT.U32.AND P5, PT, R87, c[0x0][0x168], !P2 ;
    dq 0x5c98078001340021 ; @P4 MOV R33, R19 ;
    dq 0x0002d840fe0407f2 ; [control word]
    dq 0x5c1008000047ff25 ; IADD.X R37, RZ, R4.reuse ;
    dq 0x5c1080000007121e ; IADD R30.CC, R18.reuse, R0 ;
    dq 0xeed5200000092416 ; @!P1 LDG.E.64 R22, [R36] ;
    dq 0x0002c400fe0007f3 ; [control word]
    dq 0x5c1008000047ff1f ; IADD.X R31, RZ, R4 ;
    dq 0x5c1080000057121c ; IADD R28.CC, R18, R5 ;
    dq 0xeed2200000051e0d ; @P5 LDG.E.U16 R13, [R30] ;
    dq 0x001f880016a007f0 ; [control word]
    dq 0x5c9807800ff70012 ; MOV R18, RZ ;
    dq 0xeed4200000042012 ; @P4 LDG.E R18, [R32] ;
    dq 0x5c1008000097ff1d ; IADD.X R29, RZ, R9 ;
    dq 0x001fc80016c007f0 ; [control word]
    dq 0x5c10800000572222 ; IADD R34.CC, R34, R5 ;
    dq 0xeed2200000061c11 ; @P6 LDG.E.U16 R17, [R28] ;
    dq 0x5c1008000097ff23 ; IADD.X R35, RZ, R9 ;
    dq 0x001ff400fda000b1 ; [control word]
    dq 0xeed5200000082218 ; @!P0 LDG.E.64 R24, [R34] ;
    dq 0x5b6b03800ff7262f ; ISETP.NE.AND P5, PT, R38, RZ, PT ;
    dq 0xe24000000d05000f ; @P5 BRA 0x18b0 ;
    dq 0x003c4c00fe6007f0 ; [control word]
    dq 0x04400001e0071414 ; LOP32I.XOR R20, R20, 0x1e00 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x5ca8018000da061e ; @!P2 F2F.F32.F16.RZ R30, R13 ;
    dq 0x101fc000e68407f0 ; [control word]
    dq 0x5c1000000147561c ; IADD R28, R86, R20.reuse ;
    dq 0x5ca80180011a061f ; @!P2 F2F.F32.F16.RZ R31, R17 ;
    dq 0x5c10000001475520 ; IADD R32, R85, R20.reuse ;
    dq 0x001fc400fe0007f1 ; [control word]
    dq 0xef5c000000071c16 ; STS [R28], R22 ;
    dq 0x5c180100014a5f1d ; @!P2 ISCADD R29, R95, R20, 0x2 ;
    dq 0xef5c000020071c17 ; STS [R28+0x200], R23 ;
    dq 0x001fc400fe2107f1 ; [control word]
    dq 0xef5c000010071c18 ; STS [R28+0x100], R24 ;
    dq 0xef5c000030071c19 ; STS [R28+0x300], R25 ;
    dq 0xef5c00010007201a ; STS [R32+0x1000], R26 ;
    dq 0x005fc401fe2007f1 ; [control word]
    dq 0xef5c00011007201b ; STS [R32+0x1100], R27 ;
    dq 0xef5c0001800a1d1e ; @!P2 STS [R29+0x1800], R30 ;
    dq 0xef5c0001900a1d1f ; @!P2 STS [R29+0x1900], R31 ;
    dq 0x001fd400ffe007f1 ; [control word]
    dq 0xef5c0001c00a1d12 ; @!P2 STS [R29+0x1c00], R18 ;
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xe2400ffedb07000f ; BRA 0x660 ;
    dq 0x5c18018005875d5d ; ISCADD R93, R93, R88, 0x3 ;
    dq 0xe29000002d800000 ; SSY 0x1b98 ;
    dq 0x001fec00fc2007e1 ; [control word]
    dq 0x4b6c038005a75d07 ; ISETP.GE.U32.AND P0, PT, R93, c[0x0][0x168], PT ;
    dq 0x4c98078005a70000 ; MOV R0, c[0x0][0x168] ;
    dq 0x4c98078005e70005 ; MOV R5, c[0x0][0x178] ;
    dq 0x003fc000ffa007f0 ; [control word]
    dq 0x4b44028005e70000 ; ICMP.EQ.U32 R0, R0, c[0x0][0x178], R5 ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5c1801000597620e ; ISCADD R14, R98, R89, 0x2 ;
    dq 0x001ff420fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x19a0 ;
    dq 0x5b6c038005b70e07 ; ISETP.GE.U32.AND P0, PT, R14, R91, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x5b002e8000070e04 ; XMAD R4, R14, R0, R93 ;
    dq 0x5b007fa800070e05 ; XMAD.MRG R5, R14, R0.H1, RZ ;
    dq 0x4b6a038005d7ff2f ; ISETP.NE.U32.AND P5, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30021800570e04 ; XMAD.PSL.CBCC R4, R14.H1, R5.H1, R4 ;
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe2400000018d000f ; @!P5 BRA 0x1990 ;
    dq 0xeed4200000070409 ; LDG.E R9, [R4] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000975353 ; FADD R83, R83, R9 ;
    dq 0xeedc200000070453 ; STG.E [R4], R83 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec007f0 ; [control word]
    dq 0x1c00000000170e12 ; IADD32I R18, R14, 0x1 ;
    dq 0xe290000009800000 ; SSY 0x1a50 ;
    dq 0x5b6c038005b71207 ; ISETP.GE.U32.AND P0, PT, R18, R91, PT ;
    dq 0x001fc401fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b002e8000071204 ; XMAD R4, R18, R0, R93 ;
    dq 0x5b007fa800071205 ; XMAD.MRG R5, R18, R0.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800571204 ; XMAD.PSL.CBCC R4, R18.H1, R5.H1, R4 ;
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x1a38 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070409 ; LDG.E R9, [R4] ;
    dq 0x5c58000000975252 ; FADD R82, R82, R9 ;
    dq 0xeedc200000070452 ; STG.E [R4], R82 ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000270e12 ; IADD32I R18, R14, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x1af8 ;
    dq 0x003f8400ffa007ed ; [control word]
    dq 0x5b6c038005b71207 ; ISETP.GE.U32.AND P0, PT, R18, R91, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b002e8000071204 ; XMAD R4, R18, R0, R93 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800071205 ; XMAD.MRG R5, R18, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800571204 ; XMAD.PSL.CBCC R4, R18.H1, R5.H1, R4 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x1ae0 ;
    dq 0xeed420000007040f ; LDG.E R15, [R4] ;
    dq 0x5c58000000f75151 ; FADD R81, R81, R15 ;
    dq 0x001fd800ffa000f1 ; [control word]
    dq 0xeedc200000070451 ; STG.E [R4], R81 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000370e0e ; IADD32I R14, R14, 0x3 ;
    dq 0x003f8400ffa007ed ; [control word]
    dq 0x5b6c038005b70e07 ; ISETP.GE.U32.AND P0, PT, R14, R91, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b002e8000070e04 ; XMAD R4, R14, R0, R93 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800070e05 ; XMAD.MRG R5, R14, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800570e0e ; XMAD.PSL.CBCC R14, R14.H1, R5.H1, R4 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70e04 ; SHR.U32 R4, R14.reuse, 0x1e ;
    dq 0x4c18810005070e0e ; ISCADD R14.CC, R14, c[0x0][0x140], 0x2 ;
    dq 0x4c1008000517040f ; IADD.X R15, R4, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x1b80 ;
    dq 0xeed4200000070e05 ; LDG.E R5, [R14] ;
    dq 0x5c58000000575050 ; FADD R80, R80, R5 ;
    dq 0x001fc000ffa000f1 ; [control word]
    dq 0xeedc200000070e50 ; STG.E [R14], R80 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000175d09 ; IADD32I R9, R93, 0x1 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe29000002b000000 ; SSY 0x1e60 ;
    dq 0x4b6c038005a70907 ; ISETP.GE.U32.AND P0, PT, R9, c[0x0][0x168], PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001fb400fec107f0 ; [control word]
    dq 0x5c18010005976212 ; ISCADD R18, R98, R89, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x1c70 ;
    dq 0x5b6c038005b71207 ; ISETP.GE.U32.AND P0, PT, R18, R91, PT ;
    dq 0x001fc401fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00048000071204 ; XMAD R4, R18, R0, R9 ;
    dq 0x5b007fa800071205 ; XMAD.MRG R5, R18, R0.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800571204 ; XMAD.PSL.CBCC R4, R18.H1, R5.H1, R4 ;
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x1c58 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed420000007040d ; LDG.E R13, [R4] ;
    dq 0x5c58000000d74f4f ; FADD R79, R79, R13 ;
    dq 0xeedc20000007044f ; STG.E [R4], R79 ;
    dq 0x001fd801fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c0000000017120e ; IADD32I R14, R18, 0x1 ;
    dq 0xe290000009800000 ; SSY 0x1d18 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038005b70e07 ; ISETP.GE.U32.AND P0, PT, R14, R91, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00048000070e04 ; XMAD R4, R14, R0, R9 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800070e05 ; XMAD.MRG R5, R14, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800570e04 ; XMAD.PSL.CBCC R4, R14.H1, R5.H1, R4 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x1d00 ;
    dq 0xeed420000007040d ; LDG.E R13, [R4] ;
    dq 0x5c58000000d74e4e ; FADD R78, R78, R13 ;
    dq 0x001fc000ffa000f1 ; [control word]
    dq 0xeedc20000007044e ; STG.E [R4], R78 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c0000000027120e ; IADD32I R14, R18, 0x2 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x1dc0 ;
    dq 0x5b6c038005b70e07 ; ISETP.GE.U32.AND P0, PT, R14, R91, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe200fe1 ; [control word]
    dq 0x5b00048000070e04 ; XMAD R4, R14, R0, R9 ;
    dq 0x5b007fa800070e05 ; XMAD.MRG R5, R14, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30021800570e04 ; XMAD.PSL.CBCC R4, R14.H1, R5.H1, R4 ;
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x1db0 ;
    dq 0xeed420000007040e ; LDG.E R14, [R4] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000e74d4d ; FADD R77, R77, R14 ;
    dq 0xeedc20000007044d ; STG.E [R4], R77 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0x1c00000000371212 ; IADD32I R18, R18, 0x3 ;
    dq 0x5b6c038005b71207 ; ISETP.GE.U32.AND P0, PT, R18, R91, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9401fe2007e1 ; [control word]
    dq 0x5b0004800007120e ; XMAD R14, R18, R0, R9 ;
    dq 0x5b007fa800071204 ; XMAD.MRG R4, R18, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b3007180047120e ; XMAD.PSL.CBCC R14, R18.H1, R4.H1, R14 ;
    dq 0x3828000001e70e04 ; SHR.U32 R4, R14.reuse, 0x1e ;
    dq 0x4c18810005070e0e ; ISCADD R14.CC, R14, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c1008000517040f ; IADD.X R15, R4, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x1e50 ;
    dq 0xeed4200000070e05 ; LDG.E R5, [R14] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000574c4c ; FADD R76, R76, R5 ;
    dq 0xeedc200000070e4c ; STG.E [R14], R76 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec007f0 ; [control word]
    dq 0x1c00000000275d09 ; IADD32I R9, R93, 0x2 ;
    dq 0xe29000002b800000 ; SSY 0x2130 ;
    dq 0x4b6c038005a70907 ; ISETP.GE.U32.AND P0, PT, R9, c[0x0][0x168], PT ;
    dq 0x001fd820fe0007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5c18010005976212 ; ISCADD R18, R98, R89, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x1f38 ;
    dq 0x003f8400ffa007ed ; [control word]
    dq 0x5b6c038005b71207 ; ISETP.GE.U32.AND P0, PT, R18, R91, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00048000071204 ; XMAD R4, R18, R0, R9 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800071205 ; XMAD.MRG R5, R18, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800571204 ; XMAD.PSL.CBCC R4, R18.H1, R5.H1, R4 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x1f20 ;
    dq 0xeed420000007040d ; LDG.E R13, [R4] ;
    dq 0x5c58000000d74b4b ; FADD R75, R75, R13 ;
    dq 0x003fc000ffa000f1 ; [control word]
    dq 0xeedc20000007044b ; STG.E [R4], R75 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c0000000017120e ; IADD32I R14, R18, 0x1 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x1fe0 ;
    dq 0x5b6c038005b70e07 ; ISETP.GE.U32.AND P0, PT, R14, R91, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x5b00048000070e04 ; XMAD R4, R14, R0, R9 ;
    dq 0x5b007fa800070e05 ; XMAD.MRG R5, R14, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30021800570e04 ; XMAD.PSL.CBCC R4, R14.H1, R5.H1, R4 ;
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x1fd0 ;
    dq 0xeed420000007040d ; LDG.E R13, [R4] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000d74a4a ; FADD R74, R74, R13 ;
    dq 0xeedc20000007044a ; STG.E [R4], R74 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec007f0 ; [control word]
    dq 0x1c0000000027120e ; IADD32I R14, R18, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x2090 ;
    dq 0x5b6c038005b70e07 ; ISETP.GE.U32.AND P0, PT, R14, R91, PT ;
    dq 0x001fc401fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00048000070e04 ; XMAD R4, R14, R0, R9 ;
    dq 0x5b007fa800070e05 ; XMAD.MRG R5, R14, R0.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800570e04 ; XMAD.PSL.CBCC R4, R14.H1, R5.H1, R4 ;
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2078 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed420000007040e ; LDG.E R14, [R4] ;
    dq 0x5c58000000e74949 ; FADD R73, R73, R14 ;
    dq 0xeedc200000070449 ; STG.E [R4], R73 ;
    dq 0x001fb400fec007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000371212 ; IADD32I R18, R18, 0x3 ;
    dq 0x5b6c038005b71207 ; ISETP.GE.U32.AND P0, PT, R18, R91, PT ;
    dq 0x003fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b0004800007120e ; XMAD R14, R18, R0, R9 ;
    dq 0x5b007fa800071204 ; XMAD.MRG R4, R18, R0.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b3007180047120e ; XMAD.PSL.CBCC R14, R18.H1, R4.H1, R14 ;
    dq 0x3828000001e70e04 ; SHR.U32 R4, R14.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070e0e ; ISCADD R14.CC, R14, c[0x0][0x140], 0x2 ;
    dq 0x4c1008000517040f ; IADD.X R15, R4, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2118 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070e05 ; LDG.E R5, [R14] ;
    dq 0x5c58000000574848 ; FADD R72, R72, R5 ;
    dq 0xeedc200000070e48 ; STG.E [R14], R72 ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000375d09 ; IADD32I R9, R93, 0x3 ;
    dq 0xe29000002b800000 ; SSY 0x23f8 ;
    dq 0x041fc000ffa007ed ; [control word]
    dq 0x4b6c038005a70907 ; ISETP.GE.U32.AND P0, PT, R9, c[0x0][0x168], PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5c18010005976212 ; ISCADD R18, R98, R89, 0x2 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x2200 ;
    dq 0x5b6c038005b71207 ; ISETP.GE.U32.AND P0, PT, R18, R91, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe200fe1 ; [control word]
    dq 0x5b00048000071204 ; XMAD R4, R18, R0, R9 ;
    dq 0x5b007fa800071205 ; XMAD.MRG R5, R18, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30021800571204 ; XMAD.PSL.CBCC R4, R18.H1, R5.H1, R4 ;
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x21f0 ;
    dq 0xeed420000007040d ; LDG.E R13, [R4] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000d74747 ; FADD R71, R71, R13 ;
    dq 0xeedc200000070447 ; STG.E [R4], R71 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec00ff0 ; [control word]
    dq 0x1c0000000017120e ; IADD32I R14, R18, 0x1 ;
    dq 0xe290000009800000 ; SSY 0x22b0 ;
    dq 0x5b6c038005b70e07 ; ISETP.GE.U32.AND P0, PT, R14, R91, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00048000070e04 ; XMAD R4, R14, R0, R9 ;
    dq 0x5b007fa800070e05 ; XMAD.MRG R5, R14, R0.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800570e04 ; XMAD.PSL.CBCC R4, R14.H1, R5.H1, R4 ;
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2298 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed420000007040d ; LDG.E R13, [R4] ;
    dq 0x5c58000000d74646 ; FADD R70, R70, R13 ;
    dq 0xeedc200000070446 ; STG.E [R4], R70 ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c0000000027120e ; IADD32I R14, R18, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x2358 ;
    dq 0x003f8400ffa007ed ; [control word]
    dq 0x5b6c038005b70e07 ; ISETP.GE.U32.AND P0, PT, R14, R91, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00048000070e04 ; XMAD R4, R14, R0, R9 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800070e05 ; XMAD.MRG R5, R14, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800570e04 ; XMAD.PSL.CBCC R4, R14.H1, R5.H1, R4 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x2340 ;
    dq 0xeed420000007040e ; LDG.E R14, [R4] ;
    dq 0x5c58000000e74545 ; FADD R69, R69, R14 ;
    dq 0x001fd800ffa000f1 ; [control word]
    dq 0xeedc200000070445 ; STG.E [R4], R69 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000371212 ; IADD32I R18, R18, 0x3 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038005b71207 ; ISETP.GE.U32.AND P0, PT, R18, R91, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b0004800007120e ; XMAD R14, R18, R0, R9 ;
    dq 0x001fd800fca00ff1 ; [control word]
    dq 0x5b007fa800071204 ; XMAD.MRG R4, R18, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b3007180047120e ; XMAD.PSL.CBCC R14, R18.H1, R4.H1, R14 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70e04 ; SHR.U32 R4, R14.reuse, 0x1e ;
    dq 0x4c18810005070e0e ; ISCADD R14.CC, R14, c[0x0][0x140], 0x2 ;
    dq 0x4c1008000517040f ; IADD.X R15, R4, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x23e0 ;
    dq 0xeed4200000070e05 ; LDG.E R5, [R14] ;
    dq 0x5c58000000574444 ; FADD R68, R68, R5 ;
    dq 0x001fc000ffa000f1 ; [control word]
    dq 0xeedc200000070e44 ; STG.E [R14], R68 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000475d09 ; IADD32I R9, R93, 0x4 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe29000002b000000 ; SSY 0x26c0 ;
    dq 0x4b6c038005a70907 ; ISETP.GE.U32.AND P0, PT, R9, c[0x0][0x168], PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001fb400fec107f0 ; [control word]
    dq 0x5c18010005976212 ; ISCADD R18, R98, R89, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x24d0 ;
    dq 0x5b6c038005b71207 ; ISETP.GE.U32.AND P0, PT, R18, R91, PT ;
    dq 0x001fc401fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00048000071204 ; XMAD R4, R18, R0, R9 ;
    dq 0x5b007fa800071205 ; XMAD.MRG R5, R18, R0.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800571204 ; XMAD.PSL.CBCC R4, R18.H1, R5.H1, R4 ;
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x24b8 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed420000007040d ; LDG.E R13, [R4] ;
    dq 0x5c58000000d74343 ; FADD R67, R67, R13 ;
    dq 0xeedc200000070443 ; STG.E [R4], R67 ;
    dq 0x001fd801fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c0000000017120e ; IADD32I R14, R18, 0x1 ;
    dq 0xe290000009800000 ; SSY 0x2578 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038005b70e07 ; ISETP.GE.U32.AND P0, PT, R14, R91, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00048000070e04 ; XMAD R4, R14, R0, R9 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800070e05 ; XMAD.MRG R5, R14, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800570e04 ; XMAD.PSL.CBCC R4, R14.H1, R5.H1, R4 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x2560 ;
    dq 0xeed420000007040d ; LDG.E R13, [R4] ;
    dq 0x5c58000000d74242 ; FADD R66, R66, R13 ;
    dq 0x001fc000ffa000f1 ; [control word]
    dq 0xeedc200000070442 ; STG.E [R4], R66 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c0000000027120e ; IADD32I R14, R18, 0x2 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x2620 ;
    dq 0x5b6c038005b70e07 ; ISETP.GE.U32.AND P0, PT, R14, R91, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe200fe1 ; [control word]
    dq 0x5b00048000070e04 ; XMAD R4, R14, R0, R9 ;
    dq 0x5b007fa800070e05 ; XMAD.MRG R5, R14, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30021800570e04 ; XMAD.PSL.CBCC R4, R14.H1, R5.H1, R4 ;
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2610 ;
    dq 0xeed420000007040e ; LDG.E R14, [R4] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000e74141 ; FADD R65, R65, R14 ;
    dq 0xeedc200000070441 ; STG.E [R4], R65 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0x1c00000000371212 ; IADD32I R18, R18, 0x3 ;
    dq 0x5b6c038005b71207 ; ISETP.GE.U32.AND P0, PT, R18, R91, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9401fe2007e1 ; [control word]
    dq 0x5b0004800007120e ; XMAD R14, R18, R0, R9 ;
    dq 0x5b007fa800071204 ; XMAD.MRG R4, R18, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b3007180047120e ; XMAD.PSL.CBCC R14, R18.H1, R4.H1, R14 ;
    dq 0x3828000001e70e04 ; SHR.U32 R4, R14.reuse, 0x1e ;
    dq 0x4c18810005070e0e ; ISCADD R14.CC, R14, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c1008000517040f ; IADD.X R15, R4, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x26b0 ;
    dq 0xeed4200000070e05 ; LDG.E R5, [R14] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000574040 ; FADD R64, R64, R5 ;
    dq 0xeedc200000070e40 ; STG.E [R14], R64 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec007f0 ; [control word]
    dq 0x1c00000000575d09 ; IADD32I R9, R93, 0x5 ;
    dq 0xe29000002b800000 ; SSY 0x2990 ;
    dq 0x4b6c038005a70907 ; ISETP.GE.U32.AND P0, PT, R9, c[0x0][0x168], PT ;
    dq 0x001fd820fe0007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5c18010005976212 ; ISCADD R18, R98, R89, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x2798 ;
    dq 0x003f8400ffa007ed ; [control word]
    dq 0x5b6c038005b71207 ; ISETP.GE.U32.AND P0, PT, R18, R91, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00048000071204 ; XMAD R4, R18, R0, R9 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800071205 ; XMAD.MRG R5, R18, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800571204 ; XMAD.PSL.CBCC R4, R18.H1, R5.H1, R4 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x2780 ;
    dq 0xeed420000007040d ; LDG.E R13, [R4] ;
    dq 0x5c58000000d73f3f ; FADD R63, R63, R13 ;
    dq 0x003fc000ffa000f1 ; [control word]
    dq 0xeedc20000007043f ; STG.E [R4], R63 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c0000000017120e ; IADD32I R14, R18, 0x1 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x2840 ;
    dq 0x5b6c038005b70e07 ; ISETP.GE.U32.AND P0, PT, R14, R91, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x5b00048000070e04 ; XMAD R4, R14, R0, R9 ;
    dq 0x5b007fa800070e05 ; XMAD.MRG R5, R14, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30021800570e04 ; XMAD.PSL.CBCC R4, R14.H1, R5.H1, R4 ;
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2830 ;
    dq 0xeed420000007040d ; LDG.E R13, [R4] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000d73e3e ; FADD R62, R62, R13 ;
    dq 0xeedc20000007043e ; STG.E [R4], R62 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec007f0 ; [control word]
    dq 0x1c0000000027120e ; IADD32I R14, R18, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x28f0 ;
    dq 0x5b6c038005b70e07 ; ISETP.GE.U32.AND P0, PT, R14, R91, PT ;
    dq 0x001fc401fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00048000070e04 ; XMAD R4, R14, R0, R9 ;
    dq 0x5b007fa800070e05 ; XMAD.MRG R5, R14, R0.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800570e04 ; XMAD.PSL.CBCC R4, R14.H1, R5.H1, R4 ;
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x28d8 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed420000007040e ; LDG.E R14, [R4] ;
    dq 0x5c58000000e73d3d ; FADD R61, R61, R14 ;
    dq 0xeedc20000007043d ; STG.E [R4], R61 ;
    dq 0x001fb400fec007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000371212 ; IADD32I R18, R18, 0x3 ;
    dq 0x5b6c038005b71207 ; ISETP.GE.U32.AND P0, PT, R18, R91, PT ;
    dq 0x003fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b0004800007120e ; XMAD R14, R18, R0, R9 ;
    dq 0x5b007fa800071204 ; XMAD.MRG R4, R18, R0.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b3007180047120e ; XMAD.PSL.CBCC R14, R18.H1, R4.H1, R14 ;
    dq 0x3828000001e70e04 ; SHR.U32 R4, R14.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070e0e ; ISCADD R14.CC, R14, c[0x0][0x140], 0x2 ;
    dq 0x4c1008000517040f ; IADD.X R15, R4, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2978 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070e05 ; LDG.E R5, [R14] ;
    dq 0x5c58000000573c3c ; FADD R60, R60, R5 ;
    dq 0xeedc200000070e3c ; STG.E [R14], R60 ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000675d09 ; IADD32I R9, R93, 0x6 ;
    dq 0xe29000002b800000 ; SSY 0x2c58 ;
    dq 0x003fc000ffa007ed ; [control word]
    dq 0x4b6c038005a70907 ; ISETP.GE.U32.AND P0, PT, R9, c[0x0][0x168], PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5c1801000597620e ; ISCADD R14, R98, R89, 0x2 ;
    dq 0x001ff420fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x2a60 ;
    dq 0x5b6c038005b70e07 ; ISETP.GE.U32.AND P0, PT, R14, R91, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x5b00048000070e04 ; XMAD R4, R14, R0, R9 ;
    dq 0x5b007fa800070e05 ; XMAD.MRG R5, R14, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30021800570e04 ; XMAD.PSL.CBCC R4, R14.H1, R5.H1, R4 ;
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2a50 ;
    dq 0xeed420000007040d ; LDG.E R13, [R4] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000d70202 ; FADD R2, R2, R13 ;
    dq 0xeedc200000070402 ; STG.E [R4], R2 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec00ff0 ; [control word]
    dq 0x1c00000000170e02 ; IADD32I R2, R14, 0x1 ;
    dq 0xe290000009800000 ; SSY 0x2b10 ;
    dq 0x5b6c038005b70207 ; ISETP.GE.U32.AND P0, PT, R2, R91, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00048000070204 ; XMAD R4, R2, R0, R9 ;
    dq 0x5b007fa800070205 ; XMAD.MRG R5, R2, R0.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800570204 ; XMAD.PSL.CBCC R4, R2.H1, R5.H1, R4 ;
    dq 0x3828000001e70402 ; SHR.U32 R2, R4.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170205 ; IADD.X R5, R2, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2af8 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070402 ; LDG.E R2, [R4] ;
    dq 0x5c58000000270303 ; FADD R3, R3, R2 ;
    dq 0xeedc200000070403 ; STG.E [R4], R3 ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000270e02 ; IADD32I R2, R14, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x2bb8 ;
    dq 0x003f8400ffa007ed ; [control word]
    dq 0x5b6c038005b70207 ; ISETP.GE.U32.AND P0, PT, R2, R91, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00048000070204 ; XMAD R4, R2, R0, R9 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800070203 ; XMAD.MRG R3, R2, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800370204 ; XMAD.PSL.CBCC R4, R2.H1, R3.H1, R4 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70402 ; SHR.U32 R2, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170205 ; IADD.X R5, R2, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x2ba0 ;
    dq 0xeed4200000070403 ; LDG.E R3, [R4] ;
    dq 0x5c58000000370606 ; FADD R6, R6, R3 ;
    dq 0x001fd800ffa000f1 ; [control word]
    dq 0xeedc200000070406 ; STG.E [R4], R6 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000370e0e ; IADD32I R14, R14, 0x3 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038005b70e07 ; ISETP.GE.U32.AND P0, PT, R14, R91, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00048000070e02 ; XMAD R2, R14, R0, R9 ;
    dq 0x001fd800fca00ff1 ; [control word]
    dq 0x5b007fa800070e03 ; XMAD.MRG R3, R14, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30011800370e02 ; XMAD.PSL.CBCC R2, R14.H1, R3.H1, R2 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70203 ; SHR.U32 R3, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170303 ; IADD.X R3, R3, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x2c40 ;
    dq 0xeed4200000070204 ; LDG.E R4, [R2] ;
    dq 0x5c58000000470707 ; FADD R7, R7, R4 ;
    dq 0x001fd800ffa000f1 ; [control word]
    dq 0xeedc200000070207 ; STG.E [R2], R7 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000775d5d ; IADD32I R93, R93, 0x7 ;
    dq 0x001fc000ffa007ed ; [control word]
    dq 0x4b6c038005a75d07 ; ISETP.GE.U32.AND P0, PT, R93, c[0x0][0x168], PT ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x5c18010005976259 ; ISCADD R89, R98, R89, 0x2 ;
    dq 0x001ff420fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x2d20 ;
    dq 0x5b6c038005b75907 ; ISETP.GE.U32.AND P0, PT, R89, R91, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe200fe1 ; [control word]
    dq 0x5b002e8000075902 ; XMAD R2, R89, R0, R93 ;
    dq 0x5b007fa800075903 ; XMAD.MRG R3, R89, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30011800375902 ; XMAD.PSL.CBCC R2, R89.H1, R3.H1, R2 ;
    dq 0x3828000001e70203 ; SHR.U32 R3, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170303 ; IADD.X R3, R3, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2d10 ;
    dq 0xeed4200000070205 ; LDG.E R5, [R2] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000570808 ; FADD R8, R8, R5 ;
    dq 0xeedc200000070208 ; STG.E [R2], R8 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec00ff0 ; [control word]
    dq 0x1c00000000175902 ; IADD32I R2, R89, 0x1 ;
    dq 0xe290000009800000 ; SSY 0x2dd0 ;
    dq 0x5b6c038005b70207 ; ISETP.GE.U32.AND P0, PT, R2, R91, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b002e8000070204 ; XMAD R4, R2, R0, R93 ;
    dq 0x5b007fa800070203 ; XMAD.MRG R3, R2, R0.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800370204 ; XMAD.PSL.CBCC R4, R2.H1, R3.H1, R4 ;
    dq 0x3828000001e70402 ; SHR.U32 R2, R4.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170205 ; IADD.X R5, R2, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2db8 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070403 ; LDG.E R3, [R4] ;
    dq 0x5c58000000370a0a ; FADD R10, R10, R3 ;
    dq 0xeedc20000007040a ; STG.E [R4], R10 ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000275903 ; IADD32I R3, R89, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x2e78 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038005b70307 ; ISETP.GE.U32.AND P0, PT, R3, R91, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b002e8000070302 ; XMAD R2, R3, R0, R93 ;
    dq 0x001fd800fca00ff1 ; [control word]
    dq 0x5b007fa800070304 ; XMAD.MRG R4, R3, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30011800470302 ; XMAD.PSL.CBCC R2, R3.H1, R4.H1, R2 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70203 ; SHR.U32 R3, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170303 ; IADD.X R3, R3, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x2e60 ;
    dq 0xeed4200000070204 ; LDG.E R4, [R2] ;
    dq 0x5c58000000470b0b ; FADD R11, R11, R4 ;
    dq 0x001fd800ffa000f1 ; [control word]
    dq 0xeedc20000007020b ; STG.E [R2], R11 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000375959 ; IADD32I R89, R89, 0x3 ;
    dq 0x003f8400ffa007ed ; [control word]
    dq 0x5b6c038005b75907 ; ISETP.GE.U32.AND P0, PT, R89, R91, PT ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x5b002e8000075902 ; XMAD R2, R89, R0, R93 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800075900 ; XMAD.MRG R0, R89, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30011800075902 ; XMAD.PSL.CBCC R2, R89.H1, R0.H1, R2 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70200 ; SHR.U32 R0, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170003 ; IADD.X R3, R0, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x2f00 ;
    dq 0xeed4200000070205 ; LDG.E R5, [R2] ;
    dq 0x5c58000000570c0c ; FADD R12, R12, R5 ;
    dq 0x001f9c00fde007f1 ; [control word]
    dq 0xeedc20000007020c ; STG.E [R2], R12 ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001f8000ffe007ff ; [control word]
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x2f30 ;
    dq 0x50b0000000070f00 ; NOP;
