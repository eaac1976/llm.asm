; ============================================================================
; gemm_dp4a_q6_k_sm61.inc - SM61 SASS for k_gemm_dp4a_q6_k
; Generated from gemm_dp4a_q6_k_sm61.ptx (0 c[0x2])
; ============================================================================
align 256
k_gemm_dp4a_q6_k_sm61:
    dq 0x001c4400fe0007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x4c98078005b7002e ; MOV R46, c[0x0][0x16c] ;
    dq 0xf0c800000257002d ; S2R R45, SR_CTAID.X ;
    dq 0x001fc000e62007f0 ; [control word]
    dq 0x4c98078005870030 ; MOV R48, c[0x0][0x160] ;
    dq 0xf0c800000267002c ; S2R R44, SR_CTAID.Y ;
    dq 0x4c98078005970031 ; MOV R49, c[0x0][0x164] ;
    dq 0x000ac400fe000754 ; [control word]
    dq 0xf0c8000002170000 ; S2R R0, SR_TID.X ;
    dq 0x3828000000572e32 ; SHR.U32 R50, R46, 0x5 ;
    dq 0xeed4200001073030 ; LDG.E R48, [R48+0x10] ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x4b6a038005d7ff07 ; ISETP.NE.U32.AND P0, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5c9807800ff7003b ; MOV R59, RZ ;
    dq 0x5c9807800ff7003a ; MOV R58, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff70039 ; MOV R57, RZ ;
    dq 0x5c9807800ff70038 ; MOV R56, RZ ;
    dq 0x5b6803800ff7320f ; ISETP.GT.U32.AND P1, PT, R50, RZ, PT ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c9807800ff70037 ; MOV R55, RZ ;
    dq 0x5c9807800ff70036 ; MOV R54, RZ ;
    dq 0x5c9807800ff70035 ; MOV R53, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff70034 ; MOV R52, RZ ;
    dq 0x5c9807800ff70005 ; MOV R5, RZ ;
    dq 0x5c9807800ff70028 ; MOV R40, RZ ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c9807800ff70002 ; MOV R2, RZ ;
    dq 0x5c9807800ff7000f ; MOV R15, RZ ;
    dq 0x5c9807800ff70006 ; MOV R6, RZ ;
    dq 0x001fc401fe2007f1 ; [control word]
    dq 0x5c9807800ff7000e ; MOV R14, RZ ;
    dq 0x3848000000672d2d ; SHL R45, R45, 0x6 ;
    dq 0x5c9807800ff70003 ; MOV R3, RZ ;
    dq 0x089fc400fc2017f1 ; [control word]
    dq 0x3848000000672c2c ; SHL R44, R44, 0x6 ;
    dq 0x5c9807800ff70004 ; MOV R4, RZ ;
    dq 0x3828000000470031 ; SHR.U32 R49, R0.reuse, 0x4 ;
    dq 0x001f8400ffa007f0 ; [control word]
    dq 0x0400000000f70033 ; LOP32I.AND R51, R0, 0xf ;
    dq 0xe24000014989000f ; @!P1 BRA 0x15f0 ;
    dq 0x3828000000370007 ; SHR.U32 R7, R0, 0x3 ;
    dq 0x001f8400fe2007e5 ; [control word]
    dq 0x0400000000770000 ; LOP32I.AND R0, R0, 0x7 ;
    dq 0x5c10000002c7072b ; IADD R43, R7, R44 ;
    dq 0x5c1803000077000d ; ISCADD R13, R0, R7, 0x6 ;
    dq 0x001fc400fc2007f4 ; [control word]
    dq 0x5c10000002d70729 ; IADD R41, R7, R45 ;
    dq 0x4b6c038005a72b17 ; ISETP.GE.U32.AND P2, PT, R43, c[0x0][0x168], PT ;
    dq 0x1c00000002072b2a ; IADD32I R42, R43, 0x20 ;
    dq 0x081fc440fe2207f1 ; [control word]
    dq 0x5b6a03800ff7000f ; ISETP.NE.U32.AND P1, PT, R0.reuse, RZ, PT ;
    dq 0x384800000027002f ; SHL R47, R0.reuse, 0x2 ;
    dq 0x5b5a03800ff7000a ; ISET.NE.U32.AND R10, R0.reuse, RZ, PT ;
    dq 0x001f8400fe2007e1 ; [control word]
    dq 0x5b5a03800ff7000b ; ISET.NE.U32.AND R11, R0, RZ, PT ;
    dq 0x5c9807800ff70000 ; MOV R0, RZ ;
    dq 0x381801010007070c ; ISCADD R12, R7, 0x1000, 0x2 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x1c00000002072907 ; IADD32I R7, R41, 0x20 ;
    dq 0x3828000000872e2e ; SHR.U32 R46, R46, 0x8 ;
    dq 0x3848000000473108 ; SHL R8, R49, 0x4 ;
    dq 0x001fc000fcc007f1 ; [control word]
    dq 0x3848000000473309 ; SHL R9, R51, 0x4 ;
    dq 0x3848000000270d0d ; SHL R13, R13, 0x2 ;
    dq 0x0400000000770014 ; LOP32I.AND R20, R0, 0x7 ;
    dq 0x041f8400fda007f1 ; [control word]
    dq 0xe29000002e800000 ; SSY 0x518 ;
    dq 0x4b6c038005a72a27 ; ISETP.GE.U32.AND P4, PT, R42, c[0x0][0x168], PT ;
    dq 0x5b6c03800307291f ; ISETP.GE.U32.AND P3, PT, R41, R48, PT ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x0400000000371416 ; LOP32I.AND R22, R20, 0x3 ;
    dq 0x3828000000370015 ; SHR.U32 R21, R0, 0x3 ;
    dq 0x5c9807800ff70018 ; MOV R24, RZ ;
    dq 0x001f8400fc2007e3 ; [control word]
    dq 0x3828000000271417 ; SHR.U32 R23, R20, 0x2 ;
    dq 0x38453000001716ff ; LOP.AND.NZ P5, RZ, R22, 0x1 ;
    dq 0x38463000002716ff ; LOP.AND.NZ P6, RZ, R22, 0x2 ;
    dq 0x001f8400fd8007f0 ; [control word]
    dq 0x5c10000001671616 ; IADD R22, R22, R22 ;
    dq 0xf0f800000002000f ; @P2 SYNC ;
    dq 0x4c98078005c70011 ; MOV R17, c[0x0][0x170] ;
    dq 0x001f8400fc2007e5 ; [control word]
    dq 0x360017800c071510 ; XMAD R16, R21, 0xc0, R47 ;
    dq 0x5b007f8001172b1a ; XMAD R26, R43, R17, RZ ;
    dq 0x5b007f8001172b12 ; XMAD R18, R43, R17, RZ ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5b007fa801172b18 ; XMAD.MRG R24, R43, R17.H1, RZ ;
    dq 0x362008100c071510 ; XMAD.PSL R16, R21.H1, 0xc0, R16 ;
    dq 0x5b007f8801172b13 ; XMAD R19, R43, R17.H1, RZ ;
    dq 0x001fc400fc4007e1 ; [control word]
    dq 0x5b207f8801172b19 ; XMAD R25, R43.H1, R17.H1, RZ ;
    dq 0x5b280d0001172b1a ; XMAD.CHI R26, R43.H1, R17, R26 ;
    dq 0x5b30091801872b12 ; XMAD.PSL.CBCC R18, R43.H1, R24.H1, R18 ;
    dq 0x001f8400fc4007f3 ; [control word]
    dq 0x5c18030001071711 ; ISCADD R17, R23, R16, 0x6 ;
    dq 0x5cc00ca001371a13 ; IADD3.RS R19, R26, R19, R25 ;
    dq 0x4c1080000527121c ; IADD R28.CC, R18, c[0x0][0x148] ;
    dq 0x001f8400fc8007f1 ; [control word]
    dq 0x1c00000002051111 ; @P5 IADD32I R17, R17, 0x20 ;
    dq 0x5c18028001071712 ; ISCADD R18, R23, R16, 0x5 ;
    dq 0x4c1008000537131d ; IADD.X R29, R19, c[0x0][0x14c] ;
    dq 0x001f8800fca007e1 ; [control word]
    dq 0x5c10800001c71110 ; IADD R16.CC, R17, R28 ;
    dq 0x1c00000008071212 ; IADD32I R18, R18, 0x80 ;
    dq 0x5c10080001d7ff11 ; IADD.X R17, RZ, R29 ;
    dq 0x001fc000fec007f0 ; [control word]
    dq 0x5c10800001c71212 ; IADD R18.CC, R18, R28 ;
    dq 0xeed2200000071018 ; LDG.E.U16 R24, [R16] ;
    dq 0x5c10080001d7ff13 ; IADD.X R19, RZ, R29 ;
    dq 0x001ed000fe2007b2 ; [control word]
    dq 0xeed2200000271019 ; LDG.E.U16 R25, [R16+0x2] ;
    dq 0xeed220000007121a ; LDG.E.U16 R26, [R18] ;
    dq 0xeed220000027121b ; LDG.E.U16 R27, [R18+0x2] ;
    dq 0x001fc400fca107f1 ; [control word]
    dq 0x36c00c8541071818 ; PRMT R24, R24, 0x5410, R25 ;
    dq 0x36c00d8541071a1b ; PRMT R27, R26, 0x5410, R27 ;
    dq 0x3828000000461818 ; @P6 SHR.U32 R24, R24, 0x4 ;
    dq 0x001fd800fc2007e5 ; [control word]
    dq 0x5c28000001671b1b ; SHR.U32 R27, R27, R22 ;
    dq 0x0400f0f0f0f71818 ; LOP32I.AND R24, R24, 0xf0f0f0f ;
    dq 0x0400303030371b1b ; LOP32I.AND R27, R27, 0x3030303 ;
    dq 0x001f8400fec007e6 ; [control word]
    dq 0x5c18020001871b18 ; ISCADD R24, R27, R24, 0x4 ;
    dq 0x0482020202071819 ; LOP32I.AND R25, ~R24, 0x20202020 ;
    dq 0x5c18008001971910 ; ISCADD R16, R25, R25, 0x1 ;
    dq 0x001fc000ffa007f5 ; [control word]
    dq 0x0401f1f1f1f71811 ; LOP32I.AND R17, R24, 0x1f1f1f1f ;
    dq 0x5c18010001071910 ; ISCADD R16, R25, R16, 0x2 ;
    dq 0x5c10000001171018 ; IADD R24, R16, R17 ;
    dq 0x081fd440fe2007fd ; [control word]
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x36007f800d072e11 ; XMAD R17, R46.reuse, 0xd0, RZ ;
    dq 0x36007f800c072e10 ; XMAD R16, R46.reuse, 0xc0, RZ ;
    dq 0x081fc400fea207f1 ; [control word]
    dq 0x362008900d072e12 ; XMAD.PSL R18, R46.H1.reuse, 0xd0, R17 ;
    dq 0x362008100c072e10 ; XMAD.PSL R16, R46.H1, 0xc0, R16 ;
    dq 0x5c18008001271512 ; ISCADD R18, R21.reuse, R18, 0x1 ;
    dq 0x001fd480fe2007e5 ; [control word]
    dq 0x5c18020001071511 ; ISCADD R17, R21, R16, 0x4 ;
    dq 0x5c10800001c71210 ; IADD R16.CC, R18, R28.reuse ;
    dq 0x5c18008001171412 ; ISCADD R18, R20, R17, 0x1 ;
    dq 0x001ed800fe0407f2 ; [control word]
    dq 0x5c10080001d7ff11 ; IADD.X R17, RZ, R29.reuse ;
    dq 0x5c10800001c71212 ; IADD R18.CC, R18, R28 ;
    dq 0xeed2200000071010 ; LDG.E.U16 R16, [R16] ;
    dq 0x001ed000f62007f2 ; [control word]
    dq 0x5c10080001d7ff13 ; IADD.X R19, RZ, R29 ;
    dq 0xeed1200000071219 ; LDG.E.S8 R25, [R18] ;
    dq 0xeed120000017121a ; LDG.E.S8 R26, [R18+0x1] ;
    dq 0x001cf400e22107f1 ; [control word]
    dq 0x5ca801800107061b ; F2F.F32.F16.RZ R27, R16 ;
    dq 0x5cb8000001972a19 ; I2F.F32.S32 R25, R25 ;
    dq 0x5cb8000001a72a1a ; I2F.F32.S32 R26, R26 ;
    dq 0x0003d002fe000fe4 ; [control word]
    dq 0x5c68000001971b1d ; FMUL R29, R27, R25 ;
    dq 0x5c68000001a71b1b ; FMUL R27, R27, R26 ;
    dq 0xef5c000000070c1d ; STS [R12], R29 ;
    dq 0x001fc400ffa000f1 ; [control word]
    dq 0xef5c000010070c1b ; STS [R12+0x100], R27 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0xe290000003800000 ; SSY 0x558 ;
    dq 0x0007c400ffa007fd ; [control word]
    dq 0xf0f80000000a000f ; @!P2 SYNC ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0xef5c000000070cff ; STS [R12], RZ ;
    dq 0x001fc000ffa001f1 ; [control word]
    dq 0xef5c000010070cff ; STS [R12+0x100], RZ ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x5c9807800ff7001a ; MOV R26, RZ ;
    dq 0x001ff4005e2007f1 ; [control word]
    dq 0xe290000029000000 ; SSY 0x800 ;
    dq 0xef5c000000070d18 ; STS [R13], R24 ;
    dq 0xf0f800000004000f ; @P4 SYNC ;
    dq 0x001f8400fca007e1 ; [control word]
    dq 0x4c98078005c70010 ; MOV R16, c[0x0][0x170] ;
    dq 0x360017800c071512 ; XMAD R18, R21, 0xc0, R47 ;
    dq 0x5b007f8001072a19 ; XMAD R25, R42, R16, RZ ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5b007f8001072a11 ; XMAD R17, R42, R16, RZ ;
    dq 0x5b007fa801072a13 ; XMAD.MRG R19, R42, R16.H1, RZ ;
    dq 0x362009100c071512 ; XMAD.PSL R18, R21.H1, 0xc0, R18 ;
    dq 0x001f8400fc2027e2 ; [control word]
    dq 0x5b007f8801072a18 ; XMAD R24, R42, R16.H1, RZ ;
    dq 0x5b280c8001072a1a ; XMAD.CHI R26, R42.H1, R16, R25 ;
    dq 0x5b207f8801072a19 ; XMAD R25, R42.H1, R16.H1, RZ ;
    dq 0x001fccc0fe2007f1 ; [control word]
    dq 0x5b30089801372a11 ; XMAD.PSL.CBCC R17, R42.H1, R19.H1, R17 ;
    dq 0x5c18028001271710 ; ISCADD R16, R23.reuse, R18.reuse, 0x5 ;
    dq 0x5c18030001271712 ; ISCADD R18, R23, R18, 0x6 ;
    dq 0x001f8401fc2007e1 ; [control word]
    dq 0x5cc00ca001871a18 ; IADD3.RS R24, R26, R24, R25 ;
    dq 0x4c1080000527111b ; IADD R27.CC, R17, c[0x0][0x148] ;
    dq 0x1c00000008071010 ; IADD32I R16, R16, 0x80 ;
    dq 0x001f9800fc2007e4 ; [control word]
    dq 0x1c00000002051212 ; @P5 IADD32I R18, R18, 0x20 ;
    dq 0x4c1008000537181c ; IADD.X R28, R24, c[0x0][0x14c] ;
    dq 0x5c10800001b71010 ; IADD R16.CC, R16, R27 ;
    dq 0x001fd800fe0007e2 ; [control word]
    dq 0x5c10080001c7ff11 ; IADD.X R17, RZ, R28 ;
    dq 0x5c10800001b71212 ; IADD R18.CC, R18, R27 ;
    dq 0xeed2200000071019 ; LDG.E.U16 R25, [R16] ;
    dq 0x001fc400f64007f0 ; [control word]
    dq 0x5c10080001c7ff13 ; IADD.X R19, RZ, R28 ;
    dq 0xeed220000027101a ; LDG.E.U16 R26, [R16+0x2] ;
    dq 0xeed2200000071217 ; LDG.E.U16 R23, [R18] ;
    dq 0x001f9420fe2007b4 ; [control word]
    dq 0xeed2200000271218 ; LDG.E.U16 R24, [R18+0x2] ;
    dq 0x36c00d0541071919 ; PRMT R25, R25, 0x5410, R26 ;
    dq 0x36c00c0541071717 ; PRMT R23, R23, 0x5410, R24 ;
    dq 0x001f8400fca007f1 ; [control word]
    dq 0x5c28000001671919 ; SHR.U32 R25, R25, R22 ;
    dq 0x3828000000461717 ; @P6 SHR.U32 R23, R23, 0x4 ;
    dq 0x0400303030371919 ; LOP32I.AND R25, R25, 0x3030303 ;
    dq 0x001fd800fcc007f6 ; [control word]
    dq 0x0400f0f0f0f71717 ; LOP32I.AND R23, R23, 0xf0f0f0f ;
    dq 0x5c18020001771917 ; ISCADD R23, R25, R23, 0x4 ;
    dq 0x0482020202071716 ; LOP32I.AND R22, ~R23, 0x20202020 ;
    dq 0x001ff400fea007e1 ; [control word]
    dq 0x5c18008001671610 ; ISCADD R16, R22, R22, 0x1 ;
    dq 0x0401f1f1f1f71717 ; LOP32I.AND R23, R23, 0x1f1f1f1f ;
    dq 0x5c18010001071610 ; ISCADD R16, R22, R16, 0x2 ;
    dq 0x081fc400ffa007f0 ; [control word]
    dq 0x5c1000000177101a ; IADD R26, R16, R23 ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x36007f800d072e11 ; XMAD R17, R46.reuse, 0xd0, RZ ;
    dq 0x001fd440fe2207f5 ; [control word]
    dq 0x36007f800c072e10 ; XMAD R16, R46.reuse, 0xc0, RZ ;
    dq 0x362008900d072e12 ; XMAD.PSL R18, R46.H1.reuse, 0xd0, R17 ;
    dq 0x362008100c072e10 ; XMAD.PSL R16, R46.H1, 0xc0, R16 ;
    dq 0x101fc400fca207f1 ; [control word]
    dq 0x5c18008001271512 ; ISCADD R18, R21.reuse, R18, 0x1 ;
    dq 0x5c18020001071515 ; ISCADD R21, R21, R16, 0x4 ;
    dq 0x5c10800001b71212 ; IADD R18.CC, R18, R27.reuse ;
    dq 0x001fc080fe4007f5 ; [control word]
    dq 0x5c18008001571415 ; ISCADD R21, R20, R21, 0x1 ;
    dq 0x5c10080001c7ff13 ; IADD.X R19, RZ, R28.reuse ;
    dq 0x5c10800001b71510 ; IADD R16.CC, R21, R27 ;
    dq 0x001ec400fe4007b6 ; [control word]
    dq 0xeed2200000071212 ; LDG.E.U16 R18, [R18] ;
    dq 0x5c10080001c7ff11 ; IADD.X R17, RZ, R28 ;
    dq 0xeed1200000071014 ; LDG.E.S8 R20, [R16] ;
    dq 0x001c4420fe2007b4 ; [control word]
    dq 0xeed1200000171015 ; LDG.E.S8 R21, [R16+0x1] ;
    dq 0x5ca8018001270616 ; F2F.F32.F16.RZ R22, R18 ;
    dq 0x5cb8000001472a14 ; I2F.F32.S32 R20, R20 ;
    dq 0x009fc001fc80075d ; [control word]
    dq 0x5cb8000001572a15 ; I2F.F32.S32 R21, R21 ;
    dq 0x5c68000001471617 ; FMUL R23, R22, R20 ;
    dq 0x5c68000001571616 ; FMUL R22, R22, R21 ;
    dq 0x001ff4001e2000f4 ; [control word]
    dq 0xef5c000008070c17 ; STS [R12+0x80], R23 ;
    dq 0xef5c000018070c16 ; STS [R12+0x180], R22 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001f9400fe2407f0 ; [control word]
    dq 0x5b5c038003072910 ; ISET.GE.U32.AND R16, R41, R48.reuse, PT ;
    dq 0xe290000004800000 ; SSY 0x860 ;
    dq 0x5b6c03800307072f ; ISETP.GE.U32.AND P5, PT, R7, R48, PT ;
    dq 0x001ff400fda007f0 ; [control word]
    dq 0x5c46328000b710ff ; LOP.OR.NZ P6, RZ, ~R16, R11 ;
    dq 0xf0f80000000c000f ; @!P4 SYNC ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x001ff4007e2003f1 ; [control word]
    dq 0xef5c000008070cff ; STS [R12+0x80], RZ ;
    dq 0xef5c000018070cff ; STS [R12+0x180], RZ ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x0013c400fe2007f0 ; [control word]
    dq 0x5c9807800ff70012 ; MOV R18, RZ ;
    dq 0xe290000016000000 ; SSY 0x9d8 ;
    dq 0xef5c000008070d1a ; STS [R13+0x80], R26 ;
    dq 0x181fc4c0fe2007fd ; [control word]
    dq 0xf0f800000003000f ; @P3 SYNC ;
    dq 0x5b007f8003292913 ; @!P1 XMAD R19, R41.reuse, R50.reuse, RZ ;
    dq 0x5b007f8002993210 ; @!P1 XMAD R16, R50.reuse, R41.reuse, RZ ;
    dq 0x181fc8c0fe2007f1 ; [control word]
    dq 0x5b007fa802993211 ; @!P1 XMAD.MRG R17, R50, R41.H1, RZ ;
    dq 0x5b007f8803292914 ; @!P1 XMAD R20, R41.reuse, R50.H1.reuse, RZ ;
    dq 0x5b207f8803292915 ; @!P1 XMAD R21, R41.H1.reuse, R50.H1.reuse, RZ ;
    dq 0x001fd000fe200fe1 ; [control word]
    dq 0x5b28098003292916 ; @!P1 XMAD.CHI R22, R41.H1, R50, R19 ;
    dq 0x4c98078005b70013 ; MOV R19, c[0x0][0x16c] ;
    dq 0x5b30081801193212 ; @!P1 XMAD.PSL.CBCC R18, R50.H1, R17.H1, R16 ;
    dq 0x001fc4c4fe2007f1 ; [control word]
    dq 0x5cc00aa001491610 ; @!P1 IADD3.RS R16, R22, R20, R21 ;
    dq 0x5b007f8001372918 ; XMAD R24, R41.reuse, R19.reuse, RZ ;
    dq 0x4bd7810005691211 ; @!P1 LEA R17.CC, R18, c[0x0][0x158], 0x2 ;
    dq 0x181fc4c0fe2007e1 ; [control word]
    dq 0x5b007f8001372914 ; XMAD R20, R41, R19, RZ ;
    dq 0x5b007fa801372916 ; XMAD.MRG R22, R41.reuse, R19.H1.reuse, RZ ;
    dq 0x5b007f8801372915 ; XMAD R21, R41.reuse, R19.H1.reuse, RZ ;
    dq 0x001fc400fe2607f1 ; [control word]
    dq 0x5b207f8801372917 ; XMAD R23, R41.H1.reuse, R19.H1.reuse, RZ ;
    dq 0x5b280c0001372918 ; XMAD.CHI R24, R41.H1, R19, R24 ;
    dq 0x1a17080005791212 ; @!P1 LEA.HI.X R18, R18, c[0x0][0x15c], R16, 0x2 ;
    dq 0x001fc800fe6007e1 ; [control word]
    dq 0x5c18810001190010 ; @!P1 ISCADD R16.CC, R0, R17, 0x2 ;
    dq 0x5b300a1801672913 ; XMAD.PSL.CBCC R19, R41.H1, R22.H1, R20 ;
    dq 0x5cc00ba001571814 ; IADD3.RS R20, R24, R21, R23 ;
    dq 0x001ec400fe0007f2 ; [control word]
    dq 0x5c1008000129ff11 ; @!P1 IADD.X R17, RZ, R18 ;
    dq 0x4c10800005471313 ; IADD R19.CC, R19, c[0x0][0x150] ;
    dq 0xeed4200000091011 ; @!P1 LDG.E R17, [R16] ;
    dq 0x001fd800fc2007f5 ; [control word]
    dq 0x5c18028002f70012 ; ISCADD R18, R0, R47, 0x5 ;
    dq 0x4c10080005571414 ; IADD.X R20, R20, c[0x0][0x154] ;
    dq 0x5c10800001371212 ; IADD R18.CC, R18, R19 ;
    dq 0x001fcc0016a007f2 ; [control word]
    dq 0x5c1008000147ff13 ; IADD.X R19, RZ, R20 ;
    dq 0xeed4200000071212 ; LDG.E R18, [R18] ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x003fc000ffa000f1 ; [control word]
    dq 0xef5c000020090c11 ; @!P1 STS [R12+0x200], R17 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x5b5c038003070717 ; ISET.GE.U32.AND R23, R7, R48, PT ;
    dq 0x001fc404fe0000f1 ; [control word]
    dq 0xef5c0000200e0cff ; @!P6 STS [R12+0x200], RZ ;
    dq 0x5c9807800ff70018 ; MOV R24, RZ ;
    dq 0xe290000016000000 ; SSY 0xb60 ;
    dq 0x181fc400ffa100f1 ; [control word]
    dq 0xef5c000080070d12 ; STS [R13+0x800], R18 ;
    dq 0xf0f800000005000f ; @P5 SYNC ;
    dq 0x5b007f8003290714 ; @!P1 XMAD R20, R7.reuse, R50.reuse, RZ ;
    dq 0x181fc400fe2607f1 ; [control word]
    dq 0x5b007f8000793210 ; @!P1 XMAD R16, R50.reuse, R7.reuse, RZ ;
    dq 0x5b007fa800793211 ; @!P1 XMAD.MRG R17, R50, R7.H1, RZ ;
    dq 0x5b007f8803290713 ; @!P1 XMAD R19, R7.reuse, R50.H1.reuse, RZ ;
    dq 0x001fc400fc2607f2 ; [control word]
    dq 0x5b207f8803290715 ; @!P1 XMAD R21, R7.H1.reuse, R50.H1.reuse, RZ ;
    dq 0x5b280a0003290716 ; @!P1 XMAD.CHI R22, R7.H1, R50, R20 ;
    dq 0x4c98078005b70014 ; MOV R20, c[0x0][0x16c] ;
    dq 0x181fc400fe200ff4 ; [control word]
    dq 0x5b30081801193212 ; @!P1 XMAD.PSL.CBCC R18, R50.H1, R17.H1, R16 ;
    dq 0x5cc00aa001391610 ; @!P1 IADD3.RS R16, R22, R19, R21 ;
    dq 0x5b007f8001470719 ; XMAD R25, R7.reuse, R20.reuse, RZ ;
    dq 0x181fc400fc2007f1 ; [control word]
    dq 0x4bd7810005691211 ; @!P1 LEA R17.CC, R18, c[0x0][0x158], 0x2 ;
    dq 0x5b007f8001470715 ; XMAD R21, R7, R20, RZ ;
    dq 0x5b007fa801470716 ; XMAD.MRG R22, R7.reuse, R20.H1.reuse, RZ ;
    dq 0x001fc4c0fe2607f2 ; [control word]
    dq 0x5b007f8801470713 ; XMAD R19, R7.reuse, R20.H1.reuse, RZ ;
    dq 0x5b280c8001470719 ; XMAD.CHI R25, R7.H1.reuse, R20.reuse, R25 ;
    dq 0x1a17080005791212 ; @!P1 LEA.HI.X R18, R18, c[0x0][0x15c], R16, 0x2 ;
    dq 0x001fd000fc2007f1 ; [control word]
    dq 0x5b207f8801470714 ; XMAD R20, R7.H1, R20.H1, RZ ;
    dq 0x5c18810001190010 ; @!P1 ISCADD R16.CC, R0, R17, 0x2 ;
    dq 0x5b300a9801670715 ; XMAD.PSL.CBCC R21, R7.H1, R22.H1, R21 ;
    dq 0x001fc000fe4007f1 ; [control word]
    dq 0x5cc00a2001371913 ; IADD3.RS R19, R25, R19, R20 ;
    dq 0x5c1008000129ff11 ; @!P1 IADD.X R17, RZ, R18 ;
    dq 0x4c10800005471512 ; IADD R18.CC, R21, c[0x0][0x150] ;
    dq 0x001f8400fea007b1 ; [control word]
    dq 0xeed4200000091011 ; @!P1 LDG.E R17, [R16] ;
    dq 0x5c18028002f70014 ; ISCADD R20, R0, R47, 0x5 ;
    dq 0x4c10080005571313 ; IADD.X R19, R19, c[0x0][0x154] ;
    dq 0x0002d400fe4007f6 ; [control word]
    dq 0x5c10800001271412 ; IADD R18.CC, R20, R18 ;
    dq 0x5c1008000137ff13 ; IADD.X R19, RZ, R19 ;
    dq 0xeed4200000071218 ; LDG.E R24, [R18] ;
    dq 0x001ff4001e2007f3 ; [control word]
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0xef5c000028090c11 ; @!P1 STS [R12+0x280], R17 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fc400fd8007f1 ; [control word]
    dq 0x5c43328000a717ff ; LOP.OR.NZ P3, RZ, ~R23, R10 ;
    dq 0x1c00000000170000 ; IADD32I R0, R0, 0x1 ;
    dq 0xef5c0000280b0cff ; @!P3 STS [R12+0x280], RZ ;
    dq 0x001ffc20fe2007ed ; [control word]
    dq 0x5b6c03800327001f ; ISETP.GE.U32.AND P3, PT, R0, R50, PT ;
    dq 0xef5c000088070d18 ; STS [R13+0x880], R24 ;
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0x001c4401fe2007f5 ; [control word]
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0xef4e100000070810 ; LDS.U.128 R16, [R8] ;
    dq 0xef4e100080070914 ; LDS.U.128 R20, [R9+0x800] ;
    dq 0x021fc400ea2007f1 ; [control word]
    dq 0xef4e100010070820 ; LDS.U.128 R32, [R8+0x100] ;
    dq 0xef4e100090070924 ; LDS.U.128 R36, [R9+0x900] ;
    dq 0xef4e100020070818 ; LDS.U.128 R24, [R8+0x200] ;
    dq 0x181fc401fc20079d ; [control word]
    dq 0xef4e1000a007091c ; LDS.U.128 R28, [R9+0xa00] ;
    dq 0x53faff800147103e ; IDP.4A.S8.S8 R62, R16, R20, RZ ;
    dq 0x53faff800157103f ; IDP.4A.S8.S8 R63, R16.reuse, R21.reuse, RZ ;
    dq 0x081fc400fe2607f1 ; [control word]
    dq 0x53faff8001671041 ; IDP.4A.S8.S8 R65, R16.reuse, R22.reuse, RZ ;
    dq 0x53faff8001771045 ; IDP.4A.S8.S8 R69, R16, R23, RZ ;
    dq 0x53faff8001471142 ; IDP.4A.S8.S8 R66, R17.reuse, R20, RZ ;
    dq 0x101fc400fc2207f1 ; [control word]
    dq 0x53faff8001571143 ; IDP.4A.S8.S8 R67, R17.reuse, R21, RZ ;
    dq 0x53faff800167114b ; IDP.4A.S8.S8 R75, R17, R22, RZ ;
    dq 0x53faff800177114a ; IDP.4A.S8.S8 R74, R17, R23.reuse, RZ ;
    dq 0x081fc440fe2607f1 ; [control word]
    dq 0x53faff8001471249 ; IDP.4A.S8.S8 R73, R18.reuse, R20.reuse, RZ ;
    dq 0x53faff8001571248 ; IDP.4A.S8.S8 R72, R18.reuse, R21, RZ ;
    dq 0x53faff8001671247 ; IDP.4A.S8.S8 R71, R18.reuse, R22, RZ ;
    dq 0x081fc400fc2007f1 ; [control word]
    dq 0x53faff800177123c ; IDP.4A.S8.S8 R60, R18, R23, RZ ;
    dq 0x53faff800147133d ; IDP.4A.S8.S8 R61, R19, R20, RZ ;
    dq 0x53faff8001571346 ; IDP.4A.S8.S8 R70, R19.reuse, R21, RZ ;
    dq 0x001fc400fe0207f1 ; [control word]
    dq 0x53faff800167134c ; IDP.4A.S8.S8 R76, R19.reuse, R22, RZ ;
    dq 0x53faff800177134d ; IDP.4A.S8.S8 R77, R19, R23, RZ ;
    dq 0xef4e100030070810 ; LDS.U.128 R16, [R8+0x300] ;
    dq 0x081fc400e22227f0 ; [control word]
    dq 0x53fa9f000247203e ; IDP.4A.S8.S8 R62, R32.reuse, R36, R62 ;
    dq 0xef4e1000b0070914 ; LDS.U.128 R20, [R9+0xb00] ;
    dq 0x53fa9f800257203f ; IDP.4A.S8.S8 R63, R32.reuse, R37, R63 ;
    dq 0x181fc480fe2007e1 ; [control word]
    dq 0x53faa08002672041 ; IDP.4A.S8.S8 R65, R32, R38, R65 ;
    dq 0x53faa28002772045 ; IDP.4A.S8.S8 R69, R32, R39.reuse, R69 ;
    dq 0x53faa10002472142 ; IDP.4A.S8.S8 R66, R33.reuse, R36.reuse, R66 ;
    dq 0x001fc440fe2207f1 ; [control word]
    dq 0x53faa18002572143 ; IDP.4A.S8.S8 R67, R33.reuse, R37, R67 ;
    dq 0x53faa5800267214b ; IDP.4A.S8.S8 R75, R33.reuse, R38, R75 ;
    dq 0x53faa5000277214a ; IDP.4A.S8.S8 R74, R33, R39, R74 ;
    dq 0x181fc440fe2007e1 ; [control word]
    dq 0x53faa48002472249 ; IDP.4A.S8.S8 R73, R34, R36, R73 ;
    dq 0x53fa9e800247233d ; IDP.4A.S8.S8 R61, R35.reuse, R36, R61 ;
    dq 0x53faa40002572248 ; IDP.4A.S8.S8 R72, R34.reuse, R37.reuse, R72 ;
    dq 0x001fc4c0fe2207f1 ; [control word]
    dq 0x53faa30002572346 ; IDP.4A.S8.S8 R70, R35.reuse, R37, R70 ;
    dq 0x53faa38002672247 ; IDP.4A.S8.S8 R71, R34.reuse, R38.reuse, R71 ;
    dq 0x53fa9e000277223c ; IDP.4A.S8.S8 R60, R34, R39, R60 ;
    dq 0x001ff400fe0007e1 ; [control word]
    dq 0x53faa6000267234c ; IDP.4A.S8.S8 R76, R35, R38, R76 ;
    dq 0x53faa6800277234d ; IDP.4A.S8.S8 R77, R35, R39, R77 ;
    dq 0xef4e100040070824 ; LDS.U.128 R36, [R8+0x400] ;
    dq 0x081fc400ea2687f0 ; [control word]
    dq 0x53fa9f0001c7183e ; IDP.4A.S8.S8 R62, R24.reuse, R28.reuse, R62 ;
    dq 0xef4e1000c0070920 ; LDS.U.128 R32, [R9+0xc00] ;
    dq 0x53fa9f8001d7183f ; IDP.4A.S8.S8 R63, R24.reuse, R29, R63 ;
    dq 0x001f8400fe2207f1 ; [control word]
    dq 0x53faa08001e71841 ; IDP.4A.S8.S8 R65, R24.reuse, R30, R65 ;
    dq 0x53faa28001f71845 ; IDP.4A.S8.S8 R69, R24, R31, R69 ;
    dq 0x53faa10001c71942 ; IDP.4A.S8.S8 R66, R25, R28, R66 ;
    dq 0x001fc440fe2607f1 ; [control word]
    dq 0x53faa18001d71943 ; IDP.4A.S8.S8 R67, R25.reuse, R29.reuse, R67 ;
    dq 0x53faa58001e7194b ; IDP.4A.S8.S8 R75, R25.reuse, R30, R75 ;
    dq 0x53faa50001f7194a ; IDP.4A.S8.S8 R74, R25, R31, R74 ;
    dq 0x001f8400fe2607f1 ; [control word]
    dq 0x53faa48001c71a49 ; IDP.4A.S8.S8 R73, R26.reuse, R28.reuse, R73 ;
    dq 0x53fa9e8001c71b3d ; IDP.4A.S8.S8 R61, R27, R28, R61 ;
    dq 0x53faa40001d71a48 ; IDP.4A.S8.S8 R72, R26, R29, R72 ;
    dq 0x101fc4c0fe2207f1 ; [control word]
    dq 0x53faa30001d71b46 ; IDP.4A.S8.S8 R70, R27.reuse, R29, R70 ;
    dq 0x53faa38001e71a47 ; IDP.4A.S8.S8 R71, R26.reuse, R30.reuse, R71 ;
    dq 0x53fa9e0001f71a3c ; IDP.4A.S8.S8 R60, R26, R31.reuse, R60 ;
    dq 0x001fc400fe0207f1 ; [control word]
    dq 0x53faa60001e71b4c ; IDP.4A.S8.S8 R76, R27.reuse, R30, R76 ;
    dq 0x53faa68001f71b4d ; IDP.4A.S8.S8 R77, R27, R31, R77 ;
    dq 0xef4e100050070818 ; LDS.U.128 R24, [R8+0x500] ;
    dq 0x081fc000e2420ff0 ; [control word]
    dq 0x53faa10001471144 ; IDP.4A.S8.S8 R68, R17.reuse, R20, R66 ;
    dq 0xef4e1000d007091c ; LDS.U.128 R28, [R9+0xd00] ;
    dq 0x53faa18001571143 ; IDP.4A.S8.S8 R67, R17.reuse, R21, R67 ;
    dq 0x001fc440fe0007f2 ; [control word]
    dq 0x5cb8000004472a44 ; I2F.F32.S32 R68, R68 ;
    dq 0x53faa58001671142 ; IDP.4A.S8.S8 R66, R17.reuse, R22, R75 ;
    dq 0x5cb8000004372a43 ; I2F.F32.S32 R67, R67 ;
    dq 0x001fc404fe0007e2 ; [control word]
    dq 0x53faa5000177114a ; IDP.4A.S8.S8 R74, R17, R23, R74 ;
    dq 0x53faff8002272411 ; IDP.4A.S8.S8 R17, R36, R34, RZ ;
    dq 0x5cb8000004a72a4a ; I2F.F32.S32 R74, R74 ;
    dq 0x101fc040fe4607f1 ; [control word]
    dq 0x53fa9f0001471040 ; IDP.4A.S8.S8 R64, R16.reuse, R20.reuse, R62 ;
    dq 0x53faa0800167103e ; IDP.4A.S8.S8 R62, R16.reuse, R22, R65 ;
    dq 0x53faa30001571341 ; IDP.4A.S8.S8 R65, R19, R21.reuse, R70 ;
    dq 0x001fc840fe0007f2 ; [control word]
    dq 0x5cb8000003e72a3e ; I2F.F32.S32 R62, R62 ;
    dq 0x53fa9f800157103f ; IDP.4A.S8.S8 R63, R16.reuse, R21, R63 ;
    dq 0x5cb8000004172a41 ; I2F.F32.S32 R65, R65 ;
    dq 0x001f8400fe2007f0 ; [control word]
    dq 0x53faa28001771045 ; IDP.4A.S8.S8 R69, R16, R23, R69 ;
    dq 0x5cb8000003f72a3f ; I2F.F32.S32 R63, R63 ;
    dq 0x53faa48001471249 ; IDP.4A.S8.S8 R73, R18, R20, R73 ;
    dq 0x101fc0c0fe4207f1 ; [control word]
    dq 0x53faa40001571248 ; IDP.4A.S8.S8 R72, R18.reuse, R21, R72 ;
    dq 0x53faa38001671247 ; IDP.4A.S8.S8 R71, R18.reuse, R22.reuse, R71 ;
    dq 0x53fa9e000177123c ; IDP.4A.S8.S8 R60, R18, R23.reuse, R60 ;
    dq 0x001fc840fe0007f2 ; [control word]
    dq 0x5cb8000004772a47 ; I2F.F32.S32 R71, R71 ;
    dq 0x53fa9e800147133d ; IDP.4A.S8.S8 R61, R19.reuse, R20, R61 ;
    dq 0x5cb8000003c72a3c ; I2F.F32.S32 R60, R60 ;
    dq 0x001fc000fe2207f0 ; [control word]
    dq 0x53faa60001671346 ; IDP.4A.S8.S8 R70, R19.reuse, R22, R76 ;
    dq 0x5cb8000003d72a3d ; I2F.F32.S32 R61, R61 ;
    dq 0x53faa6800177134b ; IDP.4A.S8.S8 R75, R19, R23, R77 ;
    dq 0x001fc401fe0007f1 ; [control word]
    dq 0xef4e1000e0070914 ; LDS.U.128 R20, [R9+0xe00] ;
    dq 0x53fa888001e71850 ; IDP.4A.S8.S8 R80, R24, R30, R17 ;
    dq 0x5cb8000004672a46 ; I2F.F32.S32 R70, R70 ;
    dq 0x081fc000fe2207f0 ; [control word]
    dq 0x53faff8002072453 ; IDP.4A.S8.S8 R83, R36.reuse, R32, RZ ;
    dq 0x5cb8000004b72a4b ; I2F.F32.S32 R75, R75 ;
    dq 0x53faff800217244e ; IDP.4A.S8.S8 R78, R36.reuse, R33, RZ ;
    dq 0x081fc400fc200711 ; [control word]
    dq 0xef4e100060070810 ; LDS.U.128 R16, [R8+0x600] ;
    dq 0x53faff800237244d ; IDP.4A.S8.S8 R77, R36, R35, RZ ;
    dq 0x53faff800207254f ; IDP.4A.S8.S8 R79, R37.reuse, R32, RZ ;
    dq 0x001fc440fe2207f2 ; [control word]
    dq 0x53faff800227254c ; IDP.4A.S8.S8 R76, R37.reuse, R34, RZ ;
    dq 0x53faa98001c71853 ; IDP.4A.S8.S8 R83, R24.reuse, R28, R83 ;
    dq 0x53faff8002372524 ; IDP.4A.S8.S8 R36, R37, R35, RZ ;
    dq 0x101fc400fc2207f1 ; [control word]
    dq 0x53faa70001d7184e ; IDP.4A.S8.S8 R78, R24.reuse, R29, R78 ;
    dq 0x53faa68001f7184d ; IDP.4A.S8.S8 R77, R24, R31, R77 ;
    dq 0x53faff8002172518 ; IDP.4A.S8.S8 R24, R37, R33.reuse, RZ ;
    dq 0x101fc440fe2607f1 ; [control word]
    dq 0x53faff8002072625 ; IDP.4A.S8.S8 R37, R38.reuse, R32.reuse, RZ ;
    dq 0x53faff8002072751 ; IDP.4A.S8.S8 R81, R39.reuse, R32, RZ ;
    dq 0x53faff8002172620 ; IDP.4A.S8.S8 R32, R38, R33.reuse, RZ ;
    dq 0x181fc400fc2007f1 ; [control word]
    dq 0x53faff8002172752 ; IDP.4A.S8.S8 R82, R39, R33, RZ ;
    dq 0x53faa78001c7194f ; IDP.4A.S8.S8 R79, R25, R28, R79 ;
    dq 0x53fa8c0001d71918 ; IDP.4A.S8.S8 R24, R25.reuse, R29.reuse, R24 ;
    dq 0x181fc400fe2207f1 ; [control word]
    dq 0x53faa60001e7194c ; IDP.4A.S8.S8 R76, R25.reuse, R30, R76 ;
    dq 0x53fa920001f71924 ; IDP.4A.S8.S8 R36, R25, R31, R36 ;
    dq 0x53fa928001c71a25 ; IDP.4A.S8.S8 R37, R26.reuse, R28.reuse, R37 ;
    dq 0x001ff400fc2007f1 ; [control word]
    dq 0x53faa88001c71b51 ; IDP.4A.S8.S8 R81, R27, R28, R81 ;
    dq 0x53fa900001d71a20 ; IDP.4A.S8.S8 R32, R26, R29, R32 ;
    dq 0x53faa90001d71b52 ; IDP.4A.S8.S8 R82, R27, R29, R82 ;
    dq 0x081fc4c0fe260ff1 ; [control word]
    dq 0x53faa9800147101d ; IDP.4A.S8.S8 R29, R16.reuse, R20.reuse, R83 ;
    dq 0x53faa7000157104e ; IDP.4A.S8.S8 R78, R16.reuse, R21.reuse, R78 ;
    dq 0x53faa80001671019 ; IDP.4A.S8.S8 R25, R16.reuse, R22, R80 ;
    dq 0x001f8440fe2007f1 ; [control word]
    dq 0x53faa68001771021 ; IDP.4A.S8.S8 R33, R16, R23, R77 ;
    dq 0x53faa7800147114f ; IDP.4A.S8.S8 R79, R17.reuse, R20, R79 ;
    dq 0x53fa8c0001571118 ; IDP.4A.S8.S8 R24, R17, R21, R24 ;
    dq 0x181fc400fe2207f1 ; [control word]
    dq 0x53faa6000167111c ; IDP.4A.S8.S8 R28, R17.reuse, R22, R76 ;
    dq 0x53fa920001771124 ; IDP.4A.S8.S8 R36, R17, R23, R36 ;
    dq 0x53fa928001471225 ; IDP.4A.S8.S8 R37, R18.reuse, R20.reuse, R37 ;
    dq 0x001f8480fe2207f1 ; [control word]
    dq 0x53faa88001471351 ; IDP.4A.S8.S8 R81, R19.reuse, R20, R81 ;
    dq 0x53fa900001571220 ; IDP.4A.S8.S8 R32, R18, R21.reuse, R32 ;
    dq 0x53faa90001571352 ; IDP.4A.S8.S8 R82, R19, R21, R82 ;
    dq 0x081fc480fe2607f1 ; [control word]
    dq 0x53faff8002272610 ; IDP.4A.S8.S8 R16, R38.reuse, R34.reuse, RZ ;
    dq 0x53faff8002372611 ; IDP.4A.S8.S8 R17, R38, R35.reuse, RZ ;
    dq 0x53faff8002272714 ; IDP.4A.S8.S8 R20, R39.reuse, R34, RZ ;
    dq 0x081fc400fe6007f0 ; [control word]
    dq 0x53faff8002372715 ; IDP.4A.S8.S8 R21, R39, R35, RZ ;
    dq 0x5cb8000004872a27 ; I2F.F32.S32 R39, R72 ;
    dq 0x53fa880001e71a10 ; IDP.4A.S8.S8 R16, R26.reuse, R30, R16 ;
    dq 0x001fcc40fe2007e1 ; [control word]
    dq 0x53fa888001f71a11 ; IDP.4A.S8.S8 R17, R26, R31, R17 ;
    dq 0x53fa8a0001e71b14 ; IDP.4A.S8.S8 R20, R27.reuse, R30, R20 ;
    dq 0x53fa8a8001f71b15 ; IDP.4A.S8.S8 R21, R27, R31, R21 ;
    dq 0x081fc480fe2607f1 ; [control word]
    dq 0x53fa88000167121b ; IDP.4A.S8.S8 R27, R18.reuse, R22.reuse, R16 ;
    dq 0x53fa88800177124c ; IDP.4A.S8.S8 R76, R18, R23.reuse, R17 ;
    dq 0x53fa8a000167134d ; IDP.4A.S8.S8 R77, R19.reuse, R22, R20 ;
    dq 0x001c7c00fe2007f0 ; [control word]
    dq 0x53fa8a800177131a ; IDP.4A.S8.S8 R26, R19, R23, R21 ;
    dq 0xef4e100070070810 ; LDS.U.128 R16, [R8+0x700] ;
    dq 0xef4e1000f0070914 ; LDS.U.128 R20, [R9+0xf00] ;
    dq 0x001fc4c0fe000fe2 ; [control word]
    dq 0x53fa8e800147101d ; IDP.4A.S8.S8 R29, R16, R20, R29 ;
    dq 0x53faa7000157104e ; IDP.4A.S8.S8 R78, R16.reuse, R21.reuse, R78 ;
    dq 0x5cb8000001d72a1d ; I2F.F32.S32 R29, R29 ;
    dq 0x001fc800e22607f0 ; [control word]
    dq 0x53fa8c800167101e ; IDP.4A.S8.S8 R30, R16.reuse, R22.reuse, R25 ;
    dq 0x5cb8000004072a19 ; I2F.F32.S32 R25, R64 ;
    dq 0x53fa908001771021 ; IDP.4A.S8.S8 R33, R16, R23, R33 ;
    dq 0x081fc400fe2207f0 ; [control word]
    dq 0x53faa7800147114f ; IDP.4A.S8.S8 R79, R17.reuse, R20, R79 ;
    dq 0x5cb8000002172a21 ; I2F.F32.S32 R33, R33 ;
    dq 0x53fa8c000157111f ; IDP.4A.S8.S8 R31, R17.reuse, R21, R24 ;
    dq 0x001fc480fe0007e2 ; [control word]
    dq 0x53fa8e000167111c ; IDP.4A.S8.S8 R28, R17, R22, R28 ;
    dq 0x53fa920001771124 ; IDP.4A.S8.S8 R36, R17, R23.reuse, R36 ;
    dq 0x5cb8000001c72a1c ; I2F.F32.S32 R28, R28 ;
    dq 0x081fc040fe2607f1 ; [control word]
    dq 0x53fa928001471225 ; IDP.4A.S8.S8 R37, R18.reuse, R20.reuse, R37 ;
    dq 0x53fa900001571220 ; IDP.4A.S8.S8 R32, R18.reuse, R21, R32 ;
    dq 0x53fa8d8001671222 ; IDP.4A.S8.S8 R34, R18.reuse, R22, R27 ;
    dq 0x001fc800fe0007f2 ; [control word]
    dq 0x5cb8000004272a1b ; I2F.F32.S32 R27, R66 ;
    dq 0x53faa6000177124c ; IDP.4A.S8.S8 R76, R18, R23, R76 ;
    dq 0x5cb8000004f72a42 ; I2F.F32.S32 R66, R79 ;
    dq 0x081fc000fe4207f0 ; [control word]
    dq 0x53faa88001471351 ; IDP.4A.S8.S8 R81, R19.reuse, R20, R81 ;
    dq 0x5cb8000004c72a4c ; I2F.F32.S32 R76, R76 ;
    dq 0x53faa90001571352 ; IDP.4A.S8.S8 R82, R19.reuse, R21, R82 ;
    dq 0x001fc000fc2007f1 ; [control word]
    dq 0x5cb8000005172a51 ; I2F.F32.S32 R81, R81 ;
    dq 0x53faa6800167134d ; IDP.4A.S8.S8 R77, R19, R22, R77 ;
    dq 0x53fa8d0001771323 ; IDP.4A.S8.S8 R35, R19, R23, R26 ;
    dq 0x001fc400ea2007f1 ; [control word]
    dq 0xef4e100100070810 ; LDS.U.128 R16, [R8+0x1000] ;
    dq 0x5cb8000004572a1a ; I2F.F32.S32 R26, R69 ;
    dq 0x5cb8000004d72a4d ; I2F.F32.S32 R77, R77 ;
    dq 0x001fd490fe20079f ; [control word]
    dq 0xef4e100120070914 ; LDS.U.128 R20, [R9+0x1200] ;
    dq 0x5c68000001471018 ; FMUL R24, R16, R20.reuse ;
    dq 0x5c68000001471226 ; FMUL R38, R18, R20 ;
    dq 0x081fd440fe200fe1 ; [control word]
    dq 0x59801d800197183b ; FFMA R59, R24, R25, R59 ;
    dq 0x5c68000001571018 ; FMUL R24, R16.reuse, R21 ;
    dq 0x5c68000001771019 ; FMUL R25, R16.reuse, R23 ;
    dq 0x001fc000fe2007f0 ; [control word]
    dq 0x59801d0003f7183a ; FFMA R58, R24, R63, R58 ;
    dq 0x5cb8000002572a3f ; I2F.F32.S32 R63, R37 ;
    dq 0x5c68000001671018 ; FMUL R24, R16, R22 ;
    dq 0x001fc404fe000711 ; [control word]
    dq 0x5cb8000004972a10 ; I2F.F32.S32 R16, R73 ;
    dq 0x59801c0001a71938 ; FFMA R56, R25, R26, R56 ;
    dq 0x5cb8000002372a25 ; I2F.F32.S32 R37, R35 ;
    dq 0x001fc440fe6007e1 ; [control word]
    dq 0x5c68000001471119 ; FMUL R25, R17, R20 ;
    dq 0x5c6800000167111a ; FMUL R26, R17.reuse, R22 ;
    dq 0x59801c8003e71839 ; FFMA R57, R24, R62, R57 ;
    dq 0x001fc400fe2207f1 ; [control word]
    dq 0x5c68000001571118 ; FMUL R24, R17.reuse, R21 ;
    dq 0x59801b8004471937 ; FFMA R55, R25, R68, R55 ;
    dq 0x59801a8001b71a35 ; FFMA R53, R26, R27, R53 ;
    dq 0x001d4400fe0007e3 ; [control word]
    dq 0x5c68000001771111 ; FMUL R17, R17, R23 ;
    dq 0x59801b0004371836 ; FFMA R54, R24, R67, R54 ;
    dq 0xef4e100110070818 ; LDS.U.128 R24, [R8+0x1100] ;
    dq 0x001fc440fe200ff1 ; [control word]
    dq 0x5980028001072605 ; FFMA R5, R38, R16, R5 ;
    dq 0x5c68000001671210 ; FMUL R16, R18.reuse, R22 ;
    dq 0x59801a0004a71134 ; FFMA R52, R17, R74, R52 ;
    dq 0x081fc800fc2207f1 ; [control word]
    dq 0x5c68000001571211 ; FMUL R17, R18.reuse, R21 ;
    dq 0x5c68000001771212 ; FMUL R18, R18, R23 ;
    dq 0x5c68000001771326 ; FMUL R38, R19.reuse, R23 ;
    dq 0x001fc440fe2007f1 ; [control word]
    dq 0x5980010004771002 ; FFMA R2, R16, R71, R2 ;
    dq 0x5c68000001471310 ; FMUL R16, R19.reuse, R20 ;
    dq 0x5980140002771128 ; FFMA R40, R17, R39, R40 ;
    dq 0x001fc400fc2207f1 ; [control word]
    dq 0x5c68000001571327 ; FMUL R39, R19.reuse, R21 ;
    dq 0x5c68000001671311 ; FMUL R17, R19, R22 ;
    dq 0x5980078003c7120f ; FFMA R15, R18, R60, R15 ;
    dq 0x001fc400fe4007f1 ; [control word]
    dq 0x5980020004b72604 ; FFMA R4, R38, R75, R4 ;
    dq 0x5980030003d71006 ; FFMA R6, R16, R61, R6 ;
    dq 0x598007000417270e ; FFMA R14, R39, R65, R14 ;
    dq 0x001f8484fe2007fd ; [control word]
    dq 0x5980018004671103 ; FFMA R3, R17, R70, R3 ;
    dq 0x5c68000001471840 ; FMUL R64, R24, R20.reuse ;
    dq 0x5c68000001471a3c ; FMUL R60, R26, R20 ;
    dq 0x181fc440fe2407f1 ; [control word]
    dq 0x5c68000001471b27 ; FMUL R39, R27, R20.reuse ;
    dq 0x5c6800000147193d ; FMUL R61, R25.reuse, R20 ;
    dq 0x5c68000001571913 ; FMUL R19, R25.reuse, R21.reuse ;
    dq 0x001f8480fe2207f1 ; [control word]
    dq 0x5c68000001571a11 ; FMUL R17, R26.reuse, R21 ;
    dq 0x5c68000001671912 ; FMUL R18, R25, R22.reuse ;
    dq 0x5c68000001671a10 ; FMUL R16, R26, R22 ;
    dq 0x101fc040fe2607f1 ; [control word]
    dq 0x5c68000001571814 ; FMUL R20, R24.reuse, R21.reuse ;
    dq 0x5c68000001671826 ; FMUL R38, R24.reuse, R22 ;
    dq 0x5c6800000177183e ; FMUL R62, R24, R23.reuse ;
    dq 0x001fc480fe200711 ; [control word]
    dq 0x5cb8000001f72a18 ; I2F.F32.S32 R24, R31 ;
    dq 0x5c68000001771919 ; FMUL R25, R25, R23.reuse ;
    dq 0x5c68000001771a1a ; FMUL R26, R26, R23 ;
    dq 0x001fc040fe2007e1 ; [control word]
    dq 0x5c68000001571b15 ; FMUL R21, R27, R21 ;
    dq 0x5c68000001671b16 ; FMUL R22, R27.reuse, R22 ;
    dq 0x5c68000001771b17 ; FMUL R23, R27, R23 ;
    dq 0x001e4400fe000751 ; [control word]
    dq 0x5cb8000004e72a1b ; I2F.F32.S32 R27, R78 ;
    dq 0x59801d8001d7403b ; FFMA R59, R64, R29, R59 ;
    dq 0x5cb8000001e72a40 ; I2F.F32.S32 R64, R30 ;
    dq 0x001fc000e62007f0 ; [control word]
    dq 0x5980028003f73c05 ; FFMA R5, R60, R63, R5 ;
    dq 0x5cb8000002072a3f ; I2F.F32.S32 R63, R32 ;
    dq 0x5980030005172706 ; FFMA R6, R39, R81, R6 ;
    dq 0x001dc400fe000771 ; [control word]
    dq 0x5cb8000005272a3c ; I2F.F32.S32 R60, R82 ;
    dq 0x59801b8004273d37 ; FFMA R55, R61, R66, R55 ;
    dq 0x5cb8000002472a27 ; I2F.F32.S32 R39, R36 ;
    dq 0x001f8400ee2007f0 ; [control word]
    dq 0x59801c0002173e38 ; FFMA R56, R62, R33, R56 ;
    dq 0x5cb8000002272a1d ; I2F.F32.S32 R29, R34 ;
    dq 0x59801a8001c71235 ; FFMA R53, R18, R28, R53 ;
    dq 0x001fc401fe2007f1 ; [control word]
    dq 0x5980018004d71603 ; FFMA R3, R22, R77, R3 ;
    dq 0x59801b0001871336 ; FFMA R54, R19, R24, R54 ;
    dq 0x5980078004c71a0f ; FFMA R15, R26, R76, R15 ;
    dq 0x021f8404fe2007f1 ; [control word]
    dq 0x5980020002571704 ; FFMA R4, R23, R37, R4 ;
    dq 0x59801d0001b7143a ; FFMA R58, R20, R27, R58 ;
    dq 0x59801c8004072639 ; FFMA R57, R38, R64, R57 ;
    dq 0x001fc408fe2017f1 ; [control word]
    dq 0x5980140003f71128 ; FFMA R40, R17, R63, R40 ;
    dq 0x5980070003c7150e ; FFMA R14, R21, R60, R14 ;
    dq 0x59801a0002771934 ; FFMA R52, R25, R39, R52 ;
    dq 0x001fd400ffe007f1 ; [control word]
    dq 0x5980010001d71002 ; FFMA R2, R16, R29, R2 ;
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xe2400ffec28b000f ; @!P3 BRA 0x218 ;
    dq 0x5c18010002c73131 ; ISCADD R49, R49, R44, 0x2 ;
    dq 0xe29000002b000000 ; SSY 0x18b0 ;
    dq 0x001fec00fc2007e1 ; [control word]
    dq 0x4b6c038005a7310f ; ISETP.GE.U32.AND P1, PT, R49, c[0x0][0x168], PT ;
    dq 0x4c98078005a70000 ; MOV R0, c[0x0][0x168] ;
    dq 0x4c98078005e70007 ; MOV R7, c[0x0][0x178] ;
    dq 0x001fc000ffa007f0 ; [control word]
    dq 0x4b44038005e70000 ; ICMP.EQ.U32 R0, R0, c[0x0][0x178], R7 ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5c18010002d73307 ; ISCADD R7, R51, R45, 0x2 ;
    dq 0x001ff420fda007f6 ; [control word]
    dq 0xe290000008800000 ; SSY 0x16d8 ;
    dq 0x5b6c03800307070f ; ISETP.GE.U32.AND P1, PT, R7, R48, PT ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x001fd800fcc007e1 ; [control word]
    dq 0x5b00188000070708 ; XMAD R8, R7, R0, R49 ;
    dq 0x5b007fa800070709 ; XMAD.MRG R9, R7, R0.H1, RZ ;
    dq 0x5b30041800970708 ; XMAD.PSL.CBCC R8, R7.H1, R9.H1, R8 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70809 ; SHR.U32 R9, R8.reuse, 0x1e ;
    dq 0x4c18810005070808 ; ISCADD R8.CC, R8, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170909 ; IADD.X R9, R9, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000108000f ; @!P0 BRA 0x16c0 ;
    dq 0xeed420000007080a ; LDG.E R10, [R8] ;
    dq 0x5c58000000a73b3b ; FADD R59, R59, R10 ;
    dq 0x001fc000ffa000f1 ; [control word]
    dq 0xeedc20000007083b ; STG.E [R8], R59 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c0000000017070a ; IADD32I R10, R7, 0x1 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000008800000 ; SSY 0x1778 ;
    dq 0x5b6c038003070a0f ; ISETP.GE.U32.AND P1, PT, R10, R48, PT ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x001fd800fcc00fe1 ; [control word]
    dq 0x5b00188000070a08 ; XMAD R8, R10, R0, R49 ;
    dq 0x5b007fa800070a09 ; XMAD.MRG R9, R10, R0.H1, RZ ;
    dq 0x5b30041800970a08 ; XMAD.PSL.CBCC R8, R10.H1, R9.H1, R8 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70809 ; SHR.U32 R9, R8.reuse, 0x1e ;
    dq 0x4c18810005070808 ; ISCADD R8.CC, R8, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170909 ; IADD.X R9, R9, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000108000f ; @!P0 BRA 0x1760 ;
    dq 0xeed420000007080b ; LDG.E R11, [R8] ;
    dq 0x5c58000000b73a3a ; FADD R58, R58, R11 ;
    dq 0x001fc000ffa000f1 ; [control word]
    dq 0xeedc20000007083a ; STG.E [R8], R58 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c0000000027070a ; IADD32I R10, R7, 0x2 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000008800000 ; SSY 0x1818 ;
    dq 0x5b6c038003070a0f ; ISETP.GE.U32.AND P1, PT, R10, R48, PT ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x001fd800fcc00fe1 ; [control word]
    dq 0x5b00188000070a08 ; XMAD R8, R10, R0, R49 ;
    dq 0x5b007fa800070a09 ; XMAD.MRG R9, R10, R0.H1, RZ ;
    dq 0x5b30041800970a08 ; XMAD.PSL.CBCC R8, R10.H1, R9.H1, R8 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70809 ; SHR.U32 R9, R8.reuse, 0x1e ;
    dq 0x4c18810005070808 ; ISCADD R8.CC, R8, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170909 ; IADD.X R9, R9, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000108000f ; @!P0 BRA 0x1800 ;
    dq 0xeed420000007080a ; LDG.E R10, [R8] ;
    dq 0x5c58000000a73939 ; FADD R57, R57, R10 ;
    dq 0x001fd800ffa000f1 ; [control word]
    dq 0xeedc200000070839 ; STG.E [R8], R57 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000370707 ; IADD32I R7, R7, 0x3 ;
    dq 0x003f8400ffa007ed ; [control word]
    dq 0x5b6c03800307070f ; ISETP.GE.U32.AND P1, PT, R7, R48, PT ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5b00188000070708 ; XMAD R8, R7, R0, R49 ;
    dq 0x081fc400fec007e6 ; [control word]
    dq 0x5b007fa800070709 ; XMAD.MRG R9, R7, R0.H1, RZ ;
    dq 0x5b30041800970707 ; XMAD.PSL.CBCC R7, R7.H1, R9.H1, R8 ;
    dq 0x3828000001e70708 ; SHR.U32 R8, R7.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c1881000507070a ; ISCADD R10.CC, R7, c[0x0][0x140], 0x2 ;
    dq 0x4c1008000517080b ; IADD.X R11, R8, c[0x0][0x144] ;
    dq 0xe24000000188000f ; @!P0 BRA 0x1898 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070a07 ; LDG.E R7, [R10] ;
    dq 0x5c58000000773838 ; FADD R56, R56, R7 ;
    dq 0xeedc200000070a38 ; STG.E [R10], R56 ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000173107 ; IADD32I R7, R49, 0x1 ;
    dq 0xe290000029000000 ; SSY 0x1b50 ;
    dq 0x001fc000ffa007ed ; [control word]
    dq 0x4b6c038005a7070f ; ISETP.GE.U32.AND P1, PT, R7, c[0x0][0x168], PT ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5c18010002d7330d ; ISCADD R13, R51, R45, 0x2 ;
    dq 0x001ff420fda007f6 ; [control word]
    dq 0xe290000008800000 ; SSY 0x1978 ;
    dq 0x5b6c038003070d0f ; ISETP.GE.U32.AND P1, PT, R13, R48, PT ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x001fd800fcc00fe1 ; [control word]
    dq 0x5b00038000070d08 ; XMAD R8, R13, R0, R7 ;
    dq 0x5b007fa800070d0a ; XMAD.MRG R10, R13, R0.H1, RZ ;
    dq 0x5b30041800a70d08 ; XMAD.PSL.CBCC R8, R13.H1, R10.H1, R8 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70809 ; SHR.U32 R9, R8.reuse, 0x1e ;
    dq 0x4c18810005070808 ; ISCADD R8.CC, R8, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170909 ; IADD.X R9, R9, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000108000f ; @!P0 BRA 0x1960 ;
    dq 0xeed420000007080a ; LDG.E R10, [R8] ;
    dq 0x5c58000000a73737 ; FADD R55, R55, R10 ;
    dq 0x003fc000ffa000f1 ; [control word]
    dq 0xeedc200000070837 ; STG.E [R8], R55 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000170d09 ; IADD32I R9, R13, 0x1 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000008800000 ; SSY 0x1a18 ;
    dq 0x5b6c03800307090f ; ISETP.GE.U32.AND P1, PT, R9, R48, PT ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x001fd800fcc007e1 ; [control word]
    dq 0x5b00038000070908 ; XMAD R8, R9, R0, R7 ;
    dq 0x5b007fa80007090a ; XMAD.MRG R10, R9, R0.H1, RZ ;
    dq 0x5b30041800a70908 ; XMAD.PSL.CBCC R8, R9.H1, R10.H1, R8 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70809 ; SHR.U32 R9, R8.reuse, 0x1e ;
    dq 0x4c18810005070808 ; ISCADD R8.CC, R8, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170909 ; IADD.X R9, R9, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000108000f ; @!P0 BRA 0x1a00 ;
    dq 0xeed420000007080b ; LDG.E R11, [R8] ;
    dq 0x5c58000000b73636 ; FADD R54, R54, R11 ;
    dq 0x003fc000ffa000f1 ; [control word]
    dq 0xeedc200000070836 ; STG.E [R8], R54 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000270d09 ; IADD32I R9, R13, 0x2 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000008800000 ; SSY 0x1ab8 ;
    dq 0x5b6c03800307090f ; ISETP.GE.U32.AND P1, PT, R9, R48, PT ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x001fd800fcc007e1 ; [control word]
    dq 0x5b00038000070908 ; XMAD R8, R9, R0, R7 ;
    dq 0x5b007fa80007090a ; XMAD.MRG R10, R9, R0.H1, RZ ;
    dq 0x5b30041800a70908 ; XMAD.PSL.CBCC R8, R9.H1, R10.H1, R8 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70809 ; SHR.U32 R9, R8.reuse, 0x1e ;
    dq 0x4c18810005070808 ; ISCADD R8.CC, R8, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170909 ; IADD.X R9, R9, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000108000f ; @!P0 BRA 0x1aa0 ;
    dq 0xeed420000007080a ; LDG.E R10, [R8] ;
    dq 0x5c58000000a73535 ; FADD R53, R53, R10 ;
    dq 0x001fd800ffa000f1 ; [control word]
    dq 0xeedc200000070835 ; STG.E [R8], R53 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000370d0d ; IADD32I R13, R13, 0x3 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038003070d0f ; ISETP.GE.U32.AND P1, PT, R13, R48, PT ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5b00038000070d0a ; XMAD R10, R13, R0, R7 ;
    dq 0x081fc400fec007e6 ; [control word]
    dq 0x5b007fa800070d07 ; XMAD.MRG R7, R13, R0.H1, RZ ;
    dq 0x5b30051800770d0a ; XMAD.PSL.CBCC R10, R13.H1, R7.H1, R10 ;
    dq 0x3828000001e70a07 ; SHR.U32 R7, R10.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070a0a ; ISCADD R10.CC, R10, c[0x0][0x140], 0x2 ;
    dq 0x4c1008000517070b ; IADD.X R11, R7, c[0x0][0x144] ;
    dq 0xe24000000188000f ; @!P0 BRA 0x1b38 ;
    dq 0x0007c420fec007b2 ; [control word]
    dq 0xeed4200000070a07 ; LDG.E R7, [R10] ;
    dq 0x5c58000000773434 ; FADD R52, R52, R7 ;
    dq 0xeedc200000070a34 ; STG.E [R10], R52 ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000273107 ; IADD32I R7, R49, 0x2 ;
    dq 0xe290000029000000 ; SSY 0x1df0 ;
    dq 0x001fc000ffa007ed ; [control word]
    dq 0x4b6c038005a7070f ; ISETP.GE.U32.AND P1, PT, R7, c[0x0][0x168], PT ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5c18010002d7330d ; ISCADD R13, R51, R45, 0x2 ;
    dq 0x001ff420fda007f6 ; [control word]
    dq 0xe290000008800000 ; SSY 0x1c18 ;
    dq 0x5b6c038003070d0f ; ISETP.GE.U32.AND P1, PT, R13, R48, PT ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x001fd802fcc00fe1 ; [control word]
    dq 0x5b00038000070d08 ; XMAD R8, R13, R0, R7 ;
    dq 0x5b007fa800070d0a ; XMAD.MRG R10, R13, R0.H1, RZ ;
    dq 0x5b30041800a70d08 ; XMAD.PSL.CBCC R8, R13.H1, R10.H1, R8 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70809 ; SHR.U32 R9, R8.reuse, 0x1e ;
    dq 0x4c18810005070808 ; ISCADD R8.CC, R8, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170909 ; IADD.X R9, R9, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000108000f ; @!P0 BRA 0x1c00 ;
    dq 0xeed420000007080a ; LDG.E R10, [R8] ;
    dq 0x5c58000000a70505 ; FADD R5, R5, R10 ;
    dq 0x003fc000ffa000f1 ; [control word]
    dq 0xeedc200000070805 ; STG.E [R8], R5 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000170d05 ; IADD32I R5, R13, 0x1 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000008800000 ; SSY 0x1cb8 ;
    dq 0x5b6c03800307050f ; ISETP.GE.U32.AND P1, PT, R5, R48, PT ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x001fd800fcc017e1 ; [control word]
    dq 0x5b0003800007050a ; XMAD R10, R5, R0, R7 ;
    dq 0x5b007fa800070508 ; XMAD.MRG R8, R5, R0.H1, RZ ;
    dq 0x5b3005180087050a ; XMAD.PSL.CBCC R10, R5.H1, R8.H1, R10 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70a05 ; SHR.U32 R5, R10.reuse, 0x1e ;
    dq 0x4c18810005070a0a ; ISCADD R10.CC, R10, c[0x0][0x140], 0x2 ;
    dq 0x4c1008000517050b ; IADD.X R11, R5, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000108000f ; @!P0 BRA 0x1ca0 ;
    dq 0xeed4200000070a05 ; LDG.E R5, [R10] ;
    dq 0x5c58000000572828 ; FADD R40, R40, R5 ;
    dq 0x001fc000ffa000f1 ; [control word]
    dq 0xeedc200000070a28 ; STG.E [R10], R40 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000270d05 ; IADD32I R5, R13, 0x2 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000008800000 ; SSY 0x1d58 ;
    dq 0x5b6c03800307050f ; ISETP.GE.U32.AND P1, PT, R5, R48, PT ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x001fd803fcc007e1 ; [control word]
    dq 0x5b00038000070508 ; XMAD R8, R5, R0, R7 ;
    dq 0x5b007fa80007050a ; XMAD.MRG R10, R5, R0.H1, RZ ;
    dq 0x5b30041800a70508 ; XMAD.PSL.CBCC R8, R5.H1, R10.H1, R8 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70805 ; SHR.U32 R5, R8.reuse, 0x1e ;
    dq 0x4c18810005070808 ; ISCADD R8.CC, R8, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170509 ; IADD.X R9, R5, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000108000f ; @!P0 BRA 0x1d40 ;
    dq 0xeed4200000070805 ; LDG.E R5, [R8] ;
    dq 0x5c58000000570202 ; FADD R2, R2, R5 ;
    dq 0x001fd800ffa000f1 ; [control word]
    dq 0xeedc200000070802 ; STG.E [R8], R2 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000370d0d ; IADD32I R13, R13, 0x3 ;
    dq 0x003f8400ffa007ed ; [control word]
    dq 0x5b6c038003070d0f ; ISETP.GE.U32.AND P1, PT, R13, R48, PT ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5b00038000070d08 ; XMAD R8, R13, R0, R7 ;
    dq 0x081fc400fec007e6 ; [control word]
    dq 0x5b007fa800070d02 ; XMAD.MRG R2, R13, R0.H1, RZ ;
    dq 0x5b30041800270d08 ; XMAD.PSL.CBCC R8, R13.H1, R2.H1, R8 ;
    dq 0x3828000001e70802 ; SHR.U32 R2, R8.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070808 ; ISCADD R8.CC, R8, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170209 ; IADD.X R9, R2, c[0x0][0x144] ;
    dq 0xe24000000188000f ; @!P0 BRA 0x1dd8 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070802 ; LDG.E R2, [R8] ;
    dq 0x5c58000000270f0f ; FADD R15, R15, R2 ;
    dq 0xeedc20000007080f ; STG.E [R8], R15 ;
    dq 0x001fb400fec007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000373131 ; IADD32I R49, R49, 0x3 ;
    dq 0x4b6c038005a7310f ; ISETP.GE.U32.AND P1, PT, R49, c[0x0][0x168], PT ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xe30000000001000f ; @P1 EXIT ;
    dq 0x5c18010002d73333 ; ISCADD R51, R51, R45, 0x2 ;
    dq 0xe290000009000000 ; SSY 0x1eb0 ;
    dq 0x003f8400ffa107ed ; [control word]
    dq 0x5b6c03800307330f ; ISETP.GE.U32.AND P1, PT, R51, R48, PT ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5b00188000073308 ; XMAD R8, R51, R0, R49 ;
    dq 0x081fc400fec007e6 ; [control word]
    dq 0x5b007fa800073302 ; XMAD.MRG R2, R51, R0.H1, RZ ;
    dq 0x5b30041800273308 ; XMAD.PSL.CBCC R8, R51.H1, R2.H1, R8 ;
    dq 0x3828000001e70802 ; SHR.U32 R2, R8.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070808 ; ISCADD R8.CC, R8, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170209 ; IADD.X R9, R2, c[0x0][0x144] ;
    dq 0xe24000000188000f ; @!P0 BRA 0x1e98 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070805 ; LDG.E R5, [R8] ;
    dq 0x5c58000000570606 ; FADD R6, R6, R5 ;
    dq 0xeedc200000070806 ; STG.E [R8], R6 ;
    dq 0x001fd801fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000173302 ; IADD32I R2, R51, 0x1 ;
    dq 0xe290000009000000 ; SSY 0x1f50 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c03800307020f ; ISETP.GE.U32.AND P1, PT, R2, R48, PT ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5b00188000070208 ; XMAD R8, R2, R0, R49 ;
    dq 0x081fc400fec007e6 ; [control word]
    dq 0x5b007fa800070205 ; XMAD.MRG R5, R2, R0.H1, RZ ;
    dq 0x5b30041800570208 ; XMAD.PSL.CBCC R8, R2.H1, R5.H1, R8 ;
    dq 0x3828000001e70802 ; SHR.U32 R2, R8.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070808 ; ISCADD R8.CC, R8, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170209 ; IADD.X R9, R2, c[0x0][0x144] ;
    dq 0xe24000000188000f ; @!P0 BRA 0x1f38 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070805 ; LDG.E R5, [R8] ;
    dq 0x5c58000000570e0e ; FADD R14, R14, R5 ;
    dq 0xeedc20000007080e ; STG.E [R8], R14 ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000273307 ; IADD32I R7, R51, 0x2 ;
    dq 0xe290000009000000 ; SSY 0x1ff0 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c03800307070f ; ISETP.GE.U32.AND P1, PT, R7, R48, PT ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5b00188000070706 ; XMAD R6, R7, R0, R49 ;
    dq 0x081fc400fec007e6 ; [control word]
    dq 0x5b007fa800070705 ; XMAD.MRG R5, R7, R0.H1, RZ ;
    dq 0x5b30031800570706 ; XMAD.PSL.CBCC R6, R7.H1, R5.H1, R6 ;
    dq 0x3828000001e70602 ; SHR.U32 R2, R6.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070606 ; ISCADD R6.CC, R6, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170207 ; IADD.X R7, R2, c[0x0][0x144] ;
    dq 0xe24000000188000f ; @!P0 BRA 0x1fd8 ;
    dq 0x000bc420fec007b2 ; [control word]
    dq 0xeed4200000070602 ; LDG.E R2, [R6] ;
    dq 0x5c58000000270303 ; FADD R3, R3, R2 ;
    dq 0xeedc200000070603 ; STG.E [R6], R3 ;
    dq 0x001fb400fec007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000373333 ; IADD32I R51, R51, 0x3 ;
    dq 0x5b6c03800307330f ; ISETP.GE.U32.AND P1, PT, R51, R48, PT ;
    dq 0x001f9800fc2007fd ; [control word]
    dq 0xe30000000001000f ; @P1 EXIT ;
    dq 0x5b00188000073302 ; XMAD R2, R51, R0, R49 ;
    dq 0x5b007fa800073300 ; XMAD.MRG R0, R51, R0.H1, RZ ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30011800073302 ; XMAD.PSL.CBCC R2, R51.H1, R0.H1, R2 ;
    dq 0x3828000001e70200 ; SHR.U32 R0, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec027f0 ; [control word]
    dq 0x4c10080005170003 ; IADD.X R3, R0, c[0x0][0x144] ;
    dq 0xe24000000188000f ; @!P0 BRA 0x2070 ;
    dq 0xeed4200000070205 ; LDG.E R5, [R2] ;
    dq 0x001fbc00fe2107f6 ; [control word]
    dq 0x5c58000000570404 ; FADD R4, R4, R5 ;
    dq 0xeedc200000070204 ; STG.E [R2], R4 ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001ffc00ffe007e7 ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x2098 ;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
