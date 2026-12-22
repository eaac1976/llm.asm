; gemm_dp4a_q4_k_sm61.inc - SM61 v3 double-buffered 1-row/4-thr (0 spills, 0 c[0x2])
align 256
k_gemm_dp4a_q4_k_sm61:
    dq 0x001c4400fe0007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x4c98078005b70014 ; MOV R20, c[0x0][0x16c] ;
    dq 0xf0c8000002570039 ; S2R R57, SR_CTAID.X ;
    dq 0x001fc000e62007f0 ; [control word]
    dq 0x4c98078005870002 ; MOV R2, c[0x0][0x160] ;
    dq 0xf0c800000217003a ; S2R R58, SR_TID.X ;
    dq 0x4c98078005970003 ; MOV R3, c[0x0][0x164] ;
    dq 0x000ec400fe000754 ; [control word]
    dq 0xf0c800000267003b ; S2R R59, SR_CTAID.Y ;
    dq 0x382800000057143c ; SHR.U32 R60, R20, 0x5 ;
    dq 0xeed4200001070237 ; LDG.E R55, [R2+0x10] ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x4c98078005c70005 ; MOV R5, c[0x0][0x170] ;
    dq 0x5c9807800ff70033 ; MOV R51, RZ ;
    dq 0x5c9807800ff70032 ; MOV R50, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff70031 ; MOV R49, RZ ;
    dq 0x5c9807800ff70030 ; MOV R48, RZ ;
    dq 0x5b6a03800ff73c07 ; ISETP.NE.U32.AND P0, PT, R60, RZ, PT ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c9807800ff7002f ; MOV R47, RZ ;
    dq 0x5c9807800ff7002e ; MOV R46, RZ ;
    dq 0x5c9807800ff7002d ; MOV R45, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff7002c ; MOV R44, RZ ;
    dq 0x5c9807800ff7002b ; MOV R43, RZ ;
    dq 0x5c9807800ff7002a ; MOV R42, RZ ;
    dq 0x001fc401fc2007f1 ; [control word]
    dq 0x5c9807800ff70029 ; MOV R41, RZ ;
    dq 0x3848000000673939 ; SHL R57, R57, 0x6 ;
    dq 0x5c9807800ff70028 ; MOV R40, RZ ;
    dq 0x081fc404fea017f1 ; [control word]
    dq 0x3828000000273a00 ; SHR.U32 R0, R58, 0x2 ;
    dq 0x3848000000673b3b ; SHL R59, R59, 0x6 ;
    dq 0x5c10000003970009 ; IADD R9, R0.reuse, R57 ;
    dq 0x181fc408fc2007f5 ; [control word]
    dq 0x5c10000003b70038 ; IADD R56, R0, R59 ;
    dq 0x5b007f8003c70902 ; XMAD R2, R9, R60, RZ ;
    dq 0x5b007f8000973c0a ; XMAD R10, R60.reuse, R9.reuse, RZ ;
    dq 0x181fc4c0fe2007f1 ; [control word]
    dq 0x5b007fa800973c03 ; XMAD.MRG R3, R60, R9.H1, RZ ;
    dq 0x5b007f8803c70904 ; XMAD R4, R9.reuse, R60.H1.reuse, RZ ;
    dq 0x5b207f8803c70907 ; XMAD R7, R9.H1.reuse, R60.H1.reuse, RZ ;
    dq 0x181fc400fc2007f1 ; [control word]
    dq 0x5b007f8000573806 ; XMAD R6, R56, R5, RZ ;
    dq 0x5b28010003c70902 ; XMAD.CHI R2, R9.H1, R60, R2 ;
    dq 0x5b007f800147090b ; XMAD R11, R9.reuse, R20.reuse, RZ ;
    dq 0x001fc4c0fe2007f1 ; [control word]
    dq 0x5b30051800373c0a ; XMAD.PSL.CBCC R10, R60.H1, R3.H1, R10 ;
    dq 0x5b007fa80147090c ; XMAD.MRG R12, R9.reuse, R20.H1.reuse, RZ ;
    dq 0x5b007f880147090d ; XMAD R13, R9, R20.H1, RZ ;
    dq 0x181fc400fc2007f1 ; [control word]
    dq 0x5b28030000573806 ; XMAD.CHI R6, R56.H1, R5, R6 ;
    dq 0x5cc003a000470203 ; IADD3.RS R3, R2, R4, R7 ;
    dq 0x5b007f8000573802 ; XMAD R2, R56.reuse, R5.reuse, RZ ;
    dq 0x001fc4c0fe2607f1 ; [control word]
    dq 0x5b007fa800573807 ; XMAD.MRG R7, R56.reuse, R5.H1.reuse, RZ ;
    dq 0x5b007f8800573804 ; XMAD R4, R56.reuse, R5.H1.reuse, RZ ;
    dq 0x4bd7810005670a08 ; LEA R8.CC, R10, c[0x0][0x158], 0x2 ;
    dq 0x281fc400fc2007f1 ; [control word]
    dq 0x5b207f8800573805 ; XMAD R5, R56.H1, R5.H1, RZ ;
    dq 0x5b207f880147090e ; XMAD R14, R9.H1, R20.H1, RZ ;
    dq 0x5b2805800147090f ; XMAD.CHI R15, R9.H1.reuse, R20, R11.reuse ;
    dq 0x001fc400fe2007f2 ; [control word]
    dq 0x5b30011800773802 ; XMAD.PSL.CBCC R2, R56.H1, R7.H1, R2 ;
    dq 0x1a17018005770a0a ; LEA.HI.X R10, R10, c[0x0][0x15c], R3, 0x2 ;
    dq 0x5b30059800c70903 ; XMAD.PSL.CBCC R3, R9.H1, R12.H1, R11 ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5cc002a000470604 ; IADD3.RS R4, R6, R4, R5 ;
    dq 0x0400000000373a05 ; LOP32I.AND R5, R58, 0x3 ;
    dq 0x4c10800005270235 ; IADD R53.CC, R2, c[0x0][0x148] ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5cc0072000d70f0e ; IADD3.RS R14, R15, R13, R14 ;
    dq 0x5c9807800ff7000d ; MOV R13, RZ ;
    dq 0x5c9807800ff70002 ; MOV R2, RZ ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x0400000000f73a3a ; LOP32I.AND R58, R58, 0xf ;
    dq 0x384800000037054e ; SHL R78, R5, 0x3 ;
    dq 0x4c10080005370434 ; IADD.X R52, R4, c[0x0][0x14c] ;
    dq 0x001fc400fea007f1 ; [control word]
    dq 0x4c10800005470303 ; IADD R3.CC, R3, c[0x0][0x150] ;
    dq 0x5c9807800ff70004 ; MOV R4, RZ ;
    dq 0x4c10080005570e07 ; IADD.X R7, R14, c[0x0][0x154] ;
    dq 0x001fc000fca007f1 ; [control word]
    dq 0x5c10800000374e06 ; IADD R6.CC, R78, R3 ;
    dq 0x5c9807800ff70003 ; MOV R3, RZ ;
    dq 0x5c1008000077ff07 ; IADD.X R7, RZ, R7 ;
    dq 0x001fc420fe0007f6 ; [control word]
    dq 0xe2400000f608000f ; @!P0 BRA 0x1230 ;
    dq 0x5b6c03800377091f ; ISETP.GE.U32.AND P3, PT, R9, R55, PT ;
    dq 0xe290000029800000 ; SSY 0x578 ;
    dq 0x001ec400fd6007e1 ; [control word]
    dq 0x5c9807800ff7000e ; MOV R14, RZ ;
    dq 0x5c9807800ff7000f ; MOV R15, RZ ;
    dq 0xeed52000000b060e ; @!P3 LDG.E.64 R14, [R6] ;
    dq 0x001f8400fc2007f1 ; [control word]
    dq 0x5b6a03800ff7050f ; ISETP.NE.U32.AND P1, PT, R5, RZ, PT ;
    dq 0x4b6c038005a73817 ; ISETP.GE.U32.AND P2, PT, R56, c[0x0][0x168], PT ;
    dq 0x5c10800003574e16 ; IADD R22.CC, R78, R53 ;
    dq 0x001fd800fc8007e1 ; [control word]
    dq 0x5c9807800ff70012 ; MOV R18, RZ ;
    dq 0x5c9807800ff70013 ; MOV R19, RZ ;
    dq 0x5c1008000347ff17 ; IADD.X R23, RZ, R52 ;
    dq 0x001f8400162007f0 ; [control word]
    dq 0x5b62048003770907 ; ISETP.LT.U32.AND P0, PT, R9, R55, !P1 ;
    dq 0xeed52000000a1612 ; @!P2 LDG.E.64 R18, [R22] ;
    dq 0x5c98078000a70009 ; MOV R9, R10 ;
    dq 0x001fc400f62007eb ; [control word]
    dq 0x5c9807800ff7000a ; MOV R10, RZ ;
    dq 0xeed420000000080a ; @P0 LDG.E R10, [R8] ;
    dq 0x3828000000171414 ; SHR.U32 R20, R20, 0x1 ;
    dq 0x001f8400fc2007e5 ; [control word]
    dq 0x4b62048005a73827 ; ISETP.LT.U32.AND P4, PT, R56, c[0x0][0x168], !P1 ;
    dq 0x5c10800003571414 ; IADD R20.CC, R20, R53 ;
    dq 0x5c9807800ff70010 ; MOV R16, RZ ;
    dq 0x0006c400fc4007e4 ; [control word]
    dq 0x5c9807800ff70011 ; MOV R17, RZ ;
    dq 0x5c1008000347ff15 ; IADD.X R21, RZ, R52 ;
    dq 0xeed5200000041410 ; @P4 LDG.E.64 R16, [R20] ;
    dq 0x001fc400fea007f1 ; [control word]
    dq 0x5c18038000070536 ; ISCADD R54, R5, R0, 0x7 ;
    dq 0x381801010007004d ; ISCADD R77, R0, 0x1000, 0x2 ;
    dq 0x3848000000273636 ; SHL R54, R54, 0x2 ;
    dq 0x081fc000fe6007e1 ; [control word]
    dq 0x3848000000473a4f ; SHL R79, R58, 0x4 ;
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x36c07f8888070e0b ; PRMT R11, R14.reuse, 0x8880, RZ ;
    dq 0x001fc440fe0007f1 ; [control word]
    dq 0xef5c00008007360e ; STS [R54+0x800], R14 ;
    dq 0x36c07f8999170e0c ; PRMT R12, R14.reuse, 0x9991, RZ ;
    dq 0xef5c00009007360f ; STS [R54+0x900], R15 ;
    dq 0x001f8400fe220ff6 ; [control word]
    dq 0x36c07f8aaa270e16 ; PRMT R22, R14.reuse, 0xaaa2, RZ ;
    dq 0x5cc0060000b7160b ; IADD3 R11, R22, R11, R12 ;
    dq 0x36c07f8bbb370e0c ; PRMT R12, R14, 0xbbb3, RZ ;
    dq 0x081fc400fe2207f6 ; [control word]
    dq 0x36c07f8888070f16 ; PRMT R22, R15.reuse, 0x8880, RZ ;
    dq 0x5cc0060000b7160b ; IADD3 R11, R22, R11, R12 ;
    dq 0x36c07f8999170f0c ; PRMT R12, R15.reuse, 0x9991, RZ ;
    dq 0x001f9800fe2207f6 ; [control word]
    dq 0x36c07f8aaa270f16 ; PRMT R22, R15.reuse, 0xaaa2, RZ ;
    dq 0x5cc0060000b7160b ; IADD3 R11, R22, R11, R12 ;
    dq 0x36c07f8bbb370f0c ; PRMT R12, R15, 0xbbb3, RZ ;
    dq 0x003fc000e3e007e4 ; [control word]
    dq 0x5c10000000c70b0b ; IADD R11, R11, R12 ;
    dq 0xef17007cf0270b0c ; SHFL.BFLY PT, R12, R11, 0x2, 0x1f ;
    dq 0x5c10000000c70b0c ; IADD R12, R11, R12 ;
    dq 0x001f9002e22007f4 ; [control word]
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0xef17007cf0170c15 ; SHFL.BFLY PT, R21, R12, 0x1, 0x1f ;
    dq 0x0400f0f0f0f71212 ; LOP32I.AND R18, R18, 0xf0f0f0f ;
    dq 0x0007f4003e8007f0 ; [control word]
    dq 0x0400f0f0f0f71313 ; LOP32I.AND R19, R19, 0xf0f0f0f ;
    dq 0xef5c000000073612 ; STS [R54], R18 ;
    dq 0xef5c000010073613 ; STS [R54+0x100], R19 ;
    dq 0x045fc400ffa00ff0 ; [control word]
    dq 0x5c10000001570c15 ; IADD R21, R12, R21 ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5cb8000001170200 ; I2F.F32.U8 R0, R17 ;
    dq 0x001fc400fe200711 ; [control word]
    dq 0x5ca801800107060b ; F2F.F32.F16.RZ R11, R16 ;
    dq 0x5cb8040001170205 ; I2F.F32.U8 R5, R17.B2 ;
    dq 0x5ca803800107060c ; F2F.F32.F16.RZ R12, R16.H1 ;
    dq 0x003fc0005fa00731 ; [control word]
    dq 0x5cb8000001572a14 ; I2F.F32.S32 R20, R21 ;
    dq 0xef5c000020074d0a ; STS [R77+0x200], R10 ;
    dq 0x5c68000000b70000 ; FMUL R0, R0, R11 ;
    dq 0x000bd000fe0012f4 ; [control word]
    dq 0xef5c000030074d14 ; STS [R77+0x300], R20 ;
    dq 0x5c68000000c7050c ; FMUL R12, R5, R12 ;
    dq 0xef5c000000074d00 ; STS [R77], R0 ;
    dq 0x005fc000ffa002f1 ; [control word]
    dq 0xef5c000010074d0c ; STS [R77+0x100], R12 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x5c9807800ff7000b ; MOV R11, RZ ;
    dq 0x001fd800fea007ff ; [control word]
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x5c9807800ff70005 ; MOV R5, RZ ;
    dq 0x001fc406e2c007f0 ; [control word]
    dq 0x1c00000000170505 ; IADD32I R5, R5, 0x1 ;
    dq 0xf0c8000002170000 ; S2R R0, SR_TID.X ;
    dq 0x5b6c038003c70527 ; ISETP.GE.U32.AND P4, PT, R5, R60, PT ;
    dq 0x101fd000fec00ff6 ; [control word]
    dq 0x3828000000470000 ; SHR.U32 R0, R0, 0x4 ;
    dq 0x3848000000470000 ; SHL R0, R0, 0x4 ;
    dq 0x5c10000000b7000c ; IADD R12, R0, R11.reuse ;
    dq 0x001c4400fe8007f0 ; [control word]
    dq 0x5c10000000b74f00 ; IADD R0, R79, R11 ;
    dq 0xef4e100000070c14 ; LDS.U.128 R20, [R12] ;
    dq 0xef4e100080070018 ; LDS.U.128 R24, [R0+0x800] ;
    dq 0x003f8400e7e007f1 ; [control word]
    dq 0xef4e100010070c1c ; LDS.U.128 R28, [R12+0x100] ;
    dq 0xef4e100090070020 ; LDS.U.128 R32, [R0+0x900] ;
    dq 0x53faff800197143f ; IDP.4A.S8.S8 R63, R20, R25, RZ ;
    dq 0x001fc4c0fe2607f1 ; [control word]
    dq 0x53faff8001a7143d ; IDP.4A.S8.S8 R61, R20.reuse, R26.reuse, RZ ;
    dq 0x53faff8001871426 ; IDP.4A.S8.S8 R38, R20.reuse, R24.reuse, RZ ;
    dq 0x53faff8001b71449 ; IDP.4A.S8.S8 R73, R20, R27, RZ ;
    dq 0x001f8440fe2207f1 ; [control word]
    dq 0x53faff800187154a ; IDP.4A.S8.S8 R74, R21.reuse, R24, RZ ;
    dq 0x53faff8001971527 ; IDP.4A.S8.S8 R39, R21.reuse, R25, RZ ;
    dq 0x53faff8001a7153e ; IDP.4A.S8.S8 R62, R21, R26, RZ ;
    dq 0x081fc4c0fe2407f1 ; [control word]
    dq 0x53faff8001b71541 ; IDP.4A.S8.S8 R65, R21, R27.reuse, RZ ;
    dq 0x53faff8001871643 ; IDP.4A.S8.S8 R67, R22.reuse, R24.reuse, RZ ;
    dq 0x53faff8001971642 ; IDP.4A.S8.S8 R66, R22.reuse, R25, RZ ;
    dq 0x001f8400fe2207f1 ; [control word]
    dq 0x53faff8001a71640 ; IDP.4A.S8.S8 R64, R22.reuse, R26, RZ ;
    dq 0x53faff8001b71644 ; IDP.4A.S8.S8 R68, R22, R27, RZ ;
    dq 0x53faff8001871745 ; IDP.4A.S8.S8 R69, R23, R24, RZ ;
    dq 0x001fc040fe2207f1 ; [control word]
    dq 0x53faff8001971746 ; IDP.4A.S8.S8 R70, R23.reuse, R25, RZ ;
    dq 0x53faff8001a71747 ; IDP.4A.S8.S8 R71, R23.reuse, R26, RZ ;
    dq 0x53faff8001b71748 ; IDP.4A.S8.S8 R72, R23, R27, RZ ;
    dq 0x001c4442fe0007f1 ; [control word]
    dq 0xef4e100020070c18 ; LDS.U.128 R24, [R12+0x200] ;
    dq 0x53fa9f8002171c25 ; IDP.4A.S8.S8 R37, R28.reuse, R33, R63 ;
    dq 0xef4e1000a0070014 ; LDS.U.128 R20, [R0+0xa00] ;
    dq 0x101fc400fc2207f1 ; [control word]
    dq 0x53fa9e8002271c24 ; IDP.4A.S8.S8 R36, R28.reuse, R34, R61 ;
    dq 0x53fa930002071c26 ; IDP.4A.S8.S8 R38, R28, R32, R38 ;
    dq 0x53faa48002371c3f ; IDP.4A.S8.S8 R63, R28, R35.reuse, R73 ;
    dq 0x081fc440fe2607f1 ; [control word]
    dq 0x53faa50002071d3d ; IDP.4A.S8.S8 R61, R29.reuse, R32.reuse, R74 ;
    dq 0x53fa938002171d27 ; IDP.4A.S8.S8 R39, R29.reuse, R33, R39 ;
    dq 0x53fa9f0002271d3e ; IDP.4A.S8.S8 R62, R29.reuse, R34, R62 ;
    dq 0x181fc400fc2007f1 ; [control word]
    dq 0x53faa08002371d41 ; IDP.4A.S8.S8 R65, R29, R35, R65 ;
    dq 0x53faa18002071e43 ; IDP.4A.S8.S8 R67, R30, R32, R67 ;
    dq 0x53faa10002171e42 ; IDP.4A.S8.S8 R66, R30.reuse, R33.reuse, R66 ;
    dq 0x081fc400fe2607f1 ; [control word]
    dq 0x53faa00002271e40 ; IDP.4A.S8.S8 R64, R30.reuse, R34.reuse, R64 ;
    dq 0x53faa20002371e44 ; IDP.4A.S8.S8 R68, R30, R35, R68 ;
    dq 0x53faa28002071f45 ; IDP.4A.S8.S8 R69, R31.reuse, R32, R69 ;
    dq 0x001fc000fc2207f1 ; [control word]
    dq 0x53faa30002171f46 ; IDP.4A.S8.S8 R70, R31.reuse, R33, R70 ;
    dq 0x53faa38002271f47 ; IDP.4A.S8.S8 R71, R31, R34, R71 ;
    dq 0x53faa40002371f48 ; IDP.4A.S8.S8 R72, R31, R35, R72 ;
    dq 0x001c44c1fe0007fd ; [control word]
    dq 0xef4e100030070c1c ; LDS.U.128 R28, [R12+0x300] ;
    dq 0x53fa930001471826 ; IDP.4A.S8.S8 R38, R24.reuse, R20.reuse, R38 ;
    dq 0xef4e1000b0070020 ; LDS.U.128 R32, [R0+0xb00] ;
    dq 0x001fc440fe2607f1 ; [control word]
    dq 0x53fa928001571825 ; IDP.4A.S8.S8 R37, R24.reuse, R21.reuse, R37 ;
    dq 0x53fa920001671824 ; IDP.4A.S8.S8 R36, R24.reuse, R22, R36 ;
    dq 0x53fa9f800177183f ; IDP.4A.S8.S8 R63, R24, R23, R63 ;
    dq 0x181fc400fc2207f1 ; [control word]
    dq 0x53fa9e800147193d ; IDP.4A.S8.S8 R61, R25.reuse, R20, R61 ;
    dq 0x53fa938001571927 ; IDP.4A.S8.S8 R39, R25, R21, R39 ;
    dq 0x53fa9f000167193e ; IDP.4A.S8.S8 R62, R25.reuse, R22.reuse, R62 ;
    dq 0x081fc440fe2407f1 ; [control word]
    dq 0x53faa08001771941 ; IDP.4A.S8.S8 R65, R25, R23.reuse, R65 ;
    dq 0x53faa18001471a43 ; IDP.4A.S8.S8 R67, R26.reuse, R20, R67 ;
    dq 0x53faa10001571a42 ; IDP.4A.S8.S8 R66, R26.reuse, R21, R66 ;
    dq 0x081fc400fc2207f1 ; [control word]
    dq 0x53faa00001671a40 ; IDP.4A.S8.S8 R64, R26.reuse, R22, R64 ;
    dq 0x53faa20001771a44 ; IDP.4A.S8.S8 R68, R26, R23, R68 ;
    dq 0x53faa28001471b45 ; IDP.4A.S8.S8 R69, R27.reuse, R20, R69 ;
    dq 0x001fc040fe2207f1 ; [control word]
    dq 0x53faa30001571b46 ; IDP.4A.S8.S8 R70, R27.reuse, R21, R70 ;
    dq 0x53faa38001671b47 ; IDP.4A.S8.S8 R71, R27.reuse, R22, R71 ;
    dq 0x53faa40001771b48 ; IDP.4A.S8.S8 R72, R27, R23, R72 ;
    dq 0x001c4441fe0007fd ; [control word]
    dq 0xef4e100040070c14 ; LDS.U.128 R20, [R12+0x400] ;
    dq 0x53fa930002071c26 ; IDP.4A.S8.S8 R38, R28.reuse, R32, R38 ;
    dq 0xef4e1000c0070018 ; LDS.U.128 R24, [R0+0xc00] ;
    dq 0x101fc400fc2207f1 ; [control word]
    dq 0x53fa928002171c25 ; IDP.4A.S8.S8 R37, R28.reuse, R33, R37 ;
    dq 0x53fa920002271c24 ; IDP.4A.S8.S8 R36, R28, R34, R36 ;
    dq 0x53fa9f8002371c3f ; IDP.4A.S8.S8 R63, R28, R35.reuse, R63 ;
    dq 0x081fc440fe2607f1 ; [control word]
    dq 0x53fa9e8002071d3d ; IDP.4A.S8.S8 R61, R29.reuse, R32.reuse, R61 ;
    dq 0x53fa938002171d27 ; IDP.4A.S8.S8 R39, R29.reuse, R33, R39 ;
    dq 0x53fa9f0002271d3e ; IDP.4A.S8.S8 R62, R29.reuse, R34, R62 ;
    dq 0x181fc400fc2007f1 ; [control word]
    dq 0x53faa08002371d41 ; IDP.4A.S8.S8 R65, R29, R35, R65 ;
    dq 0x53faa18002071e43 ; IDP.4A.S8.S8 R67, R30, R32, R67 ;
    dq 0x53faa10002171e42 ; IDP.4A.S8.S8 R66, R30.reuse, R33.reuse, R66 ;
    dq 0x081fc400fe2607f1 ; [control word]
    dq 0x53faa00002271e40 ; IDP.4A.S8.S8 R64, R30.reuse, R34.reuse, R64 ;
    dq 0x53faa20002371e44 ; IDP.4A.S8.S8 R68, R30, R35, R68 ;
    dq 0x53faa28002071f45 ; IDP.4A.S8.S8 R69, R31.reuse, R32, R69 ;
    dq 0x001fc000fc2207f1 ; [control word]
    dq 0x53faa30002171f46 ; IDP.4A.S8.S8 R70, R31.reuse, R33, R70 ;
    dq 0x53faa38002271f47 ; IDP.4A.S8.S8 R71, R31, R34, R71 ;
    dq 0x53faa40002371f48 ; IDP.4A.S8.S8 R72, R31, R35, R72 ;
    dq 0x001c44c1fe0007fd ; [control word]
    dq 0xef4e100050070c1c ; LDS.U.128 R28, [R12+0x500] ;
    dq 0x53fa930001871426 ; IDP.4A.S8.S8 R38, R20.reuse, R24.reuse, R38 ;
    dq 0xef4e1000d0070020 ; LDS.U.128 R32, [R0+0xd00] ;
    dq 0x001fc440fe2607f1 ; [control word]
    dq 0x53fa928001971425 ; IDP.4A.S8.S8 R37, R20.reuse, R25.reuse, R37 ;
    dq 0x53fa920001a71424 ; IDP.4A.S8.S8 R36, R20.reuse, R26, R36 ;
    dq 0x53fa9f8001b7143f ; IDP.4A.S8.S8 R63, R20, R27, R63 ;
    dq 0x181fc400fc2207f1 ; [control word]
    dq 0x53fa9e800187153d ; IDP.4A.S8.S8 R61, R21.reuse, R24, R61 ;
    dq 0x53fa938001971527 ; IDP.4A.S8.S8 R39, R21, R25, R39 ;
    dq 0x53fa9f0001a7153e ; IDP.4A.S8.S8 R62, R21.reuse, R26.reuse, R62 ;
    dq 0x081fc440fe2407f1 ; [control word]
    dq 0x53faa08001b71541 ; IDP.4A.S8.S8 R65, R21, R27.reuse, R65 ;
    dq 0x53faa18001871643 ; IDP.4A.S8.S8 R67, R22.reuse, R24, R67 ;
    dq 0x53faa10001971642 ; IDP.4A.S8.S8 R66, R22.reuse, R25, R66 ;
    dq 0x081fc400fc2207f1 ; [control word]
    dq 0x53faa00001a71640 ; IDP.4A.S8.S8 R64, R22.reuse, R26, R64 ;
    dq 0x53faa20001b71644 ; IDP.4A.S8.S8 R68, R22, R27, R68 ;
    dq 0x53faa28001871745 ; IDP.4A.S8.S8 R69, R23.reuse, R24, R69 ;
    dq 0x001fc040fe2207f1 ; [control word]
    dq 0x53faa30001971746 ; IDP.4A.S8.S8 R70, R23.reuse, R25, R70 ;
    dq 0x53faa38001a71747 ; IDP.4A.S8.S8 R71, R23.reuse, R26, R71 ;
    dq 0x53faa40001b71748 ; IDP.4A.S8.S8 R72, R23, R27, R72 ;
    dq 0x001c4441fe0007fd ; [control word]
    dq 0xef4e100060070c14 ; LDS.U.128 R20, [R12+0x600] ;
    dq 0x53fa930002071c26 ; IDP.4A.S8.S8 R38, R28.reuse, R32, R38 ;
    dq 0xef4e1000e0070018 ; LDS.U.128 R24, [R0+0xe00] ;
    dq 0x101fc400fc2207f1 ; [control word]
    dq 0x53fa928002171c25 ; IDP.4A.S8.S8 R37, R28.reuse, R33, R37 ;
    dq 0x53fa920002271c24 ; IDP.4A.S8.S8 R36, R28, R34, R36 ;
    dq 0x53fa9f8002371c3f ; IDP.4A.S8.S8 R63, R28, R35.reuse, R63 ;
    dq 0x081fc440fe2607f1 ; [control word]
    dq 0x53fa9e8002071d3d ; IDP.4A.S8.S8 R61, R29.reuse, R32.reuse, R61 ;
    dq 0x53fa938002171d27 ; IDP.4A.S8.S8 R39, R29.reuse, R33, R39 ;
    dq 0x53fa9f0002271d3e ; IDP.4A.S8.S8 R62, R29.reuse, R34, R62 ;
    dq 0x181fc400fc2007f1 ; [control word]
    dq 0x53faa08002371d41 ; IDP.4A.S8.S8 R65, R29, R35, R65 ;
    dq 0x53faa18002071e43 ; IDP.4A.S8.S8 R67, R30, R32, R67 ;
    dq 0x53faa10002171e42 ; IDP.4A.S8.S8 R66, R30.reuse, R33.reuse, R66 ;
    dq 0x081fc400fe2607f1 ; [control word]
    dq 0x53faa00002271e40 ; IDP.4A.S8.S8 R64, R30.reuse, R34.reuse, R64 ;
    dq 0x53faa20002371e44 ; IDP.4A.S8.S8 R68, R30, R35, R68 ;
    dq 0x53faa28002071f45 ; IDP.4A.S8.S8 R69, R31.reuse, R32, R69 ;
    dq 0x001fc000fc2207f1 ; [control word]
    dq 0x53faa30002171f46 ; IDP.4A.S8.S8 R70, R31.reuse, R33, R70 ;
    dq 0x53faa38002271f47 ; IDP.4A.S8.S8 R71, R31, R34, R71 ;
    dq 0x53faa40002371f48 ; IDP.4A.S8.S8 R72, R31, R35, R72 ;
    dq 0x001c44c1fe0007fd ; [control word]
    dq 0xef4e100070070c1c ; LDS.U.128 R28, [R12+0x700] ;
    dq 0x53fa930001871426 ; IDP.4A.S8.S8 R38, R20.reuse, R24.reuse, R38 ;
    dq 0xef4e1000f0070020 ; LDS.U.128 R32, [R0+0xf00] ;
    dq 0x001fc440fe2607f1 ; [control word]
    dq 0x53fa928001971425 ; IDP.4A.S8.S8 R37, R20.reuse, R25.reuse, R37 ;
    dq 0x53fa920001a71424 ; IDP.4A.S8.S8 R36, R20.reuse, R26, R36 ;
    dq 0x53fa9f8001b7143f ; IDP.4A.S8.S8 R63, R20, R27, R63 ;
    dq 0x181fc400fc2207f1 ; [control word]
    dq 0x53fa9e800187153d ; IDP.4A.S8.S8 R61, R21.reuse, R24, R61 ;
    dq 0x53fa938001971527 ; IDP.4A.S8.S8 R39, R21, R25, R39 ;
    dq 0x53fa9f0001a7153e ; IDP.4A.S8.S8 R62, R21.reuse, R26.reuse, R62 ;
    dq 0x081fc440fe2407f1 ; [control word]
    dq 0x53faa08001b71541 ; IDP.4A.S8.S8 R65, R21, R27.reuse, R65 ;
    dq 0x53faa18001871643 ; IDP.4A.S8.S8 R67, R22.reuse, R24, R67 ;
    dq 0x53faa10001971642 ; IDP.4A.S8.S8 R66, R22.reuse, R25, R66 ;
    dq 0x081fc400fc2207f1 ; [control word]
    dq 0x53faa00001a71640 ; IDP.4A.S8.S8 R64, R22.reuse, R26, R64 ;
    dq 0x53faa20001b71644 ; IDP.4A.S8.S8 R68, R22, R27, R68 ;
    dq 0x53faa28001871749 ; IDP.4A.S8.S8 R73, R23.reuse, R24, R69 ;
    dq 0x001fc040fe2207f1 ; [control word]
    dq 0x53faa30001971746 ; IDP.4A.S8.S8 R70, R23.reuse, R25, R70 ;
    dq 0x53faa38001a71747 ; IDP.4A.S8.S8 R71, R23.reuse, R26, R71 ;
    dq 0x53faa40001b7174b ; IDP.4A.S8.S8 R75, R23, R27, R72 ;
    dq 0x001c4841fe0007fd ; [control word]
    dq 0xef4e100120070014 ; LDS.U.128 R20, [R0+0x1200] ;
    dq 0x53fa930002071c45 ; IDP.4A.S8.S8 R69, R28.reuse, R32, R38 ;
    dq 0xef4e100130070018 ; LDS.U.128 R24, [R0+0x1300] ;
    dq 0x001f8800e62207f0 ; [control word]
    dq 0x53fa928002171c48 ; IDP.4A.S8.S8 R72, R28.reuse, R33, R37 ;
    dq 0x5cb8000004572a45 ; I2F.F32.S32 R69, R69 ;
    dq 0x53fa920002271c4a ; IDP.4A.S8.S8 R74, R28, R34, R36 ;
    dq 0x181fc000fe4407f0 ; [control word]
    dq 0x53fa9f8002371c3f ; IDP.4A.S8.S8 R63, R28, R35.reuse, R63 ;
    dq 0x5cb8000004a72a4a ; I2F.F32.S32 R74, R74 ;
    dq 0x53fa9e8002071d3d ; IDP.4A.S8.S8 R61, R29.reuse, R32.reuse, R61 ;
    dq 0x001d4440fe0007f1 ; [control word]
    dq 0x5cb8000003f72a3f ; I2F.F32.S32 R63, R63 ;
    dq 0x53fa938002171d4c ; IDP.4A.S8.S8 R76, R29.reuse, R33, R39 ;
    dq 0xef4e100110070c24 ; LDS.U.128 R36, [R12+0x1100] ;
    dq 0x001fc000fe2207f0 ; [control word]
    dq 0x53fa9f0002271d3e ; IDP.4A.S8.S8 R62, R29.reuse, R34, R62 ;
    dq 0x5cb8000003d72a3d ; I2F.F32.S32 R61, R61 ;
    dq 0x53faa08002371d41 ; IDP.4A.S8.S8 R65, R29, R35, R65 ;
    dq 0x001fc840fe0007f1 ; [control word]
    dq 0x5cb8000004c72a4c ; I2F.F32.S32 R76, R76 ;
    dq 0x53faa18002071e43 ; IDP.4A.S8.S8 R67, R30.reuse, R32, R67 ;
    dq 0x5cb8000003e72a3e ; I2F.F32.S32 R62, R62 ;
    dq 0x001f8400ee2207f0 ; [control word]
    dq 0x53faa10002171e42 ; IDP.4A.S8.S8 R66, R30.reuse, R33, R66 ;
    dq 0x5cb8000004372a43 ; I2F.F32.S32 R67, R67 ;
    dq 0x53faa00002271e40 ; IDP.4A.S8.S8 R64, R30, R34, R64 ;
    dq 0x081fc840fe2407f1 ; [control word]
    dq 0x53faa20002371e44 ; IDP.4A.S8.S8 R68, R30, R35.reuse, R68 ;
    dq 0x53faa48002071f49 ; IDP.4A.S8.S8 R73, R31.reuse, R32, R73 ;
    dq 0x53faa30002171f46 ; IDP.4A.S8.S8 R70, R31.reuse, R33, R70 ;
    dq 0x001fc000fe2207f0 ; [control word]
    dq 0x53faa38002271f47 ; IDP.4A.S8.S8 R71, R31.reuse, R34, R71 ;
    dq 0x5cb8000004672a21 ; I2F.F32.S32 R33, R70 ;
    dq 0x53faa58002371f4b ; IDP.4A.S8.S8 R75, R31, R35, R75 ;
    dq 0x001c4401fe000791 ; [control word]
    dq 0xef4e100100070c1c ; LDS.U.128 R28, [R12+0x1000] ;
    dq 0x5c68000001871418 ; FMUL R24, R20, R24 ;
    dq 0x5cb8000004972a23 ; I2F.F32.S32 R35, R73 ;
    dq 0x001f8400fe2007f0 ; [control word]
    dq 0x5c68000001a7161a ; FMUL R26, R22, R26 ;
    dq 0x5cb8000004b72a22 ; I2F.F32.S32 R34, R75 ;
    dq 0x5c68000001971519 ; FMUL R25, R21, R25 ;
    dq 0x181fc4c4fe2007fd ; [control word]
    dq 0x5c68000001b7171b ; FMUL R27, R23, R27 ;
    dq 0x5981198001872433 ; FFMA R51, R36.reuse, -R24.reuse, R51 ;
    dq 0x598117800187252f ; FFMA R47, R37.reuse, -R24.reuse, R47 ;
    dq 0x101fc480fe2007f1 ; [control word]
    dq 0x598115800187262b ; FFMA R43, R38, -R24, R43 ;
    dq 0x5981188001a72431 ; FFMA R49, R36, -R26.reuse, R49 ;
    dq 0x5981168001a7252d ; FFMA R45, R37, -R26.reuse, R45 ;
    dq 0x081fc440fe2007e1 ; [control word]
    dq 0x5981148001a72629 ; FFMA R41, R38, -R26, R41 ;
    dq 0x5981018001a72703 ; FFMA R3, R39.reuse, -R26, R3 ;
    dq 0x598106800187270d ; FFMA R13, R39.reuse, -R24, R13 ;
    dq 0x101fc480fe2407f1 ; [control word]
    dq 0x5981190001972432 ; FFMA R50, R36, -R25.reuse, R50 ;
    dq 0x598117000197252e ; FFMA R46, R37, -R25.reuse, R46 ;
    dq 0x598115000197262a ; FFMA R42, R38, -R25.reuse, R42 ;
    dq 0x101fc490fe2007e1 ; [control word]
    dq 0x5981010001972702 ; FFMA R2, R39, -R25, R2 ;
    dq 0x5c68000001471c00 ; FMUL R0, R28, R20.reuse ;
    dq 0x5c68000001471e0c ; FMUL R12, R30, R20.reuse ;
    dq 0x001fc480fe0007f1 ; [control word]
    dq 0x5c68000001471f1a ; FMUL R26, R31, R20 ;
    dq 0x5981180001b72430 ; FFMA R48, R36, -R27.reuse, R48 ;
    dq 0x5cb8000004772a24 ; I2F.F32.S32 R36, R71 ;
    dq 0x001f8400ea2407f0 ; [control word]
    dq 0x5981160001b7252c ; FFMA R44, R37, -R27.reuse, R44 ;
    dq 0x5cb8000004872a25 ; I2F.F32.S32 R37, R72 ;
    dq 0x5981140001b72628 ; FFMA R40, R38, -R27, R40 ;
    dq 0x001fc440fe2017f1 ; [control word]
    dq 0x5980198000074533 ; FFMA R51, R69, R0, R51 ;
    dq 0x5c68000001471d00 ; FMUL R0, R29.reuse, R20 ;
    dq 0x5981020001b72704 ; FFMA R4, R39, -R27, R4 ;
    dq 0x001f8480fe2047f1 ; [control word]
    dq 0x5980158000c7432b ; FFMA R43, R67, R12, R43 ;
    dq 0x5c68000001571c20 ; FMUL R32, R28, R21.reuse ;
    dq 0x5c68000001571d1b ; FMUL R27, R29, R21 ;
    dq 0x001fc400fe2607f1 ; [control word]
    dq 0x5c68000001571e19 ; FMUL R25, R30.reuse, R21.reuse ;
    dq 0x5980178000073d2f ; FFMA R47, R61, R0, R47 ;
    dq 0x5c68000001571f18 ; FMUL R24, R31, R21 ;
    dq 0x001f8480fe2407f1 ; [control word]
    dq 0x5c68000001671d0c ; FMUL R12, R29, R22.reuse ;
    dq 0x5c68000001671e00 ; FMUL R0, R30, R22.reuse ;
    dq 0x5c68000001671c14 ; FMUL R20, R28, R22 ;
    dq 0x101fc400e62407f0 ; [control word]
    dq 0x5c68000001771c15 ; FMUL R21, R28, R23.reuse ;
    dq 0x5cb8000004272a1c ; I2F.F32.S32 R28, R66 ;
    dq 0x5c68000001771d1d ; FMUL R29, R29, R23.reuse ;
    dq 0x001fc040fe2407f1 ; [control word]
    dq 0x5c68000001771e1e ; FMUL R30, R30, R23.reuse ;
    dq 0x5c68000001671f16 ; FMUL R22, R31.reuse, R22 ;
    dq 0x5c68000001771f17 ; FMUL R23, R31, R23 ;
    dq 0x001c4401fe000771 ; [control word]
    dq 0x5cb8000004072a1f ; I2F.F32.S32 R31, R64 ;
    dq 0x5980068001a7230d ; FFMA R13, R35, R26, R13 ;
    dq 0x5cb8000004172a1a ; I2F.F32.S32 R26, R65 ;
    dq 0x001f8400ea2027f0 ; [control word]
    dq 0x5980190002072532 ; FFMA R50, R37, R32, R50 ;
    dq 0x5cb8000004472a23 ; I2F.F32.S32 R35, R68 ;
    dq 0x5980170001b74c2e ; FFMA R46, R76, R27, R46 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5980010001872102 ; FFMA R2, R33, R24, R2 ;
    dq 0x5980188001474a31 ; FFMA R49, R74, R20, R49 ;
    dq 0x5980168000c73e2d ; FFMA R45, R62, R12, R45 ;
    dq 0x005f8400fe2007f1 ; [control word]
    dq 0x5980018001672403 ; FFMA R3, R36, R22, R3 ;
    dq 0x5980180001573f30 ; FFMA R48, R63, R21, R48 ;
    dq 0x5980150001971c2a ; FFMA R42, R28, R25, R42 ;
    dq 0x003fc408fe2007f1 ; [control word]
    dq 0x5980020001772204 ; FFMA R4, R34, R23, R4 ;
    dq 0x5980148000071f29 ; FFMA R41, R31, R0, R41 ;
    dq 0x5980160001d71a2c ; FFMA R44, R26, R29, R44 ;
    dq 0x001f8400ffa027f0 ; [control word]
    dq 0x5980140001e72328 ; FFMA R40, R35, R30, R40 ;
    dq 0xe24000001384000f ; @P4 BRA 0x1030 ;
    dq 0x382800000037050c ; SHR.U32 R12, R5, 0x3 ;
    dq 0x001fcc00fe2107e1 ; [control word]
    dq 0x4c98078005b7000a ; MOV R10, c[0x0][0x16c] ;
    dq 0x1c10000002070606 ; IADD32I R6.CC, R6, 0x20 ;
    dq 0x380000002017050f ; BFE.U32 R15, R5, 0x201 ;
    dq 0x001f8400fc2007f1 ; [control word]
    dq 0x5c18038004e70c00 ; ISCADD R0, R12, R78, 0x7 ;
    dq 0x3828000000170a0a ; SHR.U32 R10, R10, 0x1 ;
    dq 0x5c1008000077ff07 ; IADD.X R7, RZ, R7 ;
    dq 0x001f8800fe2007f3 ; [control word]
    dq 0x1c10000000470808 ; IADD32I R8.CC, R8, 0x4 ;
    dq 0x5c18028000070f00 ; ISCADD R0, R15, R0, 0x5 ;
    dq 0x5c18028000a70c0a ; ISCADD R10, R12, R10, 0x5 ;
    dq 0x001fc400fe2007e3 ; [control word]
    dq 0x5c1008000097ff09 ; IADD.X R9, RZ, R9 ;
    dq 0x5c10800003570014 ; IADD R20.CC, R0, R53 ;
    dq 0x4b62048005a73837 ; ISETP.LT.U32.AND P6, PT, R56, c[0x0][0x168], !P1 ;
    dq 0x001f8400fc4007e4 ; [control word]
    dq 0x5c18018000a70f0a ; ISCADD R10, R15, R10, 0x3 ;
    dq 0x5c1008000347ff15 ; IADD.X R21, RZ, R52 ;
    dq 0x5c10800003570a16 ; IADD R22.CC, R10, R53 ;
    dq 0x001f8400162007f0 ; [control word]
    dq 0x5c9807800ff7000a ; MOV R10, RZ ;
    dq 0xeed420000000080a ; @P0 LDG.E R10, [R8] ;
    dq 0x5c9807800ff70010 ; MOV R16, RZ ;
    dq 0x001f8400fc4007e1 ; [control word]
    dq 0x5c9807800ff70011 ; MOV R17, RZ ;
    dq 0x5c9807800ff70012 ; MOV R18, RZ ;
    dq 0x5c1008000347ff17 ; IADD.X R23, RZ, R52 ;
    dq 0x001fc000162007f0 ; [control word]
    dq 0x5c9807800ff70013 ; MOV R19, RZ ;
    dq 0xeed52000000a1412 ; @!P2 LDG.E.64 R18, [R20] ;
    dq 0x5c9807800ff7000e ; MOV R14, RZ ;
    dq 0x0002c400fe0000b1 ; [control word]
    dq 0xeed5200000061610 ; @P6 LDG.E.64 R16, [R22] ;
    dq 0x5c9807800ff7000f ; MOV R15, RZ ;
    dq 0xeed52000000b060e ; @!P3 LDG.E.64 R14, [R6] ;
    dq 0x0c1fc000ffa007ed ; [control word]
    dq 0x38453000001705ff ; LOP.AND.NZ P5, RZ, R5, 0x1 ;
    dq 0xe24000001f84000f ; @P4 BRA 0x1230 ;
    dq 0x36c07f8888070e00 ; PRMT R0, R14.reuse, 0x8880, RZ ;
    dq 0x081fc441fe2007f1 ; [control word]
    dq 0xe29000001b000000 ; SSY 0x1200 ;
    dq 0x36c07f8999170e15 ; PRMT R21, R14.reuse, 0x9991, RZ ;
    dq 0x36c07f8aaa270e16 ; PRMT R22, R14.reuse, 0xaaa2, RZ ;
    dq 0x001f8400fe8007f1 ; [control word]
    dq 0x36c07f8bbb370e17 ; PRMT R23, R14, 0xbbb3, RZ ;
    dq 0x36c07f8888070f19 ; PRMT R25, R15, 0x8880, RZ ;
    dq 0x5cc00a8000071600 ; IADD3 R0, R22, R0, R21 ;
    dq 0x001fc440fe8207f1 ; [control word]
    dq 0x36c07f8999170f15 ; PRMT R21, R15.reuse, 0x9991, RZ ;
    dq 0x36c07f8aaa270f16 ; PRMT R22, R15.reuse, 0xaaa2, RZ ;
    dq 0x5cc00b8000071900 ; IADD3 R0, R25, R0, R23 ;
    dq 0x001f9000fcc007f5 ; [control word]
    dq 0x36c07f8bbb370f17 ; PRMT R23, R15, 0xbbb3, RZ ;
    dq 0x5cc00a8000071600 ; IADD3 R0, R22, R0, R21 ;
    dq 0x5c10000001770017 ; IADD R23, R0, R23 ;
    dq 0x001fc400fe200711 ; [control word]
    dq 0xef17007cf0271700 ; SHFL.BFLY PT, R0, R23, 0x2, 0x1f ;
    dq 0x0440000140070b14 ; LOP32I.XOR R20, R11, 0x1400 ;
    dq 0x3828000000451212 ; @P5 SHR.U32 R18, R18, 0x4 ;
    dq 0x001c4401fc8007ff ; [control word]
    dq 0x3828000000451313 ; @P5 SHR.U32 R19, R19, 0x4 ;
    dq 0x5c1000000007170c ; IADD R12, R23, R0 ;
    dq 0xef17007cf0170c15 ; SHFL.BFLY PT, R21, R12, 0x1, 0x1f ;
    dq 0x0007c400fe0007e4 ; [control word]
    dq 0x5c10000001473600 ; IADD R0, R54, R20 ;
    dq 0x0400f0f0f0f71212 ; LOP32I.AND R18, R18, 0xf0f0f0f ;
    dq 0xef5c00008007000e ; STS [R0+0x800], R14 ;
    dq 0x0007c4003e6007f0 ; [control word]
    dq 0x0400f0f0f0f71313 ; LOP32I.AND R19, R19, 0xf0f0f0f ;
    dq 0xef5c00009007000f ; STS [R0+0x900], R15 ;
    dq 0xef5c000000070012 ; STS [R0], R18 ;
    dq 0x001ff401fe0001f1 ; [control word]
    dq 0xef5c000010070013 ; STS [R0+0x100], R19 ;
    dq 0x5c10000001570c15 ; IADD R21, R12, R21 ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x005fc000fec007f0 ; [control word]
    dq 0x3828000000851111 ; @P5 SHR.U32 R17, R17, 0x8 ;
    dq 0x5ca801800107060c ; F2F.F32.F16.RZ R12, R16 ;
    dq 0x3800000081071100 ; BFE.U32 R0, R17, 0x810 ;
    dq 0x001fc400fe000711 ; [control word]
    dq 0x5cb800000117020b ; I2F.F32.U8 R11, R17 ;
    dq 0x5c10000001474d16 ; IADD R22, R77, R20 ;
    dq 0x5ca8038001070617 ; F2F.F32.F16.RZ R23, R16.H1 ;
    dq 0x000bf400e64007f1 ; [control word]
    dq 0x5cb8000000070a00 ; I2F.F32.U32 R0, R0 ;
    dq 0x5cb8000001572a15 ; I2F.F32.S32 R21, R21 ;
    dq 0xef5c00002007160a ; STS [R22+0x200], R10 ;
    dq 0x001fc0025e800ff0 ; [control word]
    dq 0x5c68000000b70c0b ; FMUL R11, R12, R11 ;
    dq 0xef5c000030071615 ; STS [R22+0x300], R21 ;
    dq 0x5c6800000007170c ; FMUL R12, R23, R0 ;
    dq 0x001ff4005e2002f4 ; [control word]
    dq 0xef5c00000007160b ; STS [R22], R11 ;
    dq 0xef5c00001007160c ; STS [R22+0x100], R12 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fd400ffe027f0 ; [control word]
    dq 0x5c9807800147000b ; MOV R11, R20 ;
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x001cfc00fe0007fd ; [control word]
    dq 0xe2400fff3707000f ; BRA 0x5a0 ;
    dq 0x4c98078005e70005 ; MOV R5, c[0x0][0x178] ;
    dq 0xf0c8000002170000 ; S2R R0, SR_TID.X ;
    dq 0x001fd800fec017f0 ; [control word]
    dq 0x3828000000470000 ; SHR.U32 R0, R0, 0x4 ;
    dq 0xe29000002d800000 ; SSY 0x1530 ;
    dq 0x5c18010003b7003b ; ISCADD R59, R0, R59, 0x2 ;
    dq 0x001fc000fd8007e1 ; [control word]
    dq 0x4b6c038005a73b07 ; ISETP.GE.U32.AND P0, PT, R59, c[0x0][0x168], PT ;
    dq 0x4c98078005a70000 ; MOV R0, c[0x0][0x168] ;
    dq 0x4b44028005e70000 ; ICMP.EQ.U32 R0, R0, c[0x0][0x178], R5 ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5c18010003973a05 ; ISCADD R5, R58, R57, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x1338 ;
    dq 0x003f8400ffa107ed ; [control word]
    dq 0x5b6c038003770507 ; ISETP.GE.U32.AND P0, PT, R5, R55, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b001d8000070506 ; XMAD R6, R5, R0, R59 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800070507 ; XMAD.MRG R7, R5, R0.H1, RZ ;
    dq 0x4b6a038005d7ff27 ; ISETP.NE.U32.AND P4, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30031800770506 ; XMAD.PSL.CBCC R6, R5.H1, R7.H1, R6 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70607 ; SHR.U32 R7, R6.reuse, 0x1e ;
    dq 0x4c18810005070606 ; ISCADD R6.CC, R6, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170707 ; IADD.X R7, R7, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe2400000010c000f ; @!P4 BRA 0x1320 ;
    dq 0xeed4200000070608 ; LDG.E R8, [R6] ;
    dq 0x5c58000000873333 ; FADD R51, R51, R8 ;
    dq 0x003fc000ffa000f1 ; [control word]
    dq 0xeedc200000070633 ; STG.E [R6], R51 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000170506 ; IADD32I R6, R5, 0x1 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x13e0 ;
    dq 0x5b6c038003770607 ; ISETP.GE.U32.AND P0, PT, R6, R55, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x5b001d8000070607 ; XMAD R7, R6, R0, R59 ;
    dq 0x5b007fa800070608 ; XMAD.MRG R8, R6, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30039800870606 ; XMAD.PSL.CBCC R6, R6.H1, R8.H1, R7 ;
    dq 0x3828000001e70607 ; SHR.U32 R7, R6.reuse, 0x1e ;
    dq 0x4c18810005070608 ; ISCADD R8.CC, R6, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170709 ; IADD.X R9, R7, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x13d0 ;
    dq 0xeed4200000070807 ; LDG.E R7, [R8] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000773232 ; FADD R50, R50, R7 ;
    dq 0xeedc200000070832 ; STG.E [R8], R50 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec007f0 ; [control word]
    dq 0x1c00000000270506 ; IADD32I R6, R5, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x1490 ;
    dq 0x5b6c038003770607 ; ISETP.GE.U32.AND P0, PT, R6, R55, PT ;
    dq 0x003fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b001d8000070607 ; XMAD R7, R6, R0, R59 ;
    dq 0x5b007fa800070608 ; XMAD.MRG R8, R6, R0.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30039800870606 ; XMAD.PSL.CBCC R6, R6.H1, R8.H1, R7 ;
    dq 0x3828000001e70607 ; SHR.U32 R7, R6.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070606 ; ISCADD R6.CC, R6, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170707 ; IADD.X R7, R7, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x1478 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070608 ; LDG.E R8, [R6] ;
    dq 0x5c58000000873131 ; FADD R49, R49, R8 ;
    dq 0xeedc200000070631 ; STG.E [R6], R49 ;
    dq 0x001fb400fec007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000370505 ; IADD32I R5, R5, 0x3 ;
    dq 0x5b6c038003770507 ; ISETP.GE.U32.AND P0, PT, R5, R55, PT ;
    dq 0x001fc401fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b001d8000070506 ; XMAD R6, R5, R0, R59 ;
    dq 0x5b007fa800070507 ; XMAD.MRG R7, R5, R0.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30031800770505 ; XMAD.PSL.CBCC R5, R5.H1, R7.H1, R6 ;
    dq 0x3828000001e70507 ; SHR.U32 R7, R5.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070506 ; ISCADD R6.CC, R5, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170707 ; IADD.X R7, R7, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x1518 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070605 ; LDG.E R5, [R6] ;
    dq 0x5c58000000573030 ; FADD R48, R48, R5 ;
    dq 0xeedc200000070630 ; STG.E [R6], R48 ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000173b05 ; IADD32I R5, R59, 0x1 ;
    dq 0xe29000002b800000 ; SSY 0x17f8 ;
    dq 0x041fc000ffa007ed ; [control word]
    dq 0x4b6c038005a70507 ; ISETP.GE.U32.AND P0, PT, R5, c[0x0][0x168], PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5c18010003973a0a ; ISCADD R10, R58, R57, 0x2 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x1600 ;
    dq 0x5b6c038003770a07 ; ISETP.GE.U32.AND P0, PT, R10, R55, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe200fe1 ; [control word]
    dq 0x5b00028000070a06 ; XMAD R6, R10, R0, R5 ;
    dq 0x5b007fa800070a07 ; XMAD.MRG R7, R10, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30031800770a06 ; XMAD.PSL.CBCC R6, R10.H1, R7.H1, R6 ;
    dq 0x3828000001e70607 ; SHR.U32 R7, R6.reuse, 0x1e ;
    dq 0x4c18810005070606 ; ISCADD R6.CC, R6, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170707 ; IADD.X R7, R7, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x15f0 ;
    dq 0xeed4200000070608 ; LDG.E R8, [R6] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000872f2f ; FADD R47, R47, R8 ;
    dq 0xeedc20000007062f ; STG.E [R6], R47 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec00ff0 ; [control word]
    dq 0x1c00000000170a06 ; IADD32I R6, R10, 0x1 ;
    dq 0xe290000009800000 ; SSY 0x16b0 ;
    dq 0x5b6c038003770607 ; ISETP.GE.U32.AND P0, PT, R6, R55, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00028000070608 ; XMAD R8, R6, R0, R5 ;
    dq 0x5b007fa800070607 ; XMAD.MRG R7, R6, R0.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30041800770608 ; XMAD.PSL.CBCC R8, R6.H1, R7.H1, R8 ;
    dq 0x3828000001e70806 ; SHR.U32 R6, R8.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070808 ; ISCADD R8.CC, R8, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170609 ; IADD.X R9, R6, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x1698 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070807 ; LDG.E R7, [R8] ;
    dq 0x5c58000000772e2e ; FADD R46, R46, R7 ;
    dq 0xeedc20000007082e ; STG.E [R8], R46 ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000270a07 ; IADD32I R7, R10, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x1758 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038003770707 ; ISETP.GE.U32.AND P0, PT, R7, R55, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00028000070706 ; XMAD R6, R7, R0, R5 ;
    dq 0x001fd800fca00ff1 ; [control word]
    dq 0x5b007fa800070708 ; XMAD.MRG R8, R7, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30031800870706 ; XMAD.PSL.CBCC R6, R7.H1, R8.H1, R6 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70607 ; SHR.U32 R7, R6.reuse, 0x1e ;
    dq 0x4c18810005070606 ; ISCADD R6.CC, R6, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170707 ; IADD.X R7, R7, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x1740 ;
    dq 0xeed4200000070608 ; LDG.E R8, [R6] ;
    dq 0x5c58000000872d2d ; FADD R45, R45, R8 ;
    dq 0x001fd800ffa000f1 ; [control word]
    dq 0xeedc20000007062d ; STG.E [R6], R45 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000370a0a ; IADD32I R10, R10, 0x3 ;
    dq 0x003f8400ffa007ed ; [control word]
    dq 0x5b6c038003770a07 ; ISETP.GE.U32.AND P0, PT, R10, R55, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00028000070a06 ; XMAD R6, R10, R0, R5 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800070a05 ; XMAD.MRG R5, R10, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30031800570a06 ; XMAD.PSL.CBCC R6, R10.H1, R5.H1, R6 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70605 ; SHR.U32 R5, R6.reuse, 0x1e ;
    dq 0x4c18810005070606 ; ISCADD R6.CC, R6, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170507 ; IADD.X R7, R5, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x17e0 ;
    dq 0xeed4200000070605 ; LDG.E R5, [R6] ;
    dq 0x5c58000000572c2c ; FADD R44, R44, R5 ;
    dq 0x001fc000ffa000f1 ; [control word]
    dq 0xeedc20000007062c ; STG.E [R6], R44 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000273b05 ; IADD32I R5, R59, 0x2 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe29000002b000000 ; SSY 0x1ac0 ;
    dq 0x4b6c038005a70507 ; ISETP.GE.U32.AND P0, PT, R5, c[0x0][0x168], PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001fb400fec107f0 ; [control word]
    dq 0x5c18010003973a0a ; ISCADD R10, R58, R57, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x18d0 ;
    dq 0x5b6c038003770a07 ; ISETP.GE.U32.AND P0, PT, R10, R55, PT ;
    dq 0x001fc401fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00028000070a06 ; XMAD R6, R10, R0, R5 ;
    dq 0x5b007fa800070a07 ; XMAD.MRG R7, R10, R0.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30031800770a06 ; XMAD.PSL.CBCC R6, R10.H1, R7.H1, R6 ;
    dq 0x3828000001e70607 ; SHR.U32 R7, R6.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070606 ; ISCADD R6.CC, R6, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170707 ; IADD.X R7, R7, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x18b8 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070608 ; LDG.E R8, [R6] ;
    dq 0x5c58000000872b2b ; FADD R43, R43, R8 ;
    dq 0xeedc20000007062b ; STG.E [R6], R43 ;
    dq 0x001fd801fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000170a06 ; IADD32I R6, R10, 0x1 ;
    dq 0xe290000009800000 ; SSY 0x1978 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038003770607 ; ISETP.GE.U32.AND P0, PT, R6, R55, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00028000070608 ; XMAD R8, R6, R0, R5 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800070607 ; XMAD.MRG R7, R6, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30041800770608 ; XMAD.PSL.CBCC R8, R6.H1, R7.H1, R8 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70806 ; SHR.U32 R6, R8.reuse, 0x1e ;
    dq 0x4c18810005070808 ; ISCADD R8.CC, R8, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170609 ; IADD.X R9, R6, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x1960 ;
    dq 0xeed4200000070807 ; LDG.E R7, [R8] ;
    dq 0x5c58000000772a2a ; FADD R42, R42, R7 ;
    dq 0x001fc000ffa000f1 ; [control word]
    dq 0xeedc20000007082a ; STG.E [R8], R42 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000270a07 ; IADD32I R7, R10, 0x2 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x1a20 ;
    dq 0x5b6c038003770707 ; ISETP.GE.U32.AND P0, PT, R7, R55, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9401fe2007e1 ; [control word]
    dq 0x5b00028000070706 ; XMAD R6, R7, R0, R5 ;
    dq 0x5b007fa800070708 ; XMAD.MRG R8, R7, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30031800870706 ; XMAD.PSL.CBCC R6, R7.H1, R8.H1, R6 ;
    dq 0x3828000001e70607 ; SHR.U32 R7, R6.reuse, 0x1e ;
    dq 0x4c18810005070606 ; ISCADD R6.CC, R6, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170707 ; IADD.X R7, R7, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x1a10 ;
    dq 0xeed4200000070608 ; LDG.E R8, [R6] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000872929 ; FADD R41, R41, R8 ;
    dq 0xeedc200000070629 ; STG.E [R6], R41 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0x1c00000000370a0a ; IADD32I R10, R10, 0x3 ;
    dq 0x5b6c038003770a07 ; ISETP.GE.U32.AND P0, PT, R10, R55, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe200fe1 ; [control word]
    dq 0x5b00028000070a06 ; XMAD R6, R10, R0, R5 ;
    dq 0x5b007fa800070a05 ; XMAD.MRG R5, R10, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30031800570a06 ; XMAD.PSL.CBCC R6, R10.H1, R5.H1, R6 ;
    dq 0x3828000001e70605 ; SHR.U32 R5, R6.reuse, 0x1e ;
    dq 0x4c18810005070606 ; ISCADD R6.CC, R6, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170507 ; IADD.X R7, R5, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x1ab0 ;
    dq 0xeed4200000070605 ; LDG.E R5, [R6] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000572828 ; FADD R40, R40, R5 ;
    dq 0xeedc200000070628 ; STG.E [R6], R40 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0x1c00000000373b3b ; IADD32I R59, R59, 0x3 ;
    dq 0x4b6c038005a73b07 ; ISETP.GE.U32.AND P0, PT, R59, c[0x0][0x168], PT ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x041fb400fec007f0 ; [control word]
    dq 0x5c18010003973a39 ; ISCADD R57, R58, R57, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x1b90 ;
    dq 0x5b6c038003773907 ; ISETP.GE.U32.AND P0, PT, R57, R55, PT ;
    dq 0x001fc401fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b001d8000073906 ; XMAD R6, R57, R0, R59 ;
    dq 0x5b007fa800073907 ; XMAD.MRG R7, R57, R0.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30031800773906 ; XMAD.PSL.CBCC R6, R57.H1, R7.H1, R6 ;
    dq 0x3828000001e70605 ; SHR.U32 R5, R6.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070606 ; ISCADD R6.CC, R6, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170507 ; IADD.X R7, R5, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x1b78 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070608 ; LDG.E R8, [R6] ;
    dq 0x5c58000000870d0d ; FADD R13, R13, R8 ;
    dq 0xeedc20000007060d ; STG.E [R6], R13 ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000173905 ; IADD32I R5, R57, 0x1 ;
    dq 0xe290000009800000 ; SSY 0x1c38 ;
    dq 0x003f8400ffa007ed ; [control word]
    dq 0x5b6c038003770507 ; ISETP.GE.U32.AND P0, PT, R5, R55, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b001d8000070508 ; XMAD R8, R5, R0, R59 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800070506 ; XMAD.MRG R6, R5, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30041800670508 ; XMAD.PSL.CBCC R8, R5.H1, R6.H1, R8 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70805 ; SHR.U32 R5, R8.reuse, 0x1e ;
    dq 0x4c18810005070808 ; ISCADD R8.CC, R8, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170509 ; IADD.X R9, R5, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x1c20 ;
    dq 0xeed4200000070805 ; LDG.E R5, [R8] ;
    dq 0x5c58000000570202 ; FADD R2, R2, R5 ;
    dq 0x001fc000ffa000f1 ; [control word]
    dq 0xeedc200000070802 ; STG.E [R8], R2 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000273905 ; IADD32I R5, R57, 0x2 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x1ce0 ;
    dq 0x5b6c038003770507 ; ISETP.GE.U32.AND P0, PT, R5, R55, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe200fe1 ; [control word]
    dq 0x5b001d8000070506 ; XMAD R6, R5, R0, R59 ;
    dq 0x5b007fa800070507 ; XMAD.MRG R7, R5, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30031800770506 ; XMAD.PSL.CBCC R6, R5.H1, R7.H1, R6 ;
    dq 0x3828000001e70602 ; SHR.U32 R2, R6.reuse, 0x1e ;
    dq 0x4c18810005070606 ; ISCADD R6.CC, R6, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170207 ; IADD.X R7, R2, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x1cd0 ;
    dq 0xeed4200000070602 ; LDG.E R2, [R6] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000270303 ; FADD R3, R3, R2 ;
    dq 0xeedc200000070603 ; STG.E [R6], R3 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0x1c00000000373939 ; IADD32I R57, R57, 0x3 ;
    dq 0x5b6c038003773907 ; ISETP.GE.U32.AND P0, PT, R57, R55, PT ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x001f9400fe200fe1 ; [control word]
    dq 0x5b001d8000073902 ; XMAD R2, R57, R0, R59 ;
    dq 0x5b007fa800073900 ; XMAD.MRG R0, R57, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30011800073902 ; XMAD.PSL.CBCC R2, R57.H1, R0.H1, R2 ;
    dq 0x3828000001e70200 ; SHR.U32 R0, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170003 ; IADD.X R3, R0, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x1d70 ;
    dq 0xeed4200000070205 ; LDG.E R5, [R2] ;
    dq 0x001fbc00fe2107f6 ; [control word]
    dq 0x5c58000000570404 ; FADD R4, R4, R5 ;
    dq 0xeedc200000070204 ; STG.E [R2], R4 ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001ffc00ffe007e7 ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x1d98 ;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
