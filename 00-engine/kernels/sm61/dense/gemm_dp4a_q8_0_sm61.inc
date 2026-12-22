; ============================================================================
; gemm_dp4a_q8_0_sm61.inc - SM61 SASS for k_gemm_dp4a_q8_0
; Generated from gemm_dp4a_q8_0_sm61.ptx (0 c[0x2])
; ============================================================================
align 256
k_gemm_dp4a_q8_0_sm61:
    dq 0x001c4400fe0007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x4c9807800587003a ; MOV R58, c[0x0][0x160] ;
    dq 0xf0c8000002570038 ; S2R R56, SR_CTAID.X ;
    dq 0x001fc000e64007f0 ; [control word]
    dq 0x4c9807800597003b ; MOV R59, c[0x0][0x164] ;
    dq 0xf0c8000002670037 ; S2R R55, SR_CTAID.Y ;
    dq 0x4c98078005b70039 ; MOV R57, c[0x0][0x16c] ;
    dq 0x001dc400fe0002b1 ; [control word]
    dq 0xeed4200001073a3a ; LDG.E R58, [R58+0x10] ;
    dq 0x4b6a038005d7ff07 ; ISETP.NE.U32.AND P0, PT, RZ, c[0x0][0x174], PT ;
    dq 0xf0c8000002170000 ; S2R R0, SR_TID.X ;
    dq 0x001fc800fc2007f1 ; [control word]
    dq 0x5c9807800ff7002e ; MOV R46, RZ ;
    dq 0x5c9807800ff7002d ; MOV R45, RZ ;
    dq 0x5c9807800ff7002c ; MOV R44, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x3828000000573939 ; SHR.U32 R57, R57, 0x5 ;
    dq 0x5c9807800ff7002b ; MOV R43, RZ ;
    dq 0x5c9807800ff7002a ; MOV R42, RZ ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c9807800ff70029 ; MOV R41, RZ ;
    dq 0x5c9807800ff70028 ; MOV R40, RZ ;
    dq 0x5c9807800ff70027 ; MOV R39, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5b6803800ff7390f ; ISETP.GT.U32.AND P1, PT, R57, RZ, PT ;
    dq 0x5c9807800ff70025 ; MOV R37, RZ ;
    dq 0x5c9807800ff70002 ; MOV R2, RZ ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c9807800ff70003 ; MOV R3, RZ ;
    dq 0x5c9807800ff70008 ; MOV R8, RZ ;
    dq 0x5c9807800ff70004 ; MOV R4, RZ ;
    dq 0x001fc401fe2007f1 ; [control word]
    dq 0x5c9807800ff70005 ; MOV R5, RZ ;
    dq 0x3848000000673838 ; SHL R56, R56, 0x6 ;
    dq 0x5c9807800ff70006 ; MOV R6, RZ ;
    dq 0x091fc802fc2007f1 ; [control word]
    dq 0x5c9807800ff70007 ; MOV R7, RZ ;
    dq 0x3848000000673737 ; SHL R55, R55, 0x6 ;
    dq 0x382800000047003c ; SHR.U32 R60, R0.reuse, 0x4 ;
    dq 0x009f8400ffa007f0 ; [control word]
    dq 0x0400000000f7003d ; LOP32I.AND R61, R0, 0xf ;
    dq 0xe2400000f209000f ; @!P1 BRA 0x1078 ;
    dq 0x3828000000370031 ; SHR.U32 R49, R0, 0x3 ;
    dq 0x001f8400fe2007e5 ; [control word]
    dq 0x0400000000770000 ; LOP32I.AND R0, R0, 0x7 ;
    dq 0x5c10000003773136 ; IADD R54, R49, R55 ;
    dq 0x5c18030003170032 ; ISCADD R50, R0, R49, 0x6 ;
    dq 0x001fc400fc2007f4 ; [control word]
    dq 0x5c10000003873134 ; IADD R52, R49, R56 ;
    dq 0x4b6c038005a73617 ; ISETP.GE.U32.AND P2, PT, R54, c[0x0][0x168], PT ;
    dq 0x1c00000002073635 ; IADD32I R53, R54, 0x20 ;
    dq 0x081fc400fe2007e1 ; [control word]
    dq 0x5b6a03800ff7000f ; ISETP.NE.U32.AND P1, PT, R0, RZ, PT ;
    dq 0x1c00000002073433 ; IADD32I R51, R52, 0x20 ;
    dq 0x384800000027003b ; SHL R59, R0.reuse, 0x2 ;
    dq 0x081fc440fe2207f1 ; [control word]
    dq 0x5b5a03800ff7000a ; ISET.NE.U32.AND R10, R0.reuse, RZ, PT ;
    dq 0x5b5a03800ff7000b ; ISET.NE.U32.AND R11, R0.reuse, RZ, PT ;
    dq 0x5b5a03800ff70024 ; ISET.NE.U32.AND R36, R0.reuse, RZ, PT ;
    dq 0x001fc400fe2007e1 ; [control word]
    dq 0x5b5a03800ff70026 ; ISET.NE.U32.AND R38, R0, RZ, PT ;
    dq 0x5c9807800ff70000 ; MOV R0, RZ ;
    dq 0x3848000000473c30 ; SHL R48, R60, 0x4 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x3848000000473d2f ; SHL R47, R61, 0x4 ;
    dq 0x3818010100073131 ; ISCADD R49, R49, 0x1000, 0x2 ;
    dq 0x3848000000273232 ; SHL R50, R50, 0x2 ;
    dq 0x001fc400fe0007e6 ; [control word]
    dq 0x4b5c038005a73609 ; ISET.GE.U32.AND R9, R54, c[0x0][0x168], PT ;
    dq 0x4b6c038005a7352f ; ISETP.GE.U32.AND P5, PT, R53, c[0x0][0x168], PT ;
    dq 0xe290000015000000 ; SSY 0x390 ;
    dq 0x001f84a0fe2007ed ; [control word]
    dq 0x5c463280026709ff ; LOP.OR.NZ P6, RZ, ~R9, R38 ;
    dq 0x5b6c038003a73427 ; ISETP.GE.U32.AND P4, PT, R52, R58.reuse, PT ;
    dq 0x5b6c038003a7331f ; ISETP.GE.U32.AND P3, PT, R51, R58, PT ;
    dq 0x001fec00fe0007f1 ; [control word]
    dq 0x5c9807800ff7000f ; MOV R15, RZ ;
    dq 0x4b5c038005a73512 ; ISET.GE.U32.AND R18, R53, c[0x0][0x168], PT ;
    dq 0xf0f800000002000f ; @P2 SYNC ;
    dq 0x181fc4c0fe2007f6 ; [control word]
    dq 0x4c98078005c7000c ; MOV R12, c[0x0][0x170] ;
    dq 0x5b007f8000c73611 ; XMAD R17, R54.reuse, R12.reuse, RZ ;
    dq 0x5b007f8000c7360d ; XMAD R13, R54.reuse, R12.reuse, RZ ;
    dq 0x001f84c0fe2607f1 ; [control word]
    dq 0x5b007fa800c7360f ; XMAD.MRG R15, R54.reuse, R12.H1.reuse, RZ ;
    dq 0x5b007f8800c7360e ; XMAD R14, R54.reuse, R12.H1.reuse, RZ ;
    dq 0x5100060005293614 ; @!P1 XMAD R20, R54, R12, c[0x0][0x148] ;
    dq 0x181fc840fe4607f1 ; [control word]
    dq 0x5b207f8800c73610 ; XMAD R16, R54.H1.reuse, R12.H1.reuse, RZ ;
    dq 0x5b28088000c73611 ; XMAD.CHI R17, R54.H1.reuse, R12, R17 ;
    dq 0x5b30069800f7360c ; XMAD.PSL.CBCC R12, R54.H1.reuse, R15.H1.reuse, R13 ;
    dq 0x001f8400fe4007f2 ; [control word]
    dq 0x5b300a1800f9360d ; @!P1 XMAD.PSL.CBCC R13, R54.H1, R15.H1, R20 ;
    dq 0x5cc0082000e71110 ; IADD3.RS R16, R17, R14, R16 ;
    dq 0x4c10800005270c0f ; IADD R15.CC, R12, c[0x0][0x148] ;
    dq 0x001fc400fe8207f1 ; [control word]
    dq 0x4c18008005b9000c ; @!P1 ISCADD R12, R0.reuse, c[0x0][0x16c], 0x1 ;
    dq 0x5c18028003b7000e ; ISCADD R14, R0, R59, 0x5 ;
    dq 0x4c10080005371010 ; IADD.X R16, R16, c[0x0][0x14c] ;
    dq 0x001ec400fe4007f6 ; [control word]
    dq 0x5c10800000d90c0c ; @!P1 IADD R12.CC, R12, R13 ;
    dq 0x5c1008000109ff0d ; @!P1 IADD.X R13, RZ, R16 ;
    dq 0xeed2200000090c0c ; @!P1 LDG.E.U16 R12, [R12] ;
    dq 0x0002d400fe4007e6 ; [control word]
    dq 0x5c10800000f70e0e ; IADD R14.CC, R14, R15 ;
    dq 0x5c1008000107ff0f ; IADD.X R15, RZ, R16 ;
    dq 0xeed4200000070e0f ; LDG.E R15, [R14] ;
    dq 0x0043c400e64007f3 ; [control word]
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x5ca8018000c90610 ; @!P1 F2F.F32.F16.RZ R16, R12 ;
    dq 0xef5c000000093110 ; @!P1 STS [R49], R16 ;
    dq 0x0007c400fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x5b5c038003a73415 ; ISET.GE.U32.AND R21, R52, R58, PT ;
    dq 0xef5c0000000e31ff ; @!P6 STS [R49], RZ ;
    dq 0x001fa800fe2007f0 ; [control word]
    dq 0x5c463280024712ff ; LOP.OR.NZ P6, RZ, ~R18, R36 ;
    dq 0xe290000012800000 ; SSY 0x4e0 ;
    dq 0x5c9807800ff70011 ; MOV R17, RZ ;
    dq 0x001fd800ffa101f1 ; [control word]
    dq 0xef5c00000007320f ; STS [R50], R15 ;
    dq 0xf0f800000005000f ; @P5 SYNC ;
    dq 0x4c98078005c7000c ; MOV R12, c[0x0][0x170] ;
    dq 0x185fc4c1fe2607f1 ; [control word]
    dq 0x5b007f8000c73512 ; XMAD R18, R53.reuse, R12.reuse, RZ ;
    dq 0x5b007f8000c7350e ; XMAD R14, R53.reuse, R12.reuse, RZ ;
    dq 0x5b007fa800c7350f ; XMAD.MRG R15, R53.reuse, R12.H1.reuse, RZ ;
    dq 0x181fc400fc2607f1 ; [control word]
    dq 0x5100060005293514 ; @!P1 XMAD R20, R53.reuse, R12.reuse, c[0x0][0x148] ;
    dq 0x5b007f8800c7350d ; XMAD R13, R53, R12.H1, RZ ;
    dq 0x5b207f8800c73510 ; XMAD R16, R53.H1.reuse, R12.H1.reuse, RZ ;
    dq 0x001fccc0fe2207f2 ; [control word]
    dq 0x5b28090000c73512 ; XMAD.CHI R18, R53.H1.reuse, R12, R18 ;
    dq 0x5b30071800f7350e ; XMAD.PSL.CBCC R14, R53.H1.reuse, R15.H1.reuse, R14 ;
    dq 0x5b300a1800f9350c ; @!P1 XMAD.PSL.CBCC R12, R53.H1, R15.H1, R20 ;
    dq 0x081fc400fc2007f2 ; [control word]
    dq 0x5cc0082000d7120f ; IADD3.RS R15, R18, R13, R16 ;
    dq 0x4c10800005270e0e ; IADD R14.CC, R14, c[0x0][0x148] ;
    dq 0x4c18008005b9000d ; @!P1 ISCADD R13, R0.reuse, c[0x0][0x16c], 0x1 ;
    dq 0x001fd800fe2007f4 ; [control word]
    dq 0x5c18028003b70010 ; ISCADD R16, R0, R59, 0x5 ;
    dq 0x4c10080005370f0f ; IADD.X R15, R15, c[0x0][0x14c] ;
    dq 0x5c10800000c90d0c ; @!P1 IADD R12.CC, R13, R12 ;
    dq 0x001f9800f62007f2 ; [control word]
    dq 0x5c10080000f9ff0d ; @!P1 IADD.X R13, RZ, R15 ;
    dq 0xeed2200000090c0c ; @!P1 LDG.E.U16 R12, [R12] ;
    dq 0x5c10800000e7100e ; IADD R14.CC, R16, R14 ;
    dq 0x001fcc0016a007f2 ; [control word]
    dq 0x5c10080000f7ff0f ; IADD.X R15, RZ, R15 ;
    dq 0xeed4200000070e11 ; LDG.E R17, [R14] ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x001ff4021e200732 ; [control word]
    dq 0x5ca8018000c90610 ; @!P1 F2F.F32.F16.RZ R16, R12 ;
    dq 0xef5c000008093110 ; @!P1 STS [R49+0x80], R16 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x007fc0005e2007f0 ; [control word]
    dq 0x5c45328000b715ff ; LOP.OR.NZ P5, RZ, ~R21, R11 ;
    dq 0xef5c0000080e31ff ; @!P6 STS [R49+0x80], RZ ;
    dq 0x5c9807800ff7000f ; MOV R15, RZ ;
    dq 0x001ff4205e2007ec ; [control word]
    dq 0xe290000016000000 ; SSY 0x670 ;
    dq 0xef5c000008073211 ; STS [R50+0x80], R17 ;
    dq 0xf0f800000004000f ; @P4 SYNC ;
    dq 0x001fc4c0fe2607f1 ; [control word]
    dq 0x5b007f800399340f ; @!P1 XMAD R15, R52.reuse, R57.reuse, RZ ;
    dq 0x5b007f800349390e ; @!P1 XMAD R14, R57.reuse, R52.reuse, RZ ;
    dq 0x5b007fa80349390c ; @!P1 XMAD.MRG R12, R57, R52.H1, RZ ;
    dq 0x001f84c0fe4607f1 ; [control word]
    dq 0x5b007f880399340d ; @!P1 XMAD R13, R52.reuse, R57.H1.reuse, RZ ;
    dq 0x5b207f8803993410 ; @!P1 XMAD R16, R52.H1.reuse, R57.H1.reuse, RZ ;
    dq 0x5b28078003993412 ; @!P1 XMAD.CHI R18, R52.H1, R57, R15 ;
    dq 0x001fc400fe8007f1 ; [control word]
    dq 0x4c98078005b7000f ; MOV R15, c[0x0][0x16c] ;
    dq 0x5b30071800c9390e ; @!P1 XMAD.PSL.CBCC R14, R57.H1, R12.H1, R14 ;
    dq 0x5cc0082000d9120c ; @!P1 IADD3.RS R12, R18, R13, R16 ;
    dq 0x009f8400fe2607f1 ; [control word]
    dq 0x5b007f8000f73415 ; XMAD R21, R52.reuse, R15.reuse, RZ ;
    dq 0x4bd7810005690e0d ; @!P1 LEA R13.CC, R14, c[0x0][0x158], 0x2 ;
    dq 0x5b007f8000f73411 ; XMAD R17, R52, R15, RZ ;
    dq 0x181fc4c0fe4607f1 ; [control word]
    dq 0x5b007fa800f73412 ; XMAD.MRG R18, R52.reuse, R15.H1.reuse, RZ ;
    dq 0x5b007f8800f73410 ; XMAD R16, R52.reuse, R15.H1.reuse, RZ ;
    dq 0x5b280a8000f73415 ; XMAD.CHI R21, R52.H1.reuse, R15.reuse, R21 ;
    dq 0x001f8400fe2007f1 ; [control word]
    dq 0x1a17060005790e0e ; @!P1 LEA.HI.X R14, R14, c[0x0][0x15c], R12, 0x2 ;
    dq 0x5b207f8800f7340f ; XMAD R15, R52.H1, R15.H1, RZ ;
    dq 0x5c18810000d9000c ; @!P1 ISCADD R12.CC, R0, R13, 0x2 ;
    dq 0x001fc800fe2007f4 ; [control word]
    dq 0x5b30089801273411 ; XMAD.PSL.CBCC R17, R52.H1, R18.H1, R17 ;
    dq 0x5cc007a00107150f ; IADD3.RS R15, R21, R16, R15 ;
    dq 0x5c10080000e9ff0d ; @!P1 IADD.X R13, RZ, R14 ;
    dq 0x001fd400f62007f0 ; [control word]
    dq 0x4c1080000547110e ; IADD R14.CC, R17, c[0x0][0x150] ;
    dq 0xeed4200000090c0c ; @!P1 LDG.E R12, [R12] ;
    dq 0x5c18028003b70010 ; ISCADD R16, R0, R59, 0x5 ;
    dq 0x001fc800fec007e1 ; [control word]
    dq 0x4c10080005570f0f ; IADD.X R15, R15, c[0x0][0x154] ;
    dq 0x5c10800000e7100e ; IADD R14.CC, R16, R14 ;
    dq 0x5c10080000f7ff0f ; IADD.X R15, RZ, R15 ;
    dq 0x0003c400fe6000b5 ; [control word]
    dq 0xeed4200000070e0f ; LDG.E R15, [R14] ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0xef5c00002009310c ; @!P1 STS [R49+0x200], R12 ;
    dq 0x0007c400fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x5b5c038003a73313 ; ISET.GE.U32.AND R19, R51, R58, PT ;
    dq 0xef5c0000200d31ff ; @!P5 STS [R49+0x200], RZ ;
    dq 0x0407c400fe2007f0 ; [control word]
    dq 0x5c9807800ff7001c ; MOV R28, RZ ;
    dq 0xe290000016000000 ; SSY 0x7f8 ;
    dq 0xef5c00008007320f ; STS [R50+0x800], R15 ;
    dq 0x183fc4c0fe2007fd ; [control word]
    dq 0xf0f800000003000f ; @P3 SYNC ;
    dq 0x5b007f8003993310 ; @!P1 XMAD R16, R51.reuse, R57.reuse, RZ ;
    dq 0x5b007f800339390e ; @!P1 XMAD R14, R57.reuse, R51.reuse, RZ ;
    dq 0x185fc8c0fe2007f1 ; [control word]
    dq 0x5b007fa80339390c ; @!P1 XMAD.MRG R12, R57, R51.H1, RZ ;
    dq 0x5b007f880399330d ; @!P1 XMAD R13, R51.reuse, R57.H1.reuse, RZ ;
    dq 0x5b207f880399330f ; @!P1 XMAD R15, R51.H1.reuse, R57.H1.reuse, RZ ;
    dq 0x001fd000fe2007e1 ; [control word]
    dq 0x5b28080003993312 ; @!P1 XMAD.CHI R18, R51.H1, R57, R16 ;
    dq 0x4c98078005b70010 ; MOV R16, c[0x0][0x16c] ;
    dq 0x5b30071800c9390e ; @!P1 XMAD.PSL.CBCC R14, R57.H1, R12.H1, R14 ;
    dq 0x001fc4c0fe2007f1 ; [control word]
    dq 0x5cc007a000d9120c ; @!P1 IADD3.RS R12, R18, R13, R15 ;
    dq 0x5b007f8001073315 ; XMAD R21, R51.reuse, R16.reuse, RZ ;
    dq 0x4bd7810005690e0d ; @!P1 LEA R13.CC, R14, c[0x0][0x158], 0x2 ;
    dq 0x181fc8c0fe2027e1 ; [control word]
    dq 0x5b007f8001073311 ; XMAD R17, R51, R16, RZ ;
    dq 0x5b007fa801073312 ; XMAD.MRG R18, R51.reuse, R16.H1.reuse, RZ ;
    dq 0x5b007f880107330f ; XMAD R15, R51.reuse, R16.H1.reuse, RZ ;
    dq 0x001fc400fe2607f1 ; [control word]
    dq 0x5b280a8001073315 ; XMAD.CHI R21, R51.H1.reuse, R16.reuse, R21 ;
    dq 0x1a17060005790e0e ; @!P1 LEA.HI.X R14, R14, c[0x0][0x15c], R12, 0x2 ;
    dq 0x5b207f8801073310 ; XMAD R16, R51.H1, R16.H1, RZ ;
    dq 0x001fc400fe8007e1 ; [control word]
    dq 0x5c18810000d9000c ; @!P1 ISCADD R12.CC, R0, R13, 0x2 ;
    dq 0x5b30089801273311 ; XMAD.PSL.CBCC R17, R51.H1, R18.H1, R17 ;
    dq 0x5cc0082000f7150f ; IADD3.RS R15, R21, R15, R16 ;
    dq 0x001ec400fe0007f2 ; [control word]
    dq 0x5c10080000e9ff0d ; @!P1 IADD.X R13, RZ, R14 ;
    dq 0x4c1080000547110e ; IADD R14.CC, R17, c[0x0][0x150] ;
    dq 0xeed4200000090c0c ; @!P1 LDG.E R12, [R12] ;
    dq 0x001fd800fc2007f5 ; [control word]
    dq 0x5c18028003b70010 ; ISCADD R16, R0, R59, 0x5 ;
    dq 0x4c10080005570f0f ; IADD.X R15, R15, c[0x0][0x154] ;
    dq 0x5c10800000e7100e ; IADD R14.CC, R16, R14 ;
    dq 0x001fcc0016a007f2 ; [control word]
    dq 0x5c10080000f7ff0f ; IADD.X R15, RZ, R15 ;
    dq 0xeed4200000070e1c ; LDG.E R28, [R14] ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x001fc400ffa000f1 ; [control word]
    dq 0xef5c00002809310c ; @!P1 STS [R49+0x280], R12 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x5c43328000a713ff ; LOP.OR.NZ P3, RZ, ~R19, R10 ;
    dq 0x001fb400fe2007ec ; [control word]
    dq 0x1c00000000170000 ; IADD32I R0, R0, 0x1 ;
    dq 0xef5c0000280b31ff ; @!P3 STS [R49+0x280], RZ ;
    dq 0x5b6c03800397001f ; ISETP.GE.U32.AND P3, PT, R0, R57, PT ;
    dq 0x001fd400ffe107f1 ; [control word]
    dq 0xef5c00008807321c ; STS [R50+0x880], R28 ;
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x001fc404e2201ff1 ; [control word]
    dq 0xef4e10000007300c ; LDS.U.128 R12, [R48] ;
    dq 0xef4e100080072f10 ; LDS.U.128 R16, [R47+0x800] ;
    dq 0xef4e100010073014 ; LDS.U.128 R20, [R48+0x100] ;
    dq 0x181fc401fc20073f ; [control word]
    dq 0xef4e100090072f18 ; LDS.U.128 R24, [R47+0x900] ;
    dq 0x53faff8001070c41 ; IDP.4A.S8.S8 R65, R12, R16, RZ ;
    dq 0x53faff8001170c3f ; IDP.4A.S8.S8 R63, R12.reuse, R17.reuse, RZ ;
    dq 0x081fc400fe2607f1 ; [control word]
    dq 0x53faff8001270c1d ; IDP.4A.S8.S8 R29, R12.reuse, R18.reuse, RZ ;
    dq 0x53faff8001370c45 ; IDP.4A.S8.S8 R69, R12, R19, RZ ;
    dq 0x53faff8001270d20 ; IDP.4A.S8.S8 R32, R13.reuse, R18, RZ ;
    dq 0x001fc400fc2207f1 ; [control word]
    dq 0x53faff8001070d42 ; IDP.4A.S8.S8 R66, R13.reuse, R16, RZ ;
    dq 0x53faff8001170d0c ; IDP.4A.S8.S8 R12, R13, R17, RZ ;
    dq 0x53faff8001370d40 ; IDP.4A.S8.S8 R64, R13, R19, RZ ;
    dq 0x181fc040fe2617f1 ; [control word]
    dq 0x53faa08001871441 ; IDP.4A.S8.S8 R65, R20.reuse, R24.reuse, R65 ;
    dq 0x53fa9f800197143f ; IDP.4A.S8.S8 R63, R20.reuse, R25, R63 ;
    dq 0x53fa8e8001a7140d ; IDP.4A.S8.S8 R13, R20.reuse, R26.reuse, R29 ;
    dq 0x081fc000fe2007f1 ; [control word]
    dq 0xef4e10002007301c ; LDS.U.128 R28, [R48+0x200] ;
    dq 0x53faa28001b71445 ; IDP.4A.S8.S8 R69, R20, R27, R69 ;
    dq 0x53fa900001a71514 ; IDP.4A.S8.S8 R20, R21.reuse, R26, R32 ;
    dq 0x081fc400fc200711 ; [control word]
    dq 0xef4e1000a0072f20 ; LDS.U.128 R32, [R47+0xa00] ;
    dq 0x53faa10001871542 ; IDP.4A.S8.S8 R66, R21, R24, R66 ;
    dq 0x53fa86000197150c ; IDP.4A.S8.S8 R12, R21.reuse, R25, R12 ;
    dq 0x081fc4c0fe2007f1 ; [control word]
    dq 0x53faa00001b71540 ; IDP.4A.S8.S8 R64, R21, R27, R64 ;
    dq 0x53faff8001070e15 ; IDP.4A.S8.S8 R21, R14.reuse, R16.reuse, RZ ;
    dq 0x53faff8001070f3e ; IDP.4A.S8.S8 R62, R15.reuse, R16, RZ ;
    dq 0x081fc800fc2007f1 ; [control word]
    dq 0x53faff8001170f44 ; IDP.4A.S8.S8 R68, R15, R17, RZ ;
    dq 0x53faff8001370e10 ; IDP.4A.S8.S8 R16, R14, R19, RZ ;
    dq 0x53faff8001370f46 ; IDP.4A.S8.S8 R70, R15.reuse, R19, RZ ;
    dq 0x081fc400fe2407f1 ; [control word]
    dq 0x53fa8a8001871615 ; IDP.4A.S8.S8 R21, R22, R24.reuse, R21 ;
    dq 0x53fa9f000187173e ; IDP.4A.S8.S8 R62, R23, R24, R62 ;
    dq 0x53faff8001170e18 ; IDP.4A.S8.S8 R24, R14.reuse, R17, RZ ;
    dq 0x181fc400fc2407f1 ; [control word]
    dq 0x53faff8001270e11 ; IDP.4A.S8.S8 R17, R14, R18.reuse, RZ ;
    dq 0x53faff8001270f12 ; IDP.4A.S8.S8 R18, R15, R18, RZ ;
    dq 0x53faa20001971744 ; IDP.4A.S8.S8 R68, R23.reuse, R25.reuse, R68 ;
    dq 0x181fc440fe2607f2 ; [control word]
    dq 0x53faa30001b71746 ; IDP.4A.S8.S8 R70, R23.reuse, R27.reuse, R70 ;
    dq 0x53fa8c0001971618 ; IDP.4A.S8.S8 R24, R22.reuse, R25, R24 ;
    dq 0x53fa888001a71619 ; IDP.4A.S8.S8 R25, R22.reuse, R26.reuse, R17 ;
    dq 0x001fc400fe0007f1 ; [control word]
    dq 0x53fa880001b71616 ; IDP.4A.S8.S8 R22, R22, R27, R16 ;
    dq 0x53fa890001a7171a ; IDP.4A.S8.S8 R26, R23, R26, R18 ;
    dq 0xef4e1000b0072f10 ; LDS.U.128 R16, [R47+0xb00] ;
    dq 0x001c44c0fe000fe1 ; [control word]
    dq 0x53fa868002271c17 ; IDP.4A.S8.S8 R23, R28, R34, R13 ;
    dq 0x53fa860002171d1b ; IDP.4A.S8.S8 R27, R29.reuse, R33.reuse, R12 ;
    dq 0xef4e10003007300c ; LDS.U.128 R12, [R48+0x300] ;
    dq 0x001fc440fe2607f1 ; [control word]
    dq 0x53faa08002071c41 ; IDP.4A.S8.S8 R65, R28.reuse, R32.reuse, R65 ;
    dq 0x53fa9f8002171c3f ; IDP.4A.S8.S8 R63, R28.reuse, R33, R63 ;
    dq 0x53faa28002371c45 ; IDP.4A.S8.S8 R69, R28, R35, R69 ;
    dq 0x001fc400fc2207f1 ; [control word]
    dq 0x53fa8a0002271d14 ; IDP.4A.S8.S8 R20, R29.reuse, R34, R20 ;
    dq 0x53faa10002071d42 ; IDP.4A.S8.S8 R66, R29, R32, R66 ;
    dq 0x53faa00002371d40 ; IDP.4A.S8.S8 R64, R29, R35, R64 ;
    dq 0x081fc440fe2607f1 ; [control word]
    dq 0x53fa8a8002071e1d ; IDP.4A.S8.S8 R29, R30.reuse, R32.reuse, R21 ;
    dq 0x53fa9f0002071f3e ; IDP.4A.S8.S8 R62, R31.reuse, R32, R62 ;
    dq 0x53fa8c8002271e20 ; IDP.4A.S8.S8 R32, R30.reuse, R34, R25 ;
    dq 0x081fc400fc2407f1 ; [control word]
    dq 0x53fa8c0002171e1c ; IDP.4A.S8.S8 R28, R30, R33.reuse, R24 ;
    dq 0x53faa20002171f44 ; IDP.4A.S8.S8 R68, R31, R33, R68 ;
    dq 0x53fa8d0002271f22 ; IDP.4A.S8.S8 R34, R31.reuse, R34, R26 ;
    dq 0x083fc400ffa407f1 ; [control word]
    dq 0x53faa30002371f46 ; IDP.4A.S8.S8 R70, R31, R35.reuse, R70 ;
    dq 0x53fa8b0002371e21 ; IDP.4A.S8.S8 R33, R30, R35, R22 ;
    dq 0x53faa08001070c41 ; IDP.4A.S8.S8 R65, R12.reuse, R16, R65 ;
    dq 0x001f8440fe2207f1 ; [control word]
    dq 0x53fa9f8001170c3f ; IDP.4A.S8.S8 R63, R12.reuse, R17, R63 ;
    dq 0x53fa8b8001270c1f ; IDP.4A.S8.S8 R31, R12.reuse, R18, R23 ;
    dq 0x53faa28001370c45 ; IDP.4A.S8.S8 R69, R12, R19, R69 ;
    dq 0x081fc000fe2607f0 ; [control word]
    dq 0x53fa8d8001170d0c ; IDP.4A.S8.S8 R12, R13.reuse, R17.reuse, R27 ;
    dq 0xef4e1000c0072f18 ; LDS.U.128 R24, [R47+0xc00] ;
    dq 0x53fa8a0001270d23 ; IDP.4A.S8.S8 R35, R13.reuse, R18, R20 ;
    dq 0x001fc4c0fe200711 ; [control word]
    dq 0xef4e100040073014 ; LDS.U.128 R20, [R48+0x400] ;
    dq 0x53faa10001070d42 ; IDP.4A.S8.S8 R66, R13.reuse, R16.reuse, R66 ;
    dq 0x53faa00001370d40 ; IDP.4A.S8.S8 R64, R13, R19, R64 ;
    dq 0x181fc400fc2207f1 ; [control word]
    dq 0x53fa8e8001070e1d ; IDP.4A.S8.S8 R29, R14.reuse, R16, R29 ;
    dq 0x53fa8e0001170e1c ; IDP.4A.S8.S8 R28, R14, R17, R28 ;
    dq 0x53fa900001270e20 ; IDP.4A.S8.S8 R32, R14.reuse, R18.reuse, R32 ;
    dq 0x081fc440fe2407f1 ; [control word]
    dq 0x53fa908001370e21 ; IDP.4A.S8.S8 R33, R14, R19.reuse, R33 ;
    dq 0x53fa9f0001070f3e ; IDP.4A.S8.S8 R62, R15.reuse, R16, R62 ;
    dq 0x53faa20001170f44 ; IDP.4A.S8.S8 R68, R15.reuse, R17, R68 ;
    dq 0x001ff400fe0207f1 ; [control word]
    dq 0x53fa910001270f22 ; IDP.4A.S8.S8 R34, R15.reuse, R18, R34 ;
    dq 0x53faa30001370f46 ; IDP.4A.S8.S8 R70, R15, R19, R70 ;
    dq 0xef4e1000d0072f10 ; LDS.U.128 R16, [R47+0xd00] ;
    dq 0x181fc4c0fe200fe1 ; [control word]
    dq 0x53faa08001871441 ; IDP.4A.S8.S8 R65, R20, R24, R65 ;
    dq 0x53fa9f800197143f ; IDP.4A.S8.S8 R63, R20.reuse, R25.reuse, R63 ;
    dq 0x53fa8f8001a7141f ; IDP.4A.S8.S8 R31, R20.reuse, R26.reuse, R31 ;
    dq 0x001c4440fe0007f1 ; [control word]
    dq 0x53faa28001b71445 ; IDP.4A.S8.S8 R69, R20, R27, R69 ;
    dq 0x53fa860001971514 ; IDP.4A.S8.S8 R20, R21.reuse, R25, R12 ;
    dq 0xef4e10005007300c ; LDS.U.128 R12, [R48+0x500] ;
    dq 0x101fc400fc2207f1 ; [control word]
    dq 0x53faa10001871542 ; IDP.4A.S8.S8 R66, R21.reuse, R24, R66 ;
    dq 0x53fa918001a71523 ; IDP.4A.S8.S8 R35, R21, R26, R35 ;
    dq 0x53faa00001b71540 ; IDP.4A.S8.S8 R64, R21, R27.reuse, R64 ;
    dq 0x081fc440fe2607f1 ; [control word]
    dq 0x53fa8e800187161d ; IDP.4A.S8.S8 R29, R22.reuse, R24.reuse, R29 ;
    dq 0x53fa8e000197161c ; IDP.4A.S8.S8 R28, R22.reuse, R25, R28 ;
    dq 0x53fa900001a71620 ; IDP.4A.S8.S8 R32, R22.reuse, R26, R32 ;
    dq 0x081fc400fc2007f1 ; [control word]
    dq 0x53fa908001b71621 ; IDP.4A.S8.S8 R33, R22, R27, R33 ;
    dq 0x53fa9f000187173e ; IDP.4A.S8.S8 R62, R23, R24, R62 ;
    dq 0x53faa20001971744 ; IDP.4A.S8.S8 R68, R23.reuse, R25, R68 ;
    dq 0x001ff400fe0207f1 ; [control word]
    dq 0x53fa910001a71722 ; IDP.4A.S8.S8 R34, R23.reuse, R26, R34 ;
    dq 0x53faa30001b71746 ; IDP.4A.S8.S8 R70, R23, R27, R70 ;
    dq 0xef4e1000e0072f18 ; LDS.U.128 R24, [R47+0xe00] ;
    dq 0x081fc440fe220ff1 ; [control word]
    dq 0x53faa08001070c41 ; IDP.4A.S8.S8 R65, R12.reuse, R16, R65 ;
    dq 0x53fa9f8001170c3f ; IDP.4A.S8.S8 R63, R12.reuse, R17, R63 ;
    dq 0x53fa8f8001270c1f ; IDP.4A.S8.S8 R31, R12.reuse, R18, R31 ;
    dq 0x001c44c0fe0007e1 ; [control word]
    dq 0x53faa28001370c45 ; IDP.4A.S8.S8 R69, R12, R19, R69 ;
    dq 0x53fa8a0001170d0c ; IDP.4A.S8.S8 R12, R13.reuse, R17.reuse, R20 ;
    dq 0xef4e100060073014 ; LDS.U.128 R20, [R48+0x600] ;
    dq 0x001fc440fe2607f1 ; [control word]
    dq 0x53faa10001070d42 ; IDP.4A.S8.S8 R66, R13.reuse, R16.reuse, R66 ;
    dq 0x53fa918001270d23 ; IDP.4A.S8.S8 R35, R13.reuse, R18, R35 ;
    dq 0x53faa00001370d40 ; IDP.4A.S8.S8 R64, R13, R19, R64 ;
    dq 0x181fc400fc2207f1 ; [control word]
    dq 0x53fa8e8001070e1d ; IDP.4A.S8.S8 R29, R14.reuse, R16, R29 ;
    dq 0x53fa8e0001170e1c ; IDP.4A.S8.S8 R28, R14, R17, R28 ;
    dq 0x53fa900001270e20 ; IDP.4A.S8.S8 R32, R14.reuse, R18.reuse, R32 ;
    dq 0x081fc440fe2407f1 ; [control word]
    dq 0x53fa908001370e21 ; IDP.4A.S8.S8 R33, R14, R19.reuse, R33 ;
    dq 0x53fa9f0001070f3e ; IDP.4A.S8.S8 R62, R15.reuse, R16, R62 ;
    dq 0x53faa20001170f44 ; IDP.4A.S8.S8 R68, R15.reuse, R17, R68 ;
    dq 0x001ff400fe0207f1 ; [control word]
    dq 0x53fa910001270f22 ; IDP.4A.S8.S8 R34, R15.reuse, R18, R34 ;
    dq 0x53faa30001370f46 ; IDP.4A.S8.S8 R70, R15, R19, R70 ;
    dq 0xef4e1000f0072f10 ; LDS.U.128 R16, [R47+0xf00] ;
    dq 0x181fc4c0fe200fe1 ; [control word]
    dq 0x53faa08001871441 ; IDP.4A.S8.S8 R65, R20, R24, R65 ;
    dq 0x53fa9f800197143f ; IDP.4A.S8.S8 R63, R20.reuse, R25.reuse, R63 ;
    dq 0x53fa8f8001a7141f ; IDP.4A.S8.S8 R31, R20.reuse, R26.reuse, R31 ;
    dq 0x001c4440fe0007f1 ; [control word]
    dq 0x53faa28001b71445 ; IDP.4A.S8.S8 R69, R20, R27, R69 ;
    dq 0x53fa860001971514 ; IDP.4A.S8.S8 R20, R21.reuse, R25, R12 ;
    dq 0xef4e10007007300c ; LDS.U.128 R12, [R48+0x700] ;
    dq 0x101fc400fc2207f1 ; [control word]
    dq 0x53faa10001871542 ; IDP.4A.S8.S8 R66, R21.reuse, R24, R66 ;
    dq 0x53fa918001a71523 ; IDP.4A.S8.S8 R35, R21, R26, R35 ;
    dq 0x53faa00001b71540 ; IDP.4A.S8.S8 R64, R21, R27.reuse, R64 ;
    dq 0x081fc440fe2607f1 ; [control word]
    dq 0x53fa8e800187161d ; IDP.4A.S8.S8 R29, R22.reuse, R24.reuse, R29 ;
    dq 0x53fa8e000197161c ; IDP.4A.S8.S8 R28, R22.reuse, R25, R28 ;
    dq 0x53fa900001a71620 ; IDP.4A.S8.S8 R32, R22.reuse, R26, R32 ;
    dq 0x081fc400fc2007f1 ; [control word]
    dq 0x53fa908001b71621 ; IDP.4A.S8.S8 R33, R22, R27, R33 ;
    dq 0x53fa9f000187173e ; IDP.4A.S8.S8 R62, R23, R24, R62 ;
    dq 0x53faa20001971744 ; IDP.4A.S8.S8 R68, R23.reuse, R25, R68 ;
    dq 0x001ff400fe0207f1 ; [control word]
    dq 0x53fa910001a71722 ; IDP.4A.S8.S8 R34, R23.reuse, R26, R34 ;
    dq 0x53faa30001b71746 ; IDP.4A.S8.S8 R70, R23, R27, R70 ;
    dq 0xef4e100120072f18 ; LDS.U.128 R24, [R47+0x1200] ;
    dq 0x001c48c0fe060ff2 ; [control word]
    dq 0x53faa08001070c41 ; IDP.4A.S8.S8 R65, R12.reuse, R16.reuse, R65 ;
    dq 0x53fa9f8001170c3f ; IDP.4A.S8.S8 R63, R12.reuse, R17.reuse, R63 ;
    dq 0x5cb8000004172a41 ; I2F.F32.S32 R65, R65 ;
    dq 0x001fc000fe4207f0 ; [control word]
    dq 0x53fa8f8001270c1f ; IDP.4A.S8.S8 R31, R12.reuse, R18, R31 ;
    dq 0x5cb8000003f72a3f ; I2F.F32.S32 R63, R63 ;
    dq 0x53faa28001370c45 ; IDP.4A.S8.S8 R69, R12, R19, R69 ;
    dq 0x001cc440fe0007f1 ; [control word]
    dq 0x5cb8000001f72a1f ; I2F.F32.S32 R31, R31 ;
    dq 0x53fa8a0001170d0c ; IDP.4A.S8.S8 R12, R13.reuse, R17, R20 ;
    dq 0xef4e100100073014 ; LDS.U.128 R20, [R48+0x1000] ;
    dq 0x001f8400fe2407f0 ; [control word]
    dq 0x53faa10001070d42 ; IDP.4A.S8.S8 R66, R13, R16.reuse, R66 ;
    dq 0x5cb8000004572a45 ; I2F.F32.S32 R69, R69 ;
    dq 0x53fa8e8001070e1d ; IDP.4A.S8.S8 R29, R14, R16, R29 ;
    dq 0x181fc000ea4207f0 ; [control word]
    dq 0x53fa9f0001070f3e ; IDP.4A.S8.S8 R62, R15.reuse, R16, R62 ;
    dq 0x5cb8000004272a10 ; I2F.F32.S32 R16, R66 ;
    dq 0x53faa00001370d40 ; IDP.4A.S8.S8 R64, R13.reuse, R19.reuse, R64 ;
    dq 0x001fc880fe0007f2 ; [control word]
    dq 0x5cb8000003e72a3e ; I2F.F32.S32 R62, R62 ;
    dq 0x53fa908001370e21 ; IDP.4A.S8.S8 R33, R14, R19.reuse, R33 ;
    dq 0x5cb8000004072a40 ; I2F.F32.S32 R64, R64 ;
    dq 0x181fc000fe4207f0 ; [control word]
    dq 0x53faa20001170f44 ; IDP.4A.S8.S8 R68, R15.reuse, R17, R68 ;
    dq 0x5cb8000002172a21 ; I2F.F32.S32 R33, R33 ;
    dq 0x53fa910001270f22 ; IDP.4A.S8.S8 R34, R15.reuse, R18.reuse, R34 ;
    dq 0x000e4800fe0007f1 ; [control word]
    dq 0x5cb8000004472a44 ; I2F.F32.S32 R68, R68 ;
    dq 0x53faa30001370f46 ; IDP.4A.S8.S8 R70, R15, R19, R70 ;
    dq 0x5cb8000001d72a13 ; I2F.F32.S32 R19, R29 ;
    dq 0x001f8800fe2007f0 ; [control word]
    dq 0x53fa918001270d23 ; IDP.4A.S8.S8 R35, R13, R18, R35 ;
    dq 0x5cb8000004672a46 ; I2F.F32.S32 R70, R70 ;
    dq 0x53fa8e0001170e1c ; IDP.4A.S8.S8 R28, R14, R17, R28 ;
    dq 0x105fc000e3a007f0 ; [control word]
    dq 0x53fa900001270e20 ; IDP.4A.S8.S8 R32, R14, R18, R32 ;
    dq 0x5cb8000001c72a1c ; I2F.F32.S32 R28, R28 ;
    dq 0x5c6800000187140f ; FMUL R15, R20, R24.reuse ;
    dq 0x081fc480fe200731 ; [control word]
    dq 0x5cb8000002072a20 ; I2F.F32.S32 R32, R32 ;
    dq 0x5c6800000187150d ; FMUL R13, R21, R24.reuse ;
    dq 0x5c6800000187160e ; FMUL R14, R22.reuse, R24 ;
    dq 0x011f8440fe2007f1 ; [control word]
    dq 0x5c68000001a71611 ; FMUL R17, R22, R26 ;
    dq 0x5c68000001971712 ; FMUL R18, R23.reuse, R25 ;
    dq 0x5c68000001b7171d ; FMUL R29, R23, R27 ;
    dq 0x009fc400fe200ff1 ; [control word]
    dq 0x5980170004170f2e ; FFMA R46, R15, R65, R46 ;
    dq 0x5c6800000187170f ; FMUL R15, R23, R24 ;
    dq 0x5980150001070d2a ; FFMA R42, R13, R16, R42 ;
    dq 0x001f8440fe2087f1 ; [control word]
    dq 0x5980128001370e25 ; FFMA R37, R14, R19, R37 ;
    dq 0x5c6800000197140e ; FMUL R14, R20.reuse, R25 ;
    dq 0x5c68000001a7140d ; FMUL R13, R20, R26 ;
    dq 0x181fc400fe2607f1 ; [control word]
    dq 0x5c68000001971510 ; FMUL R16, R21.reuse, R25.reuse ;
    dq 0x5980020003e70f04 ; FFMA R4, R15, R62, R4 ;
    dq 0x5c68000001a7150f ; FMUL R15, R21.reuse, R26.reuse ;
    dq 0x001fc000e22007f0 ; [control word]
    dq 0x5c68000001971613 ; FMUL R19, R22, R25 ;
    dq 0x5cb8000002372a19 ; I2F.F32.S32 R25, R35 ;
    dq 0x5c68000001a71718 ; FMUL R24, R23, R26 ;
    dq 0x001dc480fe000751 ; [control word]
    dq 0x5cb8000000c72a1a ; I2F.F32.S32 R26, R12 ;
    dq 0x5c68000001b71414 ; FMUL R20, R20, R27.reuse ;
    dq 0x5cb8000002272a17 ; I2F.F32.S32 R23, R34 ;
    dq 0x001fc400fe2007e1 ; [control word]
    dq 0x5c68000001b71515 ; FMUL R21, R21, R27 ;
    dq 0x5c68000001b71616 ; FMUL R22, R22, R27 ;
    dq 0x5980168003f70e2d ; FFMA R45, R14, R63, R45 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5980010001c71302 ; FFMA R2, R19, R28, R2 ;
    dq 0x5980028004471205 ; FFMA R5, R18, R68, R5 ;
    dq 0x5980160001f70d2c ; FFMA R44, R13, R31, R44 ;
    dq 0x005fc400fe2007e1 ; [control word]
    dq 0x598015800457142b ; FFMA R43, R20, R69, R43 ;
    dq 0x5980138004071527 ; FFMA R39, R21, R64, R39 ;
    dq 0x5980018002071103 ; FFMA R3, R17, R32, R3 ;
    dq 0x009fc401fe2007f1 ; [control word]
    dq 0x5980040002171608 ; FFMA R8, R22, R33, R8 ;
    dq 0x5980140001970f28 ; FFMA R40, R15, R25, R40 ;
    dq 0x5980148001a71029 ; FFMA R41, R16, R26, R41 ;
    dq 0x001ffc00fe2047e1 ; [control word]
    dq 0x5980030001771806 ; FFMA R6, R24, R23, R6 ;
    dq 0x5980038004671d07 ; FFMA R7, R29, R70, R7 ;
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0x009fc000ffa007f5 ; [control word]
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0xe2400fff1b8b000f ; @!P3 BRA 0x230 ;
    dq 0x5c18010003773c37 ; ISCADD R55, R60, R55, 0x2 ;
    dq 0x001f8400fc2007f6 ; [control word]
    dq 0xe29000002a800000 ; SSY 0x1338 ;
    dq 0x4b6c038005a7370f ; ISETP.GE.U32.AND P1, PT, R55, c[0x0][0x168], PT ;
    dq 0x4c98078005a70000 ; MOV R0, c[0x0][0x168] ;
    dq 0x001ff400fe0007fb ; [control word]
    dq 0x4c98078005e70009 ; MOV R9, c[0x0][0x178] ;
    dq 0x4b44048005e70000 ; ICMP.EQ.U32 R0, R0, c[0x0][0x178], R9 ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x041fb400fec007f0 ; [control word]
    dq 0x5c18010003873d09 ; ISCADD R9, R61, R56, 0x2 ;
    dq 0xe290000008800000 ; SSY 0x1160 ;
    dq 0x5b6c038003a7090f ; ISETP.GE.U32.AND P1, PT, R9, R58, PT ;
    dq 0x001f9800fc2007fd ; [control word]
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5b001b800007090c ; XMAD R12, R9, R0, R55 ;
    dq 0x5b007fa80007090a ; XMAD.MRG R10, R9, R0.H1, RZ ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30061800a7090c ; XMAD.PSL.CBCC R12, R9.H1, R10.H1, R12 ;
    dq 0x3828000001e70c0a ; SHR.U32 R10, R12.reuse, 0x1e ;
    dq 0x4c18810005070c0c ; ISCADD R12.CC, R12, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170a0d ; IADD.X R13, R10, c[0x0][0x144] ;
    dq 0xe24000000188000f ; @!P0 BRA 0x1150 ;
    dq 0xeed4200000070c0b ; LDG.E R11, [R12] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000b72e2e ; FADD R46, R46, R11 ;
    dq 0xeedc200000070c2e ; STG.E [R12], R46 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec00ff0 ; [control word]
    dq 0x1c0000000017090d ; IADD32I R13, R9, 0x1 ;
    dq 0xe290000008800000 ; SSY 0x1200 ;
    dq 0x5b6c038003a70d0f ; ISETP.GE.U32.AND P1, PT, R13, R58, PT ;
    dq 0x001f9800fc2007fd ; [control word]
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5b001b8000070d0a ; XMAD R10, R13, R0, R55 ;
    dq 0x5b007fa800070d0b ; XMAD.MRG R11, R13, R0.H1, RZ ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30051800b70d0a ; XMAD.PSL.CBCC R10, R13.H1, R11.H1, R10 ;
    dq 0x3828000001e70a0b ; SHR.U32 R11, R10.reuse, 0x1e ;
    dq 0x4c18810005070a0a ; ISCADD R10.CC, R10, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170b0b ; IADD.X R11, R11, c[0x0][0x144] ;
    dq 0xe24000000188000f ; @!P0 BRA 0x11f0 ;
    dq 0xeed4200000070a0c ; LDG.E R12, [R10] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000c72d2d ; FADD R45, R45, R12 ;
    dq 0xeedc200000070a2d ; STG.E [R10], R45 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec007f0 ; [control word]
    dq 0x1c0000000027090d ; IADD32I R13, R9, 0x2 ;
    dq 0xe290000008800000 ; SSY 0x12a0 ;
    dq 0x5b6c038003a70d0f ; ISETP.GE.U32.AND P1, PT, R13, R58, PT ;
    dq 0x001f9801fc2007fd ; [control word]
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5b001b8000070d0a ; XMAD R10, R13, R0, R55 ;
    dq 0x5b007fa800070d0b ; XMAD.MRG R11, R13, R0.H1, RZ ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30051800b70d0a ; XMAD.PSL.CBCC R10, R13.H1, R11.H1, R10 ;
    dq 0x3828000001e70a0b ; SHR.U32 R11, R10.reuse, 0x1e ;
    dq 0x4c18810005070a0a ; ISCADD R10.CC, R10, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170b0b ; IADD.X R11, R11, c[0x0][0x144] ;
    dq 0xe24000000188000f ; @!P0 BRA 0x1290 ;
    dq 0xeed4200000070a0d ; LDG.E R13, [R10] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000d72c2c ; FADD R44, R44, R13 ;
    dq 0xeedc200000070a2c ; STG.E [R10], R44 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0x1c00000000370909 ; IADD32I R9, R9, 0x3 ;
    dq 0x5b6c038003a7090f ; ISETP.GE.U32.AND P1, PT, R9, R58, PT ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x001fd800fcc00fe1 ; [control word]
    dq 0x5b001b800007090a ; XMAD R10, R9, R0, R55 ;
    dq 0x5b007fa80007090b ; XMAD.MRG R11, R9, R0.H1, RZ ;
    dq 0x5b30051800b70909 ; XMAD.PSL.CBCC R9, R9.H1, R11.H1, R10 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e7090b ; SHR.U32 R11, R9.reuse, 0x1e ;
    dq 0x4c1881000507090a ; ISCADD R10.CC, R9, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170b0b ; IADD.X R11, R11, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000108000f ; @!P0 BRA 0x1320 ;
    dq 0xeed4200000070a09 ; LDG.E R9, [R10] ;
    dq 0x5c58000000972b2b ; FADD R43, R43, R9 ;
    dq 0x001fc000ffa000f1 ; [control word]
    dq 0xeedc200000070a2b ; STG.E [R10], R43 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000173709 ; IADD32I R9, R55, 0x1 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000028800000 ; SSY 0x15d8 ;
    dq 0x4b6c038005a7090f ; ISETP.GE.U32.AND P1, PT, R9, c[0x0][0x168], PT ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x041fb400fec007f0 ; [control word]
    dq 0x5c18010003873d0f ; ISCADD R15, R61, R56, 0x2 ;
    dq 0xe290000008800000 ; SSY 0x1400 ;
    dq 0x5b6c038003a70f0f ; ISETP.GE.U32.AND P1, PT, R15, R58, PT ;
    dq 0x003f9800fc2007fd ; [control word]
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5b00048000070f0c ; XMAD R12, R15, R0, R9 ;
    dq 0x5b007fa800070f0a ; XMAD.MRG R10, R15, R0.H1, RZ ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30061800a70f0c ; XMAD.PSL.CBCC R12, R15.H1, R10.H1, R12 ;
    dq 0x3828000001e70c0a ; SHR.U32 R10, R12.reuse, 0x1e ;
    dq 0x4c18810005070c0c ; ISCADD R12.CC, R12, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170a0d ; IADD.X R13, R10, c[0x0][0x144] ;
    dq 0xe24000000188000f ; @!P0 BRA 0x13f0 ;
    dq 0xeed4200000070c0b ; LDG.E R11, [R12] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000b72a2a ; FADD R42, R42, R11 ;
    dq 0xeedc200000070c2a ; STG.E [R12], R42 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec00ff0 ; [control word]
    dq 0x1c00000000170f0b ; IADD32I R11, R15, 0x1 ;
    dq 0xe290000008800000 ; SSY 0x14a0 ;
    dq 0x5b6c038003a70b0f ; ISETP.GE.U32.AND P1, PT, R11, R58, PT ;
    dq 0x001f9800fc2007fd ; [control word]
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5b00048000070b0a ; XMAD R10, R11, R0, R9 ;
    dq 0x5b007fa800070b0c ; XMAD.MRG R12, R11, R0.H1, RZ ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30051800c70b0a ; XMAD.PSL.CBCC R10, R11.H1, R12.H1, R10 ;
    dq 0x3828000001e70a0b ; SHR.U32 R11, R10.reuse, 0x1e ;
    dq 0x4c18810005070a0a ; ISCADD R10.CC, R10, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170b0b ; IADD.X R11, R11, c[0x0][0x144] ;
    dq 0xe24000000188000f ; @!P0 BRA 0x1490 ;
    dq 0xeed4200000070a0c ; LDG.E R12, [R10] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000c72929 ; FADD R41, R41, R12 ;
    dq 0xeedc200000070a29 ; STG.E [R10], R41 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec00ff0 ; [control word]
    dq 0x1c00000000270f0b ; IADD32I R11, R15, 0x2 ;
    dq 0xe290000008800000 ; SSY 0x1540 ;
    dq 0x5b6c038003a70b0f ; ISETP.GE.U32.AND P1, PT, R11, R58, PT ;
    dq 0x001f9800fc2007fd ; [control word]
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5b00048000070b0a ; XMAD R10, R11, R0, R9 ;
    dq 0x5b007fa800070b0c ; XMAD.MRG R12, R11, R0.H1, RZ ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30051800c70b0a ; XMAD.PSL.CBCC R10, R11.H1, R12.H1, R10 ;
    dq 0x3828000001e70a0b ; SHR.U32 R11, R10.reuse, 0x1e ;
    dq 0x4c18810005070a0a ; ISCADD R10.CC, R10, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170b0b ; IADD.X R11, R11, c[0x0][0x144] ;
    dq 0xe24000000188000f ; @!P0 BRA 0x1530 ;
    dq 0xeed4200000070a0d ; LDG.E R13, [R10] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000d72828 ; FADD R40, R40, R13 ;
    dq 0xeedc200000070a28 ; STG.E [R10], R40 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0x1c00000000370f0f ; IADD32I R15, R15, 0x3 ;
    dq 0x5b6c038003a70f0f ; ISETP.GE.U32.AND P1, PT, R15, R58, PT ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x001fd800fcc00fe1 ; [control word]
    dq 0x5b00048000070f0a ; XMAD R10, R15, R0, R9 ;
    dq 0x5b007fa800070f09 ; XMAD.MRG R9, R15, R0.H1, RZ ;
    dq 0x5b30051800970f0a ; XMAD.PSL.CBCC R10, R15.H1, R9.H1, R10 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70a09 ; SHR.U32 R9, R10.reuse, 0x1e ;
    dq 0x4c18810005070a0a ; ISCADD R10.CC, R10, c[0x0][0x140], 0x2 ;
    dq 0x4c1008000517090b ; IADD.X R11, R9, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000108000f ; @!P0 BRA 0x15c0 ;
    dq 0xeed4200000070a09 ; LDG.E R9, [R10] ;
    dq 0x5c58000000972727 ; FADD R39, R39, R9 ;
    dq 0x001fc000ffa000f1 ; [control word]
    dq 0xeedc200000070a27 ; STG.E [R10], R39 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000273709 ; IADD32I R9, R55, 0x2 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000028800000 ; SSY 0x1878 ;
    dq 0x4b6c038005a7090f ; ISETP.GE.U32.AND P1, PT, R9, c[0x0][0x168], PT ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x041fb400fec007f0 ; [control word]
    dq 0x5c18010003873d0f ; ISCADD R15, R61, R56, 0x2 ;
    dq 0xe290000008800000 ; SSY 0x16a0 ;
    dq 0x5b6c038003a70f0f ; ISETP.GE.U32.AND P1, PT, R15, R58, PT ;
    dq 0x001f9801fc2007fd ; [control word]
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5b00048000070f0a ; XMAD R10, R15, R0, R9 ;
    dq 0x5b007fa800070f0c ; XMAD.MRG R12, R15, R0.H1, RZ ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30051800c70f0a ; XMAD.PSL.CBCC R10, R15.H1, R12.H1, R10 ;
    dq 0x3828000001e70a0b ; SHR.U32 R11, R10.reuse, 0x1e ;
    dq 0x4c18810005070a0a ; ISCADD R10.CC, R10, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170b0b ; IADD.X R11, R11, c[0x0][0x144] ;
    dq 0xe24000000188000f ; @!P0 BRA 0x1690 ;
    dq 0xeed4200000070a0c ; LDG.E R12, [R10] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000c72525 ; FADD R37, R37, R12 ;
    dq 0xeedc200000070a25 ; STG.E [R10], R37 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec00ff0 ; [control word]
    dq 0x1c00000000170f0b ; IADD32I R11, R15, 0x1 ;
    dq 0xe290000008800000 ; SSY 0x1740 ;
    dq 0x5b6c038003a70b0f ; ISETP.GE.U32.AND P1, PT, R11, R58, PT ;
    dq 0x001f9800fc2007fd ; [control word]
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5b00048000070b0c ; XMAD R12, R11, R0, R9 ;
    dq 0x5b007fa800070b0a ; XMAD.MRG R10, R11, R0.H1, RZ ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30061800a70b0c ; XMAD.PSL.CBCC R12, R11.H1, R10.H1, R12 ;
    dq 0x3828000001e70c0a ; SHR.U32 R10, R12.reuse, 0x1e ;
    dq 0x4c18810005070c0c ; ISCADD R12.CC, R12, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170a0d ; IADD.X R13, R10, c[0x0][0x144] ;
    dq 0xe24000000188000f ; @!P0 BRA 0x1730 ;
    dq 0xeed4200000070c0b ; LDG.E R11, [R12] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000b70202 ; FADD R2, R2, R11 ;
    dq 0xeedc200000070c02 ; STG.E [R12], R2 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec007f0 ; [control word]
    dq 0x1c00000000270f0b ; IADD32I R11, R15, 0x2 ;
    dq 0xe290000008800000 ; SSY 0x17e0 ;
    dq 0x5b6c038003a70b0f ; ISETP.GE.U32.AND P1, PT, R11, R58, PT ;
    dq 0x003f9800fc2007fd ; [control word]
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5b00048000070b0a ; XMAD R10, R11, R0, R9 ;
    dq 0x5b007fa800070b0c ; XMAD.MRG R12, R11, R0.H1, RZ ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30051800c70b0a ; XMAD.PSL.CBCC R10, R11.H1, R12.H1, R10 ;
    dq 0x3828000001e70a02 ; SHR.U32 R2, R10.reuse, 0x1e ;
    dq 0x4c18810005070a0a ; ISCADD R10.CC, R10, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c1008000517020b ; IADD.X R11, R2, c[0x0][0x144] ;
    dq 0xe24000000188000f ; @!P0 BRA 0x17d0 ;
    dq 0xeed4200000070a02 ; LDG.E R2, [R10] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000270303 ; FADD R3, R3, R2 ;
    dq 0xeedc200000070a03 ; STG.E [R10], R3 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0x1c00000000370f0f ; IADD32I R15, R15, 0x3 ;
    dq 0x5b6c038003a70f0f ; ISETP.GE.U32.AND P1, PT, R15, R58, PT ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x001fd800fcc00fe1 ; [control word]
    dq 0x5b00048000070f02 ; XMAD R2, R15, R0, R9 ;
    dq 0x5b007fa800070f09 ; XMAD.MRG R9, R15, R0.H1, RZ ;
    dq 0x5b30011800970f02 ; XMAD.PSL.CBCC R2, R15.H1, R9.H1, R2 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70203 ; SHR.U32 R3, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170303 ; IADD.X R3, R3, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000108000f ; @!P0 BRA 0x1860 ;
    dq 0xeed4200000070209 ; LDG.E R9, [R2] ;
    dq 0x5c58000000970808 ; FADD R8, R8, R9 ;
    dq 0x001fd800ffa000f1 ; [control word]
    dq 0xeedc200000070208 ; STG.E [R2], R8 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000373737 ; IADD32I R55, R55, 0x3 ;
    dq 0x001fc000ffa007ed ; [control word]
    dq 0x4b6c038005a7370f ; ISETP.GE.U32.AND P1, PT, R55, c[0x0][0x168], PT ;
    dq 0xe30000000001000f ; @P1 EXIT ;
    dq 0x5c18010003873d3d ; ISCADD R61, R61, R56, 0x2 ;
    dq 0x001ff420fda007f6 ; [control word]
    dq 0xe290000008800000 ; SSY 0x1938 ;
    dq 0x5b6c038003a73d0f ; ISETP.GE.U32.AND P1, PT, R61, R58, PT ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x001fd800fcc00fe1 ; [control word]
    dq 0x5b001b8000073d02 ; XMAD R2, R61, R0, R55 ;
    dq 0x5b007fa800073d03 ; XMAD.MRG R3, R61, R0.H1, RZ ;
    dq 0x5b30011800373d02 ; XMAD.PSL.CBCC R2, R61.H1, R3.H1, R2 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70203 ; SHR.U32 R3, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170303 ; IADD.X R3, R3, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000108000f ; @!P0 BRA 0x1920 ;
    dq 0xeed4200000070209 ; LDG.E R9, [R2] ;
    dq 0x5c58000000970404 ; FADD R4, R4, R9 ;
    dq 0x001fc000ffa000f1 ; [control word]
    dq 0xeedc200000070204 ; STG.E [R2], R4 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000173d09 ; IADD32I R9, R61, 0x1 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000008800000 ; SSY 0x19d8 ;
    dq 0x5b6c038003a7090f ; ISETP.GE.U32.AND P1, PT, R9, R58, PT ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x001fd800fcc00fe1 ; [control word]
    dq 0x5b001b8000070902 ; XMAD R2, R9, R0, R55 ;
    dq 0x5b007fa800070903 ; XMAD.MRG R3, R9, R0.H1, RZ ;
    dq 0x5b30011800370902 ; XMAD.PSL.CBCC R2, R9.H1, R3.H1, R2 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70203 ; SHR.U32 R3, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170303 ; IADD.X R3, R3, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000108000f ; @!P0 BRA 0x19c0 ;
    dq 0xeed4200000070204 ; LDG.E R4, [R2] ;
    dq 0x5c58000000470505 ; FADD R5, R5, R4 ;
    dq 0x003fc000ffa000f1 ; [control word]
    dq 0xeedc200000070205 ; STG.E [R2], R5 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000273d05 ; IADD32I R5, R61, 0x2 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000008800000 ; SSY 0x1a78 ;
    dq 0x5b6c038003a7050f ; ISETP.GE.U32.AND P1, PT, R5, R58, PT ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x001fd800fcc007e1 ; [control word]
    dq 0x5b001b8000070504 ; XMAD R4, R5, R0, R55 ;
    dq 0x5b007fa800070502 ; XMAD.MRG R2, R5, R0.H1, RZ ;
    dq 0x5b30021800270504 ; XMAD.PSL.CBCC R4, R5.H1, R2.H1, R4 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70402 ; SHR.U32 R2, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170205 ; IADD.X R5, R2, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000108000f ; @!P0 BRA 0x1a60 ;
    dq 0xeed4200000070403 ; LDG.E R3, [R4] ;
    dq 0x5c58000000370606 ; FADD R6, R6, R3 ;
    dq 0x001fd800ffa000f1 ; [control word]
    dq 0xeedc200000070406 ; STG.E [R4], R6 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000373d3d ; IADD32I R61, R61, 0x3 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038003a73d0f ; ISETP.GE.U32.AND P1, PT, R61, R58, PT ;
    dq 0xe30000000001000f ; @P1 EXIT ;
    dq 0x5b001b8000073d02 ; XMAD R2, R61, R0, R55 ;
    dq 0x081fc400fec007e6 ; [control word]
    dq 0x5b007fa800073d00 ; XMAD.MRG R0, R61, R0.H1, RZ ;
    dq 0x5b30011800073d02 ; XMAD.PSL.CBCC R2, R61.H1, R0.H1, R2 ;
    dq 0x3828000001e70200 ; SHR.U32 R0, R2.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170003 ; IADD.X R3, R0, c[0x0][0x144] ;
    dq 0xe24000000188000f ; @!P0 BRA 0x1af8 ;
    dq 0x001fc420fec007b2 ; [control word]
    dq 0xeed4200000070200 ; LDG.E R0, [R2] ;
    dq 0x5c58000000070707 ; FADD R7, R7, R0 ;
    dq 0xeedc200000070207 ; STG.E [R2], R7 ;
    dq 0x001ffc00fce007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0x001f8000fc0007ff ; [control word]
    dq 0xe2400fffff07000f ; BRA 0x1b20 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
