; ============================================================================
; k_gemm_dp4a_q4_k_gguf.inc - SM61 SASS for k_gemm_dp4a_q4_k_gguf (80 regs, 10240B smem, 7872B)
; ============================================================================
align 256
k_gemm_dp4a_q4_k_gguf_sm61:
    dq 0x001c4400fe0007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x4c98078005b70002 ; MOV R2, c[0x0][0x16c] ;
    dq 0xf0c8000002570038 ; S2R R56, SR_CTAID.X ;
    dq 0x001fc000e62007f0 ; [control word]
    dq 0x4c98078005870036 ; MOV R54, c[0x0][0x160] ;
    dq 0xf0c8000002170039 ; S2R R57, SR_TID.X ;
    dq 0x4c98078005970037 ; MOV R55, c[0x0][0x164] ;
    dq 0x000ec400fe000754 ; [control word]
    dq 0xf0c800000267003a ; S2R R58, SR_CTAID.Y ;
    dq 0x382800000057023b ; SHR.U32 R59, R2, 0x5 ;
    dq 0xeed4200001073636 ; LDG.E R54, [R54+0x10] ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x4c98078005c70004 ; MOV R4, c[0x0][0x170] ;
    dq 0x5c9807800ff70034 ; MOV R52, RZ ;
    dq 0x5c9807800ff70033 ; MOV R51, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff70032 ; MOV R50, RZ ;
    dq 0x5c9807800ff70031 ; MOV R49, RZ ;
    dq 0x5b6a03800ff73b07 ; ISETP.NE.U32.AND P0, PT, R59, RZ, PT ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c9807800ff70030 ; MOV R48, RZ ;
    dq 0x5c9807800ff7002f ; MOV R47, RZ ;
    dq 0x5c9807800ff7002e ; MOV R46, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff7002d ; MOV R45, RZ ;
    dq 0x5c9807800ff7002c ; MOV R44, RZ ;
    dq 0x5c9807800ff7002b ; MOV R43, RZ ;
    dq 0x001fc401fc2007f1 ; [control word]
    dq 0x5c9807800ff7002a ; MOV R42, RZ ;
    dq 0x3848000000673838 ; SHL R56, R56, 0x6 ;
    dq 0x5c9807800ff70029 ; MOV R41, RZ ;
    dq 0x085fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff70028 ; MOV R40, RZ ;
    dq 0x5c9807800ff70013 ; MOV R19, RZ ;
    dq 0x3828000000273903 ; SHR.U32 R3, R57.reuse, 0x2 ;
    dq 0x009fcc00fc2007f1 ; [control word]
    dq 0x5c9807800ff70012 ; MOV R18, RZ ;
    dq 0x3828000000473914 ; SHR.U32 R20, R57, 0x4 ;
    dq 0x3848000000673a3a ; SHL R58, R58, 0x6 ;
    dq 0x001fc408fe6207f3 ; [control word]
    dq 0x5c10000003870308 ; IADD R8, R3.reuse, R56 ;
    dq 0x5c10000003a70337 ; IADD R55, R3, R58 ;
    dq 0x5b007f8003b70806 ; XMAD R6, R8, R59, RZ ;
    dq 0x181fc400fc2607f1 ; [control word]
    dq 0x5b007f8000873b00 ; XMAD R0, R59.reuse, R8.reuse, RZ ;
    dq 0x5b007fa800873b05 ; XMAD.MRG R5, R59, R8.H1, RZ ;
    dq 0x5b007f8803b7080a ; XMAD R10, R8.reuse, R59.H1.reuse, RZ ;
    dq 0x081fc4c0fe2607f1 ; [control word]
    dq 0x5b207f8803b7080b ; XMAD R11, R8.H1.reuse, R59.H1.reuse, RZ ;
    dq 0x5b007f8000270809 ; XMAD R9, R8.reuse, R2.reuse, RZ ;
    dq 0x5b28030003b7080c ; XMAD.CHI R12, R8.H1.reuse, R59, R6 ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5b007f800027080d ; XMAD R13, R8, R2, RZ ;
    dq 0x5b30001800573b07 ; XMAD.PSL.CBCC R7, R59.H1, R5.H1, R0 ;
    dq 0x5b007f8000473705 ; XMAD R5, R55, R4, RZ ;
    dq 0x001fc4c0fe2607f1 ; [control word]
    dq 0x5b007fa80027080e ; XMAD.MRG R14, R8.reuse, R2.H1.reuse, RZ ;
    dq 0x5b28048000270811 ; XMAD.CHI R17, R8.H1.reuse, R2.reuse, R9 ;
    dq 0x5cc005a000a70c00 ; IADD3.RS R0, R12, R10, R11 ;
    dq 0x181fc400fc2607f1 ; [control word]
    dq 0x5b007f880027080c ; XMAD R12, R8.reuse, R2.H1.reuse, RZ ;
    dq 0x5b207f880027080f ; XMAD R15, R8.H1, R2.H1, RZ ;
    dq 0x5b007f8800473709 ; XMAD R9, R55.reuse, R4.H1.reuse, RZ ;
    dq 0x181fc4c0fe2607f1 ; [control word]
    dq 0x5b207f880047370a ; XMAD R10, R55.H1.reuse, R4.H1.reuse, RZ ;
    dq 0x5b2802800047370b ; XMAD.CHI R11, R55.H1.reuse, R4.reuse, R5 ;
    dq 0x5b007f8000473702 ; XMAD R2, R55.reuse, R4.reuse, RZ ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x4bd7810005670706 ; LEA R6.CC, R7, c[0x0][0x158], 0x2 ;
    dq 0x5b007fa800473704 ; XMAD.MRG R4, R55, R4.H1, RZ ;
    dq 0x5b30069800e7080d ; XMAD.PSL.CBCC R13, R8.H1, R14.H1, R13 ;
    dq 0x001fc400fe4007f1 ; [control word]
    dq 0x5cc007a000c71105 ; IADD3.RS R5, R17, R12, R15 ;
    dq 0x5cc0052000970b09 ; IADD3.RS R9, R11, R9, R10 ;
    dq 0x1a17000005770707 ; LEA.HI.X R7, R7, c[0x0][0x15c], R0, 0x2 ;
    dq 0x081fc400fc2007f1 ; [control word]
    dq 0x5b3001180047370c ; XMAD.PSL.CBCC R12, R55.H1, R4.H1, R2 ;
    dq 0x4c10800005470d04 ; IADD R4.CC, R13, c[0x0][0x150] ;
    dq 0x0400000000373902 ; LOP32I.AND R2, R57.reuse, 0x3 ;
    dq 0x001fc400fe6007f1 ; [control word]
    dq 0x5c9807800ff70000 ; MOV R0, RZ ;
    dq 0x0400000000f73939 ; LOP32I.AND R57, R57, 0xf ;
    dq 0x4c10080005570505 ; IADD.X R5, R5, c[0x0][0x154] ;
    dq 0x001fc400fca007f1 ; [control word]
    dq 0x4c10800005270c0c ; IADD R12.CC, R12, c[0x0][0x148] ;
    dq 0x384800000037024d ; SHL R77, R2, 0x3 ;
    dq 0x4c1008000537090d ; IADD.X R13, R9, c[0x0][0x14c] ;
    dq 0x001fd800fe0007f6 ; [control word]
    dq 0x5c10800000474d04 ; IADD R4.CC, R77, R4 ;
    dq 0x5c1008000057ff05 ; IADD.X R5, RZ, R5 ;
    dq 0xe24000010408000f ; @!P0 BRA 0x1320 ;
    dq 0x001f8400fe2107f0 ; [control word]
    dq 0x5b6c03800367081f ; ISETP.GE.U32.AND P3, PT, R8, R54, PT ;
    dq 0xe29000002a000000 ; SSY 0x598 ;
    dq 0x5c9807800ff7000e ; MOV R14, RZ ;
    dq 0x001fc400f62007eb ; [control word]
    dq 0x5c9807800ff7000f ; MOV R15, RZ ;
    dq 0xeed52000000b040e ; @!P3 LDG.E.64 R14, [R4] ;
    dq 0x5b6a03800ff7020f ; ISETP.NE.U32.AND P1, PT, R2, RZ, PT ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x4b6c038005a73717 ; ISETP.GE.U32.AND P2, PT, R55, c[0x0][0x168], PT ;
    dq 0x5c10800000c74d0a ; IADD R10.CC, R77, R12 ;
    dq 0x5c9807800ff70010 ; MOV R16, RZ ;
    dq 0x001fc000fec007e4 ; [control word]
    dq 0x5c9807800ff70011 ; MOV R17, RZ ;
    dq 0x5c10080000d7ff0b ; IADD.X R11, RZ, R13 ;
    dq 0x5b62048003670807 ; ISETP.LT.U32.AND P0, PT, R8, R54, !P1 ;
    dq 0x001f8400fc2000b1 ; [control word]
    dq 0xeed52000010a0a10 ; @!P2 LDG.E.64 R16, [R10+0x10] ;
    dq 0x4b62048005a73727 ; ISETP.LT.U32.AND P4, PT, R55, c[0x0][0x168], !P1 ;
    dq 0x5c9807800ff70008 ; MOV R8, RZ ;
    dq 0x001fc000fd2007e1 ; [control word]
    dq 0x5c9807800ff7001c ; MOV R28, RZ ;
    dq 0x5c9807800ff7001d ; MOV R29, RZ ;
    dq 0x5c9807800ff7001e ; MOV R30, RZ ;
    dq 0x0006c400fe0001b1 ; [control word]
    dq 0xeed4200000000608 ; @P0 LDG.E R8, [R6] ;
    dq 0x5c9807800ff7001f ; MOV R31, RZ ;
    dq 0xeed6200000040c1c ; @P4 LDG.E.128 R28, [R12] ;
    dq 0x001fc400fea007f1 ; [control word]
    dq 0x5c18038000370235 ; ISCADD R53, R2, R3, 0x7 ;
    dq 0x381801010007033c ; ISCADD R60, R3, 0x1000, 0x2 ;
    dq 0x3848000000273535 ; SHL R53, R53, 0x2 ;
    dq 0x001fcc00fc2007e1 ; [control word]
    dq 0x384800000047144f ; SHL R79, R20, 0x4 ;
    dq 0x384800000047394e ; SHL R78, R57, 0x4 ;
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x083fc000fe2207f0 ; [control word]
    dq 0x36c07f8888070e09 ; PRMT R9, R14.reuse, 0x8880, RZ ;
    dq 0xef5c00008007350e ; STS [R53+0x800], R14 ;
    dq 0x36c07f8999170e0a ; PRMT R10, R14.reuse, 0x9991, RZ ;
    dq 0x001fc440fec007f1 ; [control word]
    dq 0xef5c00009007350f ; STS [R53+0x900], R15 ;
    dq 0x36c07f8aaa270e0b ; PRMT R11, R14.reuse, 0xaaa2, RZ ;
    dq 0x5cc0050000970b09 ; IADD3 R9, R11, R9, R10 ;
    dq 0x001fc440fec007e1 ; [control word]
    dq 0x36c07f8bbb370e0a ; PRMT R10, R14, 0xbbb3, RZ ;
    dq 0x36c07f8888070f0b ; PRMT R11, R15.reuse, 0x8880, RZ ;
    dq 0x5cc0050000970b09 ; IADD3 R9, R11, R9, R10 ;
    dq 0x001fc440fec207f1 ; [control word]
    dq 0x36c07f8999170f0a ; PRMT R10, R15.reuse, 0x9991, RZ ;
    dq 0x36c07f8aaa270f0b ; PRMT R11, R15.reuse, 0xaaa2, RZ ;
    dq 0x5cc0050000970b09 ; IADD3 R9, R11, R9, R10 ;
    dq 0x001c7c00fc8007e6 ; [control word]
    dq 0x36c07f8bbb370f0a ; PRMT R10, R15, 0xbbb3, RZ ;
    dq 0x5c10000000a70909 ; IADD R9, R9, R10 ;
    dq 0xef17007cf027090a ; SHFL.BFLY PT, R10, R9, 0x2, 0x1f ;
    dq 0x001c4400fe800ff0 ; [control word]
    dq 0x5c10000000a7090a ; IADD R10, R9, R10 ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0xef17007cf0170a0b ; SHFL.BFLY PT, R11, R10, 0x1, 0x1f ;
    dq 0x0007d000fe0007e4 ; [control word]
    dq 0x0400f0f0f0f71010 ; LOP32I.AND R16, R16, 0xf0f0f0f ;
    dq 0x0400f0f0f0f71111 ; LOP32I.AND R17, R17, 0xf0f0f0f ;
    dq 0xef5c000000073510 ; STS [R53], R16 ;
    dq 0x001ff401fe0001fd ; [control word]
    dq 0xef5c000010073511 ; STS [R53+0x100], R17 ;
    dq 0x5c10000000b70a0b ; IADD R11, R10, R11 ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x001fc000fe2117f0 ; [control word]
    dq 0x0400000003f71d02 ; LOP32I.AND R2, R29, 0x3f ;
    dq 0x5ca8018001c70609 ; F2F.F32.F16.RZ R9, R28 ;
    dq 0x0400000003f71e03 ; LOP32I.AND R3, R30, 0x3f ;
    dq 0x001fc400e22007f1 ; [control word]
    dq 0x5ca8038001c7060a ; F2F.F32.F16.RZ R10, R28.H1 ;
    dq 0x5cb8000000270a02 ; I2F.F32.U32 R2, R2 ;
    dq 0x5cb8000000370a03 ; I2F.F32.U32 R3, R3 ;
    dq 0x003fc0005fa00731 ; [control word]
    dq 0x5cb8000000b72a0b ; I2F.F32.S32 R11, R11 ;
    dq 0xef5c000020073c08 ; STS [R60+0x200], R8 ;
    dq 0x5c68000000970209 ; FMUL R9, R2, R9 ;
    dq 0x000bd000fe0012f4 ; [control word]
    dq 0xef5c000030073c0b ; STS [R60+0x300], R11 ;
    dq 0x5c68000000a7030a ; FMUL R10, R3, R10 ;
    dq 0xef5c000000073c09 ; STS [R60], R9 ;
    dq 0x00dfc000ffa002f1 ; [control word]
    dq 0xef5c000010073c0a ; STS [R60+0x100], R10 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x5c9807800ff70009 ; MOV R9, RZ ;
    dq 0x001fd800fea007ff ; [control word]
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x5c9807800ff70002 ; MOV R2, RZ ;
    dq 0x001fd000fe0427f4 ; [control word]
    dq 0x5c10000000974f0b ; IADD R11, R79, R9.reuse ;
    dq 0x5c10000000974e0a ; IADD R10, R78, R9 ;
    dq 0xef4e100000070b20 ; LDS.U.128 R32, [R11] ;
    dq 0x001fc000e2c007f0 ; [control word]
    dq 0x1c00000000170202 ; IADD32I R2, R2, 0x1 ;
    dq 0xef4e100080070a24 ; LDS.U.128 R36, [R10+0x800] ;
    dq 0x5b6c038003b70227 ; ISETP.GE.U32.AND P4, PT, R2, R59, PT ;
    dq 0x003f8400e62007f1 ; [control word]
    dq 0xef4e100010070b14 ; LDS.U.128 R20, [R11+0x100] ;
    dq 0xef4e100090070a18 ; LDS.U.128 R24, [R10+0x900] ;
    dq 0x53faff800247204b ; IDP.4A.S8.S8 R75, R32, R36, RZ ;
    dq 0x001fc4c0fe2607f1 ; [control word]
    dq 0x53faff800257203d ; IDP.4A.S8.S8 R61, R32.reuse, R37.reuse, RZ ;
    dq 0x53faff800267203f ; IDP.4A.S8.S8 R63, R32.reuse, R38.reuse, RZ ;
    dq 0x53faff8002772041 ; IDP.4A.S8.S8 R65, R32, R39, RZ ;
    dq 0x001f8440fe2207f1 ; [control word]
    dq 0x53faff8002472140 ; IDP.4A.S8.S8 R64, R33.reuse, R36, RZ ;
    dq 0x53faff8002572143 ; IDP.4A.S8.S8 R67, R33.reuse, R37, RZ ;
    dq 0x53faff8002672142 ; IDP.4A.S8.S8 R66, R33, R38, RZ ;
    dq 0x081fc4c0fe2407f1 ; [control word]
    dq 0x53faff8002772144 ; IDP.4A.S8.S8 R68, R33, R39.reuse, RZ ;
    dq 0x53faff8002472245 ; IDP.4A.S8.S8 R69, R34.reuse, R36.reuse, RZ ;
    dq 0x53faff8002572246 ; IDP.4A.S8.S8 R70, R34.reuse, R37, RZ ;
    dq 0x001f8400fe2207f1 ; [control word]
    dq 0x53faff8002672247 ; IDP.4A.S8.S8 R71, R34.reuse, R38, RZ ;
    dq 0x53faff8002772248 ; IDP.4A.S8.S8 R72, R34, R39, RZ ;
    dq 0x53faff8002472349 ; IDP.4A.S8.S8 R73, R35, R36, RZ ;
    dq 0x001fc040fe2207f1 ; [control word]
    dq 0x53faff800257233e ; IDP.4A.S8.S8 R62, R35.reuse, R37, RZ ;
    dq 0x53faff800267234a ; IDP.4A.S8.S8 R74, R35.reuse, R38, RZ ;
    dq 0x53faff800277234c ; IDP.4A.S8.S8 R76, R35, R39, RZ ;
    dq 0x001c4442fe0007f1 ; [control word]
    dq 0xef4e100020070b20 ; LDS.U.128 R32, [R11+0x200] ;
    dq 0x53faa5800187144b ; IDP.4A.S8.S8 R75, R20.reuse, R24, R75 ;
    dq 0xef4e1000a0070a24 ; LDS.U.128 R36, [R10+0xa00] ;
    dq 0x101fc400fc2207f1 ; [control word]
    dq 0x53fa9e800197143d ; IDP.4A.S8.S8 R61, R20.reuse, R25, R61 ;
    dq 0x53fa9f8001a7143f ; IDP.4A.S8.S8 R63, R20, R26, R63 ;
    dq 0x53faa08001b71441 ; IDP.4A.S8.S8 R65, R20, R27.reuse, R65 ;
    dq 0x081fc440fe2607f1 ; [control word]
    dq 0x53faa00001871540 ; IDP.4A.S8.S8 R64, R21.reuse, R24.reuse, R64 ;
    dq 0x53faa18001971543 ; IDP.4A.S8.S8 R67, R21.reuse, R25, R67 ;
    dq 0x53faa10001a71542 ; IDP.4A.S8.S8 R66, R21.reuse, R26, R66 ;
    dq 0x181fc400fc2007f1 ; [control word]
    dq 0x53faa20001b71544 ; IDP.4A.S8.S8 R68, R21, R27, R68 ;
    dq 0x53faa28001871645 ; IDP.4A.S8.S8 R69, R22, R24, R69 ;
    dq 0x53faa30001971646 ; IDP.4A.S8.S8 R70, R22.reuse, R25.reuse, R70 ;
    dq 0x081fc400fe2607f1 ; [control word]
    dq 0x53faa38001a71647 ; IDP.4A.S8.S8 R71, R22.reuse, R26.reuse, R71 ;
    dq 0x53faa40001b71648 ; IDP.4A.S8.S8 R72, R22, R27, R72 ;
    dq 0x53faa48001871749 ; IDP.4A.S8.S8 R73, R23.reuse, R24, R73 ;
    dq 0x001fc000fc2207f1 ; [control word]
    dq 0x53fa9f000197173e ; IDP.4A.S8.S8 R62, R23.reuse, R25, R62 ;
    dq 0x53faa50001a7174a ; IDP.4A.S8.S8 R74, R23, R26, R74 ;
    dq 0x53faa60001b7174c ; IDP.4A.S8.S8 R76, R23, R27, R76 ;
    dq 0x001c44c1fe0007fd ; [control word]
    dq 0xef4e100030070b14 ; LDS.U.128 R20, [R11+0x300] ;
    dq 0x53faa5800247204b ; IDP.4A.S8.S8 R75, R32.reuse, R36.reuse, R75 ;
    dq 0xef4e1000b0070a18 ; LDS.U.128 R24, [R10+0xb00] ;
    dq 0x001fc440fe2607f1 ; [control word]
    dq 0x53fa9e800257203d ; IDP.4A.S8.S8 R61, R32.reuse, R37.reuse, R61 ;
    dq 0x53fa9f800267203f ; IDP.4A.S8.S8 R63, R32.reuse, R38, R63 ;
    dq 0x53faa08002772041 ; IDP.4A.S8.S8 R65, R32, R39, R65 ;
    dq 0x181fc400fc2207f1 ; [control word]
    dq 0x53faa00002472140 ; IDP.4A.S8.S8 R64, R33.reuse, R36, R64 ;
    dq 0x53faa18002572143 ; IDP.4A.S8.S8 R67, R33, R37, R67 ;
    dq 0x53faa10002672142 ; IDP.4A.S8.S8 R66, R33.reuse, R38.reuse, R66 ;
    dq 0x081fc440fe2407f1 ; [control word]
    dq 0x53faa20002772144 ; IDP.4A.S8.S8 R68, R33, R39.reuse, R68 ;
    dq 0x53faa28002472245 ; IDP.4A.S8.S8 R69, R34.reuse, R36, R69 ;
    dq 0x53faa30002572246 ; IDP.4A.S8.S8 R70, R34.reuse, R37, R70 ;
    dq 0x081fc400fc2207f1 ; [control word]
    dq 0x53faa38002672247 ; IDP.4A.S8.S8 R71, R34.reuse, R38, R71 ;
    dq 0x53faa40002772248 ; IDP.4A.S8.S8 R72, R34, R39, R72 ;
    dq 0x53faa48002472349 ; IDP.4A.S8.S8 R73, R35.reuse, R36, R73 ;
    dq 0x001fc040fe2207f1 ; [control word]
    dq 0x53fa9f000257233e ; IDP.4A.S8.S8 R62, R35.reuse, R37, R62 ;
    dq 0x53faa5000267234a ; IDP.4A.S8.S8 R74, R35.reuse, R38, R74 ;
    dq 0x53faa6000277234c ; IDP.4A.S8.S8 R76, R35, R39, R76 ;
    dq 0x001c4441fe0007fd ; [control word]
    dq 0xef4e100040070b20 ; LDS.U.128 R32, [R11+0x400] ;
    dq 0x53faa5800187144b ; IDP.4A.S8.S8 R75, R20.reuse, R24, R75 ;
    dq 0xef4e1000c0070a24 ; LDS.U.128 R36, [R10+0xc00] ;
    dq 0x101fc400fc2207f1 ; [control word]
    dq 0x53fa9e800197143d ; IDP.4A.S8.S8 R61, R20.reuse, R25, R61 ;
    dq 0x53fa9f8001a7143f ; IDP.4A.S8.S8 R63, R20, R26, R63 ;
    dq 0x53faa08001b71441 ; IDP.4A.S8.S8 R65, R20, R27.reuse, R65 ;
    dq 0x081fc440fe2607f1 ; [control word]
    dq 0x53faa00001871540 ; IDP.4A.S8.S8 R64, R21.reuse, R24.reuse, R64 ;
    dq 0x53faa18001971543 ; IDP.4A.S8.S8 R67, R21.reuse, R25, R67 ;
    dq 0x53faa10001a71542 ; IDP.4A.S8.S8 R66, R21.reuse, R26, R66 ;
    dq 0x181fc400fc2007f1 ; [control word]
    dq 0x53faa20001b71544 ; IDP.4A.S8.S8 R68, R21, R27, R68 ;
    dq 0x53faa28001871645 ; IDP.4A.S8.S8 R69, R22, R24, R69 ;
    dq 0x53faa30001971646 ; IDP.4A.S8.S8 R70, R22.reuse, R25.reuse, R70 ;
    dq 0x081fc400fe2607f1 ; [control word]
    dq 0x53faa38001a71647 ; IDP.4A.S8.S8 R71, R22.reuse, R26.reuse, R71 ;
    dq 0x53faa40001b71648 ; IDP.4A.S8.S8 R72, R22, R27, R72 ;
    dq 0x53faa48001871749 ; IDP.4A.S8.S8 R73, R23.reuse, R24, R73 ;
    dq 0x001fc000fc2207f1 ; [control word]
    dq 0x53fa9f000197173e ; IDP.4A.S8.S8 R62, R23.reuse, R25, R62 ;
    dq 0x53faa50001a7174a ; IDP.4A.S8.S8 R74, R23, R26, R74 ;
    dq 0x53faa60001b7174c ; IDP.4A.S8.S8 R76, R23, R27, R76 ;
    dq 0x001c44c1fe0007fd ; [control word]
    dq 0xef4e100050070b14 ; LDS.U.128 R20, [R11+0x500] ;
    dq 0x53faa5800247204b ; IDP.4A.S8.S8 R75, R32.reuse, R36.reuse, R75 ;
    dq 0xef4e1000d0070a18 ; LDS.U.128 R24, [R10+0xd00] ;
    dq 0x001fc440fe2607f1 ; [control word]
    dq 0x53fa9e800257203d ; IDP.4A.S8.S8 R61, R32.reuse, R37.reuse, R61 ;
    dq 0x53fa9f800267203f ; IDP.4A.S8.S8 R63, R32.reuse, R38, R63 ;
    dq 0x53faa08002772041 ; IDP.4A.S8.S8 R65, R32, R39, R65 ;
    dq 0x181fc400fc2207f1 ; [control word]
    dq 0x53faa00002472140 ; IDP.4A.S8.S8 R64, R33.reuse, R36, R64 ;
    dq 0x53faa18002572143 ; IDP.4A.S8.S8 R67, R33, R37, R67 ;
    dq 0x53faa10002672142 ; IDP.4A.S8.S8 R66, R33.reuse, R38.reuse, R66 ;
    dq 0x081fc440fe2407f1 ; [control word]
    dq 0x53faa20002772144 ; IDP.4A.S8.S8 R68, R33, R39.reuse, R68 ;
    dq 0x53faa28002472245 ; IDP.4A.S8.S8 R69, R34.reuse, R36, R69 ;
    dq 0x53faa30002572246 ; IDP.4A.S8.S8 R70, R34.reuse, R37, R70 ;
    dq 0x081fc400fc2207f1 ; [control word]
    dq 0x53faa38002672247 ; IDP.4A.S8.S8 R71, R34.reuse, R38, R71 ;
    dq 0x53faa40002772248 ; IDP.4A.S8.S8 R72, R34, R39, R72 ;
    dq 0x53faa48002472349 ; IDP.4A.S8.S8 R73, R35.reuse, R36, R73 ;
    dq 0x001fc040fe2207f1 ; [control word]
    dq 0x53fa9f000257233e ; IDP.4A.S8.S8 R62, R35.reuse, R37, R62 ;
    dq 0x53faa5000267234a ; IDP.4A.S8.S8 R74, R35.reuse, R38, R74 ;
    dq 0x53faa6000277234c ; IDP.4A.S8.S8 R76, R35, R39, R76 ;
    dq 0x001c4441fe0007fd ; [control word]
    dq 0xef4e100060070b20 ; LDS.U.128 R32, [R11+0x600] ;
    dq 0x53faa5800187144b ; IDP.4A.S8.S8 R75, R20.reuse, R24, R75 ;
    dq 0xef4e1000e0070a24 ; LDS.U.128 R36, [R10+0xe00] ;
    dq 0x101fc400fc2207f1 ; [control word]
    dq 0x53fa9e800197143d ; IDP.4A.S8.S8 R61, R20.reuse, R25, R61 ;
    dq 0x53fa9f8001a7143f ; IDP.4A.S8.S8 R63, R20, R26, R63 ;
    dq 0x53faa08001b71441 ; IDP.4A.S8.S8 R65, R20, R27.reuse, R65 ;
    dq 0x081fc440fe2607f1 ; [control word]
    dq 0x53faa00001871540 ; IDP.4A.S8.S8 R64, R21.reuse, R24.reuse, R64 ;
    dq 0x53faa18001971543 ; IDP.4A.S8.S8 R67, R21.reuse, R25, R67 ;
    dq 0x53faa10001a71542 ; IDP.4A.S8.S8 R66, R21.reuse, R26, R66 ;
    dq 0x181fc400fc2007f1 ; [control word]
    dq 0x53faa20001b71544 ; IDP.4A.S8.S8 R68, R21, R27, R68 ;
    dq 0x53faa28001871645 ; IDP.4A.S8.S8 R69, R22, R24, R69 ;
    dq 0x53faa30001971646 ; IDP.4A.S8.S8 R70, R22.reuse, R25.reuse, R70 ;
    dq 0x081fc400fe2607f1 ; [control word]
    dq 0x53faa38001a71647 ; IDP.4A.S8.S8 R71, R22.reuse, R26.reuse, R71 ;
    dq 0x53faa40001b71648 ; IDP.4A.S8.S8 R72, R22, R27, R72 ;
    dq 0x53faa48001871749 ; IDP.4A.S8.S8 R73, R23.reuse, R24, R73 ;
    dq 0x001fc000fc2207f1 ; [control word]
    dq 0x53fa9f000197173e ; IDP.4A.S8.S8 R62, R23.reuse, R25, R62 ;
    dq 0x53faa50001a7174a ; IDP.4A.S8.S8 R74, R23, R26, R74 ;
    dq 0x53faa60001b7174c ; IDP.4A.S8.S8 R76, R23, R27, R76 ;
    dq 0x001c4441fe0007fd ; [control word]
    dq 0xef4e100070070b14 ; LDS.U.128 R20, [R11+0x700] ;
    dq 0x53faa5800247204b ; IDP.4A.S8.S8 R75, R32.reuse, R36, R75 ;
    dq 0xef4e1000f0070a18 ; LDS.U.128 R24, [R10+0xf00] ;
    dq 0x181fc480fe2607f1 ; [control word]
    dq 0x53fa9e800257203d ; IDP.4A.S8.S8 R61, R32.reuse, R37.reuse, R61 ;
    dq 0x53fa9f800267203f ; IDP.4A.S8.S8 R63, R32, R38.reuse, R63 ;
    dq 0x53faa18002572143 ; IDP.4A.S8.S8 R67, R33.reuse, R37.reuse, R67 ;
    dq 0x101fc400fc2007f1 ; [control word]
    dq 0x53faa10002672142 ; IDP.4A.S8.S8 R66, R33, R38, R66 ;
    dq 0x53faa30002572246 ; IDP.4A.S8.S8 R70, R34, R37, R70 ;
    dq 0x53faa38002672247 ; IDP.4A.S8.S8 R71, R34, R38.reuse, R71 ;
    dq 0x101fc440fe2207f1 ; [control word]
    dq 0x53fa9f0002572325 ; IDP.4A.S8.S8 R37, R35.reuse, R37, R62 ;
    dq 0x53faa50002672326 ; IDP.4A.S8.S8 R38, R35.reuse, R38, R74 ;
    dq 0x53faa6000277234a ; IDP.4A.S8.S8 R74, R35, R39.reuse, R76 ;
    dq 0x101fc400fc2007f1 ; [control word]
    dq 0x53faa08002772041 ; IDP.4A.S8.S8 R65, R32, R39, R65 ;
    dq 0x53faa00002472140 ; IDP.4A.S8.S8 R64, R33, R36, R64 ;
    dq 0x53faa20002772144 ; IDP.4A.S8.S8 R68, R33, R39.reuse, R68 ;
    dq 0x001fc000fe2607f1 ; [control word]
    dq 0x53faa28002472245 ; IDP.4A.S8.S8 R69, R34.reuse, R36.reuse, R69 ;
    dq 0x53faa40002772248 ; IDP.4A.S8.S8 R72, R34, R39, R72 ;
    dq 0x53faa48002472349 ; IDP.4A.S8.S8 R73, R35, R36, R73 ;
    dq 0x181fc041fe4007fd ; [control word]
    dq 0xef4e100120070a20 ; LDS.U.128 R32, [R10+0x1200] ;
    dq 0x53faa5800187143e ; IDP.4A.S8.S8 R62, R20.reuse, R24, R75 ;
    dq 0x53fa92800197174b ; IDP.4A.S8.S8 R75, R23.reuse, R25.reuse, R37 ;
    dq 0x001cc4c0fe000711 ; [control word]
    dq 0x5cb8000003e72a3e ; I2F.F32.S32 R62, R62 ;
    dq 0x53fa930001a7174c ; IDP.4A.S8.S8 R76, R23.reuse, R26.reuse, R38 ;
    dq 0xef4e100130070a24 ; LDS.U.128 R36, [R10+0x1300] ;
    dq 0x181fc000fe2607f0 ; [control word]
    dq 0x53fa9e800197143d ; IDP.4A.S8.S8 R61, R20.reuse, R25.reuse, R61 ;
    dq 0x5cb8000004b72a4b ; I2F.F32.S32 R75, R75 ;
    dq 0x53fa9f8001a7143f ; IDP.4A.S8.S8 R63, R20.reuse, R26.reuse, R63 ;
    dq 0x001fc400fe0007f1 ; [control word]
    dq 0x5cb8000004c72a4c ; I2F.F32.S32 R76, R76 ;
    dq 0x53faa08001b71441 ; IDP.4A.S8.S8 R65, R20, R27, R65 ;
    dq 0x5cb8000003d72a3d ; I2F.F32.S32 R61, R61 ;
    dq 0x181fc000fe2207f0 ; [control word]
    dq 0x53faa00001871540 ; IDP.4A.S8.S8 R64, R21.reuse, R24, R64 ;
    dq 0x5cb8000003f72a3f ; I2F.F32.S32 R63, R63 ;
    dq 0x53faa18001971543 ; IDP.4A.S8.S8 R67, R21.reuse, R25.reuse, R67 ;
    dq 0x001d44c0fe0007f1 ; [control word]
    dq 0x5cb8000004172a41 ; I2F.F32.S32 R65, R65 ;
    dq 0x53faa10001a71542 ; IDP.4A.S8.S8 R66, R21.reuse, R26.reuse, R66 ;
    dq 0x5cb8000004072a40 ; I2F.F32.S32 R64, R64 ;
    dq 0x081fc000fe2007f0 ; [control word]
    dq 0x53faa20001b71544 ; IDP.4A.S8.S8 R68, R21, R27, R68 ;
    dq 0x5cb8000004372a43 ; I2F.F32.S32 R67, R67 ;
    dq 0x53faa28001871645 ; IDP.4A.S8.S8 R69, R22.reuse, R24, R69 ;
    dq 0x001fc440fe0007f1 ; [control word]
    dq 0x5cb8000004272a42 ; I2F.F32.S32 R66, R66 ;
    dq 0x53faa30001971646 ; IDP.4A.S8.S8 R70, R22.reuse, R25, R70 ;
    dq 0x5cb8000004472a44 ; I2F.F32.S32 R68, R68 ;
    dq 0x101fc000ee2207f0 ; [control word]
    dq 0x53faa38001a71647 ; IDP.4A.S8.S8 R71, R22.reuse, R26, R71 ;
    dq 0x5cb8000004572a45 ; I2F.F32.S32 R69, R69 ;
    dq 0x53faa40001b71648 ; IDP.4A.S8.S8 R72, R22, R27.reuse, R72 ;
    dq 0x001fc440fe0007f1 ; [control word]
    dq 0x5cb8000004672a46 ; I2F.F32.S32 R70, R70 ;
    dq 0x53faa48001871749 ; IDP.4A.S8.S8 R73, R23.reuse, R24, R73 ;
    dq 0x5cb8000004772a47 ; I2F.F32.S32 R71, R71 ;
    dq 0x001c4400f22007f0 ; [control word]
    dq 0x53faa50001b7174a ; IDP.4A.S8.S8 R74, R23, R27, R74 ;
    dq 0xef4e100110070b14 ; LDS.U.128 R20, [R11+0x1100] ;
    dq 0x5cb8000004972a49 ; I2F.F32.S32 R73, R73 ;
    dq 0x00105800e2200711 ; [control word]
    dq 0x5cb8000004872a48 ; I2F.F32.S32 R72, R72 ;
    dq 0x5cb8000004a72a4a ; I2F.F32.S32 R74, R74 ;
    dq 0xef4e100100070b18 ; LDS.U.128 R24, [R11+0x1000] ;
    dq 0x001fc400fe2017e1 ; [control word]
    dq 0x5c68000002472024 ; FMUL R36, R32, R36 ;
    dq 0x5c68000002572125 ; FMUL R37, R33, R37 ;
    dq 0x5c68000002672226 ; FMUL R38, R34, R38 ;
    dq 0x101fc490fe2007fd ; [control word]
    dq 0x5c68000002772327 ; FMUL R39, R35, R39 ;
    dq 0x59811a000247140b ; FFMA R11, R20, -R36.reuse, R52 ;
    dq 0x5981180002471530 ; FFMA R48, R21, -R36.reuse, R48 ;
    dq 0x103fc400fc2407f1 ; [control word]
    dq 0x598116000247162c ; FFMA R44, R22, -R36.reuse, R44 ;
    dq 0x5981140002471728 ; FFMA R40, R23, -R36, R40 ;
    dq 0x5c68000002071834 ; FMUL R52, R24, R32.reuse ;
    dq 0x101fc480fe2007f1 ; [control word]
    dq 0x5c6800000207190a ; FMUL R10, R25, R32 ;
    dq 0x5981198002571433 ; FFMA R51, R20, -R37.reuse, R51 ;
    dq 0x598117800257152f ; FFMA R47, R21, -R37.reuse, R47 ;
    dq 0x001fc400fc2407f1 ; [control word]
    dq 0x598115800257162b ; FFMA R43, R22, -R37.reuse, R43 ;
    dq 0x5981098002571713 ; FFMA R19, R23, -R37, R19 ;
    dq 0x5980058003473e34 ; FFMA R52, R62, R52, R11 ;
    dq 0x001fc480fe2027f1 ; [control word]
    dq 0x5980180000a74030 ; FFMA R48, R64, R10, R48 ;
    dq 0x5c68000002071a0a ; FMUL R10, R26, R32.reuse ;
    dq 0x5c68000002071b0b ; FMUL R11, R27, R32 ;
    dq 0x181fc400fc2407f1 ; [control word]
    dq 0x5981190002671432 ; FFMA R50, R20, -R38.reuse, R50 ;
    dq 0x598117000267152e ; FFMA R46, R21, -R38, R46 ;
    dq 0x598115000267162a ; FFMA R42, R22.reuse, -R38.reuse, R42 ;
    dq 0x101fc480fe2207f1 ; [control word]
    dq 0x5981090002671712 ; FFMA R18, R23.reuse, -R38, R18 ;
    dq 0x5981188002771431 ; FFMA R49, R20, -R39.reuse, R49 ;
    dq 0x598116800277152d ; FFMA R45, R21, -R39.reuse, R45 ;
    dq 0x011fc400fc2407f1 ; [control word]
    dq 0x5981148002771629 ; FFMA R41, R22, -R39.reuse, R41 ;
    dq 0x5981000002771700 ; FFMA R0, R23, -R39, R0 ;
    dq 0x5980160000a7452c ; FFMA R44, R69, R10, R44 ;
    dq 0x101fc4c0fe2007f1 ; [control word]
    dq 0x5980140000b74928 ; FFMA R40, R73, R11, R40 ;
    dq 0x5c68000002171817 ; FMUL R23, R24.reuse, R33.reuse ;
    dq 0x5c68000002171916 ; FMUL R22, R25, R33.reuse ;
    dq 0x181fc400fc2007f1 ; [control word]
    dq 0x5c68000002171a15 ; FMUL R21, R26, R33 ;
    dq 0x5c68000002271814 ; FMUL R20, R24, R34 ;
    dq 0x5c6800000227190b ; FMUL R11, R25.reuse, R34.reuse ;
    dq 0x001fc440fe2407f1 ; [control word]
    dq 0x5c68000002271a0a ; FMUL R10, R26, R34.reuse ;
    dq 0x5c68000002171b21 ; FMUL R33, R27.reuse, R33 ;
    dq 0x5c68000002271b22 ; FMUL R34, R27, R34 ;
    dq 0x101fc400fc2407f1 ; [control word]
    dq 0x5c68000002371818 ; FMUL R24, R24, R35.reuse ;
    dq 0x5c68000002371919 ; FMUL R25, R25, R35 ;
    dq 0x5c68000002371a1a ; FMUL R26, R26, R35.reuse ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c68000002371b1b ; FMUL R27, R27, R35 ;
    dq 0x5980198001773d33 ; FFMA R51, R61, R23, R51 ;
    dq 0x598017800167432f ; FFMA R47, R67, R22, R47 ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x598015800157462b ; FFMA R43, R70, R21, R43 ;
    dq 0x5980098002174b13 ; FFMA R19, R75, R33, R19 ;
    dq 0x5980190001473f32 ; FFMA R50, R63, R20, R50 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5980170000b7422e ; FFMA R46, R66, R11, R46 ;
    dq 0x5980150000a7472a ; FFMA R42, R71, R10, R42 ;
    dq 0x5980090002274c12 ; FFMA R18, R76, R34, R18 ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5980188001874131 ; FFMA R49, R65, R24, R49 ;
    dq 0x598016800197442d ; FFMA R45, R68, R25, R45 ;
    dq 0x5980148001a74829 ; FFMA R41, R72, R26, R41 ;
    dq 0x081fc420ffa007f0 ; [control word]
    dq 0x5980000001b74a00 ; FFMA R0, R74, R27, R0 ;
    dq 0xe24000001604000f ; @P4 BRA 0x1058 ;
    dq 0x382800000037020b ; SHR.U32 R11, R2.reuse, 0x3 ;
    dq 0x001fc400fe2107f1 ; [control word]
    dq 0x010000000107f008 ; MOV32I R8, 0x10 ;
    dq 0x0400000000770203 ; LOP32I.AND R3, R2, 0x7 ;
    dq 0x1c10000002070404 ; IADD32I R4.CC, R4, 0x20 ;
    dq 0x081fc400fc2007f1 ; [control word]
    dq 0x4b62048005a73737 ; ISETP.LT.U32.AND P6, PT, R55, c[0x0][0x168], !P1 ;
    dq 0x5c9807800ff7000e ; MOV R14, RZ ;
    dq 0x36007f8009070b15 ; XMAD R21, R11.reuse, 0x90, RZ ;
    dq 0x001fc400fe2207f1 ; [control word]
    dq 0x3600040009070b08 ; XMAD R8, R11.reuse, 0x90, R8 ;
    dq 0x382800000017030a ; SHR.U32 R10, R3, 0x1 ;
    dq 0x5c1008000057ff05 ; IADD.X R5, RZ, R5 ;
    dq 0x0002c400fe0007f1 ; [control word]
    dq 0x1c10000000470606 ; IADD32I R6.CC, R6, 0x4 ;
    dq 0x5c9807800ff7000f ; MOV R15, RZ ;
    dq 0xeed52000000b040e ; @!P3 LDG.E.64 R14, [R4] ;
    dq 0x001fc400fe2007e1 ; [control word]
    dq 0x36200a9009070b15 ; XMAD.PSL R21, R11.H1, 0x90, R21 ;
    dq 0x3620041009070b08 ; XMAD.PSL R8, R11.H1, 0x90, R8 ;
    dq 0x5c9807800ff70010 ; MOV R16, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff70011 ; MOV R17, RZ ;
    dq 0x5c1008000077ff07 ; IADD.X R7, RZ, R7 ;
    dq 0x5c9807800ff7001c ; MOV R28, RZ ;
    dq 0x001fc400fe2007e1 ; [control word]
    dq 0x5c9807800ff7001d ; MOV R29, RZ ;
    dq 0x5c18028000870a08 ; ISCADD R8, R10, R8, 0x5 ;
    dq 0x5c9807800ff7001e ; MOV R30, RZ ;
    dq 0x001fc000fe2007f4 ; [control word]
    dq 0x5c9807800ff7001f ; MOV R31, RZ ;
    dq 0x5c10000000874d0a ; IADD R10, R77, R8 ;
    dq 0x5c9807800ff70008 ; MOV R8, RZ ;
    dq 0x101fc800fcc000b5 ; [control word]
    dq 0xeed4200000000608 ; @P0 LDG.E R8, [R6] ;
    dq 0x5c10800000c70a0a ; IADD R10.CC, R10, R12 ;
    dq 0x5c10080000d7ff0b ; IADD.X R11, RZ, R13.reuse ;
    dq 0x001fc80016c007f0 ; [control word]
    dq 0x5c10800000c71514 ; IADD R20.CC, R21, R12 ;
    dq 0xeed52000000a0a10 ; @!P2 LDG.E.64 R16, [R10] ;
    dq 0x5c10080000d7ff15 ; IADD.X R21, RZ, R13 ;
    dq 0x001ff400fda000b1 ; [control word]
    dq 0xeed620000006141c ; @P6 LDG.E.128 R28, [R20] ;
    dq 0x38453000001702ff ; LOP.AND.NZ P5, RZ, R2, 0x1 ;
    dq 0xe24000002c04000f ; @P4 BRA 0x1320 ;
    dq 0x001fc441fe0007f3 ; [control word]
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x36c07f8888070e0a ; PRMT R10, R14.reuse, 0x8880, RZ ;
    dq 0xe290000027800000 ; SSY 0x12f8 ;
    dq 0x001fc440fe2207f1 ; [control word]
    dq 0x36c07f8999170e0b ; PRMT R11, R14.reuse, 0x9991, RZ ;
    dq 0x36c07f8aaa270e14 ; PRMT R20, R14.reuse, 0xaaa2, RZ ;
    dq 0x36c07f8bbb370e15 ; PRMT R21, R14, 0xbbb3, RZ ;
    dq 0x081fc400fe2007e4 ; [control word]
    dq 0x36c07f8888070f17 ; PRMT R23, R15, 0x8880, RZ ;
    dq 0x5cc0058000a7140a ; IADD3 R10, R20, R10, R11 ;
    dq 0x36c07f8999170f0b ; PRMT R11, R15.reuse, 0x9991, RZ ;
    dq 0x001fd400fe2207f4 ; [control word]
    dq 0x36c07f8aaa270f14 ; PRMT R20, R15.reuse, 0xaaa2, RZ ;
    dq 0x5cc00a8000a7170a ; IADD3 R10, R23, R10, R21 ;
    dq 0x36c07f8bbb370f15 ; PRMT R21, R15, 0xbbb3, RZ ;
    dq 0x001c4400fc8007fd ; [control word]
    dq 0x5cc0058000a7140a ; IADD3 R10, R20, R10, R11 ;
    dq 0x5c10000001570a15 ; IADD R21, R10, R21 ;
    dq 0xef17007cf027150a ; SHFL.BFLY PT, R10, R21, 0x2, 0x1f ;
    dq 0x001fc400fe6007f0 ; [control word]
    dq 0x0440000140070916 ; LOP32I.XOR R22, R9, 0x1400 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x3828000000451010 ; @P5 SHR.U32 R16, R16, 0x4 ;
    dq 0x001c4401fc8007ff ; [control word]
    dq 0x3828000000451111 ; @P5 SHR.U32 R17, R17, 0x4 ;
    dq 0x5c10000000a7150a ; IADD R10, R21, R10 ;
    dq 0xef17007cf0170a0b ; SHFL.BFLY PT, R11, R10, 0x1, 0x1f ;
    dq 0x0007c400fe0007e4 ; [control word]
    dq 0x5c10000001673509 ; IADD R9, R53, R22 ;
    dq 0x0400f0f0f0f71010 ; LOP32I.AND R16, R16, 0xf0f0f0f ;
    dq 0xef5c00008007090e ; STS [R9+0x800], R14 ;
    dq 0x0007c4003e6007f0 ; [control word]
    dq 0x0400f0f0f0f71111 ; LOP32I.AND R17, R17, 0xf0f0f0f ;
    dq 0xef5c00009007090f ; STS [R9+0x900], R15 ;
    dq 0xef5c000000070910 ; STS [R9], R16 ;
    dq 0x001ff401fe0001f1 ; [control word]
    dq 0xef5c000010070911 ; STS [R9+0x100], R17 ;
    dq 0x5c10000000b70a0b ; IADD R11, R10, R11 ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x0401f40009a007f0 ; [control word]
    dq 0x366c038000470327 ; ISETP.GE.U32.AND P4, PT, R3, 0x4, PT ;
    dq 0x5cb8000000b72a17 ; I2F.F32.S32 R23, R11 ;
    dq 0x5ca8018001c70618 ; F2F.F32.F16.RZ R24, R28 ;
    dq 0x001f9482fe2007f6 ; [control word]
    dq 0x38480000003c0314 ; @!P4 SHL R20, R3, 0x3 ;
    dq 0x5c280000014c1d09 ; @!P4 SHR.U32 R9, R29, R20.reuse ;
    dq 0x5c280000014c1e0a ; @!P4 SHR.U32 R10, R30, R20 ;
    dq 0x001ff400fe0007e1 ; [control word]
    dq 0x0400000003fc0909 ; @!P4 LOP32I.AND R9, R9, 0x3f ;
    dq 0x0400000003fc0a0a ; @!P4 LOP32I.AND R10, R10, 0x3f ;
    dq 0xe2400000080c000f ; @!P4 BRA 0x1280 ;
    dq 0x101fc400fec06ff6 ; [control word]
    dq 0x1c0fffffffc70309 ; IADD32I R9, R3, -0x4 ;
    dq 0x3848000000370914 ; SHL R20, R9, 0x3 ;
    dq 0x5c28000001471e0a ; SHR.U32 R10, R30, R20.reuse ;
    dq 0x001f8400fe8407f1 ; [control word]
    dq 0x5c28000001471d09 ; SHR.U32 R9, R29, R20.reuse ;
    dq 0x5c28000001471f14 ; SHR.U32 R20, R31, R20 ;
    dq 0x3800000020670a15 ; BFE.U32 R21, R10, 0x206 ;
    dq 0x001fcc00fc2007f1 ; [control word]
    dq 0x380000002067090b ; BFE.U32 R11, R9, 0x206 ;
    dq 0x380000004047140a ; BFE.U32 R10, R20, 0x404 ;
    dq 0x0400000000f71409 ; LOP32I.AND R9, R20, 0xf ;
    dq 0x001f9800fc6007f3 ; [control word]
    dq 0x3848000000471515 ; SHL R21, R21, 0x4 ;
    dq 0x5c18020000970b09 ; ISCADD R9, R11, R9, 0x4 ;
    dq 0x5c47020001570a0a ; LOP.OR R10, R10, R21 ;
    dq 0x001fc400e2206ff0 ; [control word]
    dq 0x5c10000001673c15 ; IADD R21, R60, R22 ;
    dq 0x5cb8000000970a09 ; I2F.F32.U32 R9, R9 ;
    dq 0x5ca8038001c70614 ; F2F.F32.F16.RZ R20, R28.H1 ;
    dq 0x000bc4005e200732 ; [control word]
    dq 0x5cb8000000a70a0a ; I2F.F32.U32 R10, R10 ;
    dq 0xef5c000030071517 ; STS [R21+0x300], R23 ;
    dq 0xef5c000020071508 ; STS [R21+0x200], R8 ;
    dq 0x000bd002fe000fe4 ; [control word]
    dq 0x5c6800000097180b ; FMUL R11, R24, R9 ;
    dq 0x5c68000000a71414 ; FMUL R20, R20, R10 ;
    dq 0xef5c00000007150b ; STS [R21], R11 ;
    dq 0x005fc000ffa002f1 ; [control word]
    dq 0xef5c000010071514 ; STS [R21+0x100], R20 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x5c98078001670009 ; MOV R9, R22 ;
    dq 0x001ff400fea007ff ; [control word]
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0xe2400fff2a07000f ; BRA 0x5c0 ;
    dq 0x001fc001e22007f0 ; [control word]
    dq 0x4c98078005a70002 ; MOV R2, c[0x0][0x168] ;
    dq 0xf0c800000217000a ; S2R R10, SR_TID.X ;
    dq 0x4c98078005e70004 ; MOV R4, c[0x0][0x178] ;
    dq 0x001fd801fec007ff ; [control word]
    dq 0xe29000002d000000 ; SSY 0x1620 ;
    dq 0x3828000000470a0a ; SHR.U32 R10, R10, 0x4 ;
    dq 0x5c18010003a70a03 ; ISCADD R3, R10, R58, 0x2 ;
    dq 0x001ff400fe0007ed ; [control word]
    dq 0x4b6c038005a70307 ; ISETP.GE.U32.AND P0, PT, R3, c[0x0][0x168], PT ;
    dq 0x4b44020005e70202 ; ICMP.EQ.U32 R2, R2, c[0x0][0x178], R4 ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001fb400fec107f0 ; [control word]
    dq 0x5c18010003873908 ; ISCADD R8, R57, R56, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x1430 ;
    dq 0x5b6c038003670807 ; ISETP.GE.U32.AND P0, PT, R8, R54, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00018000270806 ; XMAD R6, R8, R2, R3 ;
    dq 0x5b007fa800270805 ; XMAD.MRG R5, R8, R2.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff27 ; ISETP.NE.U32.AND P4, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30031800570806 ; XMAD.PSL.CBCC R6, R8.H1, R5.H1, R6 ;
    dq 0x3828000001e70604 ; SHR.U32 R4, R6.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070606 ; ISCADD R6.CC, R6, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170407 ; IADD.X R7, R4, c[0x0][0x144] ;
    dq 0xe2400000018c000f ; @!P4 BRA 0x1418 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070605 ; LDG.E R5, [R6] ;
    dq 0x5c58000000573434 ; FADD R52, R52, R5 ;
    dq 0xeedc200000070634 ; STG.E [R6], R52 ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000170804 ; IADD32I R4, R8, 0x1 ;
    dq 0xe290000009800000 ; SSY 0x14d8 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038003670407 ; ISETP.GE.U32.AND P0, PT, R4, R54, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00018000270405 ; XMAD R5, R4, R2, R3 ;
    dq 0x001fd800fca00ff1 ; [control word]
    dq 0x5b007fa800270406 ; XMAD.MRG R6, R4, R2.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30029800670404 ; XMAD.PSL.CBCC R4, R4.H1, R6.H1, R5 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x14c0 ;
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x5c58000000673333 ; FADD R51, R51, R6 ;
    dq 0x003fc000ffa000f1 ; [control word]
    dq 0xeedc200000070433 ; STG.E [R4], R51 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000270804 ; IADD32I R4, R8, 0x2 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x1580 ;
    dq 0x5b6c038003670407 ; ISETP.GE.U32.AND P0, PT, R4, R54, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x5b00018000270405 ; XMAD R5, R4, R2, R3 ;
    dq 0x5b007fa800270406 ; XMAD.MRG R6, R4, R2.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30029800670404 ; XMAD.PSL.CBCC R4, R4.H1, R6.H1, R5 ;
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x1570 ;
    dq 0xeed4200000070407 ; LDG.E R7, [R4] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000773232 ; FADD R50, R50, R7 ;
    dq 0xeedc200000070432 ; STG.E [R4], R50 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0x1c00000000370808 ; IADD32I R8, R8, 0x3 ;
    dq 0x5b6c038003670807 ; ISETP.GE.U32.AND P0, PT, R8, R54, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe200fe1 ; [control word]
    dq 0x5b00018000270805 ; XMAD R5, R8, R2, R3 ;
    dq 0x5b007fa800270806 ; XMAD.MRG R6, R8, R2.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30029800670804 ; XMAD.PSL.CBCC R4, R8.H1, R6.H1, R5 ;
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x1610 ;
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000673131 ; FADD R49, R49, R6 ;
    dq 0xeedc200000070431 ; STG.E [R4], R49 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec107f0 ; [control word]
    dq 0x1c00000000170308 ; IADD32I R8, R3, 0x1 ;
    dq 0xe29000002b800000 ; SSY 0x18f0 ;
    dq 0x4b6c038005a70807 ; ISETP.GE.U32.AND P0, PT, R8, c[0x0][0x168], PT ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5c18010003873909 ; ISCADD R9, R57, R56, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x16f8 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038003670907 ; ISETP.GE.U32.AND P0, PT, R9, R54, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00040000270906 ; XMAD R6, R9, R2, R8 ;
    dq 0x001fd800fca00ff1 ; [control word]
    dq 0x5b007fa800270904 ; XMAD.MRG R4, R9, R2.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30031800470906 ; XMAD.PSL.CBCC R6, R9.H1, R4.H1, R6 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70604 ; SHR.U32 R4, R6.reuse, 0x1e ;
    dq 0x4c18810005070606 ; ISCADD R6.CC, R6, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170407 ; IADD.X R7, R4, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x16e0 ;
    dq 0xeed4200000070605 ; LDG.E R5, [R6] ;
    dq 0x5c58000000573030 ; FADD R48, R48, R5 ;
    dq 0x003fc000ffa000f1 ; [control word]
    dq 0xeedc200000070630 ; STG.E [R6], R48 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000170905 ; IADD32I R5, R9, 0x1 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x17a0 ;
    dq 0x5b6c038003670507 ; ISETP.GE.U32.AND P0, PT, R5, R54, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x5b00040000270504 ; XMAD R4, R5, R2, R8 ;
    dq 0x5b007fa800270506 ; XMAD.MRG R6, R5, R2.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30021800670504 ; XMAD.PSL.CBCC R4, R5.H1, R6.H1, R4 ;
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x1790 ;
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000672f2f ; FADD R47, R47, R6 ;
    dq 0xeedc20000007042f ; STG.E [R4], R47 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec00ff0 ; [control word]
    dq 0x1c00000000270905 ; IADD32I R5, R9, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x1850 ;
    dq 0x5b6c038003670507 ; ISETP.GE.U32.AND P0, PT, R5, R54, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00040000270504 ; XMAD R4, R5, R2, R8 ;
    dq 0x5b007fa800270506 ; XMAD.MRG R6, R5, R2.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800670504 ; XMAD.PSL.CBCC R4, R5.H1, R6.H1, R4 ;
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x1838 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070407 ; LDG.E R7, [R4] ;
    dq 0x5c58000000772e2e ; FADD R46, R46, R7 ;
    dq 0xeedc20000007042e ; STG.E [R4], R46 ;
    dq 0x001fb400fec007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000370909 ; IADD32I R9, R9, 0x3 ;
    dq 0x5b6c038003670907 ; ISETP.GE.U32.AND P0, PT, R9, R54, PT ;
    dq 0x001fc401fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00040000270904 ; XMAD R4, R9, R2, R8 ;
    dq 0x5b007fa800270906 ; XMAD.MRG R6, R9, R2.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800670904 ; XMAD.PSL.CBCC R4, R9.H1, R6.H1, R4 ;
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x18d8 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x5c58000000672d2d ; FADD R45, R45, R6 ;
    dq 0xeedc20000007042d ; STG.E [R4], R45 ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000270308 ; IADD32I R8, R3, 0x2 ;
    dq 0xe29000002b800000 ; SSY 0x1bb8 ;
    dq 0x001fc000ffa007ed ; [control word]
    dq 0x4b6c038005a70807 ; ISETP.GE.U32.AND P0, PT, R8, c[0x0][0x168], PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5c18010003873909 ; ISCADD R9, R57, R56, 0x2 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x19c0 ;
    dq 0x5b6c038003670907 ; ISETP.GE.U32.AND P0, PT, R9, R54, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9401fe2007e1 ; [control word]
    dq 0x5b00040000270906 ; XMAD R6, R9, R2, R8 ;
    dq 0x5b007fa800270904 ; XMAD.MRG R4, R9, R2.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30031800470906 ; XMAD.PSL.CBCC R6, R9.H1, R4.H1, R6 ;
    dq 0x3828000001e70604 ; SHR.U32 R4, R6.reuse, 0x1e ;
    dq 0x4c18810005070606 ; ISCADD R6.CC, R6, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170407 ; IADD.X R7, R4, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x19b0 ;
    dq 0xeed4200000070605 ; LDG.E R5, [R6] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000572c2c ; FADD R44, R44, R5 ;
    dq 0xeedc20000007062c ; STG.E [R6], R44 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec00ff0 ; [control word]
    dq 0x1c00000000170905 ; IADD32I R5, R9, 0x1 ;
    dq 0xe290000009800000 ; SSY 0x1a70 ;
    dq 0x5b6c038003670507 ; ISETP.GE.U32.AND P0, PT, R5, R54, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00040000270504 ; XMAD R4, R5, R2, R8 ;
    dq 0x5b007fa800270506 ; XMAD.MRG R6, R5, R2.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800670504 ; XMAD.PSL.CBCC R4, R5.H1, R6.H1, R4 ;
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x1a58 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x5c58000000672b2b ; FADD R43, R43, R6 ;
    dq 0xeedc20000007042b ; STG.E [R4], R43 ;
    dq 0x001fd801fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000270905 ; IADD32I R5, R9, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x1b18 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038003670507 ; ISETP.GE.U32.AND P0, PT, R5, R54, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00040000270504 ; XMAD R4, R5, R2, R8 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800270506 ; XMAD.MRG R6, R5, R2.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800670504 ; XMAD.PSL.CBCC R4, R5.H1, R6.H1, R4 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x1b00 ;
    dq 0xeed4200000070407 ; LDG.E R7, [R4] ;
    dq 0x5c58000000772a2a ; FADD R42, R42, R7 ;
    dq 0x001fd800ffa000f1 ; [control word]
    dq 0xeedc20000007042a ; STG.E [R4], R42 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000370909 ; IADD32I R9, R9, 0x3 ;
    dq 0x003f8400ffa007ed ; [control word]
    dq 0x5b6c038003670907 ; ISETP.GE.U32.AND P0, PT, R9, R54, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00040000270904 ; XMAD R4, R9, R2, R8 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800270906 ; XMAD.MRG R6, R9, R2.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800670904 ; XMAD.PSL.CBCC R4, R9.H1, R6.H1, R4 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x1ba0 ;
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x5c58000000672929 ; FADD R41, R41, R6 ;
    dq 0x001fd800ffa000f1 ; [control word]
    dq 0xeedc200000070429 ; STG.E [R4], R41 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000370303 ; IADD32I R3, R3, 0x3 ;
    dq 0x001fc000ffa007ed ; [control word]
    dq 0x4b6c038005a70307 ; ISETP.GE.U32.AND P0, PT, R3, c[0x0][0x168], PT ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x5c18010003873938 ; ISCADD R56, R57, R56, 0x2 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x1c80 ;
    dq 0x5b6c038003673807 ; ISETP.GE.U32.AND P0, PT, R56, R54, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9401fe2007e1 ; [control word]
    dq 0x5b00018000273806 ; XMAD R6, R56, R2, R3 ;
    dq 0x5b007fa800273805 ; XMAD.MRG R5, R56, R2.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30031800573806 ; XMAD.PSL.CBCC R6, R56.H1, R5.H1, R6 ;
    dq 0x3828000001e70604 ; SHR.U32 R4, R6.reuse, 0x1e ;
    dq 0x4c18810005070606 ; ISCADD R6.CC, R6, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170407 ; IADD.X R7, R4, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x1c70 ;
    dq 0xeed4200000070605 ; LDG.E R5, [R6] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000572828 ; FADD R40, R40, R5 ;
    dq 0xeedc200000070628 ; STG.E [R6], R40 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec00ff0 ; [control word]
    dq 0x1c00000000173805 ; IADD32I R5, R56, 0x1 ;
    dq 0xe290000009800000 ; SSY 0x1d30 ;
    dq 0x5b6c038003670507 ; ISETP.GE.U32.AND P0, PT, R5, R54, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00018000270504 ; XMAD R4, R5, R2, R3 ;
    dq 0x5b007fa800270506 ; XMAD.MRG R6, R5, R2.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800670504 ; XMAD.PSL.CBCC R4, R5.H1, R6.H1, R4 ;
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x1d18 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x5c58000000671313 ; FADD R19, R19, R6 ;
    dq 0xeedc200000070413 ; STG.E [R4], R19 ;
    dq 0x001fd801fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000273805 ; IADD32I R5, R56, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x1dd8 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038003670507 ; ISETP.GE.U32.AND P0, PT, R5, R54, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00018000270504 ; XMAD R4, R5, R2, R3 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800270506 ; XMAD.MRG R6, R5, R2.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800670504 ; XMAD.PSL.CBCC R4, R5.H1, R6.H1, R4 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x1dc0 ;
    dq 0xeed4200000070407 ; LDG.E R7, [R4] ;
    dq 0x5c58000000771212 ; FADD R18, R18, R7 ;
    dq 0x001fd800ffa000f1 ; [control word]
    dq 0xeedc200000070412 ; STG.E [R4], R18 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000373838 ; IADD32I R56, R56, 0x3 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038003673807 ; ISETP.GE.U32.AND P0, PT, R56, R54, PT ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x5b00018000273803 ; XMAD R3, R56, R2, R3 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800273802 ; XMAD.MRG R2, R56, R2.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30019800273802 ; XMAD.PSL.CBCC R2, R56.H1, R2.H1, R3 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70203 ; SHR.U32 R3, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170303 ; IADD.X R3, R3, c[0x0][0x144] ;
    dq 0x041fd801f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x1e60 ;
    dq 0xeed4200000070205 ; LDG.E R5, [R2] ;
    dq 0x5c58000000570000 ; FADD R0, R0, R5 ;
    dq 0x001f9c00fde007f1 ; [control word]
    dq 0xeedc200000070200 ; STG.E [R2], R0 ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001f8000ffe007ff ; [control word]
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x1e90 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
