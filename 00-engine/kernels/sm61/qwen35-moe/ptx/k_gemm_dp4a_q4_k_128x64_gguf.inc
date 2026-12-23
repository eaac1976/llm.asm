; ============================================================================
; k_gemm_dp4a_q4_k_128x64_gguf.inc - SM61 SASS for k_gemm_dp4a_q4_k_128x64_gguf (128 regs, 15360B smem, 14528B)
; ============================================================================
align 256
k_gemm_dp4a_q4_k_128x64_gguf_sm61:
    dq 0x001c4400fe0007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x4c98078005b70003 ; MOV R3, c[0x0][0x16c] ;
    dq 0xf0c8000002570000 ; S2R R0, SR_CTAID.X ;
    dq 0x001fc000e62007f0 ; [control word]
    dq 0x4c98078005870048 ; MOV R72, c[0x0][0x160] ;
    dq 0xf0c800000217000b ; S2R R11, SR_TID.X ;
    dq 0x4c98078005970049 ; MOV R73, c[0x0][0x164] ;
    dq 0x000ec400fe000754 ; [control word]
    dq 0xf0c8000002670002 ; S2R R2, SR_CTAID.Y ;
    dq 0x3828000000570316 ; SHR.U32 R22, R3, 0x5 ;
    dq 0xeed4200001074848 ; LDG.E R72, [R72+0x10] ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c9807800ff7006c ; MOV R108, RZ ;
    dq 0x5c9807800ff7006b ; MOV R107, RZ ;
    dq 0x5c9807800ff70051 ; MOV R81, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff70047 ; MOV R71, RZ ;
    dq 0x5c9807800ff70046 ; MOV R70, RZ ;
    dq 0x5b6a03800ff71607 ; ISETP.NE.U32.AND P0, PT, R22, RZ, PT ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c9807800ff70045 ; MOV R69, RZ ;
    dq 0x5c9807800ff70044 ; MOV R68, RZ ;
    dq 0x5c9807800ff7007c ; MOV R124, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff7007b ; MOV R123, RZ ;
    dq 0x5c9807800ff7007a ; MOV R122, RZ ;
    dq 0x5c9807800ff70079 ; MOV R121, RZ ;
    dq 0x001fc401fc2007f1 ; [control word]
    dq 0x5c9807800ff70078 ; MOV R120, RZ ;
    dq 0x3848000000670004 ; SHL R4, R0, 0x6 ;
    dq 0x5c9807800ff70077 ; MOV R119, RZ ;
    dq 0x005fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff70076 ; MOV R118, RZ ;
    dq 0x5c9807800ff70075 ; MOV R117, RZ ;
    dq 0x3828000000270b2c ; SHR.U32 R44, R11, 0x2 ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c9807800ff70050 ; MOV R80, RZ ;
    dq 0x5c9807800ff7004f ; MOV R79, RZ ;
    dq 0x5c9807800ff7004e ; MOV R78, RZ ;
    dq 0x001fc400fe2027f1 ; [control word]
    dq 0x3848000000770209 ; SHL R9, R2, 0x7 ;
    dq 0x5c9807800ff7004d ; MOV R77, RZ ;
    dq 0x5c10000000472c0d ; IADD R13, R44, R4 ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c9807800ff7004c ; MOV R76, RZ ;
    dq 0x5c9807800ff7004b ; MOV R75, RZ ;
    dq 0x5c9807800ff7004a ; MOV R74, RZ ;
    dq 0x181fc408fe2007f1 ; [control word]
    dq 0x5c10000000972c7f ; IADD R127, R44, R9 ;
    dq 0x5c9807800ff70049 ; MOV R73, RZ ;
    dq 0x5b007f8000370d00 ; XMAD R0, R13.reuse, R3.reuse, RZ ;
    dq 0x181fc400fc2607f1 ; [control word]
    dq 0x5b007f8800370d02 ; XMAD R2, R13.reuse, R3.H1.reuse, RZ ;
    dq 0x5b207f8800370d04 ; XMAD R4, R13.H1, R3.H1, RZ ;
    dq 0x5b007f8001670d06 ; XMAD R6, R13.reuse, R22.reuse, RZ ;
    dq 0x081fc4c0fe2607f1 ; [control word]
    dq 0x5b007f8000d7161d ; XMAD R29, R22.reuse, R13.reuse, RZ ;
    dq 0x5b007f8801670d07 ; XMAD R7, R13.reuse, R22.H1.reuse, RZ ;
    dq 0x5b28000000370d05 ; XMAD.CHI R5, R13.H1.reuse, R3, R0 ;
    dq 0x081fc400fc2007f1 ; [control word]
    dq 0x5b007fa800d71600 ; XMAD.MRG R0, R22, R13.H1, RZ ;
    dq 0x5b207f8801670d08 ; XMAD R8, R13.H1, R22.H1, RZ ;
    dq 0x5b28030001670d06 ; XMAD.CHI R6, R13.H1.reuse, R22, R6 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x1c00000004077f24 ; IADD32I R36, R127, 0x40 ;
    dq 0x5b007f8000370d0e ; XMAD R14, R13, R3, RZ ;
    dq 0x5cc0022000270511 ; IADD3.RS R17, R5, R2, R4 ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x4c98078005c70002 ; MOV R2, c[0x0][0x170] ;
    dq 0x5b300e980007161d ; XMAD.PSL.CBCC R29, R22.H1, R0.H1, R29 ;
    dq 0x5cc0042000770600 ; IADD3.RS R0, R6, R7, R8 ;
    dq 0x181fc4c0fe2007f3 ; [control word]
    dq 0x5b007fa800370d10 ; XMAD.MRG R16, R13, R3.H1, RZ ;
    dq 0x5b007f8000272407 ; XMAD R7, R36.reuse, R2.reuse, RZ ;
    dq 0x5b007f8800272409 ; XMAD R9, R36.reuse, R2.H1.reuse, RZ ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5b207f880027240a ; XMAD R10, R36.H1, R2.H1, RZ ;
    dq 0x4bd7810005671d1c ; LEA R28.CC, R29, c[0x0][0x158], 0x2 ;
    dq 0x5b30071801070d0e ; XMAD.PSL.CBCC R14, R13.H1, R16.H1, R14 ;
    dq 0x181fc480fe2607f1 ; [control word]
    dq 0x5b007f8000277f08 ; XMAD R8, R127.reuse, R2.reuse, RZ ;
    dq 0x5b2803800027240c ; XMAD.CHI R12, R36.H1, R2.reuse, R7 ;
    dq 0x5b007f8000277f04 ; XMAD R4, R127.reuse, R2.reuse, RZ ;
    dq 0x181fc400fc2007f1 ; [control word]
    dq 0x5b007fa800277f05 ; XMAD.MRG R5, R127, R2.H1, RZ ;
    dq 0x1a17000005771d1d ; LEA.HI.X R29, R29, c[0x0][0x15c], R0, 0x2 ;
    dq 0x5b007f8800277f03 ; XMAD R3, R127.reuse, R2.H1.reuse, RZ ;
    dq 0x001fc400fe2607f1 ; [control word]
    dq 0x5b207f8800277f06 ; XMAD R6, R127.H1.reuse, R2.H1.reuse, RZ ;
    dq 0x5cc0052000970c10 ; IADD3.RS R16, R12, R9, R10 ;
    dq 0x4c10800005470e0c ; IADD R12.CC, R14, c[0x0][0x150] ;
    dq 0x001fc400fc2207f1 ; [control word]
    dq 0x5b28040000277f08 ; XMAD.CHI R8, R127.H1.reuse, R2, R8 ;
    dq 0x5b30021800577f12 ; XMAD.PSL.CBCC R18, R127.H1, R5.H1, R4 ;
    dq 0x5b007fa800272402 ; XMAD.MRG R2, R36, R2.H1, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x0400000000370b0a ; LOP32I.AND R10, R11, 0x3 ;
    dq 0x5c9807800ff70000 ; MOV R0, RZ ;
    dq 0x4c1008000557110e ; IADD.X R14, R17, c[0x0][0x154] ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5cc003200037080f ; IADD3.RS R15, R8, R3, R6 ;
    dq 0x4c10800005271212 ; IADD R18.CC, R18, c[0x0][0x148] ;
    dq 0x5b30039800272414 ; XMAD.PSL.CBCC R20, R36.H1, R2.H1, R7 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x3848000000370a18 ; SHL R24, R10, 0x3 ;
    dq 0x5c9807800ff70002 ; MOV R2, RZ ;
    dq 0x5c9807800ff70003 ; MOV R3, RZ ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c9807800ff70004 ; MOV R4, RZ ;
    dq 0x4c10080005370f13 ; IADD.X R19, R15, c[0x0][0x14c] ;
    dq 0x4c10800005271414 ; IADD R20.CC, R20, c[0x0][0x148] ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff70005 ; MOV R5, RZ ;
    dq 0x5c9807800ff70006 ; MOV R6, RZ ;
    dq 0x5c9807800ff70007 ; MOV R7, RZ ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c9807800ff70008 ; MOV R8, RZ ;
    dq 0x5c9807800ff70009 ; MOV R9, RZ ;
    dq 0x4c10080005371015 ; IADD.X R21, R16, c[0x0][0x14c] ;
    dq 0x001fd800fe0007f6 ; [control word]
    dq 0x5c10800000c7180c ; IADD R12.CC, R24, R12 ;
    dq 0x5c10080000e7ff0e ; IADD.X R14, RZ, R14 ;
    dq 0xe2400001cc08000f ; @!P0 BRA 0x20a0 ;
    dq 0x001f8400fe2107f0 ; [control word]
    dq 0x5b6c038004870d07 ; ISETP.GE.U32.AND P0, PT, R13, R72, PT ;
    dq 0xe290000043800000 ; SSY 0x830 ;
    dq 0x5c98078000c7000b ; MOV R11, R12 ;
    dq 0x001fa400fc2007e1 ; [control word]
    dq 0x5c98078000e7000c ; MOV R12, R14 ;
    dq 0x5c9807800ff70016 ; MOV R22, RZ ;
    dq 0x5c9807800ff70017 ; MOV R23, RZ ;
    dq 0x0002c400fc4007e1 ; [control word]
    dq 0x5c98078000b8000e ; @!P0 MOV R14, R11 ;
    dq 0x5c98078000c8000f ; @!P0 MOV R15, R12 ;
    dq 0xeed5200000080e16 ; @!P0 LDG.E.64 R22, [R14] ;
    dq 0x001f9000fe2007f1 ; [control word]
    dq 0x1c0000000107181f ; IADD32I R31, R24, 0x10 ;
    dq 0x5b6a03800ff70a17 ; ISETP.NE.U32.AND P2, PT, R10, RZ, PT ;
    dq 0x4b6c038005a77f1f ; ISETP.GE.U32.AND P3, PT, R127, c[0x0][0x168], PT ;
    dq 0x001f8400fca007f1 ; [control word]
    dq 0x5c10800001271f10 ; IADD R16.CC, R31, R18 ;
    dq 0x4b6c038005a7240f ; ISETP.GE.U32.AND P1, PT, R36, c[0x0][0x168], PT ;
    dq 0x5c1008000137ff11 ; IADD.X R17, RZ, R19 ;
    dq 0x001f8400fe2007f1 ; [control word]
    dq 0x5c10800001471f1e ; IADD R30.CC, R31, R20 ;
    dq 0x4b62050005a77f2f ; ISETP.LT.U32.AND P5, PT, R127, c[0x0][0x168], !P2 ;
    dq 0x4b62050005a72427 ; ISETP.LT.U32.AND P4, PT, R36, c[0x0][0x168], !P2 ;
    dq 0x001fc000fc2007e3 ; [control word]
    dq 0x5c9807800ff70018 ; MOV R24, RZ ;
    dq 0x5c1008000157ff1f ; IADD.X R31, RZ, R21 ;
    dq 0x5c9807800ff70019 ; MOV R25, RZ ;
    dq 0x001fc000fc2007b1 ; [control word]
    dq 0xeed52000000b1018 ; @!P3 LDG.E.64 R24, [R16] ;
    dq 0x5c9807800ff7001a ; MOV R26, RZ ;
    dq 0x5c9807800ff7001b ; MOV R27, RZ ;
    dq 0x001f8400fc2001b1 ; [control word]
    dq 0xeed5200000091e1a ; @!P1 LDG.E.64 R26, [R30] ;
    dq 0x5b62050004870d1f ; ISETP.LT.U32.AND P3, PT, R13, R72, !P2 ;
    dq 0x5c98078001c7000d ; MOV R13, R28 ;
    dq 0x001f8400fc200fe1 ; [control word]
    dq 0x5c98078001d7000e ; MOV R14, R29 ;
    dq 0x5c9807800ff70020 ; MOV R32, RZ ;
    dq 0x5c9807800ff70021 ; MOV R33, RZ ;
    dq 0x001ec400fe0007e1 ; [control word]
    dq 0x5c9807800ff70022 ; MOV R34, RZ ;
    dq 0x5c9807800ff70023 ; MOV R35, RZ ;
    dq 0xeed6200000051220 ; @P5 LDG.E.128 R32, [R18] ;
    dq 0x005f8400fc2007e1 ; [control word]
    dq 0x5c9807800ff7001c ; MOV R28, RZ ;
    dq 0x5c9807800ff7001d ; MOV R29, RZ ;
    dq 0x5c9807800ff7001e ; MOV R30, RZ ;
    dq 0x001f8400f66007f0 ; [control word]
    dq 0x5c9807800ff7001f ; MOV R31, RZ ;
    dq 0xeed620000004141c ; @P4 LDG.E.128 R28, [R20] ;
    dq 0x5c98078000d30010 ; @P3 MOV R16, R13 ;
    dq 0x0002c400fe0007e2 ; [control word]
    dq 0x5c98078000e30011 ; @P3 MOV R17, R14 ;
    dq 0x5c9807800ff7000f ; MOV R15, RZ ;
    dq 0xeed420000003100f ; @P3 LDG.E R15, [R16] ;
    dq 0x001fc400ffa607f1 ; [control word]
    dq 0x5c18040002c70a7d ; ISCADD R125, R10.reuse, R44.reuse, 0x8 ;
    dq 0x5c18038002c70a7e ; ISCADD R126, R10, R44, 0x7 ;
    dq 0x3848000000277d7d ; SHL R125, R125, 0x2 ;
    dq 0x001fcc00fc2007e1 ; [control word]
    dq 0x3848000000277e7e ; SHL R126, R126, 0x2 ;
    dq 0x5c9807800ff7000a ; MOV R10, RZ ;
    dq 0xf0f0000034570000 ; DEPBAR.LE SB5, 0x5 ;
    dq 0x081fd840fe2207f1 ; [control word]
    dq 0x36c07f8888071624 ; PRMT R36, R22.reuse, 0x8880, RZ ;
    dq 0x36c07f8999171625 ; PRMT R37, R22.reuse, 0x9991, RZ ;
    dq 0x36c07f8aaa271626 ; PRMT R38, R22.reuse, 0xaaa2, RZ ;
    dq 0x081fc400fc2007f1 ; [control word]
    dq 0x5cc0128002472624 ; IADD3 R36, R38, R36, R37 ;
    dq 0x36c07f8bbb371625 ; PRMT R37, R22, 0xbbb3, RZ ;
    dq 0x36c07f8888071726 ; PRMT R38, R23.reuse, 0x8880, RZ ;
    dq 0x081fc400fe220ff5 ; [control word]
    dq 0x36c07f8999171711 ; PRMT R17, R23.reuse, 0x9991, RZ ;
    dq 0x5cc0128002472624 ; IADD3 R36, R38, R36, R37 ;
    dq 0x36c07f8aaa271726 ; PRMT R38, R23.reuse, 0xaaa2, RZ ;
    dq 0x001fc000ffa007f5 ; [control word]
    dq 0x36c07f8bbb371710 ; PRMT R16, R23, 0xbbb3, RZ ;
    dq 0x5cc0088002472611 ; IADD3 R17, R38, R36, R17 ;
    dq 0x5c10000001071110 ; IADD R16, R17, R16 ;
    dq 0x001ffc00e22007f4 ; [control word]
    dq 0xf0f0000034470000 ; DEPBAR.LE SB5, 0x4 ;
    dq 0xef17007cf0271011 ; SHFL.BFLY PT, R17, R16, 0x2, 0x1f ;
    dq 0x0400f0f0f0f71818 ; LOP32I.AND R24, R24, 0xf0f0f0f ;
    dq 0x001fc000fe200ff0 ; [control word]
    dq 0x5c10000001171011 ; IADD R17, R16, R17 ;
    dq 0xef5c000000077d18 ; STS [R125], R24 ;
    dq 0x0400f0f0f0f71919 ; LOP32I.AND R25, R25, 0xf0f0f0f ;
    dq 0x001fc000e22007f3 ; [control word]
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0xef17007cf0171124 ; SHFL.BFLY PT, R36, R17, 0x1, 0x1f ;
    dq 0x0400f0f0f0f71a1a ; LOP32I.AND R26, R26, 0xf0f0f0f ;
    dq 0x0007d000fe0001f4 ; [control word]
    dq 0xef5c000020077d19 ; STS [R125+0x200], R25 ;
    dq 0x0400f0f0f0f71b1b ; LOP32I.AND R27, R27, 0xf0f0f0f ;
    dq 0xef5c000010077d1a ; STS [R125+0x100], R26 ;
    dq 0x003fc0003fa007f0 ; [control word]
    dq 0x5c9807800ff70010 ; MOV R16, RZ ;
    dq 0xef5c000030077d1b ; STS [R125+0x300], R27 ;
    dq 0x5c10000002471124 ; IADD R36, R17, R36 ;
    dq 0x001ff4003e2001f1 ; [control word]
    dq 0xef5c000100077e16 ; STS [R126+0x1000], R22 ;
    dq 0xef5c000110077e17 ; STS [R126+0x1100], R23 ;
    dq 0xf0f800000002000f ; @P2 SYNC ;
    dq 0x001fc000fe2107f0 ; [control word]
    dq 0x0400000003f72125 ; LOP32I.AND R37, R33, 0x3f ;
    dq 0x5ca8018002070627 ; F2F.F32.F16.RZ R39, R32 ;
    dq 0x0400000003f72226 ; LOP32I.AND R38, R34, 0x3f ;
    dq 0x001d4400fe000711 ; [control word]
    dq 0x5cb8000002472a2b ; I2F.F32.S32 R43, R36 ;
    dq 0x0400000003f71d29 ; LOP32I.AND R41, R29, 0x3f ;
    dq 0x5cb8000002570a25 ; I2F.F32.U32 R37, R37 ;
    dq 0x001dc400fe2007f0 ; [control word]
    dq 0x3848000000272c11 ; SHL R17, R44, 0x2 ;
    dq 0x5ca8038002070628 ; F2F.F32.F16.RZ R40, R32.H1 ;
    dq 0x5cb8000002670a26 ; I2F.F32.U32 R38, R38 ;
    dq 0x001fc400f22007f1 ; [control word]
    dq 0x5ca8018001c7062a ; F2F.F32.F16.RZ R42, R28 ;
    dq 0x5cb8000002970a29 ; I2F.F32.U32 R41, R41 ;
    dq 0x5ca8038001c70624 ; F2F.F32.F16.RZ R36, R28.H1 ;
    dq 0x009f90013e2001f1 ; [control word]
    dq 0xef5c0001c007110f ; STS [R17+0x1c00], R15 ;
    dq 0xef5c0001d007112b ; STS [R17+0x1d00], R43 ;
    dq 0x5c68000002772527 ; FMUL R39, R37, R39 ;
    dq 0x011fc0003e4007f0 ; [control word]
    dq 0x0400000003f71e25 ; LOP32I.AND R37, R30, 0x3f ;
    dq 0xef5c000180071127 ; STS [R17+0x1800], R39 ;
    dq 0x5c68000002872628 ; FMUL R40, R38, R40 ;
    dq 0x0007f410fe000714 ; [control word]
    dq 0x5cb8000002570a25 ; I2F.F32.U32 R37, R37 ;
    dq 0x5c68000002a7292a ; FMUL R42, R41, R42 ;
    dq 0xef5c0001a0071128 ; STS [R17+0x1a00], R40 ;
    dq 0x0007c4003e800ff0 ; [control word]
    dq 0x5c68000002472524 ; FMUL R36, R37, R36 ;
    dq 0xef5c00019007112a ; STS [R17+0x1900], R42 ;
    dq 0xef5c0001b0071124 ; STS [R17+0x1b00], R36 ;
    dq 0x001fd400ffe007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x001cfc02e22007f0 ; [control word]
    dq 0x1c00000000170a0a ; IADD32I R10, R10, 0x1 ;
    dq 0xf0c8000002170011 ; S2R R17, SR_TID.X ;
    dq 0xf0c8000002170024 ; S2R R36, SR_TID.X ;
    dq 0x101fd002fea00ff1 ; [control word]
    dq 0x3828000000471111 ; SHR.U32 R17, R17, 0x4 ;
    dq 0x0400000000f72424 ; LOP32I.AND R36, R36, 0xf ;
    dq 0x5c18028001071111 ; ISCADD R17, R17, R16.reuse, 0x5 ;
    dq 0x001c4400fe8007f0 ; [control word]
    dq 0x5c18020001072440 ; ISCADD R64, R36, R16, 0x4 ;
    dq 0xef4e100000071124 ; LDS.U.128 R36, [R17] ;
    dq 0xef4e10010007403c ; LDS.U.128 R60, [R64+0x1000] ;
    dq 0x001fc400e62007f1 ; [control word]
    dq 0xef4e100020071138 ; LDS.U.128 R56, [R17+0x200] ;
    dq 0xef4e100110074034 ; LDS.U.128 R52, [R64+0x1100] ;
    dq 0xef4e100040071128 ; LDS.U.128 R40, [R17+0x400] ;
    dq 0x003f8400fe200751 ; [control word]
    dq 0xef4e100120074030 ; LDS.U.128 R48, [R64+0x1200] ;
    dq 0xef4e10013007402c ; LDS.U.128 R44, [R64+0x1300] ;
    dq 0x53faff8003c72457 ; IDP.4A.S8.S8 R87, R36, R60, RZ ;
    dq 0x001fc4c0fe2607f1 ; [control word]
    dq 0x53faff8003d72453 ; IDP.4A.S8.S8 R83, R36.reuse, R61.reuse, RZ ;
    dq 0x53faff8003e7245f ; IDP.4A.S8.S8 R95, R36.reuse, R62.reuse, RZ ;
    dq 0x53faff8003f72452 ; IDP.4A.S8.S8 R82, R36, R63, RZ ;
    dq 0x001f8440fe2207f1 ; [control word]
    dq 0x53faff8003c72563 ; IDP.4A.S8.S8 R99, R37.reuse, R60, RZ ;
    dq 0x53faff8003d72542 ; IDP.4A.S8.S8 R66, R37.reuse, R61, RZ ;
    dq 0x53faff8003e72543 ; IDP.4A.S8.S8 R67, R37, R62, RZ ;
    dq 0x081fc4c0fe2407f1 ; [control word]
    dq 0x53faff8003f72566 ; IDP.4A.S8.S8 R102, R37, R63.reuse, RZ ;
    dq 0x53faff8003c72669 ; IDP.4A.S8.S8 R105, R38.reuse, R60.reuse, RZ ;
    dq 0x53faff8003d72668 ; IDP.4A.S8.S8 R104, R38.reuse, R61, RZ ;
    dq 0x001f8400fe2207f1 ; [control word]
    dq 0x53faff8003e72667 ; IDP.4A.S8.S8 R103, R38.reuse, R62, RZ ;
    dq 0x53faff8003f72641 ; IDP.4A.S8.S8 R65, R38, R63, RZ ;
    dq 0x53faff8003c72756 ; IDP.4A.S8.S8 R86, R39, R60, RZ ;
    dq 0x001fc040fe2207f1 ; [control word]
    dq 0x53faff8003d72754 ; IDP.4A.S8.S8 R84, R39.reuse, R61, RZ ;
    dq 0x53faff8003e72755 ; IDP.4A.S8.S8 R85, R39.reuse, R62, RZ ;
    dq 0x53faff8003f72770 ; IDP.4A.S8.S8 R112, R39, R63, RZ ;
    dq 0x081fc442fe200711 ; [control word]
    dq 0xef4e100060071124 ; LDS.U.128 R36, [R17+0x600] ;
    dq 0x53faab8003473857 ; IDP.4A.S8.S8 R87, R56.reuse, R52, R87 ;
    dq 0x53faa98003573853 ; IDP.4A.S8.S8 R83, R56.reuse, R53, R83 ;
    dq 0x181fc480fe2007e1 ; [control word]
    dq 0x53faaf800367385f ; IDP.4A.S8.S8 R95, R56, R54, R95 ;
    dq 0x53faa90003773852 ; IDP.4A.S8.S8 R82, R56, R55.reuse, R82 ;
    dq 0x53fab18003473963 ; IDP.4A.S8.S8 R99, R57.reuse, R52.reuse, R99 ;
    dq 0x001fc440fe2207f1 ; [control word]
    dq 0x53faa10003573942 ; IDP.4A.S8.S8 R66, R57.reuse, R53, R66 ;
    dq 0x53faa18003673943 ; IDP.4A.S8.S8 R67, R57.reuse, R54, R67 ;
    dq 0x53fab30003773966 ; IDP.4A.S8.S8 R102, R57, R55, R102 ;
    dq 0x181fc4c0fe2007e1 ; [control word]
    dq 0x53fab48003473a69 ; IDP.4A.S8.S8 R105, R58, R52, R105 ;
    dq 0x53fab40003573a68 ; IDP.4A.S8.S8 R104, R58.reuse, R53.reuse, R104 ;
    dq 0x53fab38003673a67 ; IDP.4A.S8.S8 R103, R58.reuse, R54.reuse, R103 ;
    dq 0x081fc440fe2007f1 ; [control word]
    dq 0x53faa08003773a41 ; IDP.4A.S8.S8 R65, R58, R55, R65 ;
    dq 0x53faab0003473b56 ; IDP.4A.S8.S8 R86, R59.reuse, R52, R86 ;
    dq 0x53faaa0003573b54 ; IDP.4A.S8.S8 R84, R59.reuse, R53, R84 ;
    dq 0x001cc400fe0007e1 ; [control word]
    dq 0x53faaa8003673b55 ; IDP.4A.S8.S8 R85, R59, R54, R85 ;
    dq 0x53fab80003773b70 ; IDP.4A.S8.S8 R112, R59, R55, R112 ;
    dq 0xef4e100001071138 ; LDS.U.128 R56, [R17+0x10] ;
    dq 0x081fc440fe2627f1 ; [control word]
    dq 0x53faab8003072857 ; IDP.4A.S8.S8 R87, R40.reuse, R48.reuse, R87 ;
    dq 0x53faa98003172853 ; IDP.4A.S8.S8 R83, R40.reuse, R49, R83 ;
    dq 0x53faaf800327285f ; IDP.4A.S8.S8 R95, R40.reuse, R50, R95 ;
    dq 0x181fc400fc2007f1 ; [control word]
    dq 0x53faa90003372852 ; IDP.4A.S8.S8 R82, R40, R51, R82 ;
    dq 0x53fab18003072963 ; IDP.4A.S8.S8 R99, R41, R48, R99 ;
    dq 0x53faa10003172942 ; IDP.4A.S8.S8 R66, R41.reuse, R49.reuse, R66 ;
    dq 0x081fc400fe2607f1 ; [control word]
    dq 0x53faa18003272943 ; IDP.4A.S8.S8 R67, R41.reuse, R50.reuse, R67 ;
    dq 0x53fab30003372966 ; IDP.4A.S8.S8 R102, R41, R51, R102 ;
    dq 0x53fab48003072a69 ; IDP.4A.S8.S8 R105, R42.reuse, R48, R105 ;
    dq 0x101fc400fc2207f1 ; [control word]
    dq 0x53fab40003172a68 ; IDP.4A.S8.S8 R104, R42.reuse, R49, R104 ;
    dq 0x53fab38003272a67 ; IDP.4A.S8.S8 R103, R42, R50, R103 ;
    dq 0x53faa08003372a41 ; IDP.4A.S8.S8 R65, R42, R51.reuse, R65 ;
    dq 0x081fc440fe2207f1 ; [control word]
    dq 0x53faab0003072b6f ; IDP.4A.S8.S8 R111, R43.reuse, R48, R86 ;
    dq 0x53faaa0003172b6d ; IDP.4A.S8.S8 R109, R43.reuse, R49, R84 ;
    dq 0x53faaa8003272b6e ; IDP.4A.S8.S8 R110, R43.reuse, R50, R85 ;
    dq 0x003f8400ea2007f0 ; [control word]
    dq 0x53fab80003372b70 ; IDP.4A.S8.S8 R112, R43, R51, R112 ;
    dq 0xef4e100021071128 ; LDS.U.128 R40, [R17+0x210] ;
    dq 0x53faab8002c72460 ; IDP.4A.S8.S8 R96, R36, R44, R87 ;
    dq 0x001fc4c0fe2607f1 ; [control word]
    dq 0x53faa98002d72461 ; IDP.4A.S8.S8 R97, R36.reuse, R45.reuse, R83 ;
    dq 0x53faaf8002e7245f ; IDP.4A.S8.S8 R95, R36.reuse, R46.reuse, R95 ;
    dq 0x53faa90002f72464 ; IDP.4A.S8.S8 R100, R36, R47, R82 ;
    dq 0x001f8440fe2207f1 ; [control word]
    dq 0x53fab18002c72563 ; IDP.4A.S8.S8 R99, R37.reuse, R44, R99 ;
    dq 0x53faa10002d72565 ; IDP.4A.S8.S8 R101, R37.reuse, R45, R66 ;
    dq 0x53faa18002e72562 ; IDP.4A.S8.S8 R98, R37, R46, R67 ;
    dq 0x081fc440fe2407f1 ; [control word]
    dq 0x53fab30002f72566 ; IDP.4A.S8.S8 R102, R37, R47.reuse, R102 ;
    dq 0x53fab48002c72669 ; IDP.4A.S8.S8 R105, R38.reuse, R44, R105 ;
    dq 0x53fab40002d72668 ; IDP.4A.S8.S8 R104, R38.reuse, R45, R104 ;
    dq 0x005f8400fe2207f1 ; [control word]
    dq 0x53fab38002e72667 ; IDP.4A.S8.S8 R103, R38.reuse, R46, R103 ;
    dq 0x53faa08002f7266a ; IDP.4A.S8.S8 R106, R38, R47, R65 ;
    dq 0x53faff8003c73841 ; IDP.4A.S8.S8 R65, R56, R60, RZ ;
    dq 0x001fc4c0fe2607f1 ; [control word]
    dq 0x53faff8003c73926 ; IDP.4A.S8.S8 R38, R57.reuse, R60.reuse, RZ ;
    dq 0x53faff8003c73a5d ; IDP.4A.S8.S8 R93, R58.reuse, R60.reuse, RZ ;
    dq 0x53faff8003c73b52 ; IDP.4A.S8.S8 R82, R59, R60, RZ ;
    dq 0x001f8480fe2407f1 ; [control word]
    dq 0x53faff8003d73842 ; IDP.4A.S8.S8 R66, R56, R61.reuse, RZ ;
    dq 0x53faff8003d73956 ; IDP.4A.S8.S8 R86, R57, R61.reuse, RZ ;
    dq 0x53faff8003d73a53 ; IDP.4A.S8.S8 R83, R58, R61, RZ ;
    dq 0x101fc4c0fe2207f1 ; [control word]
    dq 0x53faff8003d73b54 ; IDP.4A.S8.S8 R84, R59.reuse, R61, RZ ;
    dq 0x53faff8003e73843 ; IDP.4A.S8.S8 R67, R56.reuse, R62.reuse, RZ ;
    dq 0x53faff8003e73958 ; IDP.4A.S8.S8 R88, R57, R62.reuse, RZ ;
    dq 0x001f8400fe2407f1 ; [control word]
    dq 0x53faff8003e73a55 ; IDP.4A.S8.S8 R85, R58, R62.reuse, RZ ;
    dq 0x53faff8003e73b5c ; IDP.4A.S8.S8 R92, R59, R62, RZ ;
    dq 0x53faff8003f73825 ; IDP.4A.S8.S8 R37, R56, R63, RZ ;
    dq 0x001fc080fe2407f1 ; [control word]
    dq 0x53faff8003f73924 ; IDP.4A.S8.S8 R36, R57, R63.reuse, RZ ;
    dq 0x53faff8003f73a5a ; IDP.4A.S8.S8 R90, R58, R63.reuse, RZ ;
    dq 0x53faff8003f73b5e ; IDP.4A.S8.S8 R94, R59, R63, RZ ;
    dq 0x001fc444fe00071d ; [control word]
    dq 0xef4e100041071138 ; LDS.U.128 R56, [R17+0x410] ;
    dq 0x53faa08003472841 ; IDP.4A.S8.S8 R65, R40.reuse, R52, R65 ;
    dq 0xef4e10008007113c ; LDS.U.128 R60, [R17+0x800] ;
    dq 0x101fc400fc2207f1 ; [control word]
    dq 0x53faa10003572842 ; IDP.4A.S8.S8 R66, R40.reuse, R53, R66 ;
    dq 0x53faa18003672843 ; IDP.4A.S8.S8 R67, R40, R54, R67 ;
    dq 0x53fa928003772857 ; IDP.4A.S8.S8 R87, R40, R55.reuse, R37 ;
    dq 0x081fc440fe2607f1 ; [control word]
    dq 0x53fa930003472959 ; IDP.4A.S8.S8 R89, R41.reuse, R52.reuse, R38 ;
    dq 0x53faab0003572956 ; IDP.4A.S8.S8 R86, R41.reuse, R53, R86 ;
    dq 0x53faac0003672958 ; IDP.4A.S8.S8 R88, R41.reuse, R54, R88 ;
    dq 0x081fc400fc2007f1 ; [control word]
    dq 0x53fa92000377295b ; IDP.4A.S8.S8 R91, R41, R55, R36 ;
    dq 0x53faae8003472a5d ; IDP.4A.S8.S8 R93, R42, R52, R93 ;
    dq 0x53faa90003472b52 ; IDP.4A.S8.S8 R82, R43.reuse, R52, R82 ;
    dq 0x181fc440fe2607f1 ; [control word]
    dq 0x53faa98003572a53 ; IDP.4A.S8.S8 R83, R42.reuse, R53.reuse, R83 ;
    dq 0x53faaa0003572b54 ; IDP.4A.S8.S8 R84, R43.reuse, R53, R84 ;
    dq 0x53faaa8003672a55 ; IDP.4A.S8.S8 R85, R42.reuse, R54.reuse, R85 ;
    dq 0x001fc000fc2007f1 ; [control word]
    dq 0x53faad0003772a5a ; IDP.4A.S8.S8 R90, R42, R55, R90 ;
    dq 0x53faae0003672b5c ; IDP.4A.S8.S8 R92, R43, R54, R92 ;
    dq 0x53faaf0003772b5e ; IDP.4A.S8.S8 R94, R43, R55, R94 ;
    dq 0x001fc440fe000731 ; [control word]
    dq 0xef4e100061071134 ; LDS.U.128 R52, [R17+0x610] ;
    dq 0x53fab78002c7276f ; IDP.4A.S8.S8 R111, R39.reuse, R44, R111 ;
    dq 0xef4e100150074028 ; LDS.U.128 R40, [R64+0x1500] ;
    dq 0x001fc040fe2207f1 ; [control word]
    dq 0x53fab68002d7276d ; IDP.4A.S8.S8 R109, R39.reuse, R45, R109 ;
    dq 0x53fab70002e7276e ; IDP.4A.S8.S8 R110, R39.reuse, R46, R110 ;
    dq 0x53fab80002f72770 ; IDP.4A.S8.S8 R112, R39, R47, R112 ;
    dq 0x181fc401fc200751 ; [control word]
    dq 0xef4e100140074024 ; LDS.U.128 R36, [R64+0x1400] ;
    dq 0x53faa08003073841 ; IDP.4A.S8.S8 R65, R56, R48, R65 ;
    dq 0x53faa10003173842 ; IDP.4A.S8.S8 R66, R56.reuse, R49.reuse, R66 ;
    dq 0x081fc400fe2607f1 ; [control word]
    dq 0x53faa18003273843 ; IDP.4A.S8.S8 R67, R56.reuse, R50.reuse, R67 ;
    dq 0x53faab8003373857 ; IDP.4A.S8.S8 R87, R56, R51, R87 ;
    dq 0x53faac8003073959 ; IDP.4A.S8.S8 R89, R57.reuse, R48, R89 ;
    dq 0x001fc400fc2207f1 ; [control word]
    dq 0x53faab0003173956 ; IDP.4A.S8.S8 R86, R57.reuse, R49, R86 ;
    dq 0x53faac0003273958 ; IDP.4A.S8.S8 R88, R57, R50, R88 ;
    dq 0x53faad800337395b ; IDP.4A.S8.S8 R91, R57, R51, R91 ;
    dq 0x181fc440fe2607f1 ; [control word]
    dq 0x53faae8003073a5d ; IDP.4A.S8.S8 R93, R58.reuse, R48.reuse, R93 ;
    dq 0x53faa90003073b52 ; IDP.4A.S8.S8 R82, R59.reuse, R48, R82 ;
    dq 0x53faa98003173a53 ; IDP.4A.S8.S8 R83, R58.reuse, R49.reuse, R83 ;
    dq 0x101fc400fc2007f1 ; [control word]
    dq 0x53faaa0003173b54 ; IDP.4A.S8.S8 R84, R59, R49, R84 ;
    dq 0x53faaa8003273a55 ; IDP.4A.S8.S8 R85, R58, R50, R85 ;
    dq 0x53faad0003373a5a ; IDP.4A.S8.S8 R90, R58, R51.reuse, R90 ;
    dq 0x001c4400fe0207f1 ; [control word]
    dq 0x53faae0003273b5c ; IDP.4A.S8.S8 R92, R59.reuse, R50, R92 ;
    dq 0x53faaf0003373b5e ; IDP.4A.S8.S8 R94, R59, R51, R94 ;
    dq 0xef4e1000a0071130 ; LDS.U.128 R48, [R17+0xa00] ;
    dq 0x001f8400fe2617f1 ; [control word]
    dq 0x53faa08002c73441 ; IDP.4A.S8.S8 R65, R52.reuse, R44.reuse, R65 ;
    dq 0x53faa10002d73442 ; IDP.4A.S8.S8 R66, R52, R45, R66 ;
    dq 0x53faac8002c73559 ; IDP.4A.S8.S8 R89, R53, R44, R89 ;
    dq 0x081fc4c0fe2407f1 ; [control word]
    dq 0x53faab0002d73556 ; IDP.4A.S8.S8 R86, R53, R45.reuse, R86 ;
    dq 0x53faae8002c7365d ; IDP.4A.S8.S8 R93, R54.reuse, R44.reuse, R93 ;
    dq 0x53faa90002c73752 ; IDP.4A.S8.S8 R82, R55.reuse, R44, R82 ;
    dq 0x009f8400fe2407f1 ; [control word]
    dq 0x53faa98002d73653 ; IDP.4A.S8.S8 R83, R54, R45.reuse, R83 ;
    dq 0x53faaa0002d73754 ; IDP.4A.S8.S8 R84, R55, R45, R84 ;
    dq 0x53fab18002473d2c ; IDP.4A.S8.S8 R44, R61, R36, R99 ;
    dq 0x081fc440fe2407f1 ; [control word]
    dq 0x53fab28002573d2d ; IDP.4A.S8.S8 R45, R61, R37.reuse, R101 ;
    dq 0x53fab00002473c60 ; IDP.4A.S8.S8 R96, R60.reuse, R36, R96 ;
    dq 0x53fab08002573c61 ; IDP.4A.S8.S8 R97, R60.reuse, R37, R97 ;
    dq 0x001f8400fe2607f1 ; [control word]
    dq 0x53faaf8002673c5f ; IDP.4A.S8.S8 R95, R60.reuse, R38.reuse, R95 ;
    dq 0x53fab20002773c3c ; IDP.4A.S8.S8 R60, R60, R39, R100 ;
    dq 0x53fab38002673e67 ; IDP.4A.S8.S8 R103, R62, R38, R103 ;
    dq 0x081fc440fe2007f1 ; [control word]
    dq 0x53fab50002773e74 ; IDP.4A.S8.S8 R116, R62, R39, R106 ;
    dq 0x53fab78002473f73 ; IDP.4A.S8.S8 R115, R63.reuse, R36, R111 ;
    dq 0x53fab68002573f64 ; IDP.4A.S8.S8 R100, R63.reuse, R37, R109 ;
    dq 0x001f8440fe2007f1 ; [control word]
    dq 0x53fab70002673f63 ; IDP.4A.S8.S8 R99, R63, R38, R110 ;
    dq 0x53faa18002e73443 ; IDP.4A.S8.S8 R67, R52.reuse, R46, R67 ;
    dq 0x53faab8002f73457 ; IDP.4A.S8.S8 R87, R52, R47, R87 ;
    dq 0x181fc480fe2607f1 ; [control word]
    dq 0x53faac0002e73558 ; IDP.4A.S8.S8 R88, R53.reuse, R46.reuse, R88 ;
    dq 0x53faad8002f7355b ; IDP.4A.S8.S8 R91, R53, R47.reuse, R91 ;
    dq 0x53faaa8002e73655 ; IDP.4A.S8.S8 R85, R54.reuse, R46.reuse, R85 ;
    dq 0x001fc040fe2407f1 ; [control word]
    dq 0x53faad0002f7365a ; IDP.4A.S8.S8 R90, R54, R47.reuse, R90 ;
    dq 0x53faae0002e7375c ; IDP.4A.S8.S8 R92, R55.reuse, R46, R92 ;
    dq 0x53faaf0002f7375e ; IDP.4A.S8.S8 R94, R55, R47, R94 ;
    dq 0x101fc400fc2007f1 ; [control word]
    dq 0xef4e1000c0071134 ; LDS.U.128 R52, [R17+0xc00] ;
    dq 0x53fab10002673d62 ; IDP.4A.S8.S8 R98, R61, R38, R98 ;
    dq 0x53fab30002773d72 ; IDP.4A.S8.S8 R114, R61, R39.reuse, R102 ;
    dq 0x001fc400fe2207f1 ; [control word]
    dq 0x53fab48002473e71 ; IDP.4A.S8.S8 R113, R62.reuse, R36, R105 ;
    dq 0x53fab40002573e38 ; IDP.4A.S8.S8 R56, R62, R37, R104 ;
    dq 0x53fab80002773f3f ; IDP.4A.S8.S8 R63, R63, R39, R112 ;
    dq 0x001c4400fe020ff1 ; [control word]
    dq 0x53fa96000287316e ; IDP.4A.S8.S8 R110, R49.reuse, R40, R44 ;
    dq 0x53fa96800297316a ; IDP.4A.S8.S8 R106, R49, R41, R45 ;
    dq 0xef4e10016007402c ; LDS.U.128 R44, [R64+0x1600] ;
    dq 0x081fc440fe2007e1 ; [control word]
    dq 0x53fab38002a73270 ; IDP.4A.S8.S8 R112, R50, R42, R103 ;
    dq 0x53fab00002873066 ; IDP.4A.S8.S8 R102, R48.reuse, R40, R96 ;
    dq 0x53fab08002973068 ; IDP.4A.S8.S8 R104, R48.reuse, R41, R97 ;
    dq 0x081fc480fe2607f1 ; [control word]
    dq 0x53faaf8002a73065 ; IDP.4A.S8.S8 R101, R48.reuse, R42.reuse, R95 ;
    dq 0x53fa9e0002b73069 ; IDP.4A.S8.S8 R105, R48, R43.reuse, R60 ;
    dq 0x53fab10002a7316d ; IDP.4A.S8.S8 R109, R49.reuse, R42, R98 ;
    dq 0x181fc0c0fe2007e1 ; [control word]
    dq 0x53fab90002b73172 ; IDP.4A.S8.S8 R114, R49, R43, R114 ;
    dq 0x53fab88002873271 ; IDP.4A.S8.S8 R113, R50.reuse, R40.reuse, R113 ;
    dq 0x53fa9c000297326f ; IDP.4A.S8.S8 R111, R50.reuse, R41.reuse, R56 ;
    dq 0x081fc400fe2007f1 ; [control word]
    dq 0xef4e1000e0071138 ; LDS.U.128 R56, [R17+0xe00] ;
    dq 0x53faba0002b73274 ; IDP.4A.S8.S8 R116, R50, R43, R116 ;
    dq 0x53fab98002873373 ; IDP.4A.S8.S8 R115, R51.reuse, R40, R115 ;
    dq 0x001fc000fc2207f1 ; [control word]
    dq 0x53fab20002973364 ; IDP.4A.S8.S8 R100, R51.reuse, R41, R100 ;
    dq 0x53fab18002a73363 ; IDP.4A.S8.S8 R99, R51, R42, R99 ;
    dq 0x53fa9f8002b73367 ; IDP.4A.S8.S8 R103, R51, R43, R63 ;
    dq 0x001fc4c1fe00073d ; [control word]
    dq 0xef4e100170074030 ; LDS.U.128 R48, [R64+0x1700] ;
    dq 0x53fab30002c73466 ; IDP.4A.S8.S8 R102, R52.reuse, R44.reuse, R102 ;
    dq 0xef4e1001a007113c ; LDS.U.128 R60, [R17+0x1a00] ;
    dq 0x001fc440fe2607f1 ; [control word]
    dq 0x53fab40002d73468 ; IDP.4A.S8.S8 R104, R52.reuse, R45.reuse, R104 ;
    dq 0x53fab28002e73465 ; IDP.4A.S8.S8 R101, R52.reuse, R46, R101 ;
    dq 0x53fab48002f73469 ; IDP.4A.S8.S8 R105, R52, R47, R105 ;
    dq 0x181fc400fc2207f1 ; [control word]
    dq 0x53fab70002c7356e ; IDP.4A.S8.S8 R110, R53.reuse, R44, R110 ;
    dq 0x53fab50002d7356a ; IDP.4A.S8.S8 R106, R53, R45, R106 ;
    dq 0x53fab68002e7356d ; IDP.4A.S8.S8 R109, R53.reuse, R46.reuse, R109 ;
    dq 0x081fc440fe2407f1 ; [control word]
    dq 0x53fab90002f73572 ; IDP.4A.S8.S8 R114, R53, R47.reuse, R114 ;
    dq 0x53fab88002c73671 ; IDP.4A.S8.S8 R113, R54.reuse, R44, R113 ;
    dq 0x53fab78002d7366f ; IDP.4A.S8.S8 R111, R54.reuse, R45, R111 ;
    dq 0x081fc400fc2207f1 ; [control word]
    dq 0x53fab80002e73670 ; IDP.4A.S8.S8 R112, R54.reuse, R46, R112 ;
    dq 0x53faba0002f73674 ; IDP.4A.S8.S8 R116, R54, R47, R116 ;
    dq 0x53fab98002c73773 ; IDP.4A.S8.S8 R115, R55.reuse, R44, R115 ;
    dq 0x001fc040fe2207f1 ; [control word]
    dq 0x53fab20002d73764 ; IDP.4A.S8.S8 R100, R55.reuse, R45, R100 ;
    dq 0x53fab18002e73763 ; IDP.4A.S8.S8 R99, R55.reuse, R46, R99 ;
    dq 0x53fab38002f73767 ; IDP.4A.S8.S8 R103, R55, R47, R103 ;
    dq 0x181fc0c2fe4007f1 ; [control word]
    dq 0xef4e1001c0074034 ; LDS.U.128 R52, [R64+0x1c00] ;
    dq 0x53fab30003073866 ; IDP.4A.S8.S8 R102, R56.reuse, R48.reuse, R102 ;
    dq 0x53fab40003173868 ; IDP.4A.S8.S8 R104, R56.reuse, R49.reuse, R104 ;
    dq 0x001fc840fe000712 ; [control word]
    dq 0x5cb8000006672a66 ; I2F.F32.S32 R102, R102 ;
    dq 0x53fab28003273865 ; IDP.4A.S8.S8 R101, R56.reuse, R50, R101 ;
    dq 0x5cb8000006872a68 ; I2F.F32.S32 R104, R104 ;
    dq 0x181fc000fe4007f0 ; [control word]
    dq 0x53fab48003373869 ; IDP.4A.S8.S8 R105, R56, R51, R105 ;
    dq 0x5cb8000006572a65 ; I2F.F32.S32 R101, R101 ;
    dq 0x53fab7000307396e ; IDP.4A.S8.S8 R110, R57.reuse, R48.reuse, R110 ;
    dq 0x001fc8c0fe0007f2 ; [control word]
    dq 0x5cb8000006972a69 ; I2F.F32.S32 R105, R105 ;
    dq 0x53fab5000317396a ; IDP.4A.S8.S8 R106, R57.reuse, R49.reuse, R106 ;
    dq 0x5cb8000006e72a6e ; I2F.F32.S32 R110, R110 ;
    dq 0x001fc000fe4207f0 ; [control word]
    dq 0x53fab6800327396d ; IDP.4A.S8.S8 R109, R57.reuse, R50, R109 ;
    dq 0x5cb8000006a72a6a ; I2F.F32.S32 R106, R106 ;
    dq 0x53fab90003373972 ; IDP.4A.S8.S8 R114, R57, R51, R114 ;
    dq 0x001fc840fe000732 ; [control word]
    dq 0x5cb8000006d72a6d ; I2F.F32.S32 R109, R109 ;
    dq 0x53fab88003073a71 ; IDP.4A.S8.S8 R113, R58.reuse, R48, R113 ;
    dq 0x5cb8000007272a72 ; I2F.F32.S32 R114, R114 ;
    dq 0x001f8400fe2207f0 ; [control word]
    dq 0x53fab78003173a6f ; IDP.4A.S8.S8 R111, R58.reuse, R49, R111 ;
    dq 0x5cb8000007172a71 ; I2F.F32.S32 R113, R113 ;
    dq 0x53fab80003273a70 ; IDP.4A.S8.S8 R112, R58, R50, R112 ;
    dq 0x001fc840fe0407f2 ; [control word]
    dq 0x53faba0003373a74 ; IDP.4A.S8.S8 R116, R58, R51.reuse, R116 ;
    dq 0x53fab98003073b73 ; IDP.4A.S8.S8 R115, R59.reuse, R48, R115 ;
    dq 0x5cb8000007472a74 ; I2F.F32.S32 R116, R116 ;
    dq 0x081fc000fe4207f0 ; [control word]
    dq 0x53fab20003173b64 ; IDP.4A.S8.S8 R100, R59.reuse, R49, R100 ;
    dq 0x5cb8000007372a73 ; I2F.F32.S32 R115, R115 ;
    dq 0x53fab18003273b63 ; IDP.4A.S8.S8 R99, R59.reuse, R50, R99 ;
    dq 0x001d4400fe0007f1 ; [control word]
    dq 0x5cb8000006472a64 ; I2F.F32.S32 R100, R100 ;
    dq 0x53fab38003373b67 ; IDP.4A.S8.S8 R103, R59, R51, R103 ;
    dq 0xef4e1001d0074038 ; LDS.U.128 R56, [R64+0x1d00] ;
    dq 0x009f8400efe007f1 ; [control word]
    dq 0x5cb8000006372a63 ; I2F.F32.S32 R99, R99 ;
    dq 0x5cb8000006772a67 ; I2F.F32.S32 R103, R103 ;
    dq 0x5c6800000387345f ; FMUL R95, R52, R56 ;
    dq 0x001fc400ea2007f0 ; [control word]
    dq 0x5c68000003973560 ; FMUL R96, R53, R57 ;
    dq 0x5cb8000006f72a39 ; I2F.F32.S32 R57, R111 ;
    dq 0x5c68000003a73661 ; FMUL R97, R54, R58 ;
    dq 0x101fc480fe2007f3 ; [control word]
    dq 0x5c68000003b73762 ; FMUL R98, R55, R59 ;
    dq 0x5981360003c75f6c ; FFMA R108, R95, -R60.reuse, R108 ;
    dq 0x5981358003c7606b ; FFMA R107, R96, -R60.reuse, R107 ;
    dq 0x181fc440fe2007e1 ; [control word]
    dq 0x5981288003c76151 ; FFMA R81, R97, -R60, R81 ;
    dq 0x5981238003c76247 ; FFMA R71, R98.reuse, -R60, R71 ;
    dq 0x5981230003d75f46 ; FFMA R70, R95.reuse, -R61.reuse, R70 ;
    dq 0x001fc480fe2407f1 ; [control word]
    dq 0x5981228003d76045 ; FFMA R69, R96, -R61.reuse, R69 ;
    dq 0x5981220003d76144 ; FFMA R68, R97, -R61.reuse, R68 ;
    dq 0x5981000003d76200 ; FFMA R0, R98, -R61, R0 ;
    dq 0x181fc4c0fe2007e1 ; [control word]
    dq 0x5981010003e75f02 ; FFMA R2, R95, -R62, R2 ;
    dq 0x5981018003e76003 ; FFMA R3, R96.reuse, -R62.reuse, R3 ;
    dq 0x5981020003e76104 ; FFMA R4, R97.reuse, -R62.reuse, R4 ;
    dq 0x101fc480fe2007f1 ; [control word]
    dq 0x5981028003e76205 ; FFMA R5, R98, -R62, R5 ;
    dq 0x5981030003f75f06 ; FFMA R6, R95, -R63.reuse, R6 ;
    dq 0x5981038003f76007 ; FFMA R7, R96, -R63.reuse, R7 ;
    dq 0x001e7c00fe0007e1 ; [control word]
    dq 0x5981040003f76108 ; FFMA R8, R97, -R63, R8 ;
    dq 0x5981048003f76209 ; FFMA R9, R98, -R63, R9 ;
    dq 0xef4e10018007113c ; LDS.U.128 R60, [R17+0x1800] ;
    dq 0x001fd000fe2487f1 ; [control word]
    dq 0x5c68000003c73438 ; FMUL R56, R52, R60.reuse ;
    dq 0x5c68000003d7363a ; FMUL R58, R54, R61 ;
    dq 0x5c68000003f73740 ; FMUL R64, R55, R63 ;
    dq 0x005fc000fe200ff1 ; [control word]
    dq 0x598036000387666c ; FFMA R108, R102, R56, R108 ;
    dq 0x5c68000003c73538 ; FMUL R56, R53, R60 ;
    dq 0x5980220003a76d44 ; FFMA R68, R109, R58, R68 ;
    dq 0x001fc408fc800711 ; [control word]
    dq 0x5cb8000007072a3a ; I2F.F32.S32 R58, R112 ;
    dq 0x5980048004076709 ; FFMA R9, R103, R64, R9 ;
    dq 0x598035800387686b ; FFMA R107, R104, R56, R107 ;
    dq 0x001fd000fe2407f1 ; [control word]
    dq 0x5c68000003c73638 ; FMUL R56, R54, R60.reuse ;
    dq 0x5c68000003c7373c ; FMUL R60, R55, R60 ;
    dq 0x4c98078005b70068 ; MOV R104, c[0x0][0x16c] ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5980288003876551 ; FFMA R81, R101, R56, R81 ;
    dq 0x5c68000003d73438 ; FMUL R56, R52, R61 ;
    dq 0x5980238003c76947 ; FFMA R71, R105, R60, R71 ;
    dq 0x001fc400fe6007f1 ; [control word]
    dq 0x5c68000003f7343c ; FMUL R60, R52, R63 ;
    dq 0x3828000000576868 ; SHR.U32 R104, R104, 0x5 ;
    dq 0x5980230003876e46 ; FFMA R70, R110, R56, R70 ;
    dq 0x001fc400fc2407f1 ; [control word]
    dq 0x5c68000003d73538 ; FMUL R56, R53, R61.reuse ;
    dq 0x5c68000003d7373d ; FMUL R61, R55, R61 ;
    dq 0x5980030003c77306 ; FFMA R6, R115, R60, R6 ;
    dq 0x001fc400fe2007f3 ; [control word]
    dq 0x5b6c038006870a27 ; ISETP.GE.U32.AND P4, PT, R10, R104, PT ;
    dq 0x5980228003876a45 ; FFMA R69, R106, R56, R69 ;
    dq 0x5c68000003e73438 ; FMUL R56, R52, R62 ;
    dq 0x001fc400fc8007f1 ; [control word]
    dq 0x5980000003d77200 ; FFMA R0, R114, R61, R0 ;
    dq 0x5c68000003f7353d ; FMUL R61, R53, R63 ;
    dq 0x5980010003877102 ; FFMA R2, R113, R56, R2 ;
    dq 0x009fc400fea407f1 ; [control word]
    dq 0x5c68000003e73538 ; FMUL R56, R53, R62.reuse ;
    dq 0x5980038003d76407 ; FFMA R7, R100, R61, R7 ;
    dq 0x5980018003873903 ; FFMA R3, R57, R56, R3 ;
    dq 0x003fc000fcc407f1 ; [control word]
    dq 0x5c68000003e73639 ; FMUL R57, R54, R62.reuse ;
    dq 0x5c68000003e7373e ; FMUL R62, R55, R62 ;
    dq 0x5980020003973a04 ; FFMA R4, R58, R57, R4 ;
    dq 0x001fd800fc200711 ; [control word]
    dq 0xef4e100081071138 ; LDS.U.128 R56, [R17+0x810] ;
    dq 0x5980028003e77405 ; FFMA R5, R116, R62, R5 ;
    dq 0x5c68000003f7363e ; FMUL R62, R54, R63 ;
    dq 0x183fc400e7e007f0 ; [control word]
    dq 0x5980040003e76308 ; FFMA R8, R99, R62, R8 ;
    dq 0xef4e1000a107113c ; LDS.U.128 R60, [R17+0xa10] ;
    dq 0x53faa08002473865 ; IDP.4A.S8.S8 R101, R56.reuse, R36.reuse, R65 ;
    dq 0x001c4440fe0207f1 ; [control word]
    dq 0x53faa10002573863 ; IDP.4A.S8.S8 R99, R56.reuse, R37, R66 ;
    dq 0x53faa18002673869 ; IDP.4A.S8.S8 R105, R56.reuse, R38, R67 ;
    dq 0xef4e1000c1071140 ; LDS.U.128 R64, [R17+0xc10] ;
    dq 0x181fc400fc2007f1 ; [control word]
    dq 0x53faab8002773866 ; IDP.4A.S8.S8 R102, R56, R39, R87 ;
    dq 0x53faac8002473957 ; IDP.4A.S8.S8 R87, R57, R36, R89 ;
    dq 0x53faab0002573956 ; IDP.4A.S8.S8 R86, R57.reuse, R37.reuse, R86 ;
    dq 0x081fc400fe2607f1 ; [control word]
    dq 0x53faac0002673958 ; IDP.4A.S8.S8 R88, R57.reuse, R38.reuse, R88 ;
    dq 0x53faad8002773938 ; IDP.4A.S8.S8 R56, R57, R39, R91 ;
    dq 0x53faae8002473a5d ; IDP.4A.S8.S8 R93, R58.reuse, R36, R93 ;
    dq 0x101fc400fc2207f1 ; [control word]
    dq 0x53faa98002573a53 ; IDP.4A.S8.S8 R83, R58.reuse, R37, R83 ;
    dq 0x53faaa8002673a55 ; IDP.4A.S8.S8 R85, R58, R38, R85 ;
    dq 0x53faad0002773a39 ; IDP.4A.S8.S8 R57, R58, R39.reuse, R90 ;
    dq 0x081fc440fe2207f1 ; [control word]
    dq 0x53faa90002473b52 ; IDP.4A.S8.S8 R82, R59.reuse, R36, R82 ;
    dq 0x53faaa0002573b54 ; IDP.4A.S8.S8 R84, R59.reuse, R37, R84 ;
    dq 0x53faae0002673b5c ; IDP.4A.S8.S8 R92, R59.reuse, R38, R92 ;
    dq 0x005f8400ea2007f0 ; [control word]
    dq 0x53faaf0002773b5e ; IDP.4A.S8.S8 R94, R59, R39, R94 ;
    dq 0xef4e1000e1071124 ; LDS.U.128 R36, [R17+0xe10] ;
    dq 0x53fab28002873c65 ; IDP.4A.S8.S8 R101, R60, R40, R101 ;
    dq 0x001fc4c0fe2607f1 ; [control word]
    dq 0x53fab18002973c63 ; IDP.4A.S8.S8 R99, R60.reuse, R41.reuse, R99 ;
    dq 0x53fab48002a73c69 ; IDP.4A.S8.S8 R105, R60.reuse, R42.reuse, R105 ;
    dq 0x53fab30002b73c66 ; IDP.4A.S8.S8 R102, R60, R43, R102 ;
    dq 0x001f8440fe2207f1 ; [control word]
    dq 0x53faab8002873d57 ; IDP.4A.S8.S8 R87, R61.reuse, R40, R87 ;
    dq 0x53faab0002973d56 ; IDP.4A.S8.S8 R86, R61.reuse, R41, R86 ;
    dq 0x53faac0002a73d58 ; IDP.4A.S8.S8 R88, R61, R42, R88 ;
    dq 0x081fc4c0fe2407f1 ; [control word]
    dq 0x53fa9c0002b73d38 ; IDP.4A.S8.S8 R56, R61, R43.reuse, R56 ;
    dq 0x53faae8002873e5d ; IDP.4A.S8.S8 R93, R62.reuse, R40.reuse, R93 ;
    dq 0x53faa98002973e53 ; IDP.4A.S8.S8 R83, R62.reuse, R41, R83 ;
    dq 0x001f8400fe2207f1 ; [control word]
    dq 0x53faaa8002a73e55 ; IDP.4A.S8.S8 R85, R62.reuse, R42, R85 ;
    dq 0x53fa9c8002b73e39 ; IDP.4A.S8.S8 R57, R62, R43, R57 ;
    dq 0x53faa90002873f52 ; IDP.4A.S8.S8 R82, R63, R40, R82 ;
    dq 0x001fc040fe2207f1 ; [control word]
    dq 0x53faaa0002973f54 ; IDP.4A.S8.S8 R84, R63.reuse, R41, R84 ;
    dq 0x53faae0002a73f5c ; IDP.4A.S8.S8 R92, R63.reuse, R42, R92 ;
    dq 0x53faaf0002b73f5e ; IDP.4A.S8.S8 R94, R63, R43, R94 ;
    dq 0x081fc441fe200731 ; [control word]
    dq 0xef4e1001a1071128 ; LDS.U.128 R40, [R17+0x1a10] ;
    dq 0x53fab28002c74065 ; IDP.4A.S8.S8 R101, R64.reuse, R44, R101 ;
    dq 0x53fab18002d74063 ; IDP.4A.S8.S8 R99, R64.reuse, R45, R99 ;
    dq 0x181fc480fe2007e1 ; [control word]
    dq 0x53fab48002e74069 ; IDP.4A.S8.S8 R105, R64, R46, R105 ;
    dq 0x53fab30002f74066 ; IDP.4A.S8.S8 R102, R64, R47.reuse, R102 ;
    dq 0x53faab8002c7413b ; IDP.4A.S8.S8 R59, R65.reuse, R44.reuse, R87 ;
    dq 0x001fc440fe2207f1 ; [control word]
    dq 0x53faab0002d7413c ; IDP.4A.S8.S8 R60, R65.reuse, R45, R86 ;
    dq 0x53faac0002e74158 ; IDP.4A.S8.S8 R88, R65.reuse, R46, R88 ;
    dq 0x53fa9c0002f7413e ; IDP.4A.S8.S8 R62, R65, R47, R56 ;
    dq 0x181fc4c0fe2007e1 ; [control word]
    dq 0x53faae8002c7425d ; IDP.4A.S8.S8 R93, R66, R44, R93 ;
    dq 0x53faa98002d74253 ; IDP.4A.S8.S8 R83, R66.reuse, R45.reuse, R83 ;
    dq 0x53faaa8002e74255 ; IDP.4A.S8.S8 R85, R66.reuse, R46.reuse, R85 ;
    dq 0x081fc440fe2007f1 ; [control word]
    dq 0x53fa9c8002f74240 ; IDP.4A.S8.S8 R64, R66, R47, R57 ;
    dq 0x53faa90002c74352 ; IDP.4A.S8.S8 R82, R67.reuse, R44, R82 ;
    dq 0x53faaa0002d74354 ; IDP.4A.S8.S8 R84, R67.reuse, R45, R84 ;
    dq 0x001c4400fe0007e1 ; [control word]
    dq 0x53faae0002e7435c ; IDP.4A.S8.S8 R92, R67, R46, R92 ;
    dq 0x53faaf0002f7435e ; IDP.4A.S8.S8 R94, R67, R47, R94 ;
    dq 0xef4e10018107112c ; LDS.U.128 R44, [R17+0x1810] ;
    dq 0x001d4800fe0627f2 ; [control word]
    dq 0x53fab28003072438 ; IDP.4A.S8.S8 R56, R36.reuse, R48.reuse, R101 ;
    dq 0x53fa9d800307253b ; IDP.4A.S8.S8 R59, R37, R48, R59 ;
    dq 0x5cb8000003872a3f ; I2F.F32.S32 R63, R56 ;
    dq 0x001fc000ee4207f0 ; [control word]
    dq 0x53fab18003172439 ; IDP.4A.S8.S8 R57, R36.reuse, R49, R99 ;
    dq 0x5cb8000003b72a3b ; I2F.F32.S32 R59, R59 ;
    dq 0x53fab4800327243a ; IDP.4A.S8.S8 R58, R36, R50, R105 ;
    dq 0x001fc402fc2007f1 ; [control word]
    dq 0x5cb8000003972a39 ; I2F.F32.S32 R57, R57 ;
    dq 0x59813e0002875f7c ; FFMA R124, R95, -R40, R124 ;
    dq 0x59813c0002975f78 ; FFMA R120, R95, -R41, R120 ;
    dq 0x081fc080fe4607f1 ; [control word]
    dq 0x53fa9e000317253c ; IDP.4A.S8.S8 R60, R37.reuse, R49.reuse, R60 ;
    dq 0x53faac000327253d ; IDP.4A.S8.S8 R61, R37, R50.reuse, R88 ;
    dq 0x53faae800307265d ; IDP.4A.S8.S8 R93, R38.reuse, R48, R93 ;
    dq 0x001cc840fe0007f2 ; [control word]
    dq 0x5cb8000003d72a3d ; I2F.F32.S32 R61, R61 ;
    dq 0x53faa98003172653 ; IDP.4A.S8.S8 R83, R38.reuse, R49, R83 ;
    dq 0x5cb8000005d72a5d ; I2F.F32.S32 R93, R93 ;
    dq 0x001f8400fe2007f0 ; [control word]
    dq 0x53faaa8003272655 ; IDP.4A.S8.S8 R85, R38, R50, R85 ;
    dq 0x5cb8000005372a38 ; I2F.F32.S32 R56, R83 ;
    dq 0x53faa90003072730 ; IDP.4A.S8.S8 R48, R39, R48, R82 ;
    dq 0x001fc400fe0207f2 ; [control word]
    dq 0x53faaa0003172731 ; IDP.4A.S8.S8 R49, R39.reuse, R49, R84 ;
    dq 0x53faae0003272732 ; IDP.4A.S8.S8 R50, R39, R50, R92 ;
    dq 0x5cb8000003172a31 ; I2F.F32.S32 R49, R49 ;
    dq 0x083fc400fe2407f1 ; [control word]
    dq 0x53fab30003372424 ; IDP.4A.S8.S8 R36, R36, R51.reuse, R102 ;
    dq 0x53fa9f0003372525 ; IDP.4A.S8.S8 R37, R37, R51, R62 ;
    dq 0x5c68000002c73441 ; FMUL R65, R52.reuse, R44 ;
    dq 0x001fc480fe2007e1 ; [control word]
    dq 0x5c68000002d73442 ; FMUL R66, R52, R45 ;
    dq 0x53faa00003372626 ; IDP.4A.S8.S8 R38, R38, R51.reuse, R64 ;
    dq 0x53faaf0003372727 ; IDP.4A.S8.S8 R39, R39, R51, R94 ;
    dq 0x081fc400fe2207f1 ; [control word]
    dq 0x5981280002a75f50 ; FFMA R80, R95.reuse, -R42, R80 ;
    dq 0x5981260002b75f4c ; FFMA R76, R95, -R43, R76 ;
    dq 0x59813d800287607b ; FFMA R123, R96.reuse, -R40, R123 ;
    dq 0x101fc4c0fe2007e1 ; [control word]
    dq 0x59813b8002976077 ; FFMA R119, R96, -R41, R119 ;
    dq 0x5981278002a7604f ; FFMA R79, R96.reuse, -R42.reuse, R79 ;
    dq 0x5981258002b7604b ; FFMA R75, R96, -R43.reuse, R75 ;
    dq 0x081fc440fe2207f1 ; [control word]
    dq 0x59813d000287617a ; FFMA R122, R97.reuse, -R40, R122 ;
    dq 0x59813b0002976176 ; FFMA R118, R97.reuse, -R41, R118 ;
    dq 0x5981270002a7614e ; FFMA R78, R97.reuse, -R42, R78 ;
    dq 0x081fc440fe2007e1 ; [control word]
    dq 0x5981250002b7614a ; FFMA R74, R97, -R43, R74 ;
    dq 0x59813c8002876279 ; FFMA R121, R98.reuse, -R40, R121 ;
    dq 0x59813a8002976275 ; FFMA R117, R98.reuse, -R41, R117 ;
    dq 0x081fc400fe2207f1 ; [control word]
    dq 0x5981268002a7624d ; FFMA R77, R98.reuse, -R42, R77 ;
    dq 0x5981248002b76249 ; FFMA R73, R98, -R43, R73 ;
    dq 0x5c68000002e73443 ; FMUL R67, R52.reuse, R46 ;
    dq 0x181fc4c0fe2007e1 ; [control word]
    dq 0x5c68000002f73452 ; FMUL R82, R52, R47 ;
    dq 0x5c68000002c7353e ; FMUL R62, R53.reuse, R44.reuse ;
    dq 0x5c68000002d73534 ; FMUL R52, R53.reuse, R45.reuse ;
    dq 0x001c4800fe0207f1 ; [control word]
    dq 0x5c68000002e7352a ; FMUL R42, R53.reuse, R46 ;
    dq 0x5c68000002f73540 ; FMUL R64, R53, R47 ;
    dq 0x5cb8000003c72a35 ; I2F.F32.S32 R53, R60 ;
    dq 0x001f8400fe2207f0 ; [control word]
    dq 0x5c68000002c73633 ; FMUL R51, R54.reuse, R44 ;
    dq 0x5cb8000002772a3c ; I2F.F32.S32 R60, R39 ;
    dq 0x5c68000002d7362b ; FMUL R43, R54, R45 ;
    dq 0x001e4480fe0607f1 ; [control word]
    dq 0x5c68000002e73629 ; FMUL R41, R54.reuse, R46.reuse ;
    dq 0x5c68000002f73611 ; FMUL R17, R54, R47.reuse ;
    dq 0x5cb8000002472a36 ; I2F.F32.S32 R54, R36 ;
    dq 0x081fc000f24207f0 ; [control word]
    dq 0x5c68000002d73728 ; FMUL R40, R55.reuse, R45 ;
    dq 0x5cb8000003072a2d ; I2F.F32.S32 R45, R48 ;
    dq 0x5c68000002c7372c ; FMUL R44, R55.reuse, R44 ;
    dq 0x001fc040fe200791 ; [control word]
    dq 0x5cb8000005572a30 ; I2F.F32.S32 R48, R85 ;
    dq 0x5c68000002e7372e ; FMUL R46, R55.reuse, R46 ;
    dq 0x5c68000002f7372f ; FMUL R47, R55, R47 ;
    dq 0x001d4404fe000791 ; [control word]
    dq 0x5cb8000003272a37 ; I2F.F32.S32 R55, R50 ;
    dq 0x59803e0004173f7c ; FFMA R124, R63, R65, R124 ;
    dq 0x5cb8000003a72a41 ; I2F.F32.S32 R65, R58 ;
    dq 0x005fc000ee2047f0 ; [control word]
    dq 0x59803c0004273b78 ; FFMA R120, R59, R66, R120 ;
    dq 0x5cb8000002572a3b ; I2F.F32.S32 R59, R37 ;
    dq 0x5980280004375d50 ; FFMA R80, R93, R67, R80 ;
    dq 0x003fc400fc200731 ; [control word]
    dq 0x5cb8000002672a3f ; I2F.F32.S32 R63, R38 ;
    dq 0x59803d8003e7397b ; FFMA R123, R57, R62, R123 ;
    dq 0x59803b8003473577 ; FFMA R119, R53, R52, R119 ;
    dq 0x001ff400fe2007f1 ; [control word]
    dq 0x5980278002a7384f ; FFMA R79, R56, R42, R79 ;
    dq 0x598025800407314b ; FFMA R75, R49, R64, R75 ;
    dq 0x59803b0002b73d76 ; FFMA R118, R61, R43, R118 ;
    dq 0x001f8400fe2087f1 ; [control word]
    dq 0x59803c8002c73679 ; FFMA R121, R54, R44, R121 ;
    dq 0x5980260005272d4c ; FFMA R76, R45, R82, R76 ;
    dq 0x598027000297304e ; FFMA R78, R48, R41, R78 ;
    dq 0x009fc400fe2007f1 ; [control word]
    dq 0x5980248002f73c49 ; FFMA R73, R60, R47, R73 ;
    dq 0x598025000117374a ; FFMA R74, R55, R17, R74 ;
    dq 0x59803d000337417a ; FFMA R122, R65, R51, R122 ;
    dq 0x041ff402fe0047f1 ; [control word]
    dq 0x59803a8002873b75 ; FFMA R117, R59, R40, R117 ;
    dq 0x5980268002e73f4d ; FFMA R77, R63, R46, R77 ;
    dq 0xe24000002584000f ; @P4 BRA 0x1c78 ;
    dq 0x041fc400e22207f0 ; [control word]
    dq 0x3828000000370a16 ; SHR.U32 R22, R10.reuse, 0x3 ;
    dq 0xf0c8000002170068 ; S2R R104, SR_TID.X ;
    dq 0x010000000107f00f ; MOV32I R15, 0x10 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x1c10000002070b0b ; IADD32I R11.CC, R11, 0x20 ;
    dq 0x3800000020170a18 ; BFE.U32 R24, R10, 0x201 ;
    dq 0x5c9807800ff7001a ; MOV R26, RZ ;
    dq 0x001fc440fe2007e1 ; [control word]
    dq 0x5c9807800ff7001b ; MOV R27, RZ ;
    dq 0x36007f8009071611 ; XMAD R17, R22.reuse, 0x90, RZ ;
    dq 0x360007800907160f ; XMAD R15, R22, 0x90, R15 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c10080000c7ff0c ; IADD.X R12, RZ, R12 ;
    dq 0x1c10000000470d0d ; IADD32I R13.CC, R13, 0x4 ;
    dq 0x1c00000004077f31 ; IADD32I R49, R127, 0x40 ;
    dq 0x001fc440fe2007e1 ; [control word]
    dq 0x5c98078000b8002e ; @!P0 MOV R46, R11 ;
    dq 0x3620089009071611 ; XMAD.PSL R17, R22.H1.reuse, 0x90, R17 ;
    dq 0x362007900907160f ; XMAD.PSL R15, R22.H1, 0x90, R15 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c98078000c8002f ; @!P0 MOV R47, R12 ;
    dq 0x5c10080000e7ff0e ; IADD.X R14, RZ, R14 ;
    dq 0x5c9807800ff70017 ; MOV R23, RZ ;
    dq 0x001fc400fe2007e1 ; [control word]
    dq 0x5c9807800ff7001c ; MOV R28, RZ ;
    dq 0x5c10800001271124 ; IADD R36.CC, R17, R18 ;
    dq 0x5c18028000f7180f ; ISCADD R15, R24, R15, 0x5 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c98078000d3002c ; @P3 MOV R44, R13 ;
    dq 0x5c9807800ff7001d ; MOV R29, RZ ;
    dq 0x5c9807800ff7001e ; MOV R30, RZ ;
    dq 0x001fc401fe2007e1 ; [control word]
    dq 0x5c9807800ff7001f ; MOV R31, RZ ;
    dq 0x0400000000376868 ; LOP32I.AND R104, R104, 0x3 ;
    dq 0x5c1008000137ff25 ; IADD.X R37, RZ, R19 ;
    dq 0x001fc000fe2007f1 ; [control word]
    dq 0x4b62050005a73137 ; ISETP.LT.U32.AND P6, PT, R49, c[0x0][0x168], !P2 ;
    dq 0x5c98078000e3002d ; @P3 MOV R45, R14 ;
    dq 0x5c9807800ff70016 ; MOV R22, RZ ;
    dq 0x001fc400fc2000b1 ; [control word]
    dq 0xeed5200000082e16 ; @!P0 LDG.E.64 R22, [R46] ;
    dq 0x50880380e0074030 ; PSET.AND.AND R48, P4, PT, PT ;
    dq 0x5c9807800ff70018 ; MOV R24, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x3848000000376868 ; SHL R104, R104, 0x3 ;
    dq 0x5c9807800ff70019 ; MOV R25, RZ ;
    dq 0x5c9807800ff70020 ; MOV R32, RZ ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c9807800ff70021 ; MOV R33, RZ ;
    dq 0x5c9807800ff70022 ; MOV R34, RZ ;
    dq 0x5c9807800ff70023 ; MOV R35, RZ ;
    dq 0x0002f400fe2007f1 ; [control word]
    dq 0x5c10000000f76829 ; IADD R41, R104, R15 ;
    dq 0x5c9807800ff7000f ; MOV R15, RZ ;
    dq 0xeed4200000032c0f ; @P3 LDG.E R15, [R44] ;
    dq 0x001fd800fe2207f6 ; [control word]
    dq 0x5c10800001272926 ; IADD R38.CC, R41.reuse, R18 ;
    dq 0x5c1008000137ff27 ; IADD.X R39, RZ, R19 ;
    dq 0x5c10800001472928 ; IADD R40.CC, R41, R20 ;
    dq 0x0002d800fe0007e2 ; [control word]
    dq 0x5c1008000157ff29 ; IADD.X R41, RZ, R21 ;
    dq 0x5c1080000147112a ; IADD R42.CC, R17, R20 ;
    dq 0xeed520000009281a ; @!P1 LDG.E.64 R26, [R40] ;
    dq 0x081fc400162007f2 ; [control word]
    dq 0x5c1008000157ff2b ; IADD.X R43, RZ, R21 ;
    dq 0xeed6200000062a1c ; @P6 LDG.E.128 R28, [R42] ;
    dq 0x4b6c038005a77f27 ; ISETP.GE.U32.AND P4, PT, R127.reuse, c[0x0][0x168], PT ;
    dq 0x001fc000162007ec ; [control word]
    dq 0x4b62050005a77f2f ; ISETP.LT.U32.AND P5, PT, R127, c[0x0][0x168], !P2 ;
    dq 0xeed52000000c2618 ; @!P4 LDG.E.64 R24, [R38] ;
    dq 0x5b6b03800ff73027 ; ISETP.NE.AND P4, PT, R48, RZ, PT ;
    dq 0x001ff400fda000b1 ; [control word]
    dq 0xeed6200000052420 ; @P5 LDG.E.128 R32, [R36] ;
    dq 0x3845300000170aff ; LOP.AND.NZ P5, RZ, R10, 0x1 ;
    dq 0xe24000004204000f ; @P4 BRA 0x20a0 ;
    dq 0x001fc440fe0007f3 ; [control word]
    dq 0xf0f0000034570000 ; DEPBAR.LE SB5, 0x5 ;
    dq 0x36c07f8888071611 ; PRMT R17, R22.reuse, 0x8880, RZ ;
    dq 0xe29000003d800000 ; SSY 0x2078 ;
    dq 0x001fc440fe220ff1 ; [control word]
    dq 0x36c07f8999171624 ; PRMT R36, R22.reuse, 0x9991, RZ ;
    dq 0x36c07f8aaa271626 ; PRMT R38, R22.reuse, 0xaaa2, RZ ;
    dq 0x36c07f8bbb371627 ; PRMT R39, R22, 0xbbb3, RZ ;
    dq 0x081fc400fe2007e4 ; [control word]
    dq 0x36c07f8888071728 ; PRMT R40, R23, 0x8880, RZ ;
    dq 0x5cc0120001172611 ; IADD3 R17, R38, R17, R36 ;
    dq 0x36c07f8999171724 ; PRMT R36, R23.reuse, 0x9991, RZ ;
    dq 0x001fd400fe2207f4 ; [control word]
    dq 0x36c07f8aaa271726 ; PRMT R38, R23.reuse, 0xaaa2, RZ ;
    dq 0x5cc0138001172811 ; IADD3 R17, R40, R17, R39 ;
    dq 0x36c07f8bbb371727 ; PRMT R39, R23, 0xbbb3, RZ ;
    dq 0x001c4400fc8007fd ; [control word]
    dq 0x5cc0120001172611 ; IADD3 R17, R38, R17, R36 ;
    dq 0x5c10000002771127 ; IADD R39, R17, R39 ;
    dq 0xef17007cf0272711 ; SHFL.BFLY PT, R17, R39, 0x2, 0x1f ;
    dq 0x001fc400fe6007f0 ; [control word]
    dq 0x04400001e007102b ; LOP32I.XOR R43, R16, 0x1e00 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x3828000000451818 ; @P5 SHR.U32 R24, R24, 0x4 ;
    dq 0x003f9000ffe007f1 ; [control word]
    dq 0x3828000000451919 ; @P5 SHR.U32 R25, R25, 0x4 ;
    dq 0x3828000000451a1a ; @P5 SHR.U32 R26, R26, 0x4 ;
    dq 0x5c10000001172711 ; IADD R17, R39, R17 ;
    dq 0x001f8400fc200711 ; [control word]
    dq 0xef17007cf0171124 ; SHFL.BFLY PT, R36, R17, 0x1, 0x1f ;
    dq 0x3828000000451b1b ; @P5 SHR.U32 R27, R27, 0x4 ;
    dq 0x5c10000002b77d10 ; IADD R16, R125, R43 ;
    dq 0x0007d000fe0007e4 ; [control word]
    dq 0x0400f0f0f0f71818 ; LOP32I.AND R24, R24, 0xf0f0f0f ;
    dq 0x0400f0f0f0f71919 ; LOP32I.AND R25, R25, 0xf0f0f0f ;
    dq 0xef5c000000071018 ; STS [R16], R24 ;
    dq 0x001fc0003e8007f0 ; [control word]
    dq 0x0400f0f0f0f71a1a ; LOP32I.AND R26, R26, 0xf0f0f0f ;
    dq 0xef5c000020071019 ; STS [R16+0x200], R25 ;
    dq 0x0400f0f0f0f71b1b ; LOP32I.AND R27, R27, 0xf0f0f0f ;
    dq 0x0007d000fe0001f4 ; [control word]
    dq 0xef5c00001007101a ; STS [R16+0x100], R26 ;
    dq 0x5c10000002b77e25 ; IADD R37, R126, R43 ;
    dq 0xef5c00003007101b ; STS [R16+0x300], R27 ;
    dq 0x0007c4003e200ff0 ; [control word]
    dq 0x5c10000002471124 ; IADD R36, R17, R36 ;
    dq 0xef5c000100072516 ; STS [R37+0x1000], R22 ;
    dq 0xef5c000110072517 ; STS [R37+0x1100], R23 ;
    dq 0x001c5802fe0007fd ; [control word]
    dq 0xf0f800000002000f ; @P2 SYNC ;
    dq 0x0400000000770a10 ; LOP32I.AND R16, R10, 0x7 ;
    dq 0xf0c8000002170029 ; S2R R41, SR_TID.X ;
    dq 0x003fd800e62007f0 ; [control word]
    dq 0x366c038000471027 ; ISETP.GE.U32.AND P4, PT, R16, 0x4, PT ;
    dq 0x5cb8000002472a24 ; I2F.F32.S32 R36, R36 ;
    dq 0x3828000000272929 ; SHR.U32 R41, R41, 0x2 ;
    dq 0x001ff4021e4007e4 ; [control word]
    dq 0x5c18010002b7292d ; ISCADD R45, R41, R43, 0x2 ;
    dq 0xef5c0001d0072d24 ; STS [R45+0x1d00], R36 ;
    dq 0xe24000000704000f ; @P4 BRA 0x1ed0 ;
    dq 0x103fc4a0fe2007f6 ; [control word]
    dq 0x3848000000371010 ; SHL R16, R16, 0x3 ;
    dq 0x5c28000001072111 ; SHR.U32 R17, R33, R16.reuse ;
    dq 0x5c28000001072224 ; SHR.U32 R36, R34, R16.reuse ;
    dq 0x001f8400fc6407f1 ; [control word]
    dq 0x5c28000001071d25 ; SHR.U32 R37, R29, R16.reuse ;
    dq 0x5c28000001071e26 ; SHR.U32 R38, R30, R16 ;
    dq 0x0400000003f71110 ; LOP32I.AND R16, R17, 0x3f ;
    dq 0x001fc000fc2007e1 ; [control word]
    dq 0x0400000003f72411 ; LOP32I.AND R17, R36, 0x3f ;
    dq 0x0400000003f72524 ; LOP32I.AND R36, R37, 0x3f ;
    dq 0x0400000003f72625 ; LOP32I.AND R37, R38, 0x3f ;
    dq 0x001fd800fec007fd ; [control word]
    dq 0xe24000000e87000f ; BRA 0x1fb8 ;
    dq 0x1c0fffffffc71010 ; IADD32I R16, R16, -0x4 ;
    dq 0x3848000000371010 ; SHL R16, R16, 0x3 ;
    dq 0x101fc480fe250ff1 ; [control word]
    dq 0x5c28000001072124 ; SHR.U32 R36, R33, R16.reuse ;
    dq 0x5c28000001072311 ; SHR.U32 R17, R35, R16.reuse ;
    dq 0x5c28000001072225 ; SHR.U32 R37, R34, R16.reuse ;
    dq 0x001fc480fe2007e1 ; [control word]
    dq 0x5c28000001071d28 ; SHR.U32 R40, R29, R16 ;
    dq 0x5c28000001071f27 ; SHR.U32 R39, R31, R16.reuse ;
    dq 0x5c28000001071e10 ; SHR.U32 R16, R30, R16 ;
    dq 0x001f8400fe6007f2 ; [control word]
    dq 0x3800000020672426 ; BFE.U32 R38, R36, 0x206 ;
    dq 0x3800000020672524 ; BFE.U32 R36, R37, 0x206 ;
    dq 0x3800000020671029 ; BFE.U32 R41, R16, 0x206 ;
    dq 0x001f8400fe2207f1 ; [control word]
    dq 0x0400000000f71110 ; LOP32I.AND R16, R17.reuse, 0xf ;
    dq 0x380000002067282a ; BFE.U32 R42, R40, 0x206 ;
    dq 0x3800000040471125 ; BFE.U32 R37, R17, 0x404 ;
    dq 0x001fc400fe2207f1 ; [control word]
    dq 0x0400000000f72711 ; LOP32I.AND R17, R39.reuse, 0xf ;
    dq 0x3800000040472728 ; BFE.U32 R40, R39, 0x404 ;
    dq 0x3848000000472427 ; SHL R39, R36, 0x4 ;
    dq 0x001fc400fc4007f3 ; [control word]
    dq 0x3848000000472929 ; SHL R41, R41, 0x4 ;
    dq 0x5c18020001172a24 ; ISCADD R36, R42, R17, 0x4 ;
    dq 0x5c47020002772511 ; LOP.OR R17, R37, R39 ;
    dq 0x001fc400fcc007e1 ; [control word]
    dq 0x5c18020001072610 ; ISCADD R16, R38, R16, 0x4 ;
    dq 0x5c47020002972825 ; LOP.OR R37, R40, R41 ;
    dq 0x5cb8000001070a10 ; I2F.F32.U32 R16, R16 ;
    dq 0x001cc400fe200711 ; [control word]
    dq 0x5ca8018002070626 ; F2F.F32.F16.RZ R38, R32 ;
    dq 0x5cb8000001170a11 ; I2F.F32.U32 R17, R17 ;
    dq 0x5ca8038002070627 ; F2F.F32.F16.RZ R39, R32.H1 ;
    dq 0x001fc400ea2007f1 ; [control word]
    dq 0x5cb8000002470a24 ; I2F.F32.U32 R36, R36 ;
    dq 0x5ca8018001c70629 ; F2F.F32.F16.RZ R41, R28 ;
    dq 0x5cb8000002570a25 ; I2F.F32.U32 R37, R37 ;
    dq 0x003f90009e200771 ; [control word]
    dq 0x5ca8038001c70628 ; F2F.F32.F16.RZ R40, R28.H1 ;
    dq 0xef5c0001c0072d0f ; STS [R45+0x1c00], R15 ;
    dq 0x5c68000001072626 ; FMUL R38, R38, R16 ;
    dq 0x009fc0009e8017f0 ; [control word]
    dq 0x5c68000001172727 ; FMUL R39, R39, R17 ;
    dq 0xef5c000180072d26 ; STS [R45+0x1800], R38 ;
    dq 0x5c68000002472910 ; FMUL R16, R41, R36 ;
    dq 0x0013d008fe0004f4 ; [control word]
    dq 0xef5c0001a0072d27 ; STS [R45+0x1a00], R39 ;
    dq 0x5c68000002572811 ; FMUL R17, R40, R37 ;
    dq 0xef5c000190072d10 ; STS [R45+0x1900], R16 ;
    dq 0x025fc000ffa004f1 ; [control word]
    dq 0xef5c0001b0072d11 ; STS [R45+0x1b00], R17 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x5c98078002b70010 ; MOV R16, R43 ;
    dq 0x001ff400fea007ff ; [control word]
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0xe2400ffe7a07000f ; BRA 0x840 ;
    dq 0x001fc001e22007f0 ; [control word]
    dq 0x4c98078005a7000a ; MOV R10, c[0x0][0x168] ;
    dq 0xf0c8000002670024 ; S2R R36, SR_CTAID.Y ;
    dq 0x4c98078005e7000c ; MOV R12, c[0x0][0x178] ;
    dq 0x001cfc00fe0007f6 ; [control word]
    dq 0xe290000031000000 ; SSY 0x23e0 ;
    dq 0x4b44060005e70a0a ; ICMP.EQ.U32 R10, R10, c[0x0][0x178], R12 ;
    dq 0xf0c8000002170011 ; S2R R17, SR_TID.X ;
    dq 0x001fd802fec00ff1 ; [control word]
    dq 0x3848000000772424 ; SHL R36, R36, 0x7 ;
    dq 0x3828000000471111 ; SHR.U32 R17, R17, 0x4 ;
    dq 0x5c1801800247110b ; ISCADD R11, R17, R36, 0x3 ;
    dq 0x001c4400ffa007ed ; [control word]
    dq 0x4b6c038005a70b07 ; ISETP.GE.U32.AND P0, PT, R11, c[0x0][0x168], PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0xf0c8000002570024 ; S2R R36, SR_CTAID.X ;
    dq 0x001fc401fe00073f ; [control word]
    dq 0xf0c8000002170011 ; S2R R17, SR_TID.X ;
    dq 0x3848000000672424 ; SHL R36, R36, 0x6 ;
    dq 0xe29000000b000000 ; SSY 0x21f0 ;
    dq 0x041fb400fec017f6 ; [control word]
    dq 0x0400000000f71111 ; LOP32I.AND R17, R17, 0xf ;
    dq 0x5c18010002471111 ; ISCADD R17, R17, R36, 0x2 ;
    dq 0x5b6c038004871107 ; ISETP.GE.U32.AND P0, PT, R17, R72, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00058000a7110e ; XMAD R14, R17, R10, R11 ;
    dq 0x5b007fa800a7110c ; XMAD.MRG R12, R17, R10.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff27 ; ISETP.NE.U32.AND P4, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30071800c7110e ; XMAD.PSL.CBCC R14, R17.H1, R12.H1, R14 ;
    dq 0x3828000001e70e0c ; SHR.U32 R12, R14.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070e0e ; ISCADD R14.CC, R14, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170c0f ; IADD.X R15, R12, c[0x0][0x144] ;
    dq 0xe2400000018c000f ; @!P4 BRA 0x21d8 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070e0d ; LDG.E R13, [R14] ;
    dq 0x5c58000000d76c6c ; FADD R108, R108, R13 ;
    dq 0xeedc200000070e6c ; STG.E [R14], R108 ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c0000000017110d ; IADD32I R13, R17, 0x1 ;
    dq 0xe290000009800000 ; SSY 0x2298 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038004870d07 ; ISETP.GE.U32.AND P0, PT, R13, R72, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00058000a70d0c ; XMAD R12, R13, R10, R11 ;
    dq 0x001fd800fca00ff1 ; [control word]
    dq 0x5b007fa800a70d0e ; XMAD.MRG R14, R13, R10.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30061800e70d0d ; XMAD.PSL.CBCC R13, R13.H1, R14.H1, R12 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70d0e ; SHR.U32 R14, R13.reuse, 0x1e ;
    dq 0x4c18810005070d0c ; ISCADD R12.CC, R13, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170e0d ; IADD.X R13, R14, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x2280 ;
    dq 0xeed4200000070c0e ; LDG.E R14, [R12] ;
    dq 0x5c58000000e76b6b ; FADD R107, R107, R14 ;
    dq 0x003fc000ffa000f1 ; [control word]
    dq 0xeedc200000070c6b ; STG.E [R12], R107 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c0000000027110d ; IADD32I R13, R17, 0x2 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x2340 ;
    dq 0x5b6c038004870d07 ; ISETP.GE.U32.AND P0, PT, R13, R72, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x5b00058000a70d0c ; XMAD R12, R13, R10, R11 ;
    dq 0x5b007fa800a70d0e ; XMAD.MRG R14, R13, R10.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30061800e70d0d ; XMAD.PSL.CBCC R13, R13.H1, R14.H1, R12 ;
    dq 0x3828000001e70d0e ; SHR.U32 R14, R13.reuse, 0x1e ;
    dq 0x4c18810005070d0c ; ISCADD R12.CC, R13, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170e0d ; IADD.X R13, R14, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2330 ;
    dq 0xeed4200000070c0e ; LDG.E R14, [R12] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000e75151 ; FADD R81, R81, R14 ;
    dq 0xeedc200000070c51 ; STG.E [R12], R81 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0x1c00000000371111 ; IADD32I R17, R17, 0x3 ;
    dq 0x5b6c038004871107 ; ISETP.GE.U32.AND P0, PT, R17, R72, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe200fe1 ; [control word]
    dq 0x5b00058000a7110c ; XMAD R12, R17, R10, R11 ;
    dq 0x5b007fa800a7110e ; XMAD.MRG R14, R17, R10.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30061800e7110c ; XMAD.PSL.CBCC R12, R17.H1, R14.H1, R12 ;
    dq 0x3828000001e70c0d ; SHR.U32 R13, R12.reuse, 0x1e ;
    dq 0x4c18810005070c0c ; ISCADD R12.CC, R12, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170d0d ; IADD.X R13, R13, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x23d0 ;
    dq 0xeed4200000070c0e ; LDG.E R14, [R12] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000e74747 ; FADD R71, R71, R14 ;
    dq 0xeedc200000070c47 ; STG.E [R12], R71 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec007f0 ; [control word]
    dq 0x1c00000000170b10 ; IADD32I R16, R11, 0x1 ;
    dq 0xe29000002e000000 ; SSY 0x26d8 ;
    dq 0x4b6c038005a71007 ; ISETP.GE.U32.AND P0, PT, R16, c[0x0][0x168], PT ;
    dq 0x001cfc01e22007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0xf0c800000257000d ; S2R R13, SR_CTAID.X ;
    dq 0xf0c800000217000c ; S2R R12, SR_TID.X ;
    dq 0x005fd800fe200ff0 ; [control word]
    dq 0x3848000000670d0d ; SHL R13, R13, 0x6 ;
    dq 0xe29000000a800000 ; SSY 0x24e0 ;
    dq 0x0400000000f70c0c ; LOP32I.AND R12, R12, 0xf ;
    dq 0x001ff420fda007f6 ; [control word]
    dq 0x5c18010000d70c11 ; ISCADD R17, R12, R13, 0x2 ;
    dq 0x5b6c038004871107 ; ISETP.GE.U32.AND P0, PT, R17, R72, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x5b00080000a7110c ; XMAD R12, R17, R10, R16 ;
    dq 0x5b007fa800a7110e ; XMAD.MRG R14, R17, R10.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30061800e7110c ; XMAD.PSL.CBCC R12, R17.H1, R14.H1, R12 ;
    dq 0x3828000001e70c0d ; SHR.U32 R13, R12.reuse, 0x1e ;
    dq 0x4c18810005070c0c ; ISCADD R12.CC, R12, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170d0d ; IADD.X R13, R13, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x24d0 ;
    dq 0xeed4200000070c0f ; LDG.E R15, [R12] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000f74646 ; FADD R70, R70, R15 ;
    dq 0xeedc200000070c46 ; STG.E [R12], R70 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec00ff0 ; [control word]
    dq 0x1c0000000017110d ; IADD32I R13, R17, 0x1 ;
    dq 0xe290000009800000 ; SSY 0x2590 ;
    dq 0x5b6c038004870d07 ; ISETP.GE.U32.AND P0, PT, R13, R72, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00080000a70d0c ; XMAD R12, R13, R10, R16 ;
    dq 0x5b007fa800a70d0e ; XMAD.MRG R14, R13, R10.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30061800e70d0c ; XMAD.PSL.CBCC R12, R13.H1, R14.H1, R12 ;
    dq 0x3828000001e70c0d ; SHR.U32 R13, R12.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070c0c ; ISCADD R12.CC, R12, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170d0d ; IADD.X R13, R13, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2578 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070c0e ; LDG.E R14, [R12] ;
    dq 0x5c58000000e74545 ; FADD R69, R69, R14 ;
    dq 0xeedc200000070c45 ; STG.E [R12], R69 ;
    dq 0x001fd801fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c0000000027110d ; IADD32I R13, R17, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x2638 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038004870d07 ; ISETP.GE.U32.AND P0, PT, R13, R72, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00080000a70d0e ; XMAD R14, R13, R10, R16 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800a70d0c ; XMAD.MRG R12, R13, R10.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30071800c70d0e ; XMAD.PSL.CBCC R14, R13.H1, R12.H1, R14 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70e0c ; SHR.U32 R12, R14.reuse, 0x1e ;
    dq 0x4c18810005070e0e ; ISCADD R14.CC, R14, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170c0f ; IADD.X R15, R12, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x2620 ;
    dq 0xeed4200000070e0d ; LDG.E R13, [R14] ;
    dq 0x5c58000000d74444 ; FADD R68, R68, R13 ;
    dq 0x001fd800ffa000f1 ; [control word]
    dq 0xeedc200000070e44 ; STG.E [R14], R68 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000371111 ; IADD32I R17, R17, 0x3 ;
    dq 0x003f8400ffa007ed ; [control word]
    dq 0x5b6c038004871107 ; ISETP.GE.U32.AND P0, PT, R17, R72, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00080000a7110e ; XMAD R14, R17, R10, R16 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800a7110c ; XMAD.MRG R12, R17, R10.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30071800c7110e ; XMAD.PSL.CBCC R14, R17.H1, R12.H1, R14 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70e0c ; SHR.U32 R12, R14.reuse, 0x1e ;
    dq 0x4c18810005070e0e ; ISCADD R14.CC, R14, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170c0f ; IADD.X R15, R12, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x26c0 ;
    dq 0xeed4200000070e0d ; LDG.E R13, [R14] ;
    dq 0x5c58000000d70000 ; FADD R0, R0, R13 ;
    dq 0x003fc000ffa000f1 ; [control word]
    dq 0xeedc200000070e00 ; STG.E [R14], R0 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000270b00 ; IADD32I R0, R11, 0x2 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe29000002e000000 ; SSY 0x29d0 ;
    dq 0x4b6c038005a70007 ; ISETP.GE.U32.AND P0, PT, R0, c[0x0][0x168], PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x003fc000e7e00711 ; [control word]
    dq 0xf0c800000257000d ; S2R R13, SR_CTAID.X ;
    dq 0xf0c800000217000c ; S2R R12, SR_TID.X ;
    dq 0x3848000000670d0d ; SHL R13, R13, 0x6 ;
    dq 0x001fd802fec007f1 ; [control word]
    dq 0xe29000000a800000 ; SSY 0x27d8 ;
    dq 0x0400000000f70c0c ; LOP32I.AND R12, R12, 0xf ;
    dq 0x5c18010000d70c11 ; ISCADD R17, R12, R13, 0x2 ;
    dq 0x001f8400ffa107ed ; [control word]
    dq 0x5b6c038004871107 ; ISETP.GE.U32.AND P0, PT, R17, R72, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00000000a7110c ; XMAD R12, R17, R10, R0 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800a7110e ; XMAD.MRG R14, R17, R10.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30061800e7110c ; XMAD.PSL.CBCC R12, R17.H1, R14.H1, R12 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70c0d ; SHR.U32 R13, R12.reuse, 0x1e ;
    dq 0x4c18810005070c0c ; ISCADD R12.CC, R12, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170d0d ; IADD.X R13, R13, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x27c0 ;
    dq 0xeed4200000070c0f ; LDG.E R15, [R12] ;
    dq 0x5c58000000f70202 ; FADD R2, R2, R15 ;
    dq 0x003fc000ffa000f1 ; [control word]
    dq 0xeedc200000070c02 ; STG.E [R12], R2 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c0000000017110d ; IADD32I R13, R17, 0x1 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x2880 ;
    dq 0x5b6c038004870d07 ; ISETP.GE.U32.AND P0, PT, R13, R72, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x5b00000000a70d0c ; XMAD R12, R13, R10, R0 ;
    dq 0x5b007fa800a70d02 ; XMAD.MRG R2, R13, R10.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30061800270d0c ; XMAD.PSL.CBCC R12, R13.H1, R2.H1, R12 ;
    dq 0x3828000001e70c02 ; SHR.U32 R2, R12.reuse, 0x1e ;
    dq 0x4c18810005070c0c ; ISCADD R12.CC, R12, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c1008000517020d ; IADD.X R13, R2, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2870 ;
    dq 0xeed4200000070c02 ; LDG.E R2, [R12] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000270303 ; FADD R3, R3, R2 ;
    dq 0xeedc200000070c03 ; STG.E [R12], R3 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec00ff0 ; [control word]
    dq 0x1c00000000271103 ; IADD32I R3, R17, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x2930 ;
    dq 0x5b6c038004870307 ; ISETP.GE.U32.AND P0, PT, R3, R72, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00000000a70302 ; XMAD R2, R3, R10, R0 ;
    dq 0x5b007fa800a7030c ; XMAD.MRG R12, R3, R10.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30011800c70302 ; XMAD.PSL.CBCC R2, R3.H1, R12.H1, R2 ;
    dq 0x3828000001e70203 ; SHR.U32 R3, R2.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170303 ; IADD.X R3, R3, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2918 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed420000007020d ; LDG.E R13, [R2] ;
    dq 0x5c58000000d70404 ; FADD R4, R4, R13 ;
    dq 0xeedc200000070204 ; STG.E [R2], R4 ;
    dq 0x001fb400fec007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000371111 ; IADD32I R17, R17, 0x3 ;
    dq 0x5b6c038004871107 ; ISETP.GE.U32.AND P0, PT, R17, R72, PT ;
    dq 0x001fc401fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00000000a71102 ; XMAD R2, R17, R10, R0 ;
    dq 0x5b007fa800a71100 ; XMAD.MRG R0, R17, R10.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30011800071102 ; XMAD.PSL.CBCC R2, R17.H1, R0.H1, R2 ;
    dq 0x3828000001e70200 ; SHR.U32 R0, R2.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170003 ; IADD.X R3, R0, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x29b8 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070200 ; LDG.E R0, [R2] ;
    dq 0x5c58000000070505 ; FADD R5, R5, R0 ;
    dq 0xeedc200000070205 ; STG.E [R2], R5 ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000370b00 ; IADD32I R0, R11, 0x3 ;
    dq 0xe29000002e000000 ; SSY 0x2cc0 ;
    dq 0x003c4400ffa007ed ; [control word]
    dq 0x4b6c038005a70007 ; ISETP.GE.U32.AND P0, PT, R0, c[0x0][0x168], PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0xf0c8000002570003 ; S2R R3, SR_CTAID.X ;
    dq 0x001fc401fe00073f ; [control word]
    dq 0xf0c8000002170002 ; S2R R2, SR_TID.X ;
    dq 0x3848000000670303 ; SHL R3, R3, 0x6 ;
    dq 0xe29000000b000000 ; SSY 0x2ad0 ;
    dq 0x041fb400fec017f6 ; [control word]
    dq 0x0400000000f70202 ; LOP32I.AND R2, R2, 0xf ;
    dq 0x5c1801000037020d ; ISCADD R13, R2, R3, 0x2 ;
    dq 0x5b6c038004870d07 ; ISETP.GE.U32.AND P0, PT, R13, R72, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00000000a70d04 ; XMAD R4, R13, R10, R0 ;
    dq 0x5b007fa800a70d02 ; XMAD.MRG R2, R13, R10.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800270d04 ; XMAD.PSL.CBCC R4, R13.H1, R2.H1, R4 ;
    dq 0x3828000001e70402 ; SHR.U32 R2, R4.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170205 ; IADD.X R5, R2, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2ab8 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070403 ; LDG.E R3, [R4] ;
    dq 0x5c58000000370606 ; FADD R6, R6, R3 ;
    dq 0xeedc200000070406 ; STG.E [R4], R6 ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000170d03 ; IADD32I R3, R13, 0x1 ;
    dq 0xe290000009800000 ; SSY 0x2b78 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038004870307 ; ISETP.GE.U32.AND P0, PT, R3, R72, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00000000a70302 ; XMAD R2, R3, R10, R0 ;
    dq 0x001fd800fca00ff1 ; [control word]
    dq 0x5b007fa800a70304 ; XMAD.MRG R4, R3, R10.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30011800470302 ; XMAD.PSL.CBCC R2, R3.H1, R4.H1, R2 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70203 ; SHR.U32 R3, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170303 ; IADD.X R3, R3, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x2b60 ;
    dq 0xeed4200000070204 ; LDG.E R4, [R2] ;
    dq 0x5c58000000470707 ; FADD R7, R7, R4 ;
    dq 0x003fc000ffa000f1 ; [control word]
    dq 0xeedc200000070207 ; STG.E [R2], R7 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000270d03 ; IADD32I R3, R13, 0x2 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x2c20 ;
    dq 0x5b6c038004870307 ; ISETP.GE.U32.AND P0, PT, R3, R72, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x5b00000000a70302 ; XMAD R2, R3, R10, R0 ;
    dq 0x5b007fa800a70304 ; XMAD.MRG R4, R3, R10.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30011800470302 ; XMAD.PSL.CBCC R2, R3.H1, R4.H1, R2 ;
    dq 0x3828000001e70203 ; SHR.U32 R3, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170303 ; IADD.X R3, R3, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2c10 ;
    dq 0xeed4200000070205 ; LDG.E R5, [R2] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000570808 ; FADD R8, R8, R5 ;
    dq 0xeedc200000070208 ; STG.E [R2], R8 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0x1c00000000370d0d ; IADD32I R13, R13, 0x3 ;
    dq 0x5b6c038004870d07 ; ISETP.GE.U32.AND P0, PT, R13, R72, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe200fe1 ; [control word]
    dq 0x5b00000000a70d02 ; XMAD R2, R13, R10, R0 ;
    dq 0x5b007fa800a70d00 ; XMAD.MRG R0, R13, R10.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30011800070d02 ; XMAD.PSL.CBCC R2, R13.H1, R0.H1, R2 ;
    dq 0x3828000001e70200 ; SHR.U32 R0, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170003 ; IADD.X R3, R0, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2cb0 ;
    dq 0xeed4200000070200 ; LDG.E R0, [R2] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000070909 ; FADD R9, R9, R0 ;
    dq 0xeedc200000070209 ; STG.E [R2], R9 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec007f0 ; [control word]
    dq 0x1c00000000470b00 ; IADD32I R0, R11, 0x4 ;
    dq 0xe29000002e000000 ; SSY 0x2fb8 ;
    dq 0x4b6c038005a70007 ; ISETP.GE.U32.AND P0, PT, R0, c[0x0][0x168], PT ;
    dq 0x001cfc01e22007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0xf0c8000002570003 ; S2R R3, SR_CTAID.X ;
    dq 0xf0c8000002170002 ; S2R R2, SR_TID.X ;
    dq 0x005fd800fe200ff0 ; [control word]
    dq 0x3848000000670303 ; SHL R3, R3, 0x6 ;
    dq 0xe29000000a800000 ; SSY 0x2dc0 ;
    dq 0x0400000000f70202 ; LOP32I.AND R2, R2, 0xf ;
    dq 0x001ff420fda007f6 ; [control word]
    dq 0x5c18010000370207 ; ISCADD R7, R2, R3, 0x2 ;
    dq 0x5b6c038004870707 ; ISETP.GE.U32.AND P0, PT, R7, R72, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x5b00000000a70702 ; XMAD R2, R7, R10, R0 ;
    dq 0x5b007fa800a70704 ; XMAD.MRG R4, R7, R10.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30011800470702 ; XMAD.PSL.CBCC R2, R7.H1, R4.H1, R2 ;
    dq 0x3828000001e70203 ; SHR.U32 R3, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170303 ; IADD.X R3, R3, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2db0 ;
    dq 0xeed4200000070205 ; LDG.E R5, [R2] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000577c7c ; FADD R124, R124, R5 ;
    dq 0xeedc20000007027c ; STG.E [R2], R124 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec00ff0 ; [control word]
    dq 0x1c00000000170703 ; IADD32I R3, R7, 0x1 ;
    dq 0xe290000009800000 ; SSY 0x2e70 ;
    dq 0x5b6c038004870307 ; ISETP.GE.U32.AND P0, PT, R3, R72, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00000000a70302 ; XMAD R2, R3, R10, R0 ;
    dq 0x5b007fa800a70304 ; XMAD.MRG R4, R3, R10.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30011800470302 ; XMAD.PSL.CBCC R2, R3.H1, R4.H1, R2 ;
    dq 0x3828000001e70203 ; SHR.U32 R3, R2.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170303 ; IADD.X R3, R3, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2e58 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070204 ; LDG.E R4, [R2] ;
    dq 0x5c58000000477b7b ; FADD R123, R123, R4 ;
    dq 0xeedc20000007027b ; STG.E [R2], R123 ;
    dq 0x001fd801fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000270703 ; IADD32I R3, R7, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x2f18 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038004870307 ; ISETP.GE.U32.AND P0, PT, R3, R72, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00000000a70304 ; XMAD R4, R3, R10, R0 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800a70302 ; XMAD.MRG R2, R3, R10.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800270304 ; XMAD.PSL.CBCC R4, R3.H1, R2.H1, R4 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70402 ; SHR.U32 R2, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170205 ; IADD.X R5, R2, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x2f00 ;
    dq 0xeed4200000070403 ; LDG.E R3, [R4] ;
    dq 0x5c58000000377a7a ; FADD R122, R122, R3 ;
    dq 0x001fd800ffa000f1 ; [control word]
    dq 0xeedc20000007047a ; STG.E [R4], R122 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000370707 ; IADD32I R7, R7, 0x3 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038004870707 ; ISETP.GE.U32.AND P0, PT, R7, R72, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00000000a70702 ; XMAD R2, R7, R10, R0 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800a70700 ; XMAD.MRG R0, R7, R10.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30011800070702 ; XMAD.PSL.CBCC R2, R7.H1, R0.H1, R2 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70200 ; SHR.U32 R0, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170003 ; IADD.X R3, R0, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x2fa0 ;
    dq 0xeed4200000070200 ; LDG.E R0, [R2] ;
    dq 0x5c58000000077979 ; FADD R121, R121, R0 ;
    dq 0x001fc000ffa001f1 ; [control word]
    dq 0xeedc200000070279 ; STG.E [R2], R121 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000570b00 ; IADD32I R0, R11, 0x5 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe29000002e000000 ; SSY 0x32b0 ;
    dq 0x4b6c038005a70007 ; ISETP.GE.U32.AND P0, PT, R0, c[0x0][0x168], PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x003fc000e7e01f11 ; [control word]
    dq 0xf0c8000002570003 ; S2R R3, SR_CTAID.X ;
    dq 0xf0c8000002170002 ; S2R R2, SR_TID.X ;
    dq 0x3848000000670303 ; SHL R3, R3, 0x6 ;
    dq 0x001fd802fec007f1 ; [control word]
    dq 0xe29000000a800000 ; SSY 0x30b8 ;
    dq 0x0400000000f70202 ; LOP32I.AND R2, R2, 0xf ;
    dq 0x5c18010000370207 ; ISCADD R7, R2, R3, 0x2 ;
    dq 0x001f8400ffa107ed ; [control word]
    dq 0x5b6c038004870707 ; ISETP.GE.U32.AND P0, PT, R7, R72, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00000000a70702 ; XMAD R2, R7, R10, R0 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800a70704 ; XMAD.MRG R4, R7, R10.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30011800470702 ; XMAD.PSL.CBCC R2, R7.H1, R4.H1, R2 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70203 ; SHR.U32 R3, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170303 ; IADD.X R3, R3, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x30a0 ;
    dq 0xeed4200000070205 ; LDG.E R5, [R2] ;
    dq 0x5c58000000577878 ; FADD R120, R120, R5 ;
    dq 0x003fc000ffa000f1 ; [control word]
    dq 0xeedc200000070278 ; STG.E [R2], R120 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000170703 ; IADD32I R3, R7, 0x1 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x3160 ;
    dq 0x5b6c038004870307 ; ISETP.GE.U32.AND P0, PT, R3, R72, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x5b00000000a70302 ; XMAD R2, R3, R10, R0 ;
    dq 0x5b007fa800a70304 ; XMAD.MRG R4, R3, R10.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30011800470302 ; XMAD.PSL.CBCC R2, R3.H1, R4.H1, R2 ;
    dq 0x3828000001e70203 ; SHR.U32 R3, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170303 ; IADD.X R3, R3, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x3150 ;
    dq 0xeed4200000070204 ; LDG.E R4, [R2] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000477777 ; FADD R119, R119, R4 ;
    dq 0xeedc200000070277 ; STG.E [R2], R119 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec00ff0 ; [control word]
    dq 0x1c00000000270703 ; IADD32I R3, R7, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x3210 ;
    dq 0x5b6c038004870307 ; ISETP.GE.U32.AND P0, PT, R3, R72, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00000000a70304 ; XMAD R4, R3, R10, R0 ;
    dq 0x5b007fa800a70302 ; XMAD.MRG R2, R3, R10.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800270304 ; XMAD.PSL.CBCC R4, R3.H1, R2.H1, R4 ;
    dq 0x3828000001e70402 ; SHR.U32 R2, R4.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170205 ; IADD.X R5, R2, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x31f8 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070403 ; LDG.E R3, [R4] ;
    dq 0x5c58000000377676 ; FADD R118, R118, R3 ;
    dq 0xeedc200000070476 ; STG.E [R4], R118 ;
    dq 0x001fb400fec007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000370707 ; IADD32I R7, R7, 0x3 ;
    dq 0x5b6c038004870707 ; ISETP.GE.U32.AND P0, PT, R7, R72, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00000000a70702 ; XMAD R2, R7, R10, R0 ;
    dq 0x5b007fa800a70700 ; XMAD.MRG R0, R7, R10.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30011800070702 ; XMAD.PSL.CBCC R2, R7.H1, R0.H1, R2 ;
    dq 0x3828000001e70200 ; SHR.U32 R0, R2.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170003 ; IADD.X R3, R0, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x3298 ;
    dq 0x0007c420fec007b2 ; [control word]
    dq 0xeed4200000070200 ; LDG.E R0, [R2] ;
    dq 0x5c58000000077575 ; FADD R117, R117, R0 ;
    dq 0xeedc200000070275 ; STG.E [R2], R117 ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000670b00 ; IADD32I R0, R11, 0x6 ;
    dq 0xe29000002e000000 ; SSY 0x35a0 ;
    dq 0x007c4400ffa007ed ; [control word]
    dq 0x4b6c038005a70007 ; ISETP.GE.U32.AND P0, PT, R0, c[0x0][0x168], PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0xf0c8000002570003 ; S2R R3, SR_CTAID.X ;
    dq 0x001fc401fe00073f ; [control word]
    dq 0xf0c8000002170002 ; S2R R2, SR_TID.X ;
    dq 0x3848000000670303 ; SHL R3, R3, 0x6 ;
    dq 0xe29000000b000000 ; SSY 0x33b0 ;
    dq 0x041fb400fec017f6 ; [control word]
    dq 0x0400000000f70202 ; LOP32I.AND R2, R2, 0xf ;
    dq 0x5c18010000370207 ; ISCADD R7, R2, R3, 0x2 ;
    dq 0x5b6c038004870707 ; ISETP.GE.U32.AND P0, PT, R7, R72, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00000000a70702 ; XMAD R2, R7, R10, R0 ;
    dq 0x5b007fa800a70704 ; XMAD.MRG R4, R7, R10.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30011800470702 ; XMAD.PSL.CBCC R2, R7.H1, R4.H1, R2 ;
    dq 0x3828000001e70203 ; SHR.U32 R3, R2.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170303 ; IADD.X R3, R3, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x3398 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070205 ; LDG.E R5, [R2] ;
    dq 0x5c58000000575050 ; FADD R80, R80, R5 ;
    dq 0xeedc200000070250 ; STG.E [R2], R80 ;
    dq 0x001fd801fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000170703 ; IADD32I R3, R7, 0x1 ;
    dq 0xe290000009800000 ; SSY 0x3458 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038004870307 ; ISETP.GE.U32.AND P0, PT, R3, R72, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00000000a70302 ; XMAD R2, R3, R10, R0 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800a70304 ; XMAD.MRG R4, R3, R10.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30011800470302 ; XMAD.PSL.CBCC R2, R3.H1, R4.H1, R2 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70203 ; SHR.U32 R3, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170303 ; IADD.X R3, R3, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x3440 ;
    dq 0xeed4200000070204 ; LDG.E R4, [R2] ;
    dq 0x5c58000000474f4f ; FADD R79, R79, R4 ;
    dq 0x003fc000ffa000f1 ; [control word]
    dq 0xeedc20000007024f ; STG.E [R2], R79 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000270703 ; IADD32I R3, R7, 0x2 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x3500 ;
    dq 0x5b6c038004870307 ; ISETP.GE.U32.AND P0, PT, R3, R72, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x5b00000000a70304 ; XMAD R4, R3, R10, R0 ;
    dq 0x5b007fa800a70302 ; XMAD.MRG R2, R3, R10.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30021800270304 ; XMAD.PSL.CBCC R4, R3.H1, R2.H1, R4 ;
    dq 0x3828000001e70402 ; SHR.U32 R2, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170205 ; IADD.X R5, R2, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x34f0 ;
    dq 0xeed4200000070403 ; LDG.E R3, [R4] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000374e4e ; FADD R78, R78, R3 ;
    dq 0xeedc20000007044e ; STG.E [R4], R78 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0x1c00000000370707 ; IADD32I R7, R7, 0x3 ;
    dq 0x5b6c038004870707 ; ISETP.GE.U32.AND P0, PT, R7, R72, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x5b00000000a70702 ; XMAD R2, R7, R10, R0 ;
    dq 0x5b007fa800a70700 ; XMAD.MRG R0, R7, R10.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30011800070702 ; XMAD.PSL.CBCC R2, R7.H1, R0.H1, R2 ;
    dq 0x3828000001e70200 ; SHR.U32 R0, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170003 ; IADD.X R3, R0, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x3590 ;
    dq 0xeed4200000070200 ; LDG.E R0, [R2] ;
    dq 0x001ff4003e2107f6 ; [control word]
    dq 0x5c58000000074d4d ; FADD R77, R77, R0 ;
    dq 0xeedc20000007024d ; STG.E [R2], R77 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0x1c00000000770b0b ; IADD32I R11, R11, 0x7 ;
    dq 0x4b6c038005a70b07 ; ISETP.GE.U32.AND P0, PT, R11, c[0x0][0x168], PT ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x003fc000e7e01f11 ; [control word]
    dq 0xf0c8000002570002 ; S2R R2, SR_CTAID.X ;
    dq 0xf0c8000002170000 ; S2R R0, SR_TID.X ;
    dq 0x3848000000670202 ; SHL R2, R2, 0x6 ;
    dq 0x001fd802fec007f1 ; [control word]
    dq 0xe29000000a800000 ; SSY 0x3698 ;
    dq 0x0400000000f70000 ; LOP32I.AND R0, R0, 0xf ;
    dq 0x5c18010000270009 ; ISCADD R9, R0, R2, 0x2 ;
    dq 0x001f8400ffa107ed ; [control word]
    dq 0x5b6c038004870907 ; ISETP.GE.U32.AND P0, PT, R9, R72, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00058000a70902 ; XMAD R2, R9, R10, R11 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800a70900 ; XMAD.MRG R0, R9, R10.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30011800070902 ; XMAD.PSL.CBCC R2, R9.H1, R0.H1, R2 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70200 ; SHR.U32 R0, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170003 ; IADD.X R3, R0, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x3680 ;
    dq 0xeed4200000070205 ; LDG.E R5, [R2] ;
    dq 0x5c58000000574c4c ; FADD R76, R76, R5 ;
    dq 0x001fc000ffa000f1 ; [control word]
    dq 0xeedc20000007024c ; STG.E [R2], R76 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000170905 ; IADD32I R5, R9, 0x1 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x3740 ;
    dq 0x5b6c038004870507 ; ISETP.GE.U32.AND P0, PT, R5, R72, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe200fe1 ; [control word]
    dq 0x5b00058000a70502 ; XMAD R2, R5, R10, R11 ;
    dq 0x5b007fa800a70500 ; XMAD.MRG R0, R5, R10.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30011800070502 ; XMAD.PSL.CBCC R2, R5.H1, R0.H1, R2 ;
    dq 0x3828000001e70200 ; SHR.U32 R0, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170003 ; IADD.X R3, R0, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x3730 ;
    dq 0xeed4200000070200 ; LDG.E R0, [R2] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000074b4b ; FADD R75, R75, R0 ;
    dq 0xeedc20000007024b ; STG.E [R2], R75 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec007f0 ; [control word]
    dq 0x1c00000000270905 ; IADD32I R5, R9, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x37f0 ;
    dq 0x5b6c038004870507 ; ISETP.GE.U32.AND P0, PT, R5, R72, PT ;
    dq 0x003fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00058000a70504 ; XMAD R4, R5, R10, R11 ;
    dq 0x5b007fa800a70502 ; XMAD.MRG R2, R5, R10.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800270504 ; XMAD.PSL.CBCC R4, R5.H1, R2.H1, R4 ;
    dq 0x3828000001e70400 ; SHR.U32 R0, R4.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170005 ; IADD.X R5, R0, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x37d8 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070400 ; LDG.E R0, [R4] ;
    dq 0x5c58000000074a4a ; FADD R74, R74, R0 ;
    dq 0xeedc20000007044a ; STG.E [R4], R74 ;
    dq 0x001fb400fec007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000370909 ; IADD32I R9, R9, 0x3 ;
    dq 0x5b6c038004870907 ; ISETP.GE.U32.AND P0, PT, R9, R72, PT ;
    dq 0x001fc401fc2007fd ; [control word]
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x5b00058000a70902 ; XMAD R2, R9, R10, R11 ;
    dq 0x5b007fa800a70900 ; XMAD.MRG R0, R9, R10.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30011800070902 ; XMAD.PSL.CBCC R2, R9.H1, R0.H1, R2 ;
    dq 0x3828000001e70200 ; SHR.U32 R0, R2.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170003 ; IADD.X R3, R0, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x3878 ;
    dq 0x001fc420fec007b2 ; [control word]
    dq 0xeed4200000070200 ; LDG.E R0, [R2] ;
    dq 0x5c58000000074949 ; FADD R73, R73, R0 ;
    dq 0xeedc200000070249 ; STG.E [R2], R73 ;
    dq 0x001ffc00fce007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0x001f8000fc0007ff ; [control word]
    dq 0xe2400fffff07000f ; BRA 0x38a0 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
