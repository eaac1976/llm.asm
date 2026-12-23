; ============================================================================
; k_gemm_dp4a_q5_k_128x64_gguf.inc - SM61 SASS for k_gemm_dp4a_q5_k_128x64_gguf (128 regs, 15360B smem, 15040B)
; ============================================================================
align 256
k_gemm_dp4a_q5_k_128x64_gguf_sm61:
    dq 0x001c4400fe0007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x4c98078005b70004 ; MOV R4, c[0x0][0x16c] ;
    dq 0xf0c8000002570000 ; S2R R0, SR_CTAID.X ;
    dq 0x001fc000e62007f0 ; [control word]
    dq 0x4c98078005870044 ; MOV R68, c[0x0][0x160] ;
    dq 0xf0c800000217000d ; S2R R13, SR_TID.X ;
    dq 0x4c98078005970045 ; MOV R69, c[0x0][0x164] ;
    dq 0x000ec400fe000754 ; [control word]
    dq 0xf0c8000002670002 ; S2R R2, SR_CTAID.Y ;
    dq 0x3828000000570413 ; SHR.U32 R19, R4, 0x5 ;
    dq 0xeed4200001074444 ; LDG.E R68, [R68+0x10] ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c9807800ff7006c ; MOV R108, RZ ;
    dq 0x5c9807800ff7006b ; MOV R107, RZ ;
    dq 0x5c9807800ff70051 ; MOV R81, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff70043 ; MOV R67, RZ ;
    dq 0x5c9807800ff70042 ; MOV R66, RZ ;
    dq 0x5b6a03800ff71307 ; ISETP.NE.U32.AND P0, PT, R19, RZ, PT ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c9807800ff70078 ; MOV R120, RZ ;
    dq 0x5c9807800ff70077 ; MOV R119, RZ ;
    dq 0x5c9807800ff70076 ; MOV R118, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff70075 ; MOV R117, RZ ;
    dq 0x5c9807800ff70050 ; MOV R80, RZ ;
    dq 0x5c9807800ff7004f ; MOV R79, RZ ;
    dq 0x001fc401fc2007f1 ; [control word]
    dq 0x5c9807800ff7004e ; MOV R78, RZ ;
    dq 0x3848000000670003 ; SHL R3, R0, 0x6 ;
    dq 0x5c9807800ff7004d ; MOV R77, RZ ;
    dq 0x005fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff7004c ; MOV R76, RZ ;
    dq 0x5c9807800ff7004b ; MOV R75, RZ ;
    dq 0x3828000000270d2b ; SHR.U32 R43, R13, 0x2 ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c9807800ff7004a ; MOV R74, RZ ;
    dq 0x5c9807800ff70049 ; MOV R73, RZ ;
    dq 0x5c9807800ff70048 ; MOV R72, RZ ;
    dq 0x001fc400fe2027f1 ; [control word]
    dq 0x3848000000770209 ; SHL R9, R2, 0x7 ;
    dq 0x5c9807800ff70047 ; MOV R71, RZ ;
    dq 0x5c10000000372b0f ; IADD R15, R43, R3 ;
    dq 0x001fc808fc4007f1 ; [control word]
    dq 0x5c9807800ff70046 ; MOV R70, RZ ;
    dq 0x5c9807800ff70045 ; MOV R69, RZ ;
    dq 0x5c10000000972b7d ; IADD R125, R43, R9 ;
    dq 0x181fc440fe2607f1 ; [control word]
    dq 0x5b007f8000470f02 ; XMAD R2, R15.reuse, R4.reuse, RZ ;
    dq 0x5b007f8001370f06 ; XMAD R6, R15.reuse, R19, RZ ;
    dq 0x5b007f8000f7131b ; XMAD R27, R19.reuse, R15.reuse, RZ ;
    dq 0x181fc400fc2007f1 ; [control word]
    dq 0x5b007fa800f71305 ; XMAD.MRG R5, R19, R15.H1, RZ ;
    dq 0x5b007f8800470f00 ; XMAD R0, R15, R4.H1, RZ ;
    dq 0x5b207f8800470f03 ; XMAD R3, R15.H1.reuse, R4.H1.reuse, RZ ;
    dq 0x181fc4c0fe2207f1 ; [control word]
    dq 0x5b28010000470f02 ; XMAD.CHI R2, R15.H1.reuse, R4, R2 ;
    dq 0x5b007f8801370f07 ; XMAD R7, R15.reuse, R19.H1.reuse, RZ ;
    dq 0x5b207f8801370f08 ; XMAD R8, R15.H1.reuse, R19.H1.reuse, RZ ;
    dq 0x181fc400fc2007f1 ; [control word]
    dq 0x5b28030001370f06 ; XMAD.CHI R6, R15.H1, R19, R6 ;
    dq 0x5b300d980057131b ; XMAD.PSL.CBCC R27, R19.H1, R5.H1, R27 ;
    dq 0x5b007f8000470f0c ; XMAD R12, R15.reuse, R4.reuse, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5cc001a000070210 ; IADD3.RS R16, R2, R0, R3 ;
    dq 0x5b007fa800470f0e ; XMAD.MRG R14, R15, R4.H1, RZ ;
    dq 0x4c98078005c70002 ; MOV R2, c[0x0][0x170] ;
    dq 0x001fc800fc2007f1 ; [control word]
    dq 0x1c00000004077d28 ; IADD32I R40, R125, 0x40 ;
    dq 0x5cc0042000770600 ; IADD3.RS R0, R6, R7, R8 ;
    dq 0x4bd7810005671b1a ; LEA R26.CC, R27, c[0x0][0x158], 0x2 ;
    dq 0x101fc4c0fe2007f1 ; [control word]
    dq 0x5b30061800e70f0e ; XMAD.PSL.CBCC R14, R15.H1, R14.H1, R12 ;
    dq 0x5b007f8000277d07 ; XMAD R7, R125.reuse, R2.reuse, RZ ;
    dq 0x5b007f8000272808 ; XMAD R8, R40, R2.reuse, RZ ;
    dq 0x001fc400fc2607f1 ; [control word]
    dq 0x5b007f8000277d03 ; XMAD R3, R125.reuse, R2.reuse, RZ ;
    dq 0x5b007fa800277d04 ; XMAD.MRG R4, R125, R2.H1, RZ ;
    dq 0x1a17000005771b1b ; LEA.HI.X R27, R27, c[0x0][0x15c], R0, 0x2 ;
    dq 0x181fc4c0fe2007f1 ; [control word]
    dq 0x4c10800005470e0e ; IADD R14.CC, R14, c[0x0][0x150] ;
    dq 0x5b007f8800277d05 ; XMAD R5, R125.reuse, R2.H1.reuse, RZ ;
    dq 0x5b207f8800277d06 ; XMAD R6, R125.H1.reuse, R2.H1.reuse, RZ ;
    dq 0x181fc400fc2407f1 ; [control word]
    dq 0x5b28038000277d07 ; XMAD.CHI R7, R125.H1, R2.reuse, R7 ;
    dq 0x5b007f8800272809 ; XMAD R9, R40, R2.H1, RZ ;
    dq 0x5b207f880027280a ; XMAD R10, R40.H1.reuse, R2.H1.reuse, RZ ;
    dq 0x001fc400fe2607f1 ; [control word]
    dq 0x5b2804000027280b ; XMAD.CHI R11, R40.H1.reuse, R2.reuse, R8 ;
    dq 0x5b30019800477d14 ; XMAD.PSL.CBCC R20, R125.H1, R4.H1, R3 ;
    dq 0x5b007fa800272802 ; XMAD.MRG R2, R40, R2.H1, RZ ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x4c10080005571010 ; IADD.X R16, R16, c[0x0][0x154] ;
    dq 0x5cc0032000570711 ; IADD3.RS R17, R7, R5, R6 ;
    dq 0x0400000000370d0c ; LOP32I.AND R12, R13, 0x3 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5cc0052000970b12 ; IADD3.RS R18, R11, R9, R10 ;
    dq 0x4c10800005271414 ; IADD R20.CC, R20, c[0x0][0x148] ;
    dq 0x5b30041800272816 ; XMAD.PSL.CBCC R22, R40.H1, R2.H1, R8 ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c9807800ff70000 ; MOV R0, RZ ;
    dq 0x5c9807800ff70002 ; MOV R2, RZ ;
    dq 0x3848000000370c18 ; SHL R24, R12, 0x3 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff70003 ; MOV R3, RZ ;
    dq 0x4c10080005371115 ; IADD.X R21, R17, c[0x0][0x14c] ;
    dq 0x4c10800005271616 ; IADD R22.CC, R22, c[0x0][0x148] ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c9807800ff70004 ; MOV R4, RZ ;
    dq 0x5c9807800ff70005 ; MOV R5, RZ ;
    dq 0x5c9807800ff70006 ; MOV R6, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff70007 ; MOV R7, RZ ;
    dq 0x5c9807800ff70008 ; MOV R8, RZ ;
    dq 0x4c10080005371217 ; IADD.X R23, R18, c[0x0][0x14c] ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c10800000e7180e ; IADD R14.CC, R24, R14 ;
    dq 0x5c9807800ff70009 ; MOV R9, RZ ;
    dq 0x5c9807800ff7000a ; MOV R10, RZ ;
    dq 0x001fd800fe0007f3 ; [control word]
    dq 0x5c9807800ff7000b ; MOV R11, RZ ;
    dq 0x5c1008000107ff10 ; IADD.X R16, RZ, R16 ;
    dq 0xe2400001ea08000f ; @!P0 BRA 0x2280 ;
    dq 0x001f8400fe2107f0 ; [control word]
    dq 0x5b6c038004470f07 ; ISETP.GE.U32.AND P0, PT, R15, R68, PT ;
    dq 0xe29000004f800000 ; SSY 0x8f0 ;
    dq 0x5c98078000e7000d ; MOV R13, R14 ;
    dq 0x001fa400fc2007e1 ; [control word]
    dq 0x5c9807800107000e ; MOV R14, R16 ;
    dq 0x5c9807800ff70040 ; MOV R64, RZ ;
    dq 0x5c9807800ff70041 ; MOV R65, RZ ;
    dq 0x0002c400fc4007e1 ; [control word]
    dq 0x5c98078000d80012 ; @!P0 MOV R18, R13 ;
    dq 0x5c98078000e80013 ; @!P0 MOV R19, R14 ;
    dq 0xeed5200000081240 ; @!P0 LDG.E.64 R64, [R18] ;
    dq 0x001f9000fe2007e1 ; [control word]
    dq 0x1c0000000307181d ; IADD32I R29, R24, 0x30 ;
    dq 0x1c0000000107181f ; IADD32I R31, R24, 0x10 ;
    dq 0x4b6c038005a77d0f ; ISETP.GE.U32.AND P1, PT, R125, c[0x0][0x168], PT ;
    dq 0x001f8400fc2007e6 ; [control word]
    dq 0x5c10800001471d10 ; IADD R16.CC, R29, R20 ;
    dq 0x5c1008000157ff11 ; IADD.X R17, RZ, R21 ;
    dq 0x5c10800001471f18 ; IADD R24.CC, R31, R20 ;
    dq 0x001f8c00fe2007e1 ; [control word]
    dq 0x5c9807800ff70024 ; MOV R36, RZ ;
    dq 0x5c9807800ff70025 ; MOV R37, RZ ;
    dq 0x4b6c038005a72817 ; ISETP.GE.U32.AND P2, PT, R40, c[0x0][0x168], PT ;
    dq 0x001ec400fe0007e2 ; [control word]
    dq 0x5c1008000157ff19 ; IADD.X R25, RZ, R21 ;
    dq 0x5c10800001671d1c ; IADD R28.CC, R29, R22 ;
    dq 0xeed5200000091824 ; @!P1 LDG.E.64 R36, [R24] ;
    dq 0x001fc000fc2007e1 ; [control word]
    dq 0x5b6a03800ff70c1f ; ISETP.NE.U32.AND P3, PT, R12, RZ, PT ;
    dq 0x5c9807800ff70020 ; MOV R32, RZ ;
    dq 0x5c9807800ff70021 ; MOV R33, RZ ;
    dq 0x001f8400fc2001b3 ; [control word]
    dq 0xeed5200000091020 ; @!P1 LDG.E.64 R32, [R16] ;
    dq 0x5c1008000177ff1d ; IADD.X R29, RZ, R23 ;
    dq 0x5c10800001671f1e ; IADD R30.CC, R31, R22 ;
    dq 0x0002c400fe000fe1 ; [control word]
    dq 0x5c9807800ff70012 ; MOV R18, RZ ;
    dq 0x5c9807800ff70013 ; MOV R19, RZ ;
    dq 0xeed52000000a1c12 ; @!P2 LDG.E.64 R18, [R28] ;
    dq 0x001f8800fc4007e1 ; [control word]
    dq 0x5c9807800ff70022 ; MOV R34, RZ ;
    dq 0x5c9807800ff70023 ; MOV R35, RZ ;
    dq 0x5c1008000177ff1f ; IADD.X R31, RZ, R23 ;
    dq 0x001f8400fe2002b1 ; [control word]
    dq 0xeed52000000a1e22 ; @!P2 LDG.E.64 R34, [R30] ;
    dq 0x4b62058005a77d37 ; ISETP.LT.U32.AND P6, PT, R125, c[0x0][0x168], !P3 ;
    dq 0x4b62058005a7282f ; ISETP.LT.U32.AND P5, PT, R40, c[0x0][0x168], !P3 ;
    dq 0x001f8400fc2017f1 ; [control word]
    dq 0x5c98078001b70010 ; MOV R16, R27 ;
    dq 0x5b62058004470f27 ; ISETP.LT.U32.AND P4, PT, R15, R68, !P3 ;
    dq 0x5c98078001a7000f ; MOV R15, R26 ;
    dq 0x001f9800fc2007e1 ; [control word]
    dq 0x5c9807800ff70018 ; MOV R24, RZ ;
    dq 0x5c9807800ff70019 ; MOV R25, RZ ;
    dq 0x5c9807800ff7001a ; MOV R26, RZ ;
    dq 0x003f8400f62007f0 ; [control word]
    dq 0x5c9807800ff7001b ; MOV R27, RZ ;
    dq 0xeed6200000061418 ; @P6 LDG.E.128 R24, [R20] ;
    dq 0x5c9807800ff7001c ; MOV R28, RZ ;
    dq 0x001fc004fc2007e1 ; [control word]
    dq 0x5c9807800ff7001d ; MOV R29, RZ ;
    dq 0x5c9807800ff7001e ; MOV R30, RZ ;
    dq 0x5c9807800ff7001f ; MOV R31, RZ ;
    dq 0x001f8800fc2007b1 ; [control word]
    dq 0xeed620000005161c ; @P5 LDG.E.128 R28, [R22] ;
    dq 0x5c98078000f40026 ; @P4 MOV R38, R15 ;
    dq 0x5c98078001040027 ; @P4 MOV R39, R16 ;
    dq 0x181fc400162007f0 ; [control word]
    dq 0x5c9807800ff70011 ; MOV R17, RZ ;
    dq 0xeed4200000042611 ; @P4 LDG.E R17, [R38] ;
    dq 0x5c18040002b70c7e ; ISCADD R126, R12.reuse, R43.reuse, 0x8 ;
    dq 0x001f8400fe2007fd ; [control word]
    dq 0x5c18038002b70c7f ; ISCADD R127, R12, R43, 0x7 ;
    dq 0x3848000000277e7e ; SHL R126, R126, 0x2 ;
    dq 0x3848000000277f7f ; SHL R127, R127, 0x2 ;
    dq 0x081fc400fe6007e1 ; [control word]
    dq 0x5c9807800ff7000c ; MOV R12, RZ ;
    dq 0xf0f0000034770000 ; DEPBAR.LE SB5, 0x7 ;
    dq 0x36c07f8888074028 ; PRMT R40, R64.reuse, 0x8880, RZ ;
    dq 0x001fc440fec207f1 ; [control word]
    dq 0x36c07f8999174029 ; PRMT R41, R64.reuse, 0x9991, RZ ;
    dq 0x36c07f8aaa27402a ; PRMT R42, R64.reuse, 0xaaa2, RZ ;
    dq 0x5cc0148002872a28 ; IADD3 R40, R42, R40, R41 ;
    dq 0x083fc440fe2007e1 ; [control word]
    dq 0x36c07f8bbb374029 ; PRMT R41, R64, 0xbbb3, RZ ;
    dq 0x36c07f888807412a ; PRMT R42, R65.reuse, 0x8880, RZ ;
    dq 0x36c07f8999174126 ; PRMT R38, R65.reuse, 0x9991, RZ ;
    dq 0x001fc400fec207f4 ; [control word]
    dq 0x36c07f8aaa274127 ; PRMT R39, R65.reuse, 0xaaa2, RZ ;
    dq 0x5cc0148002872a28 ; IADD3 R40, R42, R40, R41 ;
    dq 0x5cc0130002872726 ; IADD3 R38, R39, R40, R38 ;
    dq 0x001fd000fe0007fd ; [control word]
    dq 0x36c07f8bbb374127 ; PRMT R39, R65, 0xbbb3, RZ ;
    dq 0x5c10000002772627 ; IADD R39, R38, R39 ;
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x001f8400fc200711 ; [control word]
    dq 0xef17007cf0272728 ; SHFL.BFLY PT, R40, R39, 0x2, 0x1f ;
    dq 0x040010101017257b ; LOP32I.AND R123, R37, 0x1010101 ;
    dq 0x0400f0f0f0f72020 ; LOP32I.AND R32, R32, 0xf0f0f0f ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x0400101010172426 ; LOP32I.AND R38, R36, 0x1010101 ;
    dq 0x0400f0f0f0f72121 ; LOP32I.AND R33, R33, 0xf0f0f0f ;
    dq 0x0400f0f0f0f71212 ; LOP32I.AND R18, R18, 0xf0f0f0f ;
    dq 0x003f9000ffe007e1 ; [control word]
    dq 0x0400f0f0f0f71313 ; LOP32I.AND R19, R19, 0xf0f0f0f ;
    dq 0x0400101010172379 ; LOP32I.AND R121, R35, 0x1010101 ;
    dq 0x5c10000002872728 ; IADD R40, R39, R40 ;
    dq 0x001fc000fc800711 ; [control word]
    dq 0xef17007cf0172825 ; SHFL.BFLY PT, R37, R40, 0x1, 0x1f ;
    dq 0x5c1802000207267c ; ISCADD R124, R38, R32, 0x4 ;
    dq 0x0400101010172220 ; LOP32I.AND R32, R34, 0x1010101 ;
    dq 0x001fc000fe8001f1 ; [control word]
    dq 0xef5c000000077e7c ; STS [R126], R124 ;
    dq 0x5c18020002177b7b ; ISCADD R123, R123, R33, 0x4 ;
    dq 0x5c18020001377979 ; ISCADD R121, R121, R19, 0x4 ;
    dq 0x0007d000fe0001f4 ; [control word]
    dq 0xef5c000020077e7b ; STS [R126+0x200], R123 ;
    dq 0x5c1802000127207a ; ISCADD R122, R32, R18, 0x4 ;
    dq 0xef5c000030077e79 ; STS [R126+0x300], R121 ;
    dq 0x003fc0003fa007f0 ; [control word]
    dq 0x5c9807800ff70012 ; MOV R18, RZ ;
    dq 0xef5c000010077e7a ; STS [R126+0x100], R122 ;
    dq 0x5c10000002572825 ; IADD R37, R40, R37 ;
    dq 0x001ff4003e2001f1 ; [control word]
    dq 0xef5c000100077f40 ; STS [R127+0x1000], R64 ;
    dq 0xef5c000110077f41 ; STS [R127+0x1100], R65 ;
    dq 0xf0f800000003000f ; @P3 SYNC ;
    dq 0x001fc000fe2107f0 ; [control word]
    dq 0x0400000003f71920 ; LOP32I.AND R32, R25, 0x3f ;
    dq 0x5ca8018001870622 ; F2F.F32.F16.RZ R34, R24 ;
    dq 0x0400000003f71a21 ; LOP32I.AND R33, R26, 0x3f ;
    dq 0x001d4400fe000711 ; [control word]
    dq 0x5cb8000002572a28 ; I2F.F32.S32 R40, R37 ;
    dq 0x0400000003f71d24 ; LOP32I.AND R36, R29, 0x3f ;
    dq 0x5cb8000002070a20 ; I2F.F32.U32 R32, R32 ;
    dq 0x001fc000fe2007f0 ; [control word]
    dq 0x0400000003f71e26 ; LOP32I.AND R38, R30, 0x3f ;
    dq 0x5ca8038001870623 ; F2F.F32.F16.RZ R35, R24.H1 ;
    dq 0x3848000000272b13 ; SHL R19, R43, 0x2 ;
    dq 0x001e4400fe200771 ; [control word]
    dq 0x5cb8000002170a21 ; I2F.F32.U32 R33, R33 ;
    dq 0x5ca8018001c70627 ; F2F.F32.F16.RZ R39, R28 ;
    dq 0x5cb8000002470a24 ; I2F.F32.U32 R36, R36 ;
    dq 0x0007c400e62007f1 ; [control word]
    dq 0x5ca8038001c70625 ; F2F.F32.F16.RZ R37, R28.H1 ;
    dq 0x5cb8000002670a26 ; I2F.F32.U32 R38, R38 ;
    dq 0xef5c0001c0071311 ; STS [R19+0x1c00], R17 ;
    dq 0x011fc004fc8008f1 ; [control word]
    dq 0xef5c0001d0071328 ; STS [R19+0x1d00], R40 ;
    dq 0x5c68000002272022 ; FMUL R34, R32, R34 ;
    dq 0x5c68000002372120 ; FMUL R32, R33, R35 ;
    dq 0x0003d010fe0000f4 ; [control word]
    dq 0xef5c000180071322 ; STS [R19+0x1800], R34 ;
    dq 0x5c68000002772421 ; FMUL R33, R36, R39 ;
    dq 0xef5c0001a0071320 ; STS [R19+0x1a00], R32 ;
    dq 0x0003c4001e8017f0 ; [control word]
    dq 0x5c68000002572625 ; FMUL R37, R38, R37 ;
    dq 0xef5c000190071321 ; STS [R19+0x1900], R33 ;
    dq 0xef5c0001b0071325 ; STS [R19+0x1b00], R37 ;
    dq 0x001fd400ffe007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x001d7c01e22007f0 ; [control word]
    dq 0x1c00000000170c0c ; IADD32I R12, R12, 0x1 ;
    dq 0xf0c8000002170013 ; S2R R19, SR_TID.X ;
    dq 0xf0c8000002170020 ; S2R R32, SR_TID.X ;
    dq 0x101fd004fea00ff1 ; [control word]
    dq 0x3828000000471313 ; SHR.U32 R19, R19, 0x4 ;
    dq 0x0400000000f72020 ; LOP32I.AND R32, R32, 0xf ;
    dq 0x5c18028001271313 ; ISCADD R19, R19, R18.reuse, 0x5 ;
    dq 0x001c4400fe8007f0 ; [control word]
    dq 0x5c1802000127203c ; ISCADD R60, R32, R18, 0x4 ;
    dq 0xef4e100000071320 ; LDS.U.128 R32, [R19] ;
    dq 0xef4e100100073c38 ; LDS.U.128 R56, [R60+0x1000] ;
    dq 0x001fc400ea2007f1 ; [control word]
    dq 0xef4e100020071334 ; LDS.U.128 R52, [R19+0x200] ;
    dq 0xef4e100110073c30 ; LDS.U.128 R48, [R60+0x1100] ;
    dq 0xef4e100040071324 ; LDS.U.128 R36, [R19+0x400] ;
    dq 0x003f8400fe200771 ; [control word]
    dq 0xef4e100120073c2c ; LDS.U.128 R44, [R60+0x1200] ;
    dq 0xef4e100130073c28 ; LDS.U.128 R40, [R60+0x1300] ;
    dq 0x53faff8003872057 ; IDP.4A.S8.S8 R87, R32, R56, RZ ;
    dq 0x001fc4c0fe2607f1 ; [control word]
    dq 0x53faff8003972053 ; IDP.4A.S8.S8 R83, R32.reuse, R57.reuse, RZ ;
    dq 0x53faff8003a7205f ; IDP.4A.S8.S8 R95, R32.reuse, R58.reuse, RZ ;
    dq 0x53faff8003b72052 ; IDP.4A.S8.S8 R82, R32, R59, RZ ;
    dq 0x001f8440fe2207f1 ; [control word]
    dq 0x53faff8003872163 ; IDP.4A.S8.S8 R99, R33.reuse, R56, RZ ;
    dq 0x53faff800397213e ; IDP.4A.S8.S8 R62, R33.reuse, R57, RZ ;
    dq 0x53faff8003a7213f ; IDP.4A.S8.S8 R63, R33, R58, RZ ;
    dq 0x081fc4c0fe2407f1 ; [control word]
    dq 0x53faff8003b72166 ; IDP.4A.S8.S8 R102, R33, R59.reuse, RZ ;
    dq 0x53faff8003872269 ; IDP.4A.S8.S8 R105, R34.reuse, R56.reuse, RZ ;
    dq 0x53faff8003972268 ; IDP.4A.S8.S8 R104, R34.reuse, R57, RZ ;
    dq 0x001f8400fe2207f1 ; [control word]
    dq 0x53faff8003a72267 ; IDP.4A.S8.S8 R103, R34.reuse, R58, RZ ;
    dq 0x53faff8003b7223d ; IDP.4A.S8.S8 R61, R34, R59, RZ ;
    dq 0x53faff8003872356 ; IDP.4A.S8.S8 R86, R35, R56, RZ ;
    dq 0x001fc040fe2207f1 ; [control word]
    dq 0x53faff8003972354 ; IDP.4A.S8.S8 R84, R35.reuse, R57, RZ ;
    dq 0x53faff8003a72355 ; IDP.4A.S8.S8 R85, R35.reuse, R58, RZ ;
    dq 0x53faff8003b72370 ; IDP.4A.S8.S8 R112, R35, R59, RZ ;
    dq 0x081fc444fe200711 ; [control word]
    dq 0xef4e100060071320 ; LDS.U.128 R32, [R19+0x600] ;
    dq 0x53faab8003073457 ; IDP.4A.S8.S8 R87, R52.reuse, R48, R87 ;
    dq 0x53faa98003173453 ; IDP.4A.S8.S8 R83, R52.reuse, R49, R83 ;
    dq 0x181fc480fe2007e1 ; [control word]
    dq 0x53faaf800327345f ; IDP.4A.S8.S8 R95, R52, R50, R95 ;
    dq 0x53faa90003373452 ; IDP.4A.S8.S8 R82, R52, R51.reuse, R82 ;
    dq 0x53fab18003073563 ; IDP.4A.S8.S8 R99, R53.reuse, R48.reuse, R99 ;
    dq 0x001fc440fe2207f1 ; [control word]
    dq 0x53fa9f000317353e ; IDP.4A.S8.S8 R62, R53.reuse, R49, R62 ;
    dq 0x53fa9f800327353f ; IDP.4A.S8.S8 R63, R53.reuse, R50, R63 ;
    dq 0x53fab30003373566 ; IDP.4A.S8.S8 R102, R53, R51, R102 ;
    dq 0x181fc4c0fe2007e1 ; [control word]
    dq 0x53fab48003073669 ; IDP.4A.S8.S8 R105, R54, R48, R105 ;
    dq 0x53fab40003173668 ; IDP.4A.S8.S8 R104, R54.reuse, R49.reuse, R104 ;
    dq 0x53fab38003273667 ; IDP.4A.S8.S8 R103, R54.reuse, R50.reuse, R103 ;
    dq 0x081fc440fe2007f1 ; [control word]
    dq 0x53fa9e800337363d ; IDP.4A.S8.S8 R61, R54, R51, R61 ;
    dq 0x53faab0003073756 ; IDP.4A.S8.S8 R86, R55.reuse, R48, R86 ;
    dq 0x53faaa0003173754 ; IDP.4A.S8.S8 R84, R55.reuse, R49, R84 ;
    dq 0x001d4400fe0007e1 ; [control word]
    dq 0x53faaa8003273755 ; IDP.4A.S8.S8 R85, R55, R50, R85 ;
    dq 0x53fab80003373770 ; IDP.4A.S8.S8 R112, R55, R51, R112 ;
    dq 0xef4e100001071334 ; LDS.U.128 R52, [R19+0x10] ;
    dq 0x081fc440fe2647f1 ; [control word]
    dq 0x53faab8002c72457 ; IDP.4A.S8.S8 R87, R36.reuse, R44.reuse, R87 ;
    dq 0x53faa98002d72453 ; IDP.4A.S8.S8 R83, R36.reuse, R45, R83 ;
    dq 0x53faaf8002e7245f ; IDP.4A.S8.S8 R95, R36.reuse, R46, R95 ;
    dq 0x181fc400fc2007f1 ; [control word]
    dq 0x53faa90002f72452 ; IDP.4A.S8.S8 R82, R36, R47, R82 ;
    dq 0x53fab18002c72563 ; IDP.4A.S8.S8 R99, R37, R44, R99 ;
    dq 0x53fa9f0002d7253e ; IDP.4A.S8.S8 R62, R37.reuse, R45.reuse, R62 ;
    dq 0x081fc400fe2607f1 ; [control word]
    dq 0x53fa9f8002e7253f ; IDP.4A.S8.S8 R63, R37.reuse, R46.reuse, R63 ;
    dq 0x53fab30002f72566 ; IDP.4A.S8.S8 R102, R37, R47, R102 ;
    dq 0x53fab48002c72669 ; IDP.4A.S8.S8 R105, R38.reuse, R44, R105 ;
    dq 0x101fc400fc2207f1 ; [control word]
    dq 0x53fab40002d72668 ; IDP.4A.S8.S8 R104, R38.reuse, R45, R104 ;
    dq 0x53fab38002e72667 ; IDP.4A.S8.S8 R103, R38, R46, R103 ;
    dq 0x53fa9e8002f7263d ; IDP.4A.S8.S8 R61, R38, R47.reuse, R61 ;
    dq 0x081fc440fe2207f1 ; [control word]
    dq 0x53faab0002c7276f ; IDP.4A.S8.S8 R111, R39.reuse, R44, R86 ;
    dq 0x53faaa0002d7276d ; IDP.4A.S8.S8 R109, R39.reuse, R45, R84 ;
    dq 0x53faaa8002e7276e ; IDP.4A.S8.S8 R110, R39.reuse, R46, R85 ;
    dq 0x003f8400ee2007f0 ; [control word]
    dq 0x53fab80002f72770 ; IDP.4A.S8.S8 R112, R39, R47, R112 ;
    dq 0xef4e100021071324 ; LDS.U.128 R36, [R19+0x210] ;
    dq 0x53faab8002872060 ; IDP.4A.S8.S8 R96, R32, R40, R87 ;
    dq 0x001fc4c0fe2607f1 ; [control word]
    dq 0x53faa98002972061 ; IDP.4A.S8.S8 R97, R32.reuse, R41.reuse, R83 ;
    dq 0x53faaf8002a7205f ; IDP.4A.S8.S8 R95, R32.reuse, R42.reuse, R95 ;
    dq 0x53faa90002b72064 ; IDP.4A.S8.S8 R100, R32, R43, R82 ;
    dq 0x001f8440fe2207f1 ; [control word]
    dq 0x53fab18002872163 ; IDP.4A.S8.S8 R99, R33.reuse, R40, R99 ;
    dq 0x53fa9f0002972165 ; IDP.4A.S8.S8 R101, R33.reuse, R41, R62 ;
    dq 0x53fa9f8002a72162 ; IDP.4A.S8.S8 R98, R33, R42, R63 ;
    dq 0x081fc440fe2407f1 ; [control word]
    dq 0x53fab30002b72166 ; IDP.4A.S8.S8 R102, R33, R43.reuse, R102 ;
    dq 0x53fab48002872269 ; IDP.4A.S8.S8 R105, R34.reuse, R40, R105 ;
    dq 0x53fab40002972268 ; IDP.4A.S8.S8 R104, R34.reuse, R41, R104 ;
    dq 0x009f8400fe2207f1 ; [control word]
    dq 0x53fab38002a72267 ; IDP.4A.S8.S8 R103, R34.reuse, R42, R103 ;
    dq 0x53fa9e8002b7226a ; IDP.4A.S8.S8 R106, R34, R43, R61 ;
    dq 0x53faff800387343d ; IDP.4A.S8.S8 R61, R52, R56, RZ ;
    dq 0x001fc4c0fe2607f1 ; [control word]
    dq 0x53faff8003873522 ; IDP.4A.S8.S8 R34, R53.reuse, R56.reuse, RZ ;
    dq 0x53faff800387365d ; IDP.4A.S8.S8 R93, R54.reuse, R56.reuse, RZ ;
    dq 0x53faff8003873752 ; IDP.4A.S8.S8 R82, R55, R56, RZ ;
    dq 0x001f8480fe2407f1 ; [control word]
    dq 0x53faff800397343e ; IDP.4A.S8.S8 R62, R52, R57.reuse, RZ ;
    dq 0x53faff8003973556 ; IDP.4A.S8.S8 R86, R53, R57.reuse, RZ ;
    dq 0x53faff8003973653 ; IDP.4A.S8.S8 R83, R54, R57, RZ ;
    dq 0x101fc4c0fe2207f1 ; [control word]
    dq 0x53faff8003973754 ; IDP.4A.S8.S8 R84, R55.reuse, R57, RZ ;
    dq 0x53faff8003a7343f ; IDP.4A.S8.S8 R63, R52.reuse, R58.reuse, RZ ;
    dq 0x53faff8003a73558 ; IDP.4A.S8.S8 R88, R53, R58.reuse, RZ ;
    dq 0x001f8400fe2407f1 ; [control word]
    dq 0x53faff8003a73655 ; IDP.4A.S8.S8 R85, R54, R58.reuse, RZ ;
    dq 0x53faff8003a7375c ; IDP.4A.S8.S8 R92, R55, R58, RZ ;
    dq 0x53faff8003b73421 ; IDP.4A.S8.S8 R33, R52, R59, RZ ;
    dq 0x001fc080fe2407f1 ; [control word]
    dq 0x53faff8003b73520 ; IDP.4A.S8.S8 R32, R53, R59.reuse, RZ ;
    dq 0x53faff8003b7365a ; IDP.4A.S8.S8 R90, R54, R59.reuse, RZ ;
    dq 0x53faff8003b7375e ; IDP.4A.S8.S8 R94, R55, R59, RZ ;
    dq 0x001fc448fe00071d ; [control word]
    dq 0xef4e100041071334 ; LDS.U.128 R52, [R19+0x410] ;
    dq 0x53fa9e800307243d ; IDP.4A.S8.S8 R61, R36.reuse, R48, R61 ;
    dq 0xef4e100080071338 ; LDS.U.128 R56, [R19+0x800] ;
    dq 0x101fc400fc2207f1 ; [control word]
    dq 0x53fa9f000317243e ; IDP.4A.S8.S8 R62, R36.reuse, R49, R62 ;
    dq 0x53fa9f800327243f ; IDP.4A.S8.S8 R63, R36, R50, R63 ;
    dq 0x53fa908003372457 ; IDP.4A.S8.S8 R87, R36, R51.reuse, R33 ;
    dq 0x081fc440fe2607f1 ; [control word]
    dq 0x53fa910003072559 ; IDP.4A.S8.S8 R89, R37.reuse, R48.reuse, R34 ;
    dq 0x53faab0003172556 ; IDP.4A.S8.S8 R86, R37.reuse, R49, R86 ;
    dq 0x53faac0003272558 ; IDP.4A.S8.S8 R88, R37.reuse, R50, R88 ;
    dq 0x081fc400fc2007f1 ; [control word]
    dq 0x53fa90000337255b ; IDP.4A.S8.S8 R91, R37, R51, R32 ;
    dq 0x53faae800307265d ; IDP.4A.S8.S8 R93, R38, R48, R93 ;
    dq 0x53faa90003072752 ; IDP.4A.S8.S8 R82, R39.reuse, R48, R82 ;
    dq 0x181fc440fe2607f1 ; [control word]
    dq 0x53faa98003172653 ; IDP.4A.S8.S8 R83, R38.reuse, R49.reuse, R83 ;
    dq 0x53faaa0003172754 ; IDP.4A.S8.S8 R84, R39.reuse, R49, R84 ;
    dq 0x53faaa8003272655 ; IDP.4A.S8.S8 R85, R38.reuse, R50.reuse, R85 ;
    dq 0x001fc000fc2007f1 ; [control word]
    dq 0x53faad000337265a ; IDP.4A.S8.S8 R90, R38, R51, R90 ;
    dq 0x53faae000327275c ; IDP.4A.S8.S8 R92, R39, R50, R92 ;
    dq 0x53faaf000337275e ; IDP.4A.S8.S8 R94, R39, R51, R94 ;
    dq 0x001fc440fe000751 ; [control word]
    dq 0xef4e100061071330 ; LDS.U.128 R48, [R19+0x610] ;
    dq 0x53fab7800287236f ; IDP.4A.S8.S8 R111, R35.reuse, R40, R111 ;
    dq 0xef4e100150073c24 ; LDS.U.128 R36, [R60+0x1500] ;
    dq 0x001fc040fe2207f1 ; [control word]
    dq 0x53fab6800297236d ; IDP.4A.S8.S8 R109, R35.reuse, R41, R109 ;
    dq 0x53fab70002a7236e ; IDP.4A.S8.S8 R110, R35.reuse, R42, R110 ;
    dq 0x53fab80002b72370 ; IDP.4A.S8.S8 R112, R35, R43, R112 ;
    dq 0x181fc401fc200771 ; [control word]
    dq 0xef4e100140073c20 ; LDS.U.128 R32, [R60+0x1400] ;
    dq 0x53fa9e8002c7343d ; IDP.4A.S8.S8 R61, R52, R44, R61 ;
    dq 0x53fa9f0002d7343e ; IDP.4A.S8.S8 R62, R52.reuse, R45.reuse, R62 ;
    dq 0x081fc400fe2607f1 ; [control word]
    dq 0x53fa9f8002e7343f ; IDP.4A.S8.S8 R63, R52.reuse, R46.reuse, R63 ;
    dq 0x53faab8002f73457 ; IDP.4A.S8.S8 R87, R52, R47, R87 ;
    dq 0x53faac8002c73559 ; IDP.4A.S8.S8 R89, R53.reuse, R44, R89 ;
    dq 0x001fc400fc2207f1 ; [control word]
    dq 0x53faab0002d73556 ; IDP.4A.S8.S8 R86, R53.reuse, R45, R86 ;
    dq 0x53faac0002e73558 ; IDP.4A.S8.S8 R88, R53, R46, R88 ;
    dq 0x53faad8002f7355b ; IDP.4A.S8.S8 R91, R53, R47, R91 ;
    dq 0x181fc440fe2607f1 ; [control word]
    dq 0x53faae8002c7365d ; IDP.4A.S8.S8 R93, R54.reuse, R44.reuse, R93 ;
    dq 0x53faa90002c73752 ; IDP.4A.S8.S8 R82, R55.reuse, R44, R82 ;
    dq 0x53faa98002d73653 ; IDP.4A.S8.S8 R83, R54.reuse, R45.reuse, R83 ;
    dq 0x101fc400fc2007f1 ; [control word]
    dq 0x53faaa0002d73754 ; IDP.4A.S8.S8 R84, R55, R45, R84 ;
    dq 0x53faaa8002e73655 ; IDP.4A.S8.S8 R85, R54, R46, R85 ;
    dq 0x53faad0002f7365a ; IDP.4A.S8.S8 R90, R54, R47.reuse, R90 ;
    dq 0x001c4400fe0207f1 ; [control word]
    dq 0x53faae0002e7375c ; IDP.4A.S8.S8 R92, R55.reuse, R46, R92 ;
    dq 0x53faaf0002f7375e ; IDP.4A.S8.S8 R94, R55, R47, R94 ;
    dq 0xef4e1000a007132c ; LDS.U.128 R44, [R19+0xa00] ;
    dq 0x001f8400fe2627f1 ; [control word]
    dq 0x53fa9e800287303d ; IDP.4A.S8.S8 R61, R48.reuse, R40.reuse, R61 ;
    dq 0x53fa9f000297303e ; IDP.4A.S8.S8 R62, R48, R41, R62 ;
    dq 0x53faac8002873159 ; IDP.4A.S8.S8 R89, R49, R40, R89 ;
    dq 0x081fc4c0fe2407f1 ; [control word]
    dq 0x53faab0002973156 ; IDP.4A.S8.S8 R86, R49, R41.reuse, R86 ;
    dq 0x53faae800287325d ; IDP.4A.S8.S8 R93, R50.reuse, R40.reuse, R93 ;
    dq 0x53faa90002873352 ; IDP.4A.S8.S8 R82, R51.reuse, R40, R82 ;
    dq 0x011f8400fe2407f1 ; [control word]
    dq 0x53faa98002973253 ; IDP.4A.S8.S8 R83, R50, R41.reuse, R83 ;
    dq 0x53faaa0002973354 ; IDP.4A.S8.S8 R84, R51, R41, R84 ;
    dq 0x53fab18002073928 ; IDP.4A.S8.S8 R40, R57, R32, R99 ;
    dq 0x081fc440fe2407f1 ; [control word]
    dq 0x53fab28002173929 ; IDP.4A.S8.S8 R41, R57, R33.reuse, R101 ;
    dq 0x53fab00002073860 ; IDP.4A.S8.S8 R96, R56.reuse, R32, R96 ;
    dq 0x53fab08002173861 ; IDP.4A.S8.S8 R97, R56.reuse, R33, R97 ;
    dq 0x001f8400fe2607f1 ; [control word]
    dq 0x53faaf800227385f ; IDP.4A.S8.S8 R95, R56.reuse, R34.reuse, R95 ;
    dq 0x53fab20002373838 ; IDP.4A.S8.S8 R56, R56, R35, R100 ;
    dq 0x53fab38002273a67 ; IDP.4A.S8.S8 R103, R58, R34, R103 ;
    dq 0x081fc440fe2007f1 ; [control word]
    dq 0x53fab50002373a74 ; IDP.4A.S8.S8 R116, R58, R35, R106 ;
    dq 0x53fab78002073b73 ; IDP.4A.S8.S8 R115, R59.reuse, R32, R111 ;
    dq 0x53fab68002173b64 ; IDP.4A.S8.S8 R100, R59.reuse, R33, R109 ;
    dq 0x001f8440fe2007f1 ; [control word]
    dq 0x53fab70002273b63 ; IDP.4A.S8.S8 R99, R59, R34, R110 ;
    dq 0x53fa9f8002a7303f ; IDP.4A.S8.S8 R63, R48.reuse, R42, R63 ;
    dq 0x53faab8002b73057 ; IDP.4A.S8.S8 R87, R48, R43, R87 ;
    dq 0x181fc480fe2607f1 ; [control word]
    dq 0x53faac0002a73158 ; IDP.4A.S8.S8 R88, R49.reuse, R42.reuse, R88 ;
    dq 0x53faad8002b7315b ; IDP.4A.S8.S8 R91, R49, R43.reuse, R91 ;
    dq 0x53faaa8002a73255 ; IDP.4A.S8.S8 R85, R50.reuse, R42.reuse, R85 ;
    dq 0x001fc040fe2407f1 ; [control word]
    dq 0x53faad0002b7325a ; IDP.4A.S8.S8 R90, R50, R43.reuse, R90 ;
    dq 0x53faae0002a7335c ; IDP.4A.S8.S8 R92, R51.reuse, R42, R92 ;
    dq 0x53faaf0002b7335e ; IDP.4A.S8.S8 R94, R51, R43, R94 ;
    dq 0x101fc400fc2007f1 ; [control word]
    dq 0xef4e1000c0071330 ; LDS.U.128 R48, [R19+0xc00] ;
    dq 0x53fab10002273962 ; IDP.4A.S8.S8 R98, R57, R34, R98 ;
    dq 0x53fab30002373972 ; IDP.4A.S8.S8 R114, R57, R35.reuse, R102 ;
    dq 0x001fc400fe2207f1 ; [control word]
    dq 0x53fab48002073a71 ; IDP.4A.S8.S8 R113, R58.reuse, R32, R105 ;
    dq 0x53fab40002173a34 ; IDP.4A.S8.S8 R52, R58, R33, R104 ;
    dq 0x53fab80002373b3b ; IDP.4A.S8.S8 R59, R59, R35, R112 ;
    dq 0x001c4400fe020ff1 ; [control word]
    dq 0x53fa940002472d6e ; IDP.4A.S8.S8 R110, R45.reuse, R36, R40 ;
    dq 0x53fa948002572d6a ; IDP.4A.S8.S8 R106, R45, R37, R41 ;
    dq 0xef4e100160073c28 ; LDS.U.128 R40, [R60+0x1600] ;
    dq 0x081fc440fe2007e1 ; [control word]
    dq 0x53fab38002672e70 ; IDP.4A.S8.S8 R112, R46, R38, R103 ;
    dq 0x53fab00002472c66 ; IDP.4A.S8.S8 R102, R44.reuse, R36, R96 ;
    dq 0x53fab08002572c68 ; IDP.4A.S8.S8 R104, R44.reuse, R37, R97 ;
    dq 0x081fc480fe2607f1 ; [control word]
    dq 0x53faaf8002672c65 ; IDP.4A.S8.S8 R101, R44.reuse, R38.reuse, R95 ;
    dq 0x53fa9c0002772c69 ; IDP.4A.S8.S8 R105, R44, R39.reuse, R56 ;
    dq 0x53fab10002672d6d ; IDP.4A.S8.S8 R109, R45.reuse, R38, R98 ;
    dq 0x181fc0c0fe2007e1 ; [control word]
    dq 0x53fab90002772d72 ; IDP.4A.S8.S8 R114, R45, R39, R114 ;
    dq 0x53fab88002472e71 ; IDP.4A.S8.S8 R113, R46.reuse, R36.reuse, R113 ;
    dq 0x53fa9a0002572e6f ; IDP.4A.S8.S8 R111, R46.reuse, R37.reuse, R52 ;
    dq 0x081fc400fe2007f1 ; [control word]
    dq 0xef4e1000e0071334 ; LDS.U.128 R52, [R19+0xe00] ;
    dq 0x53faba0002772e74 ; IDP.4A.S8.S8 R116, R46, R39, R116 ;
    dq 0x53fab98002472f73 ; IDP.4A.S8.S8 R115, R47.reuse, R36, R115 ;
    dq 0x001fc000fc2207f1 ; [control word]
    dq 0x53fab20002572f64 ; IDP.4A.S8.S8 R100, R47.reuse, R37, R100 ;
    dq 0x53fab18002672f63 ; IDP.4A.S8.S8 R99, R47, R38, R99 ;
    dq 0x53fa9d8002772f67 ; IDP.4A.S8.S8 R103, R47, R39, R59 ;
    dq 0x001fc4c1fe00075d ; [control word]
    dq 0xef4e100170073c2c ; LDS.U.128 R44, [R60+0x1700] ;
    dq 0x53fab30002873066 ; IDP.4A.S8.S8 R102, R48.reuse, R40.reuse, R102 ;
    dq 0xef4e1001a0071338 ; LDS.U.128 R56, [R19+0x1a00] ;
    dq 0x001fc440fe2607f1 ; [control word]
    dq 0x53fab40002973068 ; IDP.4A.S8.S8 R104, R48.reuse, R41.reuse, R104 ;
    dq 0x53fab28002a73065 ; IDP.4A.S8.S8 R101, R48.reuse, R42, R101 ;
    dq 0x53fab48002b73069 ; IDP.4A.S8.S8 R105, R48, R43, R105 ;
    dq 0x181fc400fc2207f1 ; [control word]
    dq 0x53fab7000287316e ; IDP.4A.S8.S8 R110, R49.reuse, R40, R110 ;
    dq 0x53fab5000297316a ; IDP.4A.S8.S8 R106, R49, R41, R106 ;
    dq 0x53fab68002a7316d ; IDP.4A.S8.S8 R109, R49.reuse, R42.reuse, R109 ;
    dq 0x081fc440fe2407f1 ; [control word]
    dq 0x53fab90002b73172 ; IDP.4A.S8.S8 R114, R49, R43.reuse, R114 ;
    dq 0x53fab88002873271 ; IDP.4A.S8.S8 R113, R50.reuse, R40, R113 ;
    dq 0x53fab7800297326f ; IDP.4A.S8.S8 R111, R50.reuse, R41, R111 ;
    dq 0x081fc400fc2207f1 ; [control word]
    dq 0x53fab80002a73270 ; IDP.4A.S8.S8 R112, R50.reuse, R42, R112 ;
    dq 0x53faba0002b73274 ; IDP.4A.S8.S8 R116, R50, R43, R116 ;
    dq 0x53fab98002873373 ; IDP.4A.S8.S8 R115, R51.reuse, R40, R115 ;
    dq 0x001fc040fe2207f1 ; [control word]
    dq 0x53fab20002973364 ; IDP.4A.S8.S8 R100, R51.reuse, R41, R100 ;
    dq 0x53fab18002a73363 ; IDP.4A.S8.S8 R99, R51.reuse, R42, R99 ;
    dq 0x53fab38002b73367 ; IDP.4A.S8.S8 R103, R51, R43, R103 ;
    dq 0x181fc0c4fe4007f1 ; [control word]
    dq 0xef4e1001c0073c30 ; LDS.U.128 R48, [R60+0x1c00] ;
    dq 0x53fab30002c73466 ; IDP.4A.S8.S8 R102, R52.reuse, R44.reuse, R102 ;
    dq 0x53fab40002d73468 ; IDP.4A.S8.S8 R104, R52.reuse, R45.reuse, R104 ;
    dq 0x001fc840fe000712 ; [control word]
    dq 0x5cb8000006672a66 ; I2F.F32.S32 R102, R102 ;
    dq 0x53fab28002e73465 ; IDP.4A.S8.S8 R101, R52.reuse, R46, R101 ;
    dq 0x5cb8000006872a68 ; I2F.F32.S32 R104, R104 ;
    dq 0x181fc000fe4007f0 ; [control word]
    dq 0x53fab48002f73469 ; IDP.4A.S8.S8 R105, R52, R47, R105 ;
    dq 0x5cb8000006572a65 ; I2F.F32.S32 R101, R101 ;
    dq 0x53fab70002c7356e ; IDP.4A.S8.S8 R110, R53.reuse, R44.reuse, R110 ;
    dq 0x001fc8c0fe0007f2 ; [control word]
    dq 0x5cb8000006972a69 ; I2F.F32.S32 R105, R105 ;
    dq 0x53fab50002d7356a ; IDP.4A.S8.S8 R106, R53.reuse, R45.reuse, R106 ;
    dq 0x5cb8000006e72a6e ; I2F.F32.S32 R110, R110 ;
    dq 0x001fc000ea4207f0 ; [control word]
    dq 0x53fab68002e7356d ; IDP.4A.S8.S8 R109, R53.reuse, R46, R109 ;
    dq 0x5cb8000006a72a6a ; I2F.F32.S32 R106, R106 ;
    dq 0x53fab90002f73572 ; IDP.4A.S8.S8 R114, R53, R47, R114 ;
    dq 0x001fc8c0fe0007f2 ; [control word]
    dq 0x5cb8000006d72a6d ; I2F.F32.S32 R109, R109 ;
    dq 0x53fab88002c73671 ; IDP.4A.S8.S8 R113, R54.reuse, R44.reuse, R113 ;
    dq 0x5cb8000007272a72 ; I2F.F32.S32 R114, R114 ;
    dq 0x081fc000ee4607f0 ; [control word]
    dq 0x53fab78002d7366f ; IDP.4A.S8.S8 R111, R54.reuse, R45.reuse, R111 ;
    dq 0x5cb8000007172a71 ; I2F.F32.S32 R113, R113 ;
    dq 0x53fab80002e73670 ; IDP.4A.S8.S8 R112, R54.reuse, R46, R112 ;
    dq 0x001e4800fe0007f2 ; [control word]
    dq 0x5cb8000006f72a6f ; I2F.F32.S32 R111, R111 ;
    dq 0x53faba0002f73674 ; IDP.4A.S8.S8 R116, R54, R47, R116 ;
    dq 0x5cb8000007072a70 ; I2F.F32.S32 R112, R112 ;
    dq 0x081fc000e64207f0 ; [control word]
    dq 0x53fab98002c73773 ; IDP.4A.S8.S8 R115, R55.reuse, R44, R115 ;
    dq 0x5cb8000007472a74 ; I2F.F32.S32 R116, R116 ;
    dq 0x53fab20002d73764 ; IDP.4A.S8.S8 R100, R55.reuse, R45, R100 ;
    dq 0x001fc440fe000712 ; [control word]
    dq 0x5cb8000007372a73 ; I2F.F32.S32 R115, R115 ;
    dq 0x53fab18002e73763 ; IDP.4A.S8.S8 R99, R55.reuse, R46, R99 ;
    dq 0x5cb8000006472a64 ; I2F.F32.S32 R100, R100 ;
    dq 0x001fc400e22007f0 ; [control word]
    dq 0x53fab38002f73767 ; IDP.4A.S8.S8 R103, R55, R47, R103 ;
    dq 0xef4e1001d0073c34 ; LDS.U.128 R52, [R60+0x1d00] ;
    dq 0x5cb8000006372a63 ; I2F.F32.S32 R99, R99 ;
    dq 0x001fc401fc20071f ; [control word]
    dq 0x5cb8000006772a67 ; I2F.F32.S32 R103, R103 ;
    dq 0x5c6800000347305f ; FMUL R95, R48, R52 ;
    dq 0x5c68000003573160 ; FMUL R96, R49, R53 ;
    dq 0x101fc400fe6007f1 ; [control word]
    dq 0x5c68000003673261 ; FMUL R97, R50, R54 ;
    dq 0x5c68000003773362 ; FMUL R98, R51, R55 ;
    dq 0x5981360003875f6c ; FFMA R108, R95, -R56.reuse, R108 ;
    dq 0x081fc400fc2407f1 ; [control word]
    dq 0x598135800387606b ; FFMA R107, R96, -R56.reuse, R107 ;
    dq 0x5981288003876151 ; FFMA R81, R97, -R56, R81 ;
    dq 0x5981218003876243 ; FFMA R67, R98.reuse, -R56, R67 ;
    dq 0x101fc480fe2607f1 ; [control word]
    dq 0x5981210003975f42 ; FFMA R66, R95.reuse, -R57.reuse, R66 ;
    dq 0x5981000003976000 ; FFMA R0, R96, -R57.reuse, R0 ;
    dq 0x5981010003976102 ; FFMA R2, R97, -R57.reuse, R2 ;
    dq 0x181fc400fc2007f1 ; [control word]
    dq 0x5981018003976203 ; FFMA R3, R98, -R57, R3 ;
    dq 0x5981020003a75f04 ; FFMA R4, R95, -R58, R4 ;
    dq 0x5981028003a76005 ; FFMA R5, R96.reuse, -R58.reuse, R5 ;
    dq 0x101fc400fe2607f1 ; [control word]
    dq 0x5981030003a76106 ; FFMA R6, R97.reuse, -R58.reuse, R6 ;
    dq 0x5981038003a76207 ; FFMA R7, R98, -R58, R7 ;
    dq 0x5981040003b75f38 ; FFMA R56, R95, -R59.reuse, R8 ;
    dq 0x001fc000fc2407f1 ; [control word]
    dq 0x5981048003b76039 ; FFMA R57, R96, -R59.reuse, R9 ;
    dq 0x5981050003b7613a ; FFMA R58, R97, -R59, R10 ;
    dq 0x5981058003b7623c ; FFMA R60, R98, -R59, R11 ;
    dq 0x081fc4c1fe20071f ; [control word]
    dq 0xef4e100180071308 ; LDS.U.128 R8, [R19+0x1800] ;
    dq 0x5c68000000873034 ; FMUL R52, R48.reuse, R8.reuse ;
    dq 0x5c68000000973135 ; FMUL R53, R49.reuse, R9 ;
    dq 0x001fc400fe2007f4 ; [control word]
    dq 0x5c68000000a73036 ; FMUL R54, R48, R10 ;
    dq 0x598036000347666c ; FFMA R108, R102, R52, R108 ;
    dq 0x5c68000000873134 ; FMUL R52, R49, R8 ;
    dq 0x001fc408fe8027e1 ; [control word]
    dq 0x5980000003576a00 ; FFMA R0, R106, R53, R0 ;
    dq 0x5980020003677104 ; FFMA R4, R113, R54, R4 ;
    dq 0x598035800347686b ; FFMA R107, R104, R52, R107 ;
    dq 0x001fd000fe2407f1 ; [control word]
    dq 0x5c68000000873234 ; FMUL R52, R50, R8.reuse ;
    dq 0x5c68000000873308 ; FMUL R8, R51, R8 ;
    dq 0x4c98078005b70068 ; MOV R104, c[0x0][0x16c] ;
    dq 0x001f8400e22007f0 ; [control word]
    dq 0x5980288003476551 ; FFMA R81, R101, R52, R81 ;
    dq 0xef4e100081071334 ; LDS.U.128 R52, [R19+0x810] ;
    dq 0x5980218000876943 ; FFMA R67, R105, R8, R67 ;
    dq 0x001fd040fe2407f1 ; [control word]
    dq 0x5c68000000973008 ; FMUL R8, R48, R9.reuse ;
    dq 0x5c68000000b73365 ; FMUL R101, R51.reuse, R11 ;
    dq 0x3828000000576868 ; SHR.U32 R104, R104, 0x5 ;
    dq 0x001f8480fe2007f1 ; [control word]
    dq 0x5980210000876e42 ; FFMA R66, R110, R8, R66 ;
    dq 0x5c68000000973208 ; FMUL R8, R50, R9.reuse ;
    dq 0x5c68000000973309 ; FMUL R9, R51, R9 ;
    dq 0x001fc400fe2007f4 ; [control word]
    dq 0x5b6c038006870c2f ; ISETP.GE.U32.AND P5, PT, R12, R104, PT ;
    dq 0x5980010000876d02 ; FFMA R2, R109, R8, R2 ;
    dq 0x5980018000977203 ; FFMA R3, R114, R9, R3 ;
    dq 0x001f9080fe2407f1 ; [control word]
    dq 0x5c68000000a73209 ; FMUL R9, R50, R10.reuse ;
    dq 0x5c68000000a73108 ; FMUL R8, R49, R10.reuse ;
    dq 0x5c68000000a7330a ; FMUL R10, R51, R10 ;
    dq 0x001fc480fe2087f1 ; [control word]
    dq 0x5980030000977006 ; FFMA R6, R112, R9, R6 ;
    dq 0x5c68000000b73009 ; FMUL R9, R48, R11.reuse ;
    dq 0x5980028000876f05 ; FFMA R5, R111, R8, R5 ;
    dq 0x003f8400fe2017f1 ; [control word]
    dq 0x5980038000a77407 ; FFMA R7, R116, R10, R7 ;
    dq 0x5c68000000b7310a ; FMUL R10, R49, R11 ;
    dq 0x53fa9f8002273469 ; IDP.4A.S8.S8 R105, R52, R34, R63 ;
    dq 0x001fc400fe2207f1 ; [control word]
    dq 0x53faab8002373466 ; IDP.4A.S8.S8 R102, R52.reuse, R35, R87 ;
    dq 0x59801c0000977308 ; FFMA R8, R115, R9, R56 ;
    dq 0x5c68000000b73238 ; FMUL R56, R50, R11 ;
    dq 0x001f8400fe2007f1 ; [control word]
    dq 0x59801e000657670b ; FFMA R11, R103, R101, R60 ;
    dq 0x59801c8000a76409 ; FFMA R9, R100, R10, R57 ;
    dq 0x53fa9e8002073465 ; IDP.4A.S8.S8 R101, R52, R32, R61 ;
    dq 0x001fc000fe2207f1 ; [control word]
    dq 0x53faac8002073557 ; IDP.4A.S8.S8 R87, R53.reuse, R32, R89 ;
    dq 0x53faab0002173556 ; IDP.4A.S8.S8 R86, R53, R33, R86 ;
    dq 0x59801d000387630a ; FFMA R10, R99, R56, R58 ;
    dq 0x001cc400fe00071d ; [control word]
    dq 0xef4e1000a1071338 ; LDS.U.128 R56, [R19+0xa10] ;
    dq 0x53fa9f0002173463 ; IDP.4A.S8.S8 R99, R52, R33, R62 ;
    dq 0xef4e1000c107133c ; LDS.U.128 R60, [R19+0xc10] ;
    dq 0x181fc400fc2207f1 ; [control word]
    dq 0x53faac0002273558 ; IDP.4A.S8.S8 R88, R53.reuse, R34, R88 ;
    dq 0x53faad8002373534 ; IDP.4A.S8.S8 R52, R53, R35, R91 ;
    dq 0x53faae800207365d ; IDP.4A.S8.S8 R93, R54.reuse, R32.reuse, R93 ;
    dq 0x001fc440fe2607f1 ; [control word]
    dq 0x53faa98002173653 ; IDP.4A.S8.S8 R83, R54.reuse, R33.reuse, R83 ;
    dq 0x53faaa8002273655 ; IDP.4A.S8.S8 R85, R54.reuse, R34, R85 ;
    dq 0x53faad0002373635 ; IDP.4A.S8.S8 R53, R54, R35, R90 ;
    dq 0x081fc400fc2207f1 ; [control word]
    dq 0x53faa90002073752 ; IDP.4A.S8.S8 R82, R55.reuse, R32, R82 ;
    dq 0x53faaa0002173754 ; IDP.4A.S8.S8 R84, R55, R33, R84 ;
    dq 0x53faae000227375c ; IDP.4A.S8.S8 R92, R55.reuse, R34, R92 ;
    dq 0x183fc400eba007f0 ; [control word]
    dq 0x53faaf000237375e ; IDP.4A.S8.S8 R94, R55, R35, R94 ;
    dq 0xef4e1000e1071320 ; LDS.U.128 R32, [R19+0xe10] ;
    dq 0x53fab28002473865 ; IDP.4A.S8.S8 R101, R56.reuse, R36.reuse, R101 ;
    dq 0x001fc440fe2207f1 ; [control word]
    dq 0x53fab18002573863 ; IDP.4A.S8.S8 R99, R56.reuse, R37, R99 ;
    dq 0x53fab48002673869 ; IDP.4A.S8.S8 R105, R56.reuse, R38, R105 ;
    dq 0x53fab30002773866 ; IDP.4A.S8.S8 R102, R56, R39, R102 ;
    dq 0x181fc4c0fe2007e1 ; [control word]
    dq 0x53faab8002473957 ; IDP.4A.S8.S8 R87, R57, R36, R87 ;
    dq 0x53faab0002573956 ; IDP.4A.S8.S8 R86, R57.reuse, R37.reuse, R86 ;
    dq 0x53faac0002673958 ; IDP.4A.S8.S8 R88, R57.reuse, R38.reuse, R88 ;
    dq 0x081fc440fe2007f1 ; [control word]
    dq 0x53fa9a0002773934 ; IDP.4A.S8.S8 R52, R57, R39, R52 ;
    dq 0x53faae8002473a5d ; IDP.4A.S8.S8 R93, R58.reuse, R36, R93 ;
    dq 0x53faa98002573a53 ; IDP.4A.S8.S8 R83, R58.reuse, R37, R83 ;
    dq 0x081fc480fe2007e1 ; [control word]
    dq 0x53faaa8002673a55 ; IDP.4A.S8.S8 R85, R58, R38, R85 ;
    dq 0x53fa9a8002773a35 ; IDP.4A.S8.S8 R53, R58, R39.reuse, R53 ;
    dq 0x53faa90002473b52 ; IDP.4A.S8.S8 R82, R59.reuse, R36, R82 ;
    dq 0x001fc040fe2207f1 ; [control word]
    dq 0x53faaa0002573b54 ; IDP.4A.S8.S8 R84, R59.reuse, R37, R84 ;
    dq 0x53faae0002673b5c ; IDP.4A.S8.S8 R92, R59.reuse, R38, R92 ;
    dq 0x53faaf0002773b5e ; IDP.4A.S8.S8 R94, R59, R39, R94 ;
    dq 0x181fc402fc200711 ; [control word]
    dq 0xef4e1001a1071324 ; LDS.U.128 R36, [R19+0x1a10] ;
    dq 0x53fab28002873c65 ; IDP.4A.S8.S8 R101, R60, R40, R101 ;
    dq 0x53fab18002973c63 ; IDP.4A.S8.S8 R99, R60.reuse, R41.reuse, R99 ;
    dq 0x081fc400fe2607f1 ; [control word]
    dq 0x53fab48002a73c69 ; IDP.4A.S8.S8 R105, R60.reuse, R42.reuse, R105 ;
    dq 0x53fab30002b73c66 ; IDP.4A.S8.S8 R102, R60, R43, R102 ;
    dq 0x53faab8002873d37 ; IDP.4A.S8.S8 R55, R61.reuse, R40, R87 ;
    dq 0x101fc400fc2207f1 ; [control word]
    dq 0x53faab0002973d38 ; IDP.4A.S8.S8 R56, R61.reuse, R41, R86 ;
    dq 0x53faac0002a73d58 ; IDP.4A.S8.S8 R88, R61, R42, R88 ;
    dq 0x53fa9a0002b73d3a ; IDP.4A.S8.S8 R58, R61, R43.reuse, R52 ;
    dq 0x081fc440fe2607f1 ; [control word]
    dq 0x53faae8002873e5d ; IDP.4A.S8.S8 R93, R62.reuse, R40.reuse, R93 ;
    dq 0x53faa98002973e53 ; IDP.4A.S8.S8 R83, R62.reuse, R41, R83 ;
    dq 0x53faaa8002a73e55 ; IDP.4A.S8.S8 R85, R62.reuse, R42, R85 ;
    dq 0x081fc400fc2007f1 ; [control word]
    dq 0x53fa9a8002b73e3c ; IDP.4A.S8.S8 R60, R62, R43, R53 ;
    dq 0x53faa90002873f52 ; IDP.4A.S8.S8 R82, R63, R40, R82 ;
    dq 0x53faaa0002973f54 ; IDP.4A.S8.S8 R84, R63.reuse, R41, R84 ;
    dq 0x001cc400fe0207f1 ; [control word]
    dq 0x53faae0002a73f5c ; IDP.4A.S8.S8 R92, R63.reuse, R42, R92 ;
    dq 0x53faaf0002b73f5e ; IDP.4A.S8.S8 R94, R63, R43, R94 ;
    dq 0xef4e100181071328 ; LDS.U.128 R40, [R19+0x1810] ;
    dq 0x001d4880fe0427f2 ; [control word]
    dq 0x53fab28002c72034 ; IDP.4A.S8.S8 R52, R32, R44.reuse, R101 ;
    dq 0x53fa9b8002c72137 ; IDP.4A.S8.S8 R55, R33, R44.reuse, R55 ;
    dq 0x5cb8000003472a3b ; I2F.F32.S32 R59, R52 ;
    dq 0x001fc000ee4407f0 ; [control word]
    dq 0x53faae8002c7225d ; IDP.4A.S8.S8 R93, R34, R44.reuse, R93 ;
    dq 0x5cb8000003772a37 ; I2F.F32.S32 R55, R55 ;
    dq 0x53faa90002c7232c ; IDP.4A.S8.S8 R44, R35, R44, R82 ;
    dq 0x101fc401fc2007f1 ; [control word]
    dq 0x5cb8000005d72a5d ; I2F.F32.S32 R93, R93 ;
    dq 0x5981240002775f48 ; FFMA R72, R95, -R39, R72 ;
    dq 0x5981238002776047 ; FFMA R71, R96, -R39.reuse, R71 ;
    dq 0x081fc400fe2407f1 ; [control word]
    dq 0x5981230002776146 ; FFMA R70, R97, -R39.reuse, R70 ;
    dq 0x5981228002776245 ; FFMA R69, R98, -R39, R69 ;
    dq 0x59813c0002475f78 ; FFMA R120, R95.reuse, -R36, R120 ;
    dq 0x101fc000fc4007f1 ; [control word]
    dq 0x5981280002575f50 ; FFMA R80, R95, -R37, R80 ;
    dq 0x53fab18002d72035 ; IDP.4A.S8.S8 R53, R32, R45, R99 ;
    dq 0x53fab48002e72036 ; IDP.4A.S8.S8 R54, R32, R46.reuse, R105 ;
    dq 0x101fc8c0fe2007f1 ; [control word]
    dq 0x5cb8000003572a35 ; I2F.F32.S32 R53, R53 ;
    dq 0x53fa9c0002d72138 ; IDP.4A.S8.S8 R56, R33.reuse, R45.reuse, R56 ;
    dq 0x53faac0002e72139 ; IDP.4A.S8.S8 R57, R33, R46.reuse, R88 ;
    dq 0x001fc000fe4607f0 ; [control word]
    dq 0x53faa98002d72253 ; IDP.4A.S8.S8 R83, R34.reuse, R45.reuse, R83 ;
    dq 0x5cb8000003972a39 ; I2F.F32.S32 R57, R57 ;
    dq 0x53faaa8002e72255 ; IDP.4A.S8.S8 R85, R34, R46, R85 ;
    dq 0x085fc000fc4007f1 ; [control word]
    dq 0x5cb8000005372a34 ; I2F.F32.S32 R52, R83 ;
    dq 0x53faaa0002d7232d ; IDP.4A.S8.S8 R45, R35, R45, R84 ;
    dq 0x5c6800000287303d ; FMUL R61, R48.reuse, R40 ;
    dq 0x081fc4c0fe2007f1 ; [control word]
    dq 0x5cb8000002d72a2d ; I2F.F32.S32 R45, R45 ;
    dq 0x5c6800000297303e ; FMUL R62, R48.reuse, R41.reuse ;
    dq 0x5c68000002a7303f ; FMUL R63, R48.reuse, R42 ;
    dq 0x001f8480fe2007f1 ; [control word]
    dq 0x5c68000002b73052 ; FMUL R82, R48, R43 ;
    dq 0x5c68000002973130 ; FMUL R48, R49, R41.reuse ;
    dq 0x5c68000002973227 ; FMUL R39, R50, R41 ;
    dq 0x081fc000e24007f0 ; [control word]
    dq 0x5c68000002973313 ; FMUL R19, R51, R41 ;
    dq 0x5cb8000002c72a29 ; I2F.F32.S32 R41, R44 ;
    dq 0x53faae0002e7232e ; IDP.4A.S8.S8 R46, R35.reuse, R46, R92 ;
    dq 0x101fc480fe2007f1 ; [control word]
    dq 0x5cb8000005572a2c ; I2F.F32.S32 R44, R85 ;
    dq 0x53fab30002f72020 ; IDP.4A.S8.S8 R32, R32, R47.reuse, R102 ;
    dq 0x53fa9d0002f72121 ; IDP.4A.S8.S8 R33, R33, R47.reuse, R58 ;
    dq 0x101fc400fc2407f1 ; [control word]
    dq 0x53fa9e0002f72222 ; IDP.4A.S8.S8 R34, R34, R47.reuse, R60 ;
    dq 0x53faaf0002f72323 ; IDP.4A.S8.S8 R35, R35, R47, R94 ;
    dq 0x5981260002675f4c ; FFMA R76, R95, -R38.reuse, R76 ;
    dq 0x001fc440fe2607f1 ; [control word]
    dq 0x59813b8002476077 ; FFMA R119, R96.reuse, -R36.reuse, R119 ;
    dq 0x598127800257604f ; FFMA R79, R96.reuse, -R37, R79 ;
    dq 0x598125800267604b ; FFMA R75, R96, -R38, R75 ;
    dq 0x101fc400fc2207f1 ; [control word]
    dq 0x59813b0002476176 ; FFMA R118, R97.reuse, -R36, R118 ;
    dq 0x598127000257614e ; FFMA R78, R97, -R37, R78 ;
    dq 0x598125000267614a ; FFMA R74, R97, -R38.reuse, R74 ;
    dq 0x001fc440fe2207f1 ; [control word]
    dq 0x59813a8002476275 ; FFMA R117, R98.reuse, -R36, R117 ;
    dq 0x598126800257624d ; FFMA R77, R98.reuse, -R37, R77 ;
    dq 0x5981248002676249 ; FFMA R73, R98, -R38, R73 ;
    dq 0x101fc000fc2207f1 ; [control word]
    dq 0x5c6800000287313a ; FMUL R58, R49.reuse, R40 ;
    dq 0x5c68000002a73126 ; FMUL R38, R49, R42 ;
    dq 0x5c68000002b7313c ; FMUL R60, R49, R43.reuse ;
    dq 0x001fc4c0fe000732 ; [control word]
    dq 0x5cb8000003872a31 ; I2F.F32.S32 R49, R56 ;
    dq 0x5c6800000287322f ; FMUL R47, R50.reuse, R40.reuse ;
    dq 0x5cb8000002372a38 ; I2F.F32.S32 R56, R35 ;
    dq 0x001e4400fe0207f1 ; [control word]
    dq 0x5c68000002a73225 ; FMUL R37, R50.reuse, R42 ;
    dq 0x5c68000002b73224 ; FMUL R36, R50, R43 ;
    dq 0x5cb8000002072a32 ; I2F.F32.S32 R50, R32 ;
    dq 0x001fc000fc2207f1 ; [control word]
    dq 0x5c68000002873328 ; FMUL R40, R51.reuse, R40 ;
    dq 0x5c68000002a7332a ; FMUL R42, R51, R42 ;
    dq 0x5c68000002b7332b ; FMUL R43, R51, R43 ;
    dq 0x001d4404fe000791 ; [control word]
    dq 0x5cb8000002272a33 ; I2F.F32.S32 R51, R34 ;
    dq 0x59803c0003d73b78 ; FFMA R120, R59, R61, R120 ;
    dq 0x5cb8000003672a3d ; I2F.F32.S32 R61, R54 ;
    dq 0x003fc000ee2047f0 ; [control word]
    dq 0x5980280003e73750 ; FFMA R80, R55, R62, R80 ;
    dq 0x5cb8000002172a3e ; I2F.F32.S32 R62, R33 ;
    dq 0x5980240005272948 ; FFMA R72, R41, R82, R72 ;
    dq 0x001f8400fe200711 ; [control word]
    dq 0x5cb8000002e72a29 ; I2F.F32.S32 R41, R46 ;
    dq 0x5980260003f75d4c ; FFMA R76, R93, R63, R76 ;
    dq 0x59803b8003a73577 ; FFMA R119, R53, R58, R119 ;
    dq 0x001fc402fe2007f1 ; [control word]
    dq 0x598025800267344b ; FFMA R75, R52, R38, R75 ;
    dq 0x598027800307314f ; FFMA R79, R49, R48, R79 ;
    dq 0x5980238003c72d47 ; FFMA R71, R45, R60, R71 ;
    dq 0x021f8400fe2007f1 ; [control word]
    dq 0x598027000277394e ; FFMA R78, R57, R39, R78 ;
    dq 0x5980250002572c4a ; FFMA R74, R44, R37, R74 ;
    dq 0x59803a8002873275 ; FFMA R117, R50, R40, R117 ;
    dq 0x009fc400fe2007f1 ; [control word]
    dq 0x5980228002b73845 ; FFMA R69, R56, R43, R69 ;
    dq 0x5980248002a73349 ; FFMA R73, R51, R42, R73 ;
    dq 0x59803b0002f73d76 ; FFMA R118, R61, R47, R118 ;
    dq 0x041ff401fe0047f1 ; [control word]
    dq 0x5980268001373e4d ; FFMA R77, R62, R19, R77 ;
    dq 0x5980230002472946 ; FFMA R70, R41, R36, R70 ;
    dq 0xe24000003d85000f ; @P5 BRA 0x1eb8 ;
    dq 0x041fc400e22207f0 ; [control word]
    dq 0x3828000000370c13 ; SHR.U32 R19, R12.reuse, 0x3 ;
    dq 0xf0c8000002170068 ; S2R R104, SR_TID.X ;
    dq 0x010000000307f011 ; MOV32I R17, 0x30 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x3800000020170c18 ; BFE.U32 R24, R12, 0x201 ;
    dq 0x5c9807800ff70024 ; MOV R36, RZ ;
    dq 0x5c9807800ff70025 ; MOV R37, RZ ;
    dq 0x081fd800fe2007e1 ; [control word]
    dq 0x5c9807800ff70020 ; MOV R32, RZ ;
    dq 0x50880380e0075030 ; PSET.AND.AND R48, P5, PT, PT ;
    dq 0x360008800b071311 ; XMAD R17, R19.reuse, 0xb0, R17 ;
    dq 0x003fd800fe2007f6 ; [control word]
    dq 0x362008900b071311 ; XMAD.PSL R17, R19.H1, 0xb0, R17 ;
    dq 0x5c18028001171811 ; ISCADD R17, R24, R17, 0x5 ;
    dq 0x0400000000376868 ; LOP32I.AND R104, R104, 0x3 ;
    dq 0x081fd800ffa007e6 ; [control word]
    dq 0x3848000000376868 ; SHL R104, R104, 0x3 ;
    dq 0x5c10000001176811 ; IADD R17, R104, R17 ;
    dq 0x5c10800001471118 ; IADD R24.CC, R17.reuse, R20 ;
    dq 0x0002c400fe0007f2 ; [control word]
    dq 0x5c1008000157ff19 ; IADD.X R25, RZ, R21 ;
    dq 0x5c1080000167111a ; IADD R26.CC, R17, R22 ;
    dq 0xeed5200000091824 ; @!P1 LDG.E.64 R36, [R24] ;
    dq 0x001ec400fe4007f5 ; [control word]
    dq 0x5c9807800ff70021 ; MOV R33, RZ ;
    dq 0x5c1008000177ff1b ; IADD.X R27, RZ, R23 ;
    dq 0xeed52000000a1a20 ; @!P2 LDG.E.64 R32, [R26] ;
    dq 0x001fd840fec007e6 ; [control word]
    dq 0x010000000107f011 ; MOV32I R17, 0x10 ;
    dq 0x360008800b071311 ; XMAD R17, R19.reuse, 0xb0, R17 ;
    dq 0x362008900b071311 ; XMAD.PSL R17, R19.H1, 0xb0, R17 ;
    dq 0x001fc441fec007f6 ; [control word]
    dq 0x5c10000001176811 ; IADD R17, R104, R17 ;
    dq 0x5c10800001471118 ; IADD R24.CC, R17.reuse, R20 ;
    dq 0x5c1008000157ff19 ; IADD.X R25, RZ, R21 ;
    dq 0x081fd000fe2007e1 ; [control word]
    dq 0x5c1080000167111c ; IADD R28.CC, R17, R22 ;
    dq 0x3846300000170cff ; LOP.AND.NZ P6, RZ, R12, 0x1 ;
    dq 0x36007f800b071311 ; XMAD R17, R19.reuse, 0xb0, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c1008000177ff1d ; IADD.X R29, RZ, R23 ;
    dq 0x1c10000002070d0d ; IADD32I R13.CC, R13, 0x20 ;
    dq 0x362008900b071313 ; XMAD.PSL R19, R19.H1, 0xb0, R17 ;
    dq 0x001fc400fe2007e4 ; [control word]
    dq 0x1c00000004077d31 ; IADD32I R49, R125, 0x40 ;
    dq 0x5c10080000e7ff0e ; IADD.X R14, RZ, R14 ;
    dq 0x1c10000000470f0f ; IADD32I R15.CC, R15, 0x4 ;
    dq 0x001ec400fe0007f1 ; [control word]
    dq 0x5c9807800ff70026 ; MOV R38, RZ ;
    dq 0x5c9807800ff70027 ; MOV R39, RZ ;
    dq 0xeed5200000091826 ; @!P1 LDG.E.64 R38, [R24] ;
    dq 0x0002c800fe0007f1 ; [control word]
    dq 0x5c9807800ff70022 ; MOV R34, RZ ;
    dq 0x5c9807800ff70023 ; MOV R35, RZ ;
    dq 0xeed52000000a1c22 ; @!P2 LDG.E.64 R34, [R28] ;
    dq 0x001fc440fec007e1 ; [control word]
    dq 0x5c1008000107ff10 ; IADD.X R16, RZ, R16 ;
    dq 0x5c10800001471328 ; IADD R40.CC, R19.reuse, R20 ;
    dq 0x5c1008000157ff29 ; IADD.X R41, RZ, R21 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c1080000167132a ; IADD R42.CC, R19, R22 ;
    dq 0x5c98078000f4002c ; @P4 MOV R44, R15 ;
    dq 0x5c9807800104002d ; @P4 MOV R45, R16 ;
    dq 0x001fc400fe4007e1 ; [control word]
    dq 0x5c98078000d8002e ; @!P0 MOV R46, R13 ;
    dq 0x5c98078000e8002f ; @!P0 MOV R47, R14 ;
    dq 0x5c1008000177ff2b ; IADD.X R43, RZ, R23 ;
    dq 0x001fc400362007f0 ; [control word]
    dq 0x5c9807800ff70011 ; MOV R17, RZ ;
    dq 0xeed4200000042c11 ; @P4 LDG.E R17, [R44] ;
    dq 0x5c9807800ff70040 ; MOV R64, RZ ;
    dq 0x003f8400362007f0 ; [control word]
    dq 0x5c9807800ff70041 ; MOV R65, RZ ;
    dq 0xeed5200000082e40 ; @!P0 LDG.E.64 R64, [R46] ;
    dq 0x5c9807800ff7001c ; MOV R28, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff7001d ; MOV R29, RZ ;
    dq 0x5c9807800ff7001e ; MOV R30, RZ ;
    dq 0x5c9807800ff7001f ; MOV R31, RZ ;
    dq 0x001f8400fe2007f3 ; [control word]
    dq 0xf0f0000034470000 ; DEPBAR.LE SB5, 0x4 ;
    dq 0x3828000000462424 ; @P6 SHR.U32 R36, R36, 0x4 ;
    dq 0x3828000000462525 ; @P6 SHR.U32 R37, R37, 0x4 ;
    dq 0x001fb400fe2007f1 ; [control word]
    dq 0x3828000000462020 ; @P6 SHR.U32 R32, R32, 0x4 ;
    dq 0x3828000000462121 ; @P6 SHR.U32 R33, R33, 0x4 ;
    dq 0x4b62058005a73137 ; ISETP.LT.U32.AND P6, PT, R49, c[0x0][0x168], !P3 ;
    dq 0x001fc400fe2001b1 ; [control word]
    dq 0xeed6200000062a1c ; @P6 LDG.E.128 R28, [R42] ;
    dq 0x4b62058005a77d2f ; ISETP.LT.U32.AND P5, PT, R125, c[0x0][0x168], !P3 ;
    dq 0x5c9807800ff70018 ; MOV R24, RZ ;
    dq 0x001fe400fe2007e1 ; [control word]
    dq 0x5c9807800ff70019 ; MOV R25, RZ ;
    dq 0x5c9807800ff7001a ; MOV R26, RZ ;
    dq 0x5c9807800ff7001b ; MOV R27, RZ ;
    dq 0x001fc400fe2001b1 ; [control word]
    dq 0xeed6200000052818 ; @P5 LDG.E.128 R24, [R40] ;
    dq 0x5b6b03800ff7302f ; ISETP.NE.AND P5, PT, R48, RZ, PT ;
    dq 0x0400000000770c30 ; LOP32I.AND R48, R12, 0x7 ;
    dq 0x001fc400fe2007e1 ; [control word]
    dq 0x0400f0f0f0f72424 ; LOP32I.AND R36, R36, 0xf0f0f0f ;
    dq 0x0400f0f0f0f72525 ; LOP32I.AND R37, R37, 0xf0f0f0f ;
    dq 0x0400f0f0f0f72020 ; LOP32I.AND R32, R32, 0xf0f0f0f ;
    dq 0x101fc400fe6007f2 ; [control word]
    dq 0x0400f0f0f0f72121 ; LOP32I.AND R33, R33, 0xf0f0f0f ;
    dq 0xf0f0000034470000 ; DEPBAR.LE SB5, 0x4 ;
    dq 0x5c28000003072626 ; SHR.U32 R38, R38, R48.reuse ;
    dq 0x001fcc80fe2007e1 ; [control word]
    dq 0x5c28000003072727 ; SHR.U32 R39, R39, R48 ;
    dq 0x5c28000003072222 ; SHR.U32 R34, R34, R48.reuse ;
    dq 0x5c28000003072323 ; SHR.U32 R35, R35, R48 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x0400101010172626 ; LOP32I.AND R38, R38, 0x1010101 ;
    dq 0x0400101010172727 ; LOP32I.AND R39, R39, 0x1010101 ;
    dq 0x0400101010172222 ; LOP32I.AND R34, R34, 0x1010101 ;
    dq 0x001fc400fe2007e3 ; [control word]
    dq 0x0400101010172323 ; LOP32I.AND R35, R35, 0x1010101 ;
    dq 0x5c1802000247267c ; ISCADD R124, R38, R36, 0x4 ;
    dq 0x5c1802000257277b ; ISCADD R123, R39, R37, 0x4 ;
    dq 0x005ff400fec007f1 ; [control word]
    dq 0x5c1802000207227a ; ISCADD R122, R34, R32, 0x4 ;
    dq 0x5c18020002172379 ; ISCADD R121, R35, R33, 0x4 ;
    dq 0xe24000003c05000f ; @P5 BRA 0x2280 ;
    dq 0x001fc440fe0007f3 ; [control word]
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x36c07f8888074013 ; PRMT R19, R64.reuse, 0x8880, RZ ;
    dq 0xe290000037800000 ; SSY 0x2258 ;
    dq 0x001fc440fe2207f1 ; [control word]
    dq 0x36c07f8999174020 ; PRMT R32, R64.reuse, 0x9991, RZ ;
    dq 0x36c07f8aaa274021 ; PRMT R33, R64.reuse, 0xaaa2, RZ ;
    dq 0x36c07f8bbb374022 ; PRMT R34, R64, 0xbbb3, RZ ;
    dq 0x081fc400fe2007e4 ; [control word]
    dq 0x36c07f8888074124 ; PRMT R36, R65, 0x8880, RZ ;
    dq 0x5cc0100001372113 ; IADD3 R19, R33, R19, R32 ;
    dq 0x36c07f8999174120 ; PRMT R32, R65.reuse, 0x9991, RZ ;
    dq 0x001fd400fe2207f4 ; [control word]
    dq 0x36c07f8aaa274121 ; PRMT R33, R65.reuse, 0xaaa2, RZ ;
    dq 0x5cc0110001372413 ; IADD3 R19, R36, R19, R34 ;
    dq 0x36c07f8bbb374122 ; PRMT R34, R65, 0xbbb3, RZ ;
    dq 0x001c4400fc8007e6 ; [control word]
    dq 0x5cc0100001372113 ; IADD3 R19, R33, R19, R32 ;
    dq 0x5c10000002271321 ; IADD R33, R19, R34 ;
    dq 0xef17007cf0272113 ; SHFL.BFLY PT, R19, R33, 0x2, 0x1f ;
    dq 0x001c4401fc8007ff ; [control word]
    dq 0x04400001e0071228 ; LOP32I.XOR R40, R18, 0x1e00 ;
    dq 0x5c10000001372113 ; IADD R19, R33, R19 ;
    dq 0xef17007cf0171320 ; SHFL.BFLY PT, R32, R19, 0x1, 0x1f ;
    dq 0x0007c400fe0007e4 ; [control word]
    dq 0x5c10000002877e12 ; IADD R18, R126, R40 ;
    dq 0x5c10000002877f22 ; IADD R34, R127, R40 ;
    dq 0xef5c00000007127c ; STS [R18], R124 ;
    dq 0x0007c4003e2001f1 ; [control word]
    dq 0xef5c00002007127b ; STS [R18+0x200], R123 ;
    dq 0xef5c00001007127a ; STS [R18+0x100], R122 ;
    dq 0xef5c000030071279 ; STS [R18+0x300], R121 ;
    dq 0x0007c401fe0001f1 ; [control word]
    dq 0xef5c000100072240 ; STS [R34+0x1000], R64 ;
    dq 0x5c10000002071320 ; IADD R32, R19, R32 ;
    dq 0xef5c000110072241 ; STS [R34+0x1100], R65 ;
    dq 0x001c5802fe0007fd ; [control word]
    dq 0xf0f800000003000f ; @P3 SYNC ;
    dq 0x0400000000770c12 ; LOP32I.AND R18, R12, 0x7 ;
    dq 0xf0c8000002170023 ; S2R R35, SR_TID.X ;
    dq 0x003fd800e62007f0 ; [control word]
    dq 0x366c03800047122f ; ISETP.GE.U32.AND P5, PT, R18, 0x4, PT ;
    dq 0x5cb8000002072a20 ; I2F.F32.S32 R32, R32 ;
    dq 0x3828000000272323 ; SHR.U32 R35, R35, 0x2 ;
    dq 0x001ff4021e4007e4 ; [control word]
    dq 0x5c18010002872329 ; ISCADD R41, R35, R40, 0x2 ;
    dq 0xef5c0001d0072920 ; STS [R41+0x1d00], R32 ;
    dq 0xe24000000705000f ; @P5 BRA 0x20b0 ;
    dq 0x101fc4a1fe2007f6 ; [control word]
    dq 0x3848000000371213 ; SHL R19, R18, 0x3 ;
    dq 0x5c28000001371a20 ; SHR.U32 R32, R26, R19.reuse ;
    dq 0x5c28000001371d21 ; SHR.U32 R33, R29, R19.reuse ;
    dq 0x001f8400fc6407f1 ; [control word]
    dq 0x5c28000001371912 ; SHR.U32 R18, R25, R19.reuse ;
    dq 0x5c28000001371e22 ; SHR.U32 R34, R30, R19 ;
    dq 0x0400000003f72013 ; LOP32I.AND R19, R32, 0x3f ;
    dq 0x001fc000fc2007e1 ; [control word]
    dq 0x0400000003f72120 ; LOP32I.AND R32, R33, 0x3f ;
    dq 0x0400000003f71212 ; LOP32I.AND R18, R18, 0x3f ;
    dq 0x0400000003f72221 ; LOP32I.AND R33, R34, 0x3f ;
    dq 0x003fd800fec007fd ; [control word]
    dq 0xe24000000e87000f ; BRA 0x2198 ;
    dq 0x1c0fffffffc71212 ; IADD32I R18, R18, -0x4 ;
    dq 0x3848000000371220 ; SHL R32, R18, 0x3 ;
    dq 0x101fc480fe2507f1 ; [control word]
    dq 0x5c28000002071a21 ; SHR.U32 R33, R26, R32.reuse ;
    dq 0x5c28000002071e25 ; SHR.U32 R37, R30, R32.reuse ;
    dq 0x5c28000002071913 ; SHR.U32 R19, R25, R32.reuse ;
    dq 0x001fc480fe2007e1 ; [control word]
    dq 0x5c28000002071b12 ; SHR.U32 R18, R27, R32 ;
    dq 0x5c28000002071d23 ; SHR.U32 R35, R29, R32.reuse ;
    dq 0x5c28000002071f22 ; SHR.U32 R34, R31, R32 ;
    dq 0x001fc800fe2007f1 ; [control word]
    dq 0x3800000020672121 ; BFE.U32 R33, R33, 0x206 ;
    dq 0x3800000020672525 ; BFE.U32 R37, R37, 0x206 ;
    dq 0x3800000020671320 ; BFE.U32 R32, R19, 0x206 ;
    dq 0x001fc400fc2007e1 ; [control word]
    dq 0x3800000020672324 ; BFE.U32 R36, R35, 0x206 ;
    dq 0x3800000040471213 ; BFE.U32 R19, R18, 0x404 ;
    dq 0x0400000000f71212 ; LOP32I.AND R18, R18, 0xf ;
    dq 0x001fc400fe2007e1 ; [control word]
    dq 0x3800000040472223 ; BFE.U32 R35, R34, 0x404 ;
    dq 0x0400000000f72222 ; LOP32I.AND R34, R34, 0xf ;
    dq 0x3848000000472121 ; SHL R33, R33, 0x4 ;
    dq 0x001fc400fc6007f2 ; [control word]
    dq 0x3848000000472525 ; SHL R37, R37, 0x4 ;
    dq 0x5c18020001272012 ; ISCADD R18, R32, R18, 0x4 ;
    dq 0x5c47020002171313 ; LOP.OR R19, R19, R33 ;
    dq 0x001fc400fcc007e1 ; [control word]
    dq 0x5c18020002272420 ; ISCADD R32, R36, R34, 0x4 ;
    dq 0x5c47020002572321 ; LOP.OR R33, R35, R37 ;
    dq 0x5cb8000001270a12 ; I2F.F32.U32 R18, R18 ;
    dq 0x001cc400fe200711 ; [control word]
    dq 0x5ca8018001870623 ; F2F.F32.F16.RZ R35, R24 ;
    dq 0x5cb8000001370a13 ; I2F.F32.U32 R19, R19 ;
    dq 0x5ca8038001870624 ; F2F.F32.F16.RZ R36, R24.H1 ;
    dq 0x001fc400ea2007f1 ; [control word]
    dq 0x5cb8000002070a20 ; I2F.F32.U32 R32, R32 ;
    dq 0x5ca8018001c70625 ; F2F.F32.F16.RZ R37, R28 ;
    dq 0x5cb8000002170a21 ; I2F.F32.U32 R33, R33 ;
    dq 0x003f90009e200771 ; [control word]
    dq 0x5ca8038001c70626 ; F2F.F32.F16.RZ R38, R28.H1 ;
    dq 0xef5c0001c0072911 ; STS [R41+0x1c00], R17 ;
    dq 0x5c68000001272322 ; FMUL R34, R35, R18 ;
    dq 0x009fc0009e8017f0 ; [control word]
    dq 0x5c68000001372423 ; FMUL R35, R36, R19 ;
    dq 0xef5c000180072922 ; STS [R41+0x1800], R34 ;
    dq 0x5c68000002072512 ; FMUL R18, R37, R32 ;
    dq 0x0013d008fe0004f4 ; [control word]
    dq 0xef5c0001a0072923 ; STS [R41+0x1a00], R35 ;
    dq 0x5c68000002172613 ; FMUL R19, R38, R33 ;
    dq 0xef5c000190072912 ; STS [R41+0x1900], R18 ;
    dq 0x025fc000ffa004f1 ; [control word]
    dq 0xef5c0001b0072913 ; STS [R41+0x1b00], R19 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x5c98078002870012 ; MOV R18, R40 ;
    dq 0x001ff400fea007ff ; [control word]
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0xe2400ffe6807000f ; BRA 0x900 ;
    dq 0x001fc000e22007f0 ; [control word]
    dq 0x4c98078005a7000c ; MOV R12, c[0x0][0x168] ;
    dq 0xf0c8000002670020 ; S2R R32, SR_CTAID.Y ;
    dq 0x4c98078005e7000e ; MOV R14, c[0x0][0x178] ;
    dq 0x001cfc00fe0007f6 ; [control word]
    dq 0xe290000031000000 ; SSY 0x25c0 ;
    dq 0x4b44070005e70c0c ; ICMP.EQ.U32 R12, R12, c[0x0][0x178], R14 ;
    dq 0xf0c8000002170013 ; S2R R19, SR_TID.X ;
    dq 0x001fd802fec00ff1 ; [control word]
    dq 0x3848000000772020 ; SHL R32, R32, 0x7 ;
    dq 0x3828000000471313 ; SHR.U32 R19, R19, 0x4 ;
    dq 0x5c1801800207130d ; ISCADD R13, R19, R32, 0x3 ;
    dq 0x001c4400ffa007ed ; [control word]
    dq 0x4b6c038005a70d07 ; ISETP.GE.U32.AND P0, PT, R13, c[0x0][0x168], PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0xf0c8000002570020 ; S2R R32, SR_CTAID.X ;
    dq 0x001fc401fe00073f ; [control word]
    dq 0xf0c8000002170013 ; S2R R19, SR_TID.X ;
    dq 0x3848000000672020 ; SHL R32, R32, 0x6 ;
    dq 0xe29000000b000000 ; SSY 0x23d0 ;
    dq 0x041fb400fec017f6 ; [control word]
    dq 0x0400000000f71313 ; LOP32I.AND R19, R19, 0xf ;
    dq 0x5c18010002071312 ; ISCADD R18, R19, R32, 0x2 ;
    dq 0x5b6c038004471207 ; ISETP.GE.U32.AND P0, PT, R18, R68, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00068000c7120f ; XMAD R15, R18, R12, R13 ;
    dq 0x5b007fa800c71210 ; XMAD.MRG R16, R18, R12.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff2f ; ISETP.NE.U32.AND P5, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b3007980107120e ; XMAD.PSL.CBCC R14, R18.H1, R16.H1, R15 ;
    dq 0x3828000001e70e0f ; SHR.U32 R15, R14.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070e0e ; ISCADD R14.CC, R14, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170f0f ; IADD.X R15, R15, c[0x0][0x144] ;
    dq 0xe2400000018d000f ; @!P5 BRA 0x23b8 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070e11 ; LDG.E R17, [R14] ;
    dq 0x5c58000001176c6c ; FADD R108, R108, R17 ;
    dq 0xeedc200000070e6c ; STG.E [R14], R108 ;
    dq 0x001fd801fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c0000000017120e ; IADD32I R14, R18, 0x1 ;
    dq 0xe290000009800000 ; SSY 0x2478 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038004470e07 ; ISETP.GE.U32.AND P0, PT, R14, R68, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00068000c70e0f ; XMAD R15, R14, R12, R13 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800c70e10 ; XMAD.MRG R16, R14, R12.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30079801070e0e ; XMAD.PSL.CBCC R14, R14.H1, R16.H1, R15 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70e0f ; SHR.U32 R15, R14.reuse, 0x1e ;
    dq 0x4c18810005070e0e ; ISCADD R14.CC, R14, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170f0f ; IADD.X R15, R15, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x2460 ;
    dq 0xeed4200000070e10 ; LDG.E R16, [R14] ;
    dq 0x5c58000001076b6b ; FADD R107, R107, R16 ;
    dq 0x003fc000ffa000f1 ; [control word]
    dq 0xeedc200000070e6b ; STG.E [R14], R107 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c0000000027120e ; IADD32I R14, R18, 0x2 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x2520 ;
    dq 0x5b6c038004470e07 ; ISETP.GE.U32.AND P0, PT, R14, R68, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x5b00068000c70e0f ; XMAD R15, R14, R12, R13 ;
    dq 0x5b007fa800c70e10 ; XMAD.MRG R16, R14, R12.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30079801070e0e ; XMAD.PSL.CBCC R14, R14.H1, R16.H1, R15 ;
    dq 0x3828000001e70e0f ; SHR.U32 R15, R14.reuse, 0x1e ;
    dq 0x4c18810005070e0e ; ISCADD R14.CC, R14, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170f0f ; IADD.X R15, R15, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2510 ;
    dq 0xeed4200000070e10 ; LDG.E R16, [R14] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000001075151 ; FADD R81, R81, R16 ;
    dq 0xeedc200000070e51 ; STG.E [R14], R81 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0x1c00000000371212 ; IADD32I R18, R18, 0x3 ;
    dq 0x5b6c038004471207 ; ISETP.GE.U32.AND P0, PT, R18, R68, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe200fe1 ; [control word]
    dq 0x5b00068000c7120f ; XMAD R15, R18, R12, R13 ;
    dq 0x5b007fa800c71210 ; XMAD.MRG R16, R18, R12.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b3007980107120e ; XMAD.PSL.CBCC R14, R18.H1, R16.H1, R15 ;
    dq 0x3828000001e70e0f ; SHR.U32 R15, R14.reuse, 0x1e ;
    dq 0x4c18810005070e0e ; ISCADD R14.CC, R14, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170f0f ; IADD.X R15, R15, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x25b0 ;
    dq 0xeed4200000070e10 ; LDG.E R16, [R14] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000001074343 ; FADD R67, R67, R16 ;
    dq 0xeedc200000070e43 ; STG.E [R14], R67 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec007f0 ; [control word]
    dq 0x1c00000000170d12 ; IADD32I R18, R13, 0x1 ;
    dq 0xe29000002e000000 ; SSY 0x28b8 ;
    dq 0x4b6c038005a71207 ; ISETP.GE.U32.AND P0, PT, R18, c[0x0][0x168], PT ;
    dq 0x001cfc01e22007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0xf0c800000257000f ; S2R R15, SR_CTAID.X ;
    dq 0xf0c800000217000e ; S2R R14, SR_TID.X ;
    dq 0x005fd800fe200ff0 ; [control word]
    dq 0x3848000000670f0f ; SHL R15, R15, 0x6 ;
    dq 0xe29000000a800000 ; SSY 0x26c0 ;
    dq 0x0400000000f70e0e ; LOP32I.AND R14, R14, 0xf ;
    dq 0x001ff420fda007f6 ; [control word]
    dq 0x5c18010000f70e13 ; ISCADD R19, R14, R15, 0x2 ;
    dq 0x5b6c038004471307 ; ISETP.GE.U32.AND P0, PT, R19, R68, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x5b00090000c71310 ; XMAD R16, R19, R12, R18 ;
    dq 0x5b007fa800c7130e ; XMAD.MRG R14, R19, R12.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30081800e71310 ; XMAD.PSL.CBCC R16, R19.H1, R14.H1, R16 ;
    dq 0x3828000001e7100e ; SHR.U32 R14, R16.reuse, 0x1e ;
    dq 0x4c18810005071010 ; ISCADD R16.CC, R16, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170e11 ; IADD.X R17, R14, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x26b0 ;
    dq 0xeed420000007100f ; LDG.E R15, [R16] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000f74242 ; FADD R66, R66, R15 ;
    dq 0xeedc200000071042 ; STG.E [R16], R66 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec007f0 ; [control word]
    dq 0x1c0000000017130f ; IADD32I R15, R19, 0x1 ;
    dq 0xe290000009800000 ; SSY 0x2770 ;
    dq 0x5b6c038004470f07 ; ISETP.GE.U32.AND P0, PT, R15, R68, PT ;
    dq 0x003fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00090000c70f0e ; XMAD R14, R15, R12, R18 ;
    dq 0x5b007fa800c70f10 ; XMAD.MRG R16, R15, R12.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30071801070f0e ; XMAD.PSL.CBCC R14, R15.H1, R16.H1, R14 ;
    dq 0x3828000001e70e0f ; SHR.U32 R15, R14.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070e0e ; ISCADD R14.CC, R14, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170f0f ; IADD.X R15, R15, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2758 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070e11 ; LDG.E R17, [R14] ;
    dq 0x5c58000001170000 ; FADD R0, R0, R17 ;
    dq 0xeedc200000070e00 ; STG.E [R14], R0 ;
    dq 0x001fd801fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c0000000027130f ; IADD32I R15, R19, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x2818 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038004470f07 ; ISETP.GE.U32.AND P0, PT, R15, R68, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00090000c70f10 ; XMAD R16, R15, R12, R18 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800c70f0e ; XMAD.MRG R14, R15, R12.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30081800e70f10 ; XMAD.PSL.CBCC R16, R15.H1, R14.H1, R16 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e71000 ; SHR.U32 R0, R16.reuse, 0x1e ;
    dq 0x4c18810005071010 ; ISCADD R16.CC, R16, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170011 ; IADD.X R17, R0, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x2800 ;
    dq 0xeed4200000071000 ; LDG.E R0, [R16] ;
    dq 0x5c58000000070202 ; FADD R2, R2, R0 ;
    dq 0x001fd800ffa000f1 ; [control word]
    dq 0xeedc200000071002 ; STG.E [R16], R2 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000371313 ; IADD32I R19, R19, 0x3 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038004471307 ; ISETP.GE.U32.AND P0, PT, R19, R68, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00090000c7130e ; XMAD R14, R19, R12, R18 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800c71300 ; XMAD.MRG R0, R19, R12.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b3007180007130e ; XMAD.PSL.CBCC R14, R19.H1, R0.H1, R14 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70e00 ; SHR.U32 R0, R14.reuse, 0x1e ;
    dq 0x4c18810005070e0e ; ISCADD R14.CC, R14, c[0x0][0x140], 0x2 ;
    dq 0x4c1008000517000f ; IADD.X R15, R0, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x28a0 ;
    dq 0xeed4200000070e00 ; LDG.E R0, [R14] ;
    dq 0x5c58000000070303 ; FADD R3, R3, R0 ;
    dq 0x007fc000ffa001f1 ; [control word]
    dq 0xeedc200000070e03 ; STG.E [R14], R3 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000270d0e ; IADD32I R14, R13, 0x2 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe29000002e000000 ; SSY 0x2bb0 ;
    dq 0x4b6c038005a70e07 ; ISETP.GE.U32.AND P0, PT, R14, c[0x0][0x168], PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x003fc000e7e00711 ; [control word]
    dq 0xf0c8000002570002 ; S2R R2, SR_CTAID.X ;
    dq 0xf0c8000002170000 ; S2R R0, SR_TID.X ;
    dq 0x3848000000670202 ; SHL R2, R2, 0x6 ;
    dq 0x041fd802fec007f1 ; [control word]
    dq 0xe29000000a800000 ; SSY 0x29b8 ;
    dq 0x0400000000f70000 ; LOP32I.AND R0, R0, 0xf ;
    dq 0x5c18010000270011 ; ISCADD R17, R0, R2, 0x2 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038004471107 ; ISETP.GE.U32.AND P0, PT, R17, R68, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00070000c71102 ; XMAD R2, R17, R12, R14 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800c71100 ; XMAD.MRG R0, R17, R12.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30011800071102 ; XMAD.PSL.CBCC R2, R17.H1, R0.H1, R2 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70200 ; SHR.U32 R0, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170003 ; IADD.X R3, R0, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x29a0 ;
    dq 0xeed420000007020f ; LDG.E R15, [R2] ;
    dq 0x5c58000000f70404 ; FADD R4, R4, R15 ;
    dq 0x003fc000ffa000f1 ; [control word]
    dq 0xeedc200000070204 ; STG.E [R2], R4 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000171103 ; IADD32I R3, R17, 0x1 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x2a60 ;
    dq 0x5b6c038004470307 ; ISETP.GE.U32.AND P0, PT, R3, R68, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x5b00070000c70302 ; XMAD R2, R3, R12, R14 ;
    dq 0x5b007fa800c70300 ; XMAD.MRG R0, R3, R12.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30011800070302 ; XMAD.PSL.CBCC R2, R3.H1, R0.H1, R2 ;
    dq 0x3828000001e70200 ; SHR.U32 R0, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170003 ; IADD.X R3, R0, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2a50 ;
    dq 0xeed4200000070200 ; LDG.E R0, [R2] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000070505 ; FADD R5, R5, R0 ;
    dq 0xeedc200000070205 ; STG.E [R2], R5 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec00ff0 ; [control word]
    dq 0x1c00000000271103 ; IADD32I R3, R17, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x2b10 ;
    dq 0x5b6c038004470307 ; ISETP.GE.U32.AND P0, PT, R3, R68, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00070000c70304 ; XMAD R4, R3, R12, R14 ;
    dq 0x5b007fa800c70302 ; XMAD.MRG R2, R3, R12.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800270304 ; XMAD.PSL.CBCC R4, R3.H1, R2.H1, R4 ;
    dq 0x3828000001e70400 ; SHR.U32 R0, R4.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170005 ; IADD.X R5, R0, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2af8 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070400 ; LDG.E R0, [R4] ;
    dq 0x5c58000000070606 ; FADD R6, R6, R0 ;
    dq 0xeedc200000070406 ; STG.E [R4], R6 ;
    dq 0x001fb400fec007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000371111 ; IADD32I R17, R17, 0x3 ;
    dq 0x5b6c038004471107 ; ISETP.GE.U32.AND P0, PT, R17, R68, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00070000c71102 ; XMAD R2, R17, R12, R14 ;
    dq 0x5b007fa800c71100 ; XMAD.MRG R0, R17, R12.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30011800071102 ; XMAD.PSL.CBCC R2, R17.H1, R0.H1, R2 ;
    dq 0x3828000001e70200 ; SHR.U32 R0, R2.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170003 ; IADD.X R3, R0, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2b98 ;
    dq 0x0007c420fec007b2 ; [control word]
    dq 0xeed4200000070200 ; LDG.E R0, [R2] ;
    dq 0x5c58000000070707 ; FADD R7, R7, R0 ;
    dq 0xeedc200000070207 ; STG.E [R2], R7 ;
    dq 0x001fd801fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000370d06 ; IADD32I R6, R13, 0x3 ;
    dq 0xe29000002e000000 ; SSY 0x2ea0 ;
    dq 0x005c4400ffa007ed ; [control word]
    dq 0x4b6c038005a70607 ; ISETP.GE.U32.AND P0, PT, R6, c[0x0][0x168], PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0xf0c8000002570002 ; S2R R2, SR_CTAID.X ;
    dq 0x001fc401fe00073f ; [control word]
    dq 0xf0c8000002170000 ; S2R R0, SR_TID.X ;
    dq 0x3848000000670202 ; SHL R2, R2, 0x6 ;
    dq 0xe29000000b000000 ; SSY 0x2cb0 ;
    dq 0x041fb400fec017f6 ; [control word]
    dq 0x0400000000f70000 ; LOP32I.AND R0, R0, 0xf ;
    dq 0x5c18010000270007 ; ISCADD R7, R0, R2, 0x2 ;
    dq 0x5b6c038004470707 ; ISETP.GE.U32.AND P0, PT, R7, R68, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00030000c70702 ; XMAD R2, R7, R12, R6 ;
    dq 0x5b007fa800c70700 ; XMAD.MRG R0, R7, R12.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30011800070702 ; XMAD.PSL.CBCC R2, R7.H1, R0.H1, R2 ;
    dq 0x3828000001e70200 ; SHR.U32 R0, R2.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170003 ; IADD.X R3, R0, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2c98 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070205 ; LDG.E R5, [R2] ;
    dq 0x5c58000000570808 ; FADD R8, R8, R5 ;
    dq 0xeedc200000070208 ; STG.E [R2], R8 ;
    dq 0x001fd801fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000170703 ; IADD32I R3, R7, 0x1 ;
    dq 0xe290000009800000 ; SSY 0x2d58 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038004470307 ; ISETP.GE.U32.AND P0, PT, R3, R68, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00030000c70302 ; XMAD R2, R3, R12, R6 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800c70300 ; XMAD.MRG R0, R3, R12.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30011800070302 ; XMAD.PSL.CBCC R2, R3.H1, R0.H1, R2 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70200 ; SHR.U32 R0, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170003 ; IADD.X R3, R0, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x2d40 ;
    dq 0xeed4200000070200 ; LDG.E R0, [R2] ;
    dq 0x5c58000000070909 ; FADD R9, R9, R0 ;
    dq 0x003fc000ffa000f1 ; [control word]
    dq 0xeedc200000070209 ; STG.E [R2], R9 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000270703 ; IADD32I R3, R7, 0x2 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x2e00 ;
    dq 0x5b6c038004470307 ; ISETP.GE.U32.AND P0, PT, R3, R68, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x5b00030000c70304 ; XMAD R4, R3, R12, R6 ;
    dq 0x5b007fa800c70302 ; XMAD.MRG R2, R3, R12.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30021800270304 ; XMAD.PSL.CBCC R4, R3.H1, R2.H1, R4 ;
    dq 0x3828000001e70400 ; SHR.U32 R0, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170005 ; IADD.X R5, R0, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2df0 ;
    dq 0xeed4200000070400 ; LDG.E R0, [R4] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000070a0a ; FADD R10, R10, R0 ;
    dq 0xeedc20000007040a ; STG.E [R4], R10 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0x1c00000000370707 ; IADD32I R7, R7, 0x3 ;
    dq 0x5b6c038004470707 ; ISETP.GE.U32.AND P0, PT, R7, R68, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x5b00030000c70702 ; XMAD R2, R7, R12, R6 ;
    dq 0x5b007fa800c70700 ; XMAD.MRG R0, R7, R12.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30011800070702 ; XMAD.PSL.CBCC R2, R7.H1, R0.H1, R2 ;
    dq 0x3828000001e70200 ; SHR.U32 R0, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170003 ; IADD.X R3, R0, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2e90 ;
    dq 0xeed4200000070200 ; LDG.E R0, [R2] ;
    dq 0x001ff4003e2107f6 ; [control word]
    dq 0x5c58000000070b0b ; FADD R11, R11, R0 ;
    dq 0xeedc20000007020b ; STG.E [R2], R11 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec007f0 ; [control word]
    dq 0x1c00000000470d06 ; IADD32I R6, R13, 0x4 ;
    dq 0xe29000002e000000 ; SSY 0x3198 ;
    dq 0x4b6c038005a70607 ; ISETP.GE.U32.AND P0, PT, R6, c[0x0][0x168], PT ;
    dq 0x001d7c02e62007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0xf0c8000002570002 ; S2R R2, SR_CTAID.X ;
    dq 0xf0c8000002170000 ; S2R R0, SR_TID.X ;
    dq 0x009fd800fe2017f0 ; [control word]
    dq 0x3848000000670202 ; SHL R2, R2, 0x6 ;
    dq 0xe29000000a800000 ; SSY 0x2fa0 ;
    dq 0x0400000000f70000 ; LOP32I.AND R0, R0, 0xf ;
    dq 0x001ff420fda007f6 ; [control word]
    dq 0x5c18010000270007 ; ISCADD R7, R0, R2, 0x2 ;
    dq 0x5b6c038004470707 ; ISETP.GE.U32.AND P0, PT, R7, R68, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x5b00030000c70702 ; XMAD R2, R7, R12, R6 ;
    dq 0x5b007fa800c70700 ; XMAD.MRG R0, R7, R12.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30011800070702 ; XMAD.PSL.CBCC R2, R7.H1, R0.H1, R2 ;
    dq 0x3828000001e70200 ; SHR.U32 R0, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x003ec800fec007f0 ; [control word]
    dq 0x4c10080005170003 ; IADD.X R3, R0, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2f90 ;
    dq 0xeed4200000070205 ; LDG.E R5, [R2] ;
    dq 0x001ff4003e2107f6 ; [control word]
    dq 0x5c58000000577878 ; FADD R120, R120, R5 ;
    dq 0xeedc200000070278 ; STG.E [R2], R120 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec017f0 ; [control word]
    dq 0x1c00000000170703 ; IADD32I R3, R7, 0x1 ;
    dq 0xe290000009800000 ; SSY 0x3050 ;
    dq 0x5b6c038004470307 ; ISETP.GE.U32.AND P0, PT, R3, R68, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00030000c70302 ; XMAD R2, R3, R12, R6 ;
    dq 0x5b007fa800c70300 ; XMAD.MRG R0, R3, R12.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30011800070302 ; XMAD.PSL.CBCC R2, R3.H1, R0.H1, R2 ;
    dq 0x3828000001e70200 ; SHR.U32 R0, R2.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170003 ; IADD.X R3, R0, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x3038 ;
    dq 0x0007c420fec007b2 ; [control word]
    dq 0xeed4200000070200 ; LDG.E R0, [R2] ;
    dq 0x5c58000000077777 ; FADD R119, R119, R0 ;
    dq 0xeedc200000070277 ; STG.E [R2], R119 ;
    dq 0x001fd802fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000270703 ; IADD32I R3, R7, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x30f8 ;
    dq 0x003f8400ffa007ed ; [control word]
    dq 0x5b6c038004470307 ; ISETP.GE.U32.AND P0, PT, R3, R68, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00030000c70304 ; XMAD R4, R3, R12, R6 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800c70302 ; XMAD.MRG R2, R3, R12.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800270304 ; XMAD.PSL.CBCC R4, R3.H1, R2.H1, R4 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70400 ; SHR.U32 R0, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170005 ; IADD.X R5, R0, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x30e0 ;
    dq 0xeed4200000070400 ; LDG.E R0, [R4] ;
    dq 0x5c58000000077676 ; FADD R118, R118, R0 ;
    dq 0x001fd800ffa000f1 ; [control word]
    dq 0xeedc200000070476 ; STG.E [R4], R118 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000370707 ; IADD32I R7, R7, 0x3 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038004470707 ; ISETP.GE.U32.AND P0, PT, R7, R68, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00030000c70702 ; XMAD R2, R7, R12, R6 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800c70700 ; XMAD.MRG R0, R7, R12.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30011800070702 ; XMAD.PSL.CBCC R2, R7.H1, R0.H1, R2 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70200 ; SHR.U32 R0, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170003 ; IADD.X R3, R0, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x3180 ;
    dq 0xeed4200000070200 ; LDG.E R0, [R2] ;
    dq 0x5c58000000077575 ; FADD R117, R117, R0 ;
    dq 0x001fc000ffa001f1 ; [control word]
    dq 0xeedc200000070275 ; STG.E [R2], R117 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000570d06 ; IADD32I R6, R13, 0x5 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe29000002e000000 ; SSY 0x3490 ;
    dq 0x4b6c038005a70607 ; ISETP.GE.U32.AND P0, PT, R6, c[0x0][0x168], PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x005fc000ebe01731 ; [control word]
    dq 0xf0c8000002570002 ; S2R R2, SR_CTAID.X ;
    dq 0xf0c8000002170000 ; S2R R0, SR_TID.X ;
    dq 0x3848000000670202 ; SHL R2, R2, 0x6 ;
    dq 0x001fd804fec007f1 ; [control word]
    dq 0xe29000000a800000 ; SSY 0x3298 ;
    dq 0x0400000000f70000 ; LOP32I.AND R0, R0, 0xf ;
    dq 0x5c18010000270007 ; ISCADD R7, R0, R2, 0x2 ;
    dq 0x001f8400ffa107ed ; [control word]
    dq 0x5b6c038004470707 ; ISETP.GE.U32.AND P0, PT, R7, R68, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00030000c70702 ; XMAD R2, R7, R12, R6 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800c70700 ; XMAD.MRG R0, R7, R12.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30011800070702 ; XMAD.PSL.CBCC R2, R7.H1, R0.H1, R2 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70200 ; SHR.U32 R0, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170003 ; IADD.X R3, R0, c[0x0][0x144] ;
    dq 0x041fd801f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x3280 ;
    dq 0xeed4200000070205 ; LDG.E R5, [R2] ;
    dq 0x5c58000000575050 ; FADD R80, R80, R5 ;
    dq 0x005fc000ffa001f1 ; [control word]
    dq 0xeedc200000070250 ; STG.E [R2], R80 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000170703 ; IADD32I R3, R7, 0x1 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x3340 ;
    dq 0x5b6c038004470307 ; ISETP.GE.U32.AND P0, PT, R3, R68, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x5b00030000c70302 ; XMAD R2, R3, R12, R6 ;
    dq 0x5b007fa800c70300 ; XMAD.MRG R0, R3, R12.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30011800070302 ; XMAD.PSL.CBCC R2, R3.H1, R0.H1, R2 ;
    dq 0x3828000001e70200 ; SHR.U32 R0, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170003 ; IADD.X R3, R0, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x3330 ;
    dq 0xeed4200000070200 ; LDG.E R0, [R2] ;
    dq 0x001ff4003e2107f6 ; [control word]
    dq 0x5c58000000074f4f ; FADD R79, R79, R0 ;
    dq 0xeedc20000007024f ; STG.E [R2], R79 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec017f0 ; [control word]
    dq 0x1c00000000270703 ; IADD32I R3, R7, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x33f0 ;
    dq 0x5b6c038004470307 ; ISETP.GE.U32.AND P0, PT, R3, R68, PT ;
    dq 0x001fc401fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00030000c70304 ; XMAD R4, R3, R12, R6 ;
    dq 0x5b007fa800c70302 ; XMAD.MRG R2, R3, R12.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800270304 ; XMAD.PSL.CBCC R4, R3.H1, R2.H1, R4 ;
    dq 0x3828000001e70400 ; SHR.U32 R0, R4.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170005 ; IADD.X R5, R0, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x33d8 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070400 ; LDG.E R0, [R4] ;
    dq 0x5c58000000074e4e ; FADD R78, R78, R0 ;
    dq 0xeedc20000007044e ; STG.E [R4], R78 ;
    dq 0x001fb400fec007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000370707 ; IADD32I R7, R7, 0x3 ;
    dq 0x5b6c038004470707 ; ISETP.GE.U32.AND P0, PT, R7, R68, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00030000c70702 ; XMAD R2, R7, R12, R6 ;
    dq 0x5b007fa800c70700 ; XMAD.MRG R0, R7, R12.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30011800070702 ; XMAD.PSL.CBCC R2, R7.H1, R0.H1, R2 ;
    dq 0x3828000001e70200 ; SHR.U32 R0, R2.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170003 ; IADD.X R3, R0, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x3478 ;
    dq 0x0007c420fec007b2 ; [control word]
    dq 0xeed4200000070200 ; LDG.E R0, [R2] ;
    dq 0x5c58000000074d4d ; FADD R77, R77, R0 ;
    dq 0xeedc20000007024d ; STG.E [R2], R77 ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000670d06 ; IADD32I R6, R13, 0x6 ;
    dq 0xe29000002e000000 ; SSY 0x3780 ;
    dq 0x005cc400ffa007ed ; [control word]
    dq 0x4b6c038005a70607 ; ISETP.GE.U32.AND P0, PT, R6, c[0x0][0x168], PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0xf0c8000002570002 ; S2R R2, SR_CTAID.X ;
    dq 0x001fc402fe00075f ; [control word]
    dq 0xf0c8000002170000 ; S2R R0, SR_TID.X ;
    dq 0x3848000000670202 ; SHL R2, R2, 0x6 ;
    dq 0xe29000000b000000 ; SSY 0x3590 ;
    dq 0x041fb400fec027f6 ; [control word]
    dq 0x0400000000f70000 ; LOP32I.AND R0, R0, 0xf ;
    dq 0x5c18010000270007 ; ISCADD R7, R0, R2, 0x2 ;
    dq 0x5b6c038004470707 ; ISETP.GE.U32.AND P0, PT, R7, R68, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00030000c70702 ; XMAD R2, R7, R12, R6 ;
    dq 0x5b007fa800c70700 ; XMAD.MRG R0, R7, R12.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30011800070702 ; XMAD.PSL.CBCC R2, R7.H1, R0.H1, R2 ;
    dq 0x3828000001e70200 ; SHR.U32 R0, R2.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170003 ; IADD.X R3, R0, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x3578 ;
    dq 0x0007c420fec00fb2 ; [control word]
    dq 0xeed4200000070205 ; LDG.E R5, [R2] ;
    dq 0x5c58000000574c4c ; FADD R76, R76, R5 ;
    dq 0xeedc20000007024c ; STG.E [R2], R76 ;
    dq 0x001fd802fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000170703 ; IADD32I R3, R7, 0x1 ;
    dq 0xe290000009800000 ; SSY 0x3638 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038004470307 ; ISETP.GE.U32.AND P0, PT, R3, R68, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00030000c70302 ; XMAD R2, R3, R12, R6 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800c70300 ; XMAD.MRG R0, R3, R12.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30011800070302 ; XMAD.PSL.CBCC R2, R3.H1, R0.H1, R2 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70200 ; SHR.U32 R0, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170003 ; IADD.X R3, R0, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x3620 ;
    dq 0xeed4200000070200 ; LDG.E R0, [R2] ;
    dq 0x5c58000000074b4b ; FADD R75, R75, R0 ;
    dq 0x005fc000ffa001f1 ; [control word]
    dq 0xeedc20000007024b ; STG.E [R2], R75 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000270703 ; IADD32I R3, R7, 0x2 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x36e0 ;
    dq 0x5b6c038004470307 ; ISETP.GE.U32.AND P0, PT, R3, R68, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe200fe1 ; [control word]
    dq 0x5b00030000c70304 ; XMAD R4, R3, R12, R6 ;
    dq 0x5b007fa800c70302 ; XMAD.MRG R2, R3, R12.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30021800270304 ; XMAD.PSL.CBCC R4, R3.H1, R2.H1, R4 ;
    dq 0x3828000001e70400 ; SHR.U32 R0, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170005 ; IADD.X R5, R0, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x36d0 ;
    dq 0xeed4200000070400 ; LDG.E R0, [R4] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000074a4a ; FADD R74, R74, R0 ;
    dq 0xeedc20000007044a ; STG.E [R4], R74 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0x1c00000000370707 ; IADD32I R7, R7, 0x3 ;
    dq 0x5b6c038004470707 ; ISETP.GE.U32.AND P0, PT, R7, R68, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x5b00030000c70702 ; XMAD R2, R7, R12, R6 ;
    dq 0x5b007fa800c70700 ; XMAD.MRG R0, R7, R12.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30011800070702 ; XMAD.PSL.CBCC R2, R7.H1, R0.H1, R2 ;
    dq 0x3828000001e70200 ; SHR.U32 R0, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170003 ; IADD.X R3, R0, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x3770 ;
    dq 0xeed4200000070200 ; LDG.E R0, [R2] ;
    dq 0x001ff4003e2107f6 ; [control word]
    dq 0x5c58000000074949 ; FADD R73, R73, R0 ;
    dq 0xeedc200000070249 ; STG.E [R2], R73 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0x1c00000000770d0d ; IADD32I R13, R13, 0x7 ;
    dq 0x4b6c038005a70d07 ; ISETP.GE.U32.AND P0, PT, R13, c[0x0][0x168], PT ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x005fc000ebe01731 ; [control word]
    dq 0xf0c8000002570002 ; S2R R2, SR_CTAID.X ;
    dq 0xf0c8000002170000 ; S2R R0, SR_TID.X ;
    dq 0x3848000000670202 ; SHL R2, R2, 0x6 ;
    dq 0x001fd804fec007f1 ; [control word]
    dq 0xe29000000a800000 ; SSY 0x3878 ;
    dq 0x0400000000f70000 ; LOP32I.AND R0, R0, 0xf ;
    dq 0x5c18010000270007 ; ISCADD R7, R0, R2, 0x2 ;
    dq 0x001f8400ffa107ed ; [control word]
    dq 0x5b6c038004470707 ; ISETP.GE.U32.AND P0, PT, R7, R68, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00068000c70702 ; XMAD R2, R7, R12, R13 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800c70700 ; XMAD.MRG R0, R7, R12.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30011800070702 ; XMAD.PSL.CBCC R2, R7.H1, R0.H1, R2 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70200 ; SHR.U32 R0, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170003 ; IADD.X R3, R0, c[0x0][0x144] ;
    dq 0x041fd801f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x3860 ;
    dq 0xeed4200000070205 ; LDG.E R5, [R2] ;
    dq 0x5c58000000574848 ; FADD R72, R72, R5 ;
    dq 0x005fc000ffa001f1 ; [control word]
    dq 0xeedc200000070248 ; STG.E [R2], R72 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000170703 ; IADD32I R3, R7, 0x1 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x3920 ;
    dq 0x5b6c038004470307 ; ISETP.GE.U32.AND P0, PT, R3, R68, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x5b00068000c70302 ; XMAD R2, R3, R12, R13 ;
    dq 0x5b007fa800c70300 ; XMAD.MRG R0, R3, R12.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30011800070302 ; XMAD.PSL.CBCC R2, R3.H1, R0.H1, R2 ;
    dq 0x3828000001e70200 ; SHR.U32 R0, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170003 ; IADD.X R3, R0, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x3910 ;
    dq 0xeed4200000070200 ; LDG.E R0, [R2] ;
    dq 0x001ff4003e2107f6 ; [control word]
    dq 0x5c58000000074747 ; FADD R71, R71, R0 ;
    dq 0xeedc200000070247 ; STG.E [R2], R71 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec017f0 ; [control word]
    dq 0x1c00000000270702 ; IADD32I R2, R7, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x39d0 ;
    dq 0x5b6c038004470207 ; ISETP.GE.U32.AND P0, PT, R2, R68, PT ;
    dq 0x001fc401fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00068000c70204 ; XMAD R4, R2, R12, R13 ;
    dq 0x5b007fa800c70203 ; XMAD.MRG R3, R2, R12.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800370204 ; XMAD.PSL.CBCC R4, R2.H1, R3.H1, R4 ;
    dq 0x3828000001e70400 ; SHR.U32 R0, R4.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170005 ; IADD.X R5, R0, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x39b8 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070400 ; LDG.E R0, [R4] ;
    dq 0x5c58000000074646 ; FADD R70, R70, R0 ;
    dq 0xeedc200000070446 ; STG.E [R4], R70 ;
    dq 0x001fb400fec007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000370707 ; IADD32I R7, R7, 0x3 ;
    dq 0x5b6c038004470707 ; ISETP.GE.U32.AND P0, PT, R7, R68, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x5b00068000c70702 ; XMAD R2, R7, R12, R13 ;
    dq 0x5b007fa800c7070c ; XMAD.MRG R12, R7, R12.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30011800c70702 ; XMAD.PSL.CBCC R2, R7.H1, R12.H1, R2 ;
    dq 0x3828000001e70200 ; SHR.U32 R0, R2.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170003 ; IADD.X R3, R0, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x3a58 ;
    dq 0x001fc420fec007b2 ; [control word]
    dq 0xeed4200000070200 ; LDG.E R0, [R2] ;
    dq 0x5c58000000074545 ; FADD R69, R69, R0 ;
    dq 0xeedc200000070245 ; STG.E [R2], R69 ;
    dq 0x001ffc00fce007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0x001f8000fc0007ff ; [control word]
    dq 0xe2400fffff07000f ; BRA 0x3a80 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
