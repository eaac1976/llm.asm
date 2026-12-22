; gemm_dp4a_q8_0_sm61.inc - SM61 v3 double-buffered 1-row/4-thr (0 spills, 0 c[0x2])
align 256
k_gemm_dp4a_q8_0_sm61:
    dq 0x001c4400fe0007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x4c98078005b70004 ; MOV R4, c[0x0][0x16c] ;
    dq 0xf0c800000257003d ; S2R R61, SR_CTAID.X ;
    dq 0x001fc000e62007f0 ; [control word]
    dq 0x4c98078005870002 ; MOV R2, c[0x0][0x160] ;
    dq 0xf0c800000217003e ; S2R R62, SR_TID.X ;
    dq 0x4c98078005970003 ; MOV R3, c[0x0][0x164] ;
    dq 0x000ec400fe000754 ; [control word]
    dq 0xf0c8000002670000 ; S2R R0, SR_CTAID.Y ;
    dq 0x382800000057043f ; SHR.U32 R63, R4, 0x5 ;
    dq 0xeed420000107023c ; LDG.E R60, [R2+0x10] ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x4b6a038005d7ff07 ; ISETP.NE.U32.AND P0, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5c9807800ff7003a ; MOV R58, RZ ;
    dq 0x5c9807800ff70039 ; MOV R57, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff70028 ; MOV R40, RZ ;
    dq 0x5c9807800ff70027 ; MOV R39, RZ ;
    dq 0x5b6a03800ff73f0f ; ISETP.NE.U32.AND P1, PT, R63, RZ, PT ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c9807800ff70026 ; MOV R38, RZ ;
    dq 0x5c9807800ff70025 ; MOV R37, RZ ;
    dq 0x5c9807800ff70024 ; MOV R36, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff70023 ; MOV R35, RZ ;
    dq 0x5c9807800ff70022 ; MOV R34, RZ ;
    dq 0x5c9807800ff70021 ; MOV R33, RZ ;
    dq 0x001fc401fc2047f1 ; [control word]
    dq 0x4c98078005c70002 ; MOV R2, c[0x0][0x170] ;
    dq 0x3848000000673d3d ; SHL R61, R61, 0x6 ;
    dq 0x5c9807800ff70020 ; MOV R32, RZ ;
    dq 0x085fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff7001f ; MOV R31, RZ ;
    dq 0x5c9807800ff7001e ; MOV R30, RZ ;
    dq 0x3828000000273e10 ; SHR.U32 R16, R62.reuse, 0x2 ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x0400000000373e11 ; LOP32I.AND R17, R62, 0x3 ;
    dq 0x5c9807800ff7001d ; MOV R29, RZ ;
    dq 0x5c9807800ff7001c ; MOV R28, RZ ;
    dq 0x081fc400fe2027f1 ; [control word]
    dq 0x3848000000670007 ; SHL R7, R0, 0x6 ;
    dq 0x5c9807800ff7001b ; MOV R27, RZ ;
    dq 0x5c10000003d71009 ; IADD R9, R16.reuse, R61 ;
    dq 0x181fc400fc4007f3 ; [control word]
    dq 0x0400000000f73e3e ; LOP32I.AND R62, R62, 0xf ;
    dq 0x5c10000000771000 ; IADD R0, R16, R7 ;
    dq 0x5b007f8000973f12 ; XMAD R18, R63.reuse, R9.reuse, RZ ;
    dq 0x181fc4c0fe2007f1 ; [control word]
    dq 0x5b007fa800973f05 ; XMAD.MRG R5, R63, R9.H1, RZ ;
    dq 0x5b007f8003f70906 ; XMAD R6, R9.reuse, R63.reuse, RZ ;
    dq 0x5b007f8000470903 ; XMAD R3, R9.reuse, R4.reuse, RZ ;
    dq 0x181fc400fc2207f1 ; [control word]
    dq 0x5b207f8803f70908 ; XMAD R8, R9.H1.reuse, R63.H1, RZ ;
    dq 0x5b007fa800470907 ; XMAD.MRG R7, R9, R4.H1, RZ ;
    dq 0x5b007f880047090a ; XMAD R10, R9.reuse, R4.H1.reuse, RZ ;
    dq 0x081fc4c0fe2007f1 ; [control word]
    dq 0x5b30091800573f12 ; XMAD.PSL.CBCC R18, R63.H1, R5.H1, R18 ;
    dq 0x5b007f8803f70905 ; XMAD R5, R9.reuse, R63.H1.reuse, RZ ;
    dq 0x5b28030003f7090e ; XMAD.CHI R14, R9.H1.reuse, R63, R6 ;
    dq 0x081fc400fc2607f1 ; [control word]
    dq 0x5b007f8000470906 ; XMAD R6, R9.reuse, R4.reuse, RZ ;
    dq 0x5b2801800047090b ; XMAD.CHI R11, R9.H1, R4, R3 ;
    dq 0x5b207f8800470904 ; XMAD R4, R9.H1.reuse, R4.H1, RZ ;
    dq 0x181fc400fe2007f2 ; [control word]
    dq 0x4bd7810005671218 ; LEA R24.CC, R18, c[0x0][0x158], 0x2 ;
    dq 0x5cc0042000570e03 ; IADD3.RS R3, R14, R5, R8 ;
    dq 0x5b007f8000270005 ; XMAD R5, R0.reuse, R2.reuse, RZ ;
    dq 0x181fc400fc2007f1 ; [control word]
    dq 0x5b30031800770908 ; XMAD.PSL.CBCC R8, R9.H1, R7.H1, R6 ;
    dq 0x5b007f8000270006 ; XMAD R6, R0, R2, RZ ;
    dq 0x5b007fa800270007 ; XMAD.MRG R7, R0.reuse, R2.H1.reuse, RZ ;
    dq 0x001fc4c0fe2007f1 ; [control word]
    dq 0x5cc0022000a70b0a ; IADD3.RS R10, R11, R10, R4 ;
    dq 0x5b007f8800270004 ; XMAD R4, R0.reuse, R2.H1.reuse, RZ ;
    dq 0x1a17018005771212 ; LEA.HI.X R18, R18, c[0x0][0x15c], R3, 0x2 ;
    dq 0x081fc400fc2007f1 ; [control word]
    dq 0x5b2802800027000b ; XMAD.CHI R11, R0.H1, R2, R5 ;
    dq 0x4c10800005470805 ; IADD R5.CC, R8, c[0x0][0x150] ;
    dq 0x5b207f8800270002 ; XMAD R2, R0.H1.reuse, R2.H1, RZ ;
    dq 0x001fc400fe2007f4 ; [control word]
    dq 0x5b30031800770003 ; XMAD.PSL.CBCC R3, R0.H1, R7.H1, R6 ;
    dq 0x4c10080005570a06 ; IADD.X R6, R10, c[0x0][0x154] ;
    dq 0x5cc0012000470b04 ; IADD3.RS R4, R11, R4, R2 ;
    dq 0x001fc400fca007f1 ; [control word]
    dq 0x4c10800005270303 ; IADD R3.CC, R3, c[0x0][0x148] ;
    dq 0x3848000000371102 ; SHL R2, R17, 0x3 ;
    dq 0x4c10080005370408 ; IADD.X R8, R4, c[0x0][0x14c] ;
    dq 0x001fd800fe2207f6 ; [control word]
    dq 0x5c10800000570205 ; IADD R5.CC, R2.reuse, R5 ;
    dq 0x5c1008000067ff06 ; IADD.X R6, RZ, R6 ;
    dq 0x4c10800005b70304 ; IADD R4.CC, R3, c[0x0][0x16c] ;
    dq 0x001fc000fcc007f1 ; [control word]
    dq 0x5c1008000087ff07 ; IADD.X R7, RZ, R8 ;
    dq 0x5c10800000370202 ; IADD R2.CC, R2, R3 ;
    dq 0x5c1008000087ff03 ; IADD.X R3, RZ, R8 ;
    dq 0x001fb400fe2007f6 ; [control word]
    dq 0xe2400000c289000f ; @!P1 BRA 0xf38 ;
    dq 0x5b6a03800ff7111f ; ISETP.NE.U32.AND P3, PT, R17, RZ, PT ;
    dq 0x4b6c038005a70027 ; ISETP.GE.U32.AND P4, PT, R0, c[0x0][0x168], PT ;
    dq 0x001f8400fc2107f1 ; [control word]
    dq 0x5b6c038003c7092f ; ISETP.GE.U32.AND P5, PT, R9, R60, PT ;
    dq 0x4b62058005a7000f ; ISETP.LT.U32.AND P1, PT, R0, c[0x0][0x168], !P3 ;
    dq 0x5c98078000270000 ; MOV R0, R2 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5c98078000370002 ; MOV R2, R3 ;
    dq 0x5c98078000470003 ; MOV R3, R4 ;
    dq 0x5c98078000770004 ; MOV R4, R7 ;
    dq 0x001f8800fc2007e2 ; [control word]
    dq 0x5c9807800ff7000c ; MOV R12, RZ ;
    dq 0x5c980780000c000a ; @!P4 MOV R10, R0 ;
    dq 0x5c980780002c000b ; @!P4 MOV R11, R2 ;
    dq 0x001fc400162007f0 ; [control word]
    dq 0x5c9807800ff7000d ; MOV R13, RZ ;
    dq 0xeed52000000c0a0c ; @!P4 LDG.E.64 R12, [R10] ;
    dq 0x36247f9000170707 ; XMAD.PSL.CLO R7, R7.H1, 0x1, RZ ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5b62058003c70917 ; ISETP.LT.U32.AND P2, PT, R9, R60, !P3 ;
    dq 0x5c980780005d0008 ; @!P5 MOV R8, R5 ;
    dq 0x5c980780006d0009 ; @!P5 MOV R9, R6 ;
    dq 0x0007c400fe0007e1 ; [control word]
    dq 0x5c9807800ff7000e ; MOV R14, RZ ;
    dq 0x5c9807800ff7000f ; MOV R15, RZ ;
    dq 0xeed52000000d080e ; @!P5 LDG.E.64 R14, [R8] ;
    dq 0x0002c400fc400fe1 ; [control word]
    dq 0x5c9807800031000a ; @P1 MOV R10, R3 ;
    dq 0x5c9807800041000b ; @P1 MOV R11, R4 ;
    dq 0xeed2200000010a07 ; @P1 LDG.E.U16 R7, [R10] ;
    dq 0x003f8400ffa017e1 ; [control word]
    dq 0x5c98078001270008 ; MOV R8, R18 ;
    dq 0x5c9807800ff70019 ; MOV R25, RZ ;
    dq 0x5c9807800182000a ; @P2 MOV R10, R24 ;
    dq 0x001fc400f62007e2 ; [control word]
    dq 0x5c9807800082000b ; @P2 MOV R11, R8 ;
    dq 0xeed4200000020a19 ; @P2 LDG.E R25, [R10] ;
    dq 0x5c1803800107113b ; ISCADD R59, R17, R16, 0x7 ;
    dq 0x001f8400fc2007f5 ; [control word]
    dq 0x3818010100071013 ; ISCADD R19, R16, 0x1000, 0x2 ;
    dq 0x3848000000273b3b ; SHL R59, R59, 0x2 ;
    dq 0x5c9807800ff70009 ; MOV R9, RZ ;
    dq 0x001fc400fe6007e1 ; [control word]
    dq 0x5c9807800ff7001a ; MOV R26, RZ ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0xef5c000000073b0c ; STS [R59], R12 ;
    dq 0x001c4400fe6007f1 ; [control word]
    dq 0xef5c000010073b0d ; STS [R59+0x100], R13 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x5ca80180007b0611 ; @!P3 F2F.F32.F16.RZ R17, R7 ;
    dq 0x003fc400fe2007f1 ; [control word]
    dq 0xef5c000080073b0e ; STS [R59+0x800], R14 ;
    dq 0xef5c000090073b0f ; STS [R59+0x900], R15 ;
    dq 0xef5c0000000b1311 ; @!P3 STS [R19], R17 ;
    dq 0x001fd400ffe107f1 ; [control word]
    dq 0xef5c0000200b1319 ; @!P3 STS [R19+0x200], R25 ;
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x001fd400e22007f0 ; [control word]
    dq 0x3848000000473e0b ; SHL R11, R62, 0x4 ;
    dq 0xf0c800000217000a ; S2R R10, SR_TID.X ;
    dq 0x1c00000000171a1a ; IADD32I R26, R26, 0x1 ;
    dq 0x001fc400fe0007f4 ; [control word]
    dq 0x5c10000000970b0b ; IADD R11, R11, R9 ;
    dq 0x5b6c038003f71a37 ; ISETP.GE.U32.AND P6, PT, R26, R63, PT ;
    dq 0xef4e100080070b14 ; LDS.U.128 R20, [R11+0x800] ;
    dq 0x001fd000fcc00ff6 ; [control word]
    dq 0x3828000000470a0a ; SHR.U32 R10, R10, 0x4 ;
    dq 0x3848000000470a0a ; SHL R10, R10, 0x4 ;
    dq 0x5c10000000970a0a ; IADD R10, R10, R9 ;
    dq 0x081fc4c1fe20071f ; [control word]
    dq 0xef4e100000070a10 ; LDS.U.128 R16, [R10] ;
    dq 0x53faff800147102a ; IDP.4A.S8.S8 R42, R16.reuse, R20.reuse, RZ ;
    dq 0x53faff800157102b ; IDP.4A.S8.S8 R43, R16.reuse, R21, RZ ;
    dq 0x001f8400fe2207f1 ; [control word]
    dq 0x53faff8001671029 ; IDP.4A.S8.S8 R41, R16.reuse, R22, RZ ;
    dq 0x53faff800177102d ; IDP.4A.S8.S8 R45, R16, R23, RZ ;
    dq 0x53faff800147112f ; IDP.4A.S8.S8 R47, R17, R20, RZ ;
    dq 0x001fc4c0fe2607f1 ; [control word]
    dq 0x53faff800157112c ; IDP.4A.S8.S8 R44, R17.reuse, R21.reuse, RZ ;
    dq 0x53faff800167112e ; IDP.4A.S8.S8 R46, R17.reuse, R22.reuse, RZ ;
    dq 0x53faff8001771130 ; IDP.4A.S8.S8 R48, R17, R23, RZ ;
    dq 0x001f8440fe2207f1 ; [control word]
    dq 0x53faff8001471233 ; IDP.4A.S8.S8 R51, R18.reuse, R20, RZ ;
    dq 0x53faff8001571231 ; IDP.4A.S8.S8 R49, R18.reuse, R21, RZ ;
    dq 0x53faff8001671232 ; IDP.4A.S8.S8 R50, R18, R22, RZ ;
    dq 0x081fc440fe2407f1 ; [control word]
    dq 0x53faff8001771234 ; IDP.4A.S8.S8 R52, R18, R23.reuse, RZ ;
    dq 0x53faff8001471335 ; IDP.4A.S8.S8 R53, R19.reuse, R20, RZ ;
    dq 0x53faff8001571336 ; IDP.4A.S8.S8 R54, R19.reuse, R21, RZ ;
    dq 0x001fc400fe0207f1 ; [control word]
    dq 0x53faff8001671337 ; IDP.4A.S8.S8 R55, R19.reuse, R22, RZ ;
    dq 0x53faff8001771338 ; IDP.4A.S8.S8 R56, R19, R23, RZ ;
    dq 0xef4e100010070a10 ; LDS.U.128 R16, [R10+0x100] ;
    dq 0x181fc401fc20071f ; [control word]
    dq 0xef4e100090070b14 ; LDS.U.128 R20, [R11+0x900] ;
    dq 0x53fa95000147102a ; IDP.4A.S8.S8 R42, R16, R20, R42 ;
    dq 0x53fa95800157102b ; IDP.4A.S8.S8 R43, R16.reuse, R21.reuse, R43 ;
    dq 0x081fc400fe2607f1 ; [control word]
    dq 0x53fa948001671029 ; IDP.4A.S8.S8 R41, R16.reuse, R22.reuse, R41 ;
    dq 0x53fa96800177102d ; IDP.4A.S8.S8 R45, R16, R23, R45 ;
    dq 0x53fa97800147112f ; IDP.4A.S8.S8 R47, R17.reuse, R20, R47 ;
    dq 0x101fc400fc2207f1 ; [control word]
    dq 0x53fa96000157112c ; IDP.4A.S8.S8 R44, R17.reuse, R21, R44 ;
    dq 0x53fa97000167112e ; IDP.4A.S8.S8 R46, R17, R22, R46 ;
    dq 0x53fa980001771130 ; IDP.4A.S8.S8 R48, R17, R23.reuse, R48 ;
    dq 0x081fc440fe2607f1 ; [control word]
    dq 0x53fa998001471233 ; IDP.4A.S8.S8 R51, R18.reuse, R20.reuse, R51 ;
    dq 0x53fa988001571231 ; IDP.4A.S8.S8 R49, R18.reuse, R21, R49 ;
    dq 0x53fa990001671232 ; IDP.4A.S8.S8 R50, R18.reuse, R22, R50 ;
    dq 0x081fc400fc2007f1 ; [control word]
    dq 0x53fa9a0001771234 ; IDP.4A.S8.S8 R52, R18, R23, R52 ;
    dq 0x53fa9a8001471335 ; IDP.4A.S8.S8 R53, R19, R20, R53 ;
    dq 0x53fa9b0001571336 ; IDP.4A.S8.S8 R54, R19.reuse, R21, R54 ;
    dq 0x001fc400fe0207f1 ; [control word]
    dq 0x53fa9b8001671337 ; IDP.4A.S8.S8 R55, R19.reuse, R22, R55 ;
    dq 0x53fa9c0001771338 ; IDP.4A.S8.S8 R56, R19, R23, R56 ;
    dq 0xef4e100020070a10 ; LDS.U.128 R16, [R10+0x200] ;
    dq 0x081fc441fe20071f ; [control word]
    dq 0xef4e1000a0070b14 ; LDS.U.128 R20, [R11+0xa00] ;
    dq 0x53fa95000147102a ; IDP.4A.S8.S8 R42, R16.reuse, R20, R42 ;
    dq 0x53fa95800157102b ; IDP.4A.S8.S8 R43, R16.reuse, R21, R43 ;
    dq 0x181fc480fe2007e1 ; [control word]
    dq 0x53fa948001671029 ; IDP.4A.S8.S8 R41, R16, R22, R41 ;
    dq 0x53fa96800177102d ; IDP.4A.S8.S8 R45, R16, R23.reuse, R45 ;
    dq 0x53fa97800147112f ; IDP.4A.S8.S8 R47, R17.reuse, R20.reuse, R47 ;
    dq 0x001fc440fe2207f1 ; [control word]
    dq 0x53fa96000157112c ; IDP.4A.S8.S8 R44, R17.reuse, R21, R44 ;
    dq 0x53fa97000167112e ; IDP.4A.S8.S8 R46, R17.reuse, R22, R46 ;
    dq 0x53fa980001771130 ; IDP.4A.S8.S8 R48, R17, R23, R48 ;
    dq 0x181fc4c0fe2007e1 ; [control word]
    dq 0x53fa998001471233 ; IDP.4A.S8.S8 R51, R18, R20, R51 ;
    dq 0x53fa988001571231 ; IDP.4A.S8.S8 R49, R18.reuse, R21.reuse, R49 ;
    dq 0x53fa990001671232 ; IDP.4A.S8.S8 R50, R18.reuse, R22.reuse, R50 ;
    dq 0x081fc440fe2007f1 ; [control word]
    dq 0x53fa9a0001771234 ; IDP.4A.S8.S8 R52, R18, R23, R52 ;
    dq 0x53fa9a8001471335 ; IDP.4A.S8.S8 R53, R19.reuse, R20, R53 ;
    dq 0x53fa9b0001571336 ; IDP.4A.S8.S8 R54, R19.reuse, R21, R54 ;
    dq 0x001fc400fe0007e1 ; [control word]
    dq 0x53fa9b8001671337 ; IDP.4A.S8.S8 R55, R19, R22, R55 ;
    dq 0x53fa9c0001771338 ; IDP.4A.S8.S8 R56, R19, R23, R56 ;
    dq 0xef4e100030070a10 ; LDS.U.128 R16, [R10+0x300] ;
    dq 0x081fc4c1fe20071f ; [control word]
    dq 0xef4e1000b0070b14 ; LDS.U.128 R20, [R11+0xb00] ;
    dq 0x53fa95000147102a ; IDP.4A.S8.S8 R42, R16.reuse, R20.reuse, R42 ;
    dq 0x53fa95800157102b ; IDP.4A.S8.S8 R43, R16.reuse, R21, R43 ;
    dq 0x001f8400fe2207f1 ; [control word]
    dq 0x53fa948001671029 ; IDP.4A.S8.S8 R41, R16.reuse, R22, R41 ;
    dq 0x53fa96800177102d ; IDP.4A.S8.S8 R45, R16, R23, R45 ;
    dq 0x53fa97800147112f ; IDP.4A.S8.S8 R47, R17, R20, R47 ;
    dq 0x001fc4c0fe2607f1 ; [control word]
    dq 0x53fa96000157112c ; IDP.4A.S8.S8 R44, R17.reuse, R21.reuse, R44 ;
    dq 0x53fa97000167112e ; IDP.4A.S8.S8 R46, R17.reuse, R22.reuse, R46 ;
    dq 0x53fa980001771130 ; IDP.4A.S8.S8 R48, R17, R23, R48 ;
    dq 0x001f8440fe2207f1 ; [control word]
    dq 0x53fa998001471233 ; IDP.4A.S8.S8 R51, R18.reuse, R20, R51 ;
    dq 0x53fa988001571231 ; IDP.4A.S8.S8 R49, R18.reuse, R21, R49 ;
    dq 0x53fa990001671232 ; IDP.4A.S8.S8 R50, R18, R22, R50 ;
    dq 0x081fc440fe2407f1 ; [control word]
    dq 0x53fa9a0001771234 ; IDP.4A.S8.S8 R52, R18, R23.reuse, R52 ;
    dq 0x53fa9a8001471335 ; IDP.4A.S8.S8 R53, R19.reuse, R20, R53 ;
    dq 0x53fa9b0001571336 ; IDP.4A.S8.S8 R54, R19.reuse, R21, R54 ;
    dq 0x001fc400fe0207f1 ; [control word]
    dq 0x53fa9b8001671337 ; IDP.4A.S8.S8 R55, R19.reuse, R22, R55 ;
    dq 0x53fa9c0001771338 ; IDP.4A.S8.S8 R56, R19, R23, R56 ;
    dq 0xef4e100040070a10 ; LDS.U.128 R16, [R10+0x400] ;
    dq 0x181fc401fc20071f ; [control word]
    dq 0xef4e1000c0070b14 ; LDS.U.128 R20, [R11+0xc00] ;
    dq 0x53fa95000147102a ; IDP.4A.S8.S8 R42, R16, R20, R42 ;
    dq 0x53fa95800157102b ; IDP.4A.S8.S8 R43, R16.reuse, R21.reuse, R43 ;
    dq 0x081fc400fe2607f1 ; [control word]
    dq 0x53fa948001671029 ; IDP.4A.S8.S8 R41, R16.reuse, R22.reuse, R41 ;
    dq 0x53fa96800177102d ; IDP.4A.S8.S8 R45, R16, R23, R45 ;
    dq 0x53fa97800147112f ; IDP.4A.S8.S8 R47, R17.reuse, R20, R47 ;
    dq 0x101fc400fc2207f1 ; [control word]
    dq 0x53fa96000157112c ; IDP.4A.S8.S8 R44, R17.reuse, R21, R44 ;
    dq 0x53fa97000167112e ; IDP.4A.S8.S8 R46, R17, R22, R46 ;
    dq 0x53fa980001771130 ; IDP.4A.S8.S8 R48, R17, R23.reuse, R48 ;
    dq 0x081fc440fe2607f1 ; [control word]
    dq 0x53fa998001471233 ; IDP.4A.S8.S8 R51, R18.reuse, R20.reuse, R51 ;
    dq 0x53fa988001571231 ; IDP.4A.S8.S8 R49, R18.reuse, R21, R49 ;
    dq 0x53fa990001671232 ; IDP.4A.S8.S8 R50, R18.reuse, R22, R50 ;
    dq 0x081fc400fc2007f1 ; [control word]
    dq 0x53fa9a0001771234 ; IDP.4A.S8.S8 R52, R18, R23, R52 ;
    dq 0x53fa9a8001471335 ; IDP.4A.S8.S8 R53, R19, R20, R53 ;
    dq 0x53fa9b0001571336 ; IDP.4A.S8.S8 R54, R19.reuse, R21, R54 ;
    dq 0x001fc400fe0207f1 ; [control word]
    dq 0x53fa9b8001671337 ; IDP.4A.S8.S8 R55, R19.reuse, R22, R55 ;
    dq 0x53fa9c0001771338 ; IDP.4A.S8.S8 R56, R19, R23, R56 ;
    dq 0xef4e100050070a10 ; LDS.U.128 R16, [R10+0x500] ;
    dq 0x081fc441fe20071f ; [control word]
    dq 0xef4e1000d0070b14 ; LDS.U.128 R20, [R11+0xd00] ;
    dq 0x53fa95000147102a ; IDP.4A.S8.S8 R42, R16.reuse, R20, R42 ;
    dq 0x53fa95800157102b ; IDP.4A.S8.S8 R43, R16.reuse, R21, R43 ;
    dq 0x181fc480fe2007e1 ; [control word]
    dq 0x53fa948001671029 ; IDP.4A.S8.S8 R41, R16, R22, R41 ;
    dq 0x53fa96800177102d ; IDP.4A.S8.S8 R45, R16, R23.reuse, R45 ;
    dq 0x53fa97800147112f ; IDP.4A.S8.S8 R47, R17.reuse, R20.reuse, R47 ;
    dq 0x001fc440fe2207f1 ; [control word]
    dq 0x53fa96000157112c ; IDP.4A.S8.S8 R44, R17.reuse, R21, R44 ;
    dq 0x53fa97000167112e ; IDP.4A.S8.S8 R46, R17.reuse, R22, R46 ;
    dq 0x53fa980001771130 ; IDP.4A.S8.S8 R48, R17, R23, R48 ;
    dq 0x181fc4c0fe2007e1 ; [control word]
    dq 0x53fa998001471233 ; IDP.4A.S8.S8 R51, R18, R20, R51 ;
    dq 0x53fa988001571231 ; IDP.4A.S8.S8 R49, R18.reuse, R21.reuse, R49 ;
    dq 0x53fa990001671232 ; IDP.4A.S8.S8 R50, R18.reuse, R22.reuse, R50 ;
    dq 0x081fc440fe2007f1 ; [control word]
    dq 0x53fa9a0001771234 ; IDP.4A.S8.S8 R52, R18, R23, R52 ;
    dq 0x53fa9a8001471335 ; IDP.4A.S8.S8 R53, R19.reuse, R20, R53 ;
    dq 0x53fa9b0001571336 ; IDP.4A.S8.S8 R54, R19.reuse, R21, R54 ;
    dq 0x001fc400fe0007e1 ; [control word]
    dq 0x53fa9b8001671337 ; IDP.4A.S8.S8 R55, R19, R22, R55 ;
    dq 0x53fa9c0001771338 ; IDP.4A.S8.S8 R56, R19, R23, R56 ;
    dq 0xef4e100060070a10 ; LDS.U.128 R16, [R10+0x600] ;
    dq 0x081fc4c1fe20071f ; [control word]
    dq 0xef4e1000e0070b14 ; LDS.U.128 R20, [R11+0xe00] ;
    dq 0x53fa95000147102a ; IDP.4A.S8.S8 R42, R16.reuse, R20.reuse, R42 ;
    dq 0x53fa95800157102b ; IDP.4A.S8.S8 R43, R16.reuse, R21, R43 ;
    dq 0x001f8400fe2207f1 ; [control word]
    dq 0x53fa948001671029 ; IDP.4A.S8.S8 R41, R16.reuse, R22, R41 ;
    dq 0x53fa96800177102d ; IDP.4A.S8.S8 R45, R16, R23, R45 ;
    dq 0x53fa97800147112f ; IDP.4A.S8.S8 R47, R17, R20, R47 ;
    dq 0x001fc4c0fe2607f1 ; [control word]
    dq 0x53fa96000157112c ; IDP.4A.S8.S8 R44, R17.reuse, R21.reuse, R44 ;
    dq 0x53fa97000167112e ; IDP.4A.S8.S8 R46, R17.reuse, R22.reuse, R46 ;
    dq 0x53fa980001771130 ; IDP.4A.S8.S8 R48, R17, R23, R48 ;
    dq 0x001f8440fe2207f1 ; [control word]
    dq 0x53fa998001471233 ; IDP.4A.S8.S8 R51, R18.reuse, R20, R51 ;
    dq 0x53fa988001571231 ; IDP.4A.S8.S8 R49, R18.reuse, R21, R49 ;
    dq 0x53fa990001671232 ; IDP.4A.S8.S8 R50, R18, R22, R50 ;
    dq 0x081fc440fe2407f1 ; [control word]
    dq 0x53fa9a0001771234 ; IDP.4A.S8.S8 R52, R18, R23.reuse, R52 ;
    dq 0x53fa9a8001471335 ; IDP.4A.S8.S8 R53, R19.reuse, R20, R53 ;
    dq 0x53fa9b0001571336 ; IDP.4A.S8.S8 R54, R19.reuse, R21, R54 ;
    dq 0x001fc400fe0207f1 ; [control word]
    dq 0x53fa9b8001671337 ; IDP.4A.S8.S8 R55, R19.reuse, R22, R55 ;
    dq 0x53fa9c0001771338 ; IDP.4A.S8.S8 R56, R19, R23, R56 ;
    dq 0xef4e100070070a10 ; LDS.U.128 R16, [R10+0x700] ;
    dq 0x181fc001fc40071f ; [control word]
    dq 0xef4e1000f0070b14 ; LDS.U.128 R20, [R11+0xf00] ;
    dq 0x53fa95000147102a ; IDP.4A.S8.S8 R42, R16, R20, R42 ;
    dq 0x53fa95800157102b ; IDP.4A.S8.S8 R43, R16.reuse, R21.reuse, R43 ;
    dq 0x001fc8c0fe000712 ; [control word]
    dq 0x5cb8000002a72a2a ; I2F.F32.S32 R42, R42 ;
    dq 0x53fa948001671029 ; IDP.4A.S8.S8 R41, R16.reuse, R22.reuse, R41 ;
    dq 0x5cb8000002b72a2b ; I2F.F32.S32 R43, R43 ;
    dq 0x081fc000fe4007f0 ; [control word]
    dq 0x53fa96800177102d ; IDP.4A.S8.S8 R45, R16, R23, R45 ;
    dq 0x5cb8000002972a29 ; I2F.F32.S32 R41, R41 ;
    dq 0x53fa97800147112f ; IDP.4A.S8.S8 R47, R17.reuse, R20, R47 ;
    dq 0x001fc8c0fe0007f2 ; [control word]
    dq 0x5cb8000002d72a2d ; I2F.F32.S32 R45, R45 ;
    dq 0x53fa96000157112c ; IDP.4A.S8.S8 R44, R17.reuse, R21.reuse, R44 ;
    dq 0x5cb8000002f72a2f ; I2F.F32.S32 R47, R47 ;
    dq 0x001fc000e64607f0 ; [control word]
    dq 0x53fa97000167112e ; IDP.4A.S8.S8 R46, R17.reuse, R22.reuse, R46 ;
    dq 0x5cb8000002c72a2c ; I2F.F32.S32 R44, R44 ;
    dq 0x53fa980001771130 ; IDP.4A.S8.S8 R48, R17, R23, R48 ;
    dq 0x001dc840fe000752 ; [control word]
    dq 0x5cb8000002e72a2e ; I2F.F32.S32 R46, R46 ;
    dq 0x53fa998001471233 ; IDP.4A.S8.S8 R51, R18.reuse, R20, R51 ;
    dq 0x5cb8000003072a30 ; I2F.F32.S32 R48, R48 ;
    dq 0x001f8800fe2207f0 ; [control word]
    dq 0x53fa988001571231 ; IDP.4A.S8.S8 R49, R18.reuse, R21, R49 ;
    dq 0x5cb8000003372a33 ; I2F.F32.S32 R51, R51 ;
    dq 0x53fa990001671232 ; IDP.4A.S8.S8 R50, R18, R22, R50 ;
    dq 0x081fc000fe4407f0 ; [control word]
    dq 0x53fa9a0001771234 ; IDP.4A.S8.S8 R52, R18, R23.reuse, R52 ;
    dq 0x5cb8000003272a32 ; I2F.F32.S32 R50, R50 ;
    dq 0x53fa9a8001471335 ; IDP.4A.S8.S8 R53, R19.reuse, R20, R53 ;
    dq 0x001fc840fe0007f2 ; [control word]
    dq 0x5cb8000003472a34 ; I2F.F32.S32 R52, R52 ;
    dq 0x53fa9b0001571336 ; IDP.4A.S8.S8 R54, R19.reuse, R21, R54 ;
    dq 0x5cb8000003572a35 ; I2F.F32.S32 R53, R53 ;
    dq 0x001fc000fe2207f0 ; [control word]
    dq 0x53fa9b8001671337 ; IDP.4A.S8.S8 R55, R19.reuse, R22, R55 ;
    dq 0x5cb8000003672a36 ; I2F.F32.S32 R54, R54 ;
    dq 0x53fa9c0001771338 ; IDP.4A.S8.S8 R56, R19, R23, R56 ;
    dq 0x001e4400fe2007f1 ; [control word]
    dq 0xef4e100100070a10 ; LDS.U.128 R16, [R10+0x1000] ;
    dq 0x5cb8000003772a37 ; I2F.F32.S32 R55, R55 ;
    dq 0x5cb8000003872a38 ; I2F.F32.S32 R56, R56 ;
    dq 0x081fd401fc20071f ; [control word]
    dq 0xef4e100120070b14 ; LDS.U.128 R20, [R11+0x1200] ;
    dq 0x5c6800000147100a ; FMUL R10, R16, R20 ;
    dq 0x5c6800000157110b ; FMUL R11, R17.reuse, R21 ;
    dq 0x005fc440fe2007f1 ; [control word]
    dq 0x59801d0002a70a3a ; FFMA R58, R10, R42, R58 ;
    dq 0x5c6800000147110a ; FMUL R10, R17.reuse, R20 ;
    dq 0x5980128002c70b25 ; FFMA R37, R11, R44, R37 ;
    dq 0x081fc800fc2207f1 ; [control word]
    dq 0x5c6800000167110b ; FMUL R11, R17.reuse, R22 ;
    dq 0x5c68000001771111 ; FMUL R17, R17, R23 ;
    dq 0x5c6800000177132a ; FMUL R42, R19.reuse, R23 ;
    dq 0x001fc480fe2007f1 ; [control word]
    dq 0x5980130002f70a26 ; FFMA R38, R10, R47, R38 ;
    dq 0x5c6800000147120a ; FMUL R10, R18, R20.reuse ;
    dq 0x5c68000001471314 ; FMUL R20, R19, R20 ;
    dq 0x021fc808fc2027f1 ; [control word]
    dq 0x5980120002e70b24 ; FFMA R36, R11, R46, R36 ;
    dq 0x5980118003071123 ; FFMA R35, R17, R48, R35 ;
    dq 0x59800d8003872a1b ; FFMA R27, R42, R56, R27 ;
    dq 0x001fc400e22007f0 ; [control word]
    dq 0x5980110003370a22 ; FFMA R34, R10, R51, R34 ;
    dq 0x5cb8000003172a0a ; I2F.F32.S32 R10, R49 ;
    dq 0x59800f000357141e ; FFMA R30, R20, R53, R30 ;
    dq 0x001fd800fe2007fd ; [control word]
    dq 0x5c68000001571014 ; FMUL R20, R16, R21 ;
    dq 0x59801c8002b71439 ; FFMA R57, R20, R43, R57 ;
    dq 0x5c68000001571214 ; FMUL R20, R18, R21 ;
    dq 0x181fc400fe200fe1 ; [control word]
    dq 0x5980108000a71421 ; FFMA R33, R20, R10, R33 ;
    dq 0x5c68000001571314 ; FMUL R20, R19, R21 ;
    dq 0x5c6800000167100a ; FMUL R10, R16.reuse, R22.reuse ;
    dq 0x001fc480fe2607f1 ; [control word]
    dq 0x5c68000001671215 ; FMUL R21, R18.reuse, R22.reuse ;
    dq 0x5c68000001771010 ; FMUL R16, R16, R23.reuse ;
    dq 0x5c68000001771212 ; FMUL R18, R18, R23 ;
    dq 0x001fc400fe2007e1 ; [control word]
    dq 0x5c68000001671316 ; FMUL R22, R19, R22 ;
    dq 0x59800e800367141d ; FFMA R29, R20, R54, R29 ;
    dq 0x5980140002970a28 ; FFMA R40, R10, R41, R40 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5980100003271520 ; FFMA R32, R21, R50, R32 ;
    dq 0x5980138002d71027 ; FFMA R39, R16, R45, R39 ;
    dq 0x59800f800347121f ; FFMA R31, R18, R52, R31 ;
    dq 0x001fc400ffa007f0 ; [control word]
    dq 0x59800e000377161c ; FFMA R28, R22, R55, R28 ;
    dq 0xe24000001186000f ; @P6 BRA 0xe70 ;
    dq 0x1c10000002070000 ; IADD32I R0.CC, R0, 0x20 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x36247f9000170707 ; XMAD.PSL.CLO R7, R7.H1, 0x1, RZ ;
    dq 0x5c9807800ff70019 ; MOV R25, RZ ;
    dq 0x5c9807800ff7000c ; MOV R12, RZ ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c9807800ff7000d ; MOV R13, RZ ;
    dq 0x5c9807800ff7000e ; MOV R14, RZ ;
    dq 0x5c1008000027ff02 ; IADD.X R2, RZ, R2 ;
    dq 0x001fc400fea007f1 ; [control word]
    dq 0x1c10000000270303 ; IADD32I R3.CC, R3, 0x2 ;
    dq 0x5c9807800ff7000f ; MOV R15, RZ ;
    dq 0x5c1008000047ff04 ; IADD.X R4, RZ, R4 ;
    dq 0x001fc800fc8007f1 ; [control word]
    dq 0x1c10000000471818 ; IADD32I R24.CC, R24, 0x4 ;
    dq 0x5c98078000310010 ; @P1 MOV R16, R3 ;
    dq 0x5c98078000410011 ; @P1 MOV R17, R4 ;
    dq 0x001fc400162007f0 ; [control word]
    dq 0x5c1008000087ff08 ; IADD.X R8, RZ, R8 ;
    dq 0xeed2200000011007 ; @P1 LDG.E.U16 R7, [R16] ;
    dq 0x1c10000002070505 ; IADD32I R5.CC, R5, 0x20 ;
    dq 0x001fc000fe4007f4 ; [control word]
    dq 0x5c9807800182000a ; @P2 MOV R10, R24 ;
    dq 0x5c9807800082000b ; @P2 MOV R11, R8 ;
    dq 0x5c1008000067ff06 ; IADD.X R6, RZ, R6 ;
    dq 0x001fc801fc2001b1 ; [control word]
    dq 0xeed4200000020a19 ; @P2 LDG.E R25, [R10] ;
    dq 0x5c980780000c0010 ; @!P4 MOV R16, R0 ;
    dq 0x5c980780002c0011 ; @!P4 MOV R17, R2 ;
    dq 0x001fc802fe2000b1 ; [control word]
    dq 0xeed52000000c100c ; @!P4 LDG.E.64 R12, [R16] ;
    dq 0x5c980780005d000a ; @!P5 MOV R10, R5 ;
    dq 0x5c980780006d000b ; @!P5 MOV R11, R6 ;
    dq 0x001fc000ffa000b4 ; [control word]
    dq 0xeed52000000d0a0e ; @!P5 LDG.E.64 R14, [R10] ;
    dq 0xe24000000c06000f ; @P6 BRA 0xf38 ;
    dq 0x0440000140070909 ; LOP32I.XOR R9, R9, 0x1400 ;
    dq 0x001fcc00fe000f16 ; [control word]
    dq 0xf0c800000217000b ; S2R R11, SR_TID.X ;
    dq 0x5c10000000973b0a ; IADD R10, R59, R9 ;
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x001fcc01fe00073d ; [control word]
    dq 0x5ca80180007b0610 ; @!P3 F2F.F32.F16.RZ R16, R7 ;
    dq 0x3828000000270b0b ; SHR.U32 R11, R11, 0x2 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x001fd800fe0007f3 ; [control word]
    dq 0xef5c000000070a0c ; STS [R10], R12 ;
    dq 0x3818010100070b0b ; ISCADD R11, R11, 0x1000, 0x2 ;
    dq 0xef5c000010070a0d ; STS [R10+0x100], R13 ;
    dq 0x001fcc20fe2007f0 ; [control word]
    dq 0x5c100000009b0b0b ; @!P3 IADD R11, R11, R9 ;
    dq 0xef5c000080070a0e ; STS [R10+0x800], R14 ;
    dq 0xef5c000090070a0f ; STS [R10+0x900], R15 ;
    dq 0x001ffc00fe2017f1 ; [control word]
    dq 0xef5c0000000b0b10 ; @!P3 STS [R11], R16 ;
    dq 0xef5c0000200b0b19 ; @!P3 STS [R11+0x200], R25 ;
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0x001fc000ffa007f5 ; [control word]
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0xe2400fff5a87000f ; BRA 0x4e0 ;
    dq 0x4c98078005a70000 ; MOV R0, c[0x0][0x168] ;
    dq 0x001fd800fe000f11 ; [control word]
    dq 0xf0c800000267000b ; S2R R11, SR_CTAID.Y ;
    dq 0x4c98078005e70003 ; MOV R3, c[0x0][0x178] ;
    dq 0xe29000002c000000 ; SSY 0x1220 ;
    dq 0x003fc400e7e007f0 ; [control word]
    dq 0x4b44018005e70000 ; ICMP.EQ.U32 R0, R0, c[0x0][0x178], R3 ;
    dq 0xf0c800000217000a ; S2R R10, SR_TID.X ;
    dq 0x3848000000670b0b ; SHL R11, R11, 0x6 ;
    dq 0x001fb400fec017f6 ; [control word]
    dq 0x3828000000470a0a ; SHR.U32 R10, R10, 0x4 ;
    dq 0x5c18010000b70a02 ; ISCADD R2, R10, R11, 0x2 ;
    dq 0x4b6c038005a7020f ; ISETP.GE.U32.AND P1, PT, R2, c[0x0][0x168], PT ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5c18010003d73e03 ; ISCADD R3, R62, R61, 0x2 ;
    dq 0xe290000009000000 ; SSY 0x1050 ;
    dq 0x001f8400ffa107ed ; [control word]
    dq 0x5b6c038003c7030f ; ISETP.GE.U32.AND P1, PT, R3, R60, PT ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5b00010000070304 ; XMAD R4, R3, R0, R2 ;
    dq 0x081fc400fec007e6 ; [control word]
    dq 0x5b007fa800070305 ; XMAD.MRG R5, R3, R0.H1, RZ ;
    dq 0x5b30021800570304 ; XMAD.PSL.CBCC R4, R3.H1, R5.H1, R4 ;
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe24000000188000f ; @!P0 BRA 0x1038 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070407 ; LDG.E R7, [R4] ;
    dq 0x5c58000000773a3a ; FADD R58, R58, R7 ;
    dq 0xeedc20000007043a ; STG.E [R4], R58 ;
    dq 0x001fd801fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000170305 ; IADD32I R5, R3, 0x1 ;
    dq 0xe290000009000000 ; SSY 0x10f0 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038003c7050f ; ISETP.GE.U32.AND P1, PT, R5, R60, PT ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5b00010000070504 ; XMAD R4, R5, R0, R2 ;
    dq 0x081fc400fec007e6 ; [control word]
    dq 0x5b007fa800070506 ; XMAD.MRG R6, R5, R0.H1, RZ ;
    dq 0x5b30021800670505 ; XMAD.PSL.CBCC R5, R5.H1, R6.H1, R4 ;
    dq 0x3828000001e70506 ; SHR.U32 R6, R5.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070504 ; ISCADD R4.CC, R5, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170605 ; IADD.X R5, R6, c[0x0][0x144] ;
    dq 0xe24000000188000f ; @!P0 BRA 0x10d8 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x5c58000000673939 ; FADD R57, R57, R6 ;
    dq 0xeedc200000070439 ; STG.E [R4], R57 ;
    dq 0x001fd801fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000270305 ; IADD32I R5, R3, 0x2 ;
    dq 0xe290000009000000 ; SSY 0x1190 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038003c7050f ; ISETP.GE.U32.AND P1, PT, R5, R60, PT ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5b00010000070504 ; XMAD R4, R5, R0, R2 ;
    dq 0x081fc400fec007e6 ; [control word]
    dq 0x5b007fa800070506 ; XMAD.MRG R6, R5, R0.H1, RZ ;
    dq 0x5b30021800670505 ; XMAD.PSL.CBCC R5, R5.H1, R6.H1, R4 ;
    dq 0x3828000001e70504 ; SHR.U32 R4, R5.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070506 ; ISCADD R6.CC, R5, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170407 ; IADD.X R7, R4, c[0x0][0x144] ;
    dq 0xe24000000188000f ; @!P0 BRA 0x1178 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070605 ; LDG.E R5, [R6] ;
    dq 0x5c58000000572828 ; FADD R40, R40, R5 ;
    dq 0xeedc200000070628 ; STG.E [R6], R40 ;
    dq 0x001fb400fec007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000370303 ; IADD32I R3, R3, 0x3 ;
    dq 0x5b6c038003c7030f ; ISETP.GE.U32.AND P1, PT, R3, R60, PT ;
    dq 0x001f9800fc2007fd ; [control word]
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5b00010000070304 ; XMAD R4, R3, R0, R2 ;
    dq 0x5b007fa800070305 ; XMAD.MRG R5, R3, R0.H1, RZ ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30021800570303 ; XMAD.PSL.CBCC R3, R3.H1, R5.H1, R4 ;
    dq 0x3828000001e70305 ; SHR.U32 R5, R3.reuse, 0x1e ;
    dq 0x4c18810005070304 ; ISCADD R4.CC, R3, c[0x0][0x140], 0x2 ;
    dq 0x003ec800fec007f0 ; [control word]
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe24000000188000f ; @!P0 BRA 0x1210 ;
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x001ff4003e2107f6 ; [control word]
    dq 0x5c58000000672727 ; FADD R39, R39, R6 ;
    dq 0xeedc200000070427 ; STG.E [R4], R39 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec007f0 ; [control word]
    dq 0x1c00000000170203 ; IADD32I R3, R2, 0x1 ;
    dq 0xe290000028800000 ; SSY 0x14c0 ;
    dq 0x4b6c038005a7030f ; ISETP.GE.U32.AND P1, PT, R3, c[0x0][0x168], PT ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5c18010003d73e09 ; ISCADD R9, R62, R61, 0x2 ;
    dq 0xe290000009000000 ; SSY 0x12f0 ;
    dq 0x005f8400ffa107ed ; [control word]
    dq 0x5b6c038003c7090f ; ISETP.GE.U32.AND P1, PT, R9, R60, PT ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5b00018000070904 ; XMAD R4, R9, R0, R3 ;
    dq 0x081fc400fec00fe6 ; [control word]
    dq 0x5b007fa800070906 ; XMAD.MRG R6, R9, R0.H1, RZ ;
    dq 0x5b30021800670904 ; XMAD.PSL.CBCC R4, R9.H1, R6.H1, R4 ;
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe24000000188000f ; @!P0 BRA 0x12d8 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070407 ; LDG.E R7, [R4] ;
    dq 0x5c58000000772626 ; FADD R38, R38, R7 ;
    dq 0xeedc200000070426 ; STG.E [R4], R38 ;
    dq 0x001fd803fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000170905 ; IADD32I R5, R9, 0x1 ;
    dq 0xe290000009000000 ; SSY 0x1390 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038003c7050f ; ISETP.GE.U32.AND P1, PT, R5, R60, PT ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5b00018000070504 ; XMAD R4, R5, R0, R3 ;
    dq 0x081fc400fec007e6 ; [control word]
    dq 0x5b007fa800070506 ; XMAD.MRG R6, R5, R0.H1, RZ ;
    dq 0x5b30021800670504 ; XMAD.PSL.CBCC R4, R5.H1, R6.H1, R4 ;
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe24000000188000f ; @!P0 BRA 0x1378 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x5c58000000672525 ; FADD R37, R37, R6 ;
    dq 0xeedc200000070425 ; STG.E [R4], R37 ;
    dq 0x001fd801fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000270905 ; IADD32I R5, R9, 0x2 ;
    dq 0xe290000009000000 ; SSY 0x1430 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038003c7050f ; ISETP.GE.U32.AND P1, PT, R5, R60, PT ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5b00018000070506 ; XMAD R6, R5, R0, R3 ;
    dq 0x081fc400fec007e6 ; [control word]
    dq 0x5b007fa800070504 ; XMAD.MRG R4, R5, R0.H1, RZ ;
    dq 0x5b30031800470506 ; XMAD.PSL.CBCC R6, R5.H1, R4.H1, R6 ;
    dq 0x3828000001e70604 ; SHR.U32 R4, R6.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070606 ; ISCADD R6.CC, R6, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170407 ; IADD.X R7, R4, c[0x0][0x144] ;
    dq 0xe24000000188000f ; @!P0 BRA 0x1418 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070605 ; LDG.E R5, [R6] ;
    dq 0x5c58000000572424 ; FADD R36, R36, R5 ;
    dq 0xeedc200000070624 ; STG.E [R6], R36 ;
    dq 0x001fb400fec007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000370909 ; IADD32I R9, R9, 0x3 ;
    dq 0x5b6c038003c7090f ; ISETP.GE.U32.AND P1, PT, R9, R60, PT ;
    dq 0x001f9800fc2007fd ; [control word]
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5b00018000070904 ; XMAD R4, R9, R0, R3 ;
    dq 0x5b007fa800070903 ; XMAD.MRG R3, R9, R0.H1, RZ ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30021800370904 ; XMAD.PSL.CBCC R4, R9.H1, R3.H1, R4 ;
    dq 0x3828000001e70403 ; SHR.U32 R3, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x003ec800fec007f0 ; [control word]
    dq 0x4c10080005170305 ; IADD.X R5, R3, c[0x0][0x144] ;
    dq 0xe24000000188000f ; @!P0 BRA 0x14b0 ;
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x001ff4003e2107f6 ; [control word]
    dq 0x5c58000000672323 ; FADD R35, R35, R6 ;
    dq 0xeedc200000070423 ; STG.E [R4], R35 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec007f0 ; [control word]
    dq 0x1c00000000270203 ; IADD32I R3, R2, 0x2 ;
    dq 0xe290000028800000 ; SSY 0x1760 ;
    dq 0x4b6c038005a7030f ; ISETP.GE.U32.AND P1, PT, R3, c[0x0][0x168], PT ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5c18010003d73e09 ; ISCADD R9, R62, R61, 0x2 ;
    dq 0xe290000009000000 ; SSY 0x1590 ;
    dq 0x005f8400ffa107ed ; [control word]
    dq 0x5b6c038003c7090f ; ISETP.GE.U32.AND P1, PT, R9, R60, PT ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5b00018000070904 ; XMAD R4, R9, R0, R3 ;
    dq 0x081fc400fec00fe6 ; [control word]
    dq 0x5b007fa800070906 ; XMAD.MRG R6, R9, R0.H1, RZ ;
    dq 0x5b30021800670904 ; XMAD.PSL.CBCC R4, R9.H1, R6.H1, R4 ;
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe24000000188000f ; @!P0 BRA 0x1578 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070407 ; LDG.E R7, [R4] ;
    dq 0x5c58000000772222 ; FADD R34, R34, R7 ;
    dq 0xeedc200000070422 ; STG.E [R4], R34 ;
    dq 0x001fd803fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000170905 ; IADD32I R5, R9, 0x1 ;
    dq 0xe290000009000000 ; SSY 0x1630 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038003c7050f ; ISETP.GE.U32.AND P1, PT, R5, R60, PT ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5b00018000070504 ; XMAD R4, R5, R0, R3 ;
    dq 0x081fc400fec007e6 ; [control word]
    dq 0x5b007fa800070506 ; XMAD.MRG R6, R5, R0.H1, RZ ;
    dq 0x5b30021800670504 ; XMAD.PSL.CBCC R4, R5.H1, R6.H1, R4 ;
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe24000000188000f ; @!P0 BRA 0x1618 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x5c58000000672121 ; FADD R33, R33, R6 ;
    dq 0xeedc200000070421 ; STG.E [R4], R33 ;
    dq 0x001fd801fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000270905 ; IADD32I R5, R9, 0x2 ;
    dq 0xe290000009000000 ; SSY 0x16d0 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038003c7050f ; ISETP.GE.U32.AND P1, PT, R5, R60, PT ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5b00018000070506 ; XMAD R6, R5, R0, R3 ;
    dq 0x081fc400fec007e6 ; [control word]
    dq 0x5b007fa800070504 ; XMAD.MRG R4, R5, R0.H1, RZ ;
    dq 0x5b30031800470506 ; XMAD.PSL.CBCC R6, R5.H1, R4.H1, R6 ;
    dq 0x3828000001e70604 ; SHR.U32 R4, R6.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070606 ; ISCADD R6.CC, R6, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170407 ; IADD.X R7, R4, c[0x0][0x144] ;
    dq 0xe24000000188000f ; @!P0 BRA 0x16b8 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070605 ; LDG.E R5, [R6] ;
    dq 0x5c58000000572020 ; FADD R32, R32, R5 ;
    dq 0xeedc200000070620 ; STG.E [R6], R32 ;
    dq 0x001fb400fec007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000370909 ; IADD32I R9, R9, 0x3 ;
    dq 0x5b6c038003c7090f ; ISETP.GE.U32.AND P1, PT, R9, R60, PT ;
    dq 0x001f9800fc2007fd ; [control word]
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5b00018000070904 ; XMAD R4, R9, R0, R3 ;
    dq 0x5b007fa800070903 ; XMAD.MRG R3, R9, R0.H1, RZ ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30021800370904 ; XMAD.PSL.CBCC R4, R9.H1, R3.H1, R4 ;
    dq 0x3828000001e70403 ; SHR.U32 R3, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x003ec800fec007f0 ; [control word]
    dq 0x4c10080005170305 ; IADD.X R5, R3, c[0x0][0x144] ;
    dq 0xe24000000188000f ; @!P0 BRA 0x1750 ;
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x001ff4003e2107f6 ; [control word]
    dq 0x5c58000000671f1f ; FADD R31, R31, R6 ;
    dq 0xeedc20000007041f ; STG.E [R4], R31 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001ff400fda00ff6 ; [control word]
    dq 0x1c00000000370206 ; IADD32I R6, R2, 0x3 ;
    dq 0x4b6c038005a7060f ; ISETP.GE.U32.AND P1, PT, R6, c[0x0][0x168], PT ;
    dq 0xe30000000001000f ; @P1 EXIT ;
    dq 0x041fb400fec007f0 ; [control word]
    dq 0x5c18010003d73e3d ; ISCADD R61, R62, R61, 0x2 ;
    dq 0xe290000008800000 ; SSY 0x1820 ;
    dq 0x5b6c038003c73d0f ; ISETP.GE.U32.AND P1, PT, R61, R60, PT ;
    dq 0x001f9802fc2007fd ; [control word]
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5b00030000073d04 ; XMAD R4, R61, R0, R6 ;
    dq 0x5b007fa800073d02 ; XMAD.MRG R2, R61, R0.H1, RZ ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30021800273d04 ; XMAD.PSL.CBCC R4, R61.H1, R2.H1, R4 ;
    dq 0x3828000001e70402 ; SHR.U32 R2, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170205 ; IADD.X R5, R2, c[0x0][0x144] ;
    dq 0xe24000000188000f ; @!P0 BRA 0x1810 ;
    dq 0xeed4200000070403 ; LDG.E R3, [R4] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000371e1e ; FADD R30, R30, R3 ;
    dq 0xeedc20000007041e ; STG.E [R4], R30 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec007f0 ; [control word]
    dq 0x1c00000000173d03 ; IADD32I R3, R61, 0x1 ;
    dq 0xe290000008800000 ; SSY 0x18c0 ;
    dq 0x5b6c038003c7030f ; ISETP.GE.U32.AND P1, PT, R3, R60, PT ;
    dq 0x007f9800fc2007fd ; [control word]
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5b00030000070302 ; XMAD R2, R3, R0, R6 ;
    dq 0x5b007fa800070304 ; XMAD.MRG R4, R3, R0.H1, RZ ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30011800470302 ; XMAD.PSL.CBCC R2, R3.H1, R4.H1, R2 ;
    dq 0x3828000001e70203 ; SHR.U32 R3, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170303 ; IADD.X R3, R3, c[0x0][0x144] ;
    dq 0xe24000000188000f ; @!P0 BRA 0x18b0 ;
    dq 0xeed4200000070204 ; LDG.E R4, [R2] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000471d1d ; FADD R29, R29, R4 ;
    dq 0xeedc20000007021d ; STG.E [R2], R29 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec00ff0 ; [control word]
    dq 0x1c00000000273d03 ; IADD32I R3, R61, 0x2 ;
    dq 0xe290000008800000 ; SSY 0x1960 ;
    dq 0x5b6c038003c7030f ; ISETP.GE.U32.AND P1, PT, R3, R60, PT ;
    dq 0x005f9800fc2007fd ; [control word]
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5b00030000070302 ; XMAD R2, R3, R0, R6 ;
    dq 0x5b007fa800070304 ; XMAD.MRG R4, R3, R0.H1, RZ ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30011800470302 ; XMAD.PSL.CBCC R2, R3.H1, R4.H1, R2 ;
    dq 0x3828000001e70203 ; SHR.U32 R3, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170303 ; IADD.X R3, R3, c[0x0][0x144] ;
    dq 0xe24000000188000f ; @!P0 BRA 0x1950 ;
    dq 0xeed4200000070205 ; LDG.E R5, [R2] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000571c1c ; FADD R28, R28, R5 ;
    dq 0xeedc20000007021c ; STG.E [R2], R28 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0x1c00000000373d3d ; IADD32I R61, R61, 0x3 ;
    dq 0x5b6c038003c73d0f ; ISETP.GE.U32.AND P1, PT, R61, R60, PT ;
    dq 0xe30000000001000f ; @P1 EXIT ;
    dq 0x001fd800fcc00fe1 ; [control word]
    dq 0x5b00030000073d02 ; XMAD R2, R61, R0, R6 ;
    dq 0x5b007fa800073d00 ; XMAD.MRG R0, R61, R0.H1, RZ ;
    dq 0x5b30011800073d02 ; XMAD.PSL.CBCC R2, R61.H1, R0.H1, R2 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70200 ; SHR.U32 R0, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170003 ; IADD.X R3, R0, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000108000f ; @!P0 BRA 0x19e0 ;
    dq 0xeed4200000070200 ; LDG.E R0, [R2] ;
    dq 0x5c58000000071b1b ; FADD R27, R27, R0 ;
    dq 0x001f9c00fde007f1 ; [control word]
    dq 0xeedc20000007021b ; STG.E [R2], R27 ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001f8000ffe007ff ; [control word]
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x1a10 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
