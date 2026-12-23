; ============================================================================
; gemm_dp4a_q6_k_sm61.inc - SM61 SASS for k_gemm_dp4a_q6_k
; Generated from /tmp/inst_gemm_dp4a_q6_k.cubin (8960 bytes)
; ============================================================================
align 256
k_gemm_dp4a_q6_k_sm61:
    dq 0x001c4400fe0007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x4c98078005b70038 ; MOV R56, c[0x0][0x16c] ;
    dq 0xf0c8000002570039 ; S2R R57, SR_CTAID.X ;
    dq 0x001fc000e62007f0 ; [control word]
    dq 0x4c98078005870002 ; MOV R2, c[0x0][0x160] ;
    dq 0xf0c800000217003a ; S2R R58, SR_TID.X ;
    dq 0x4c98078005970003 ; MOV R3, c[0x0][0x164] ;
    dq 0x000ec400fe000754 ; [control word]
    dq 0xf0c8000002670000 ; S2R R0, SR_CTAID.Y ;
    dq 0x382800000057383b ; SHR.U32 R59, R56, 0x5 ;
    dq 0xeed4200001070237 ; LDG.E R55, [R2+0x10] ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x4c98078005c70014 ; MOV R20, c[0x0][0x170] ;
    dq 0x5c9807800ff7002f ; MOV R47, RZ ;
    dq 0x5c9807800ff70035 ; MOV R53, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff7002e ; MOV R46, RZ ;
    dq 0x5c9807800ff70028 ; MOV R40, RZ ;
    dq 0x5b6a03800ff73b07 ; ISETP.NE.U32.AND P0, PT, R59, RZ, PT ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c9807800ff7002d ; MOV R45, RZ ;
    dq 0x5c9807800ff70034 ; MOV R52, RZ ;
    dq 0x5c9807800ff70027 ; MOV R39, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff70026 ; MOV R38, RZ ;
    dq 0x5c9807800ff70030 ; MOV R48, RZ ;
    dq 0x5c9807800ff70033 ; MOV R51, RZ ;
    dq 0x001fc401fc2007f1 ; [control word]
    dq 0x5c9807800ff70029 ; MOV R41, RZ ;
    dq 0x3848000000673939 ; SHL R57, R57, 0x6 ;
    dq 0x5c9807800ff7002a ; MOV R42, RZ ;
    dq 0x085fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff70031 ; MOV R49, RZ ;
    dq 0x5c9807800ff70032 ; MOV R50, RZ ;
    dq 0x3828000000273a3c ; SHR.U32 R60, R58.reuse, 0x2 ;
    dq 0x001fc400fc2207f1 ; [control word]
    dq 0x0400000000373a4f ; LOP32I.AND R79, R58.reuse, 0x3 ;
    dq 0x3828000000473a0f ; SHR.U32 R15, R58, 0x4 ;
    dq 0x5c9807800ff7002b ; MOV R43, RZ ;
    dq 0x001fc400fe2027f1 ; [control word]
    dq 0x3848000000670006 ; SHL R6, R0, 0x6 ;
    dq 0x5c9807800ff7002c ; MOV R44, RZ ;
    dq 0x5c10000003973c05 ; IADD R5, R60, R57 ;
    dq 0x011fc800fc4007f1 ; [control word]
    dq 0x3848000000374f4b ; SHL R75, R79, 0x3 ;
    dq 0x0400000000f73a3a ; LOP32I.AND R58, R58, 0xf ;
    dq 0x5c10000000673c03 ; IADD R3, R60, R6 ;
    dq 0x001fc4c0fe2607f1 ; [control word]
    dq 0x5b007f8003b70504 ; XMAD R4, R5.reuse, R59.reuse, RZ ;
    dq 0x5b007f8000573b12 ; XMAD R18, R59.reuse, R5.reuse, RZ ;
    dq 0x5b007fa800573b00 ; XMAD.MRG R0, R59, R5.H1, RZ ;
    dq 0x181fc400fc2607f1 ; [control word]
    dq 0x5b007f8803b70502 ; XMAD R2, R5.reuse, R59.H1.reuse, RZ ;
    dq 0x5b207f8803b70507 ; XMAD R7, R5.H1, R59.H1, RZ ;
    dq 0x5b007f8001470306 ; XMAD R6, R3.reuse, R20.reuse, RZ ;
    dq 0x001fc400fe2207f1 ; [control word]
    dq 0x5b28020003b70504 ; XMAD.CHI R4, R5.H1.reuse, R59, R4 ;
    dq 0x5b207f8801470308 ; XMAD R8, R3.H1, R20.H1, RZ ;
    dq 0x5b30091800073b12 ; XMAD.PSL.CBCC R18, R59.H1, R0.H1, R18 ;
    dq 0x181fc400fc2607f1 ; [control word]
    dq 0x5b007f800387050a ; XMAD R10, R5.reuse, R56.reuse, RZ ;
    dq 0x5b007fa80387050b ; XMAD.MRG R11, R5, R56.H1, RZ ;
    dq 0x5b28030001470306 ; XMAD.CHI R6, R3.H1.reuse, R20.reuse, R6 ;
    dq 0x181fc4c0fe2007f1 ; [control word]
    dq 0x5cc003a000270400 ; IADD3.RS R0, R4, R2, R7 ;
    dq 0x5b007f8001470302 ; XMAD R2, R3.reuse, R20.reuse, RZ ;
    dq 0x5b007fa801470304 ; XMAD.MRG R4, R3.reuse, R20.H1.reuse, RZ ;
    dq 0x181fc400fc2007f1 ; [control word]
    dq 0x4bd7810005671213 ; LEA R19.CC, R18, c[0x0][0x158], 0x2 ;
    dq 0x5b007f8801470307 ; XMAD R7, R3, R20.H1, RZ ;
    dq 0x5b007f8803870509 ; XMAD R9, R5.reuse, R56.H1.reuse, RZ ;
    dq 0x001fc540fe2607f1 ; [control word]
    dq 0x5b207f880387050c ; XMAD R12, R5.H1.reuse, R56.H1.reuse, RZ ;
    dq 0x5b2805000387050e ; XMAD.CHI R14, R5.H1.reuse, R56, R10.reuse ;
    dq 0x5b30011800470302 ; XMAD.PSL.CBCC R2, R3.H1, R4.H1, R2 ;
    dq 0x001fc800fc2007f1 ; [control word]
    dq 0x1a17000005771212 ; LEA.HI.X R18, R18, c[0x0][0x15c], R0, 0x2 ;
    dq 0x5b30051800b70504 ; XMAD.PSL.CBCC R4, R5.H1, R11.H1, R10 ;
    dq 0x5cc0042000770606 ; IADD3.RS R6, R6, R7, R8 ;
    dq 0x001fc400fec007f1 ; [control word]
    dq 0x5cc0062000970e09 ; IADD3.RS R9, R14, R9, R12 ;
    dq 0x4c10800005270200 ; IADD R0.CC, R2, c[0x0][0x148] ;
    dq 0x4c10080005370602 ; IADD.X R2, R6, c[0x0][0x14c] ;
    dq 0x001fd800fc2007f6 ; [control word]
    dq 0x4c10800005470404 ; IADD R4.CC, R4, c[0x0][0x150] ;
    dq 0x4c10080005570906 ; IADD.X R6, R9, c[0x0][0x154] ;
    dq 0x5c10800000474b04 ; IADD R4.CC, R75, R4 ;
    dq 0x001fc000fec007f0 ; [control word]
    dq 0x5c1008000067ff06 ; IADD.X R6, RZ, R6 ;
    dq 0xe24000014788000f ; @!P0 BRA 0x1750 ;
    dq 0x5b6a03800ff74f2f ; ISETP.NE.U32.AND P5, PT, R79, RZ, PT ;
    dq 0x001f8400fe2007f1 ; [control word]
    dq 0xe29000001c000000 ; SSY 0x4b0 ;
    dq 0x38463000003714ff ; LOP.AND.NZ P6, RZ, R20, 0x3 ;
    dq 0x4b6c038005a70307 ; ISETP.GE.U32.AND P0, PT, R3, c[0x0][0x168], PT ;
    dq 0x001fb400fc2007f1 ; [control word]
    dq 0x50900380e007f027 ; PSETP.AND.AND P4, PT, !PT, PT, PT ;
    dq 0x5c18038003c74f36 ; ISCADD R54, R79, R60, 0x7 ;
    dq 0x5c10800000074b0a ; IADD R10.CC, R75, R0 ;
    dq 0x001f8400fe2707f1 ; [control word]
    dq 0x5b6c03800377050f ; ISETP.GE.U32.AND P1, PT, R5.reuse, R55.reuse, PT ;
    dq 0x4b62068005a70317 ; ISETP.LT.U32.AND P2, PT, R3, c[0x0][0x168], !P5 ;
    dq 0x5b6206800377051f ; ISETP.LT.U32.AND P3, PT, R5, R55, !P5 ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c98078000670005 ; MOV R5, R6 ;
    dq 0x3848000000470f4e ; SHL R78, R15, 0x4 ;
    dq 0x5c9807800ff7000e ; MOV R14, RZ ;
    dq 0x001f8400fe2007e1 ; [control word]
    dq 0x3818010100073c3c ; ISCADD R60, R60, 0x1000, 0x2 ;
    dq 0x5c9807800ff7000f ; MOV R15, RZ ;
    dq 0x3848000000473a4d ; SHL R77, R58, 0x4 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x36247f9000170606 ; XMAD.PSL.CLO R6, R6.H1, 0x1, RZ ;
    dq 0x5c9807800ff70007 ; MOV R7, RZ ;
    dq 0x5c9807800ff70008 ; MOV R8, RZ ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5c9807800ff70024 ; MOV R36, RZ ;
    dq 0x36247f9000170c0c ; XMAD.PSL.CLO R12, R12.H1, 0x1, RZ ;
    dq 0x5c1008000027ff0b ; IADD.X R11, RZ, R2 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x36247f9000170d0d ; XMAD.PSL.CLO R13, R13.H1, 0x1, RZ ;
    dq 0x5c9807800ff70025 ; MOV R37, RZ ;
    dq 0x5c9807800ff70010 ; MOV R16, RZ ;
    dq 0x001ff400fe0007f1 ; [control word]
    dq 0x5c9807800ff70011 ; MOV R17, RZ ;
    dq 0x3848000000273636 ; SHL R54, R54, 0x2 ;
    dq 0xe24000000606000f ; @P6 BRA 0x460 ;
    dq 0x001fc000fe2007f0 ; [control word]
    dq 0x5c9807800ff70009 ; MOV R9, RZ ;
    dq 0xe290000002800000 ; SSY 0x440 ;
    dq 0x5c9807800ff70003 ; MOV R3, RZ ;
    dq 0x001ff400162007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0xeed4200000070a03 ; LDG.E R3, [R10] ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001ff400362007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0xeed4200000470a09 ; LDG.E R9, [R10+0x4] ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x041fc000f64007f1 ; [control word]
    dq 0xeed2200000080a0c ; @!P0 LDG.E.U16 R12, [R10] ;
    dq 0xeed2200000280a0d ; @!P0 LDG.E.U16 R13, [R10+0x2] ;
    dq 0x36c0068541070c03 ; PRMT R3, R12, 0x5410, R13 ;
    dq 0x041fc000f64007f1 ; [control word]
    dq 0xeed2200000480a0c ; @!P0 LDG.E.U16 R12, [R10+0x4] ;
    dq 0xeed2200000680a0d ; @!P0 LDG.E.U16 R13, [R10+0x6] ;
    dq 0x36c0068541070c09 ; PRMT R9, R12, 0x5410, R13 ;
    dq 0x001ff400fe2007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0xe29000000a000000 ; SSY 0x558 ;
    dq 0xe24000000506000f ; @P6 BRA 0x510 ;
    dq 0x000ac400ffa007f1 ; [control word]
    dq 0xe290000002000000 ; SSY 0x4f0 ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0xeed4200008070a0e ; LDG.E R14, [R10+0x80] ;
    dq 0x000ec400ffa007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0xeed4200008470a0f ; LDG.E R15, [R10+0x84] ;
    dq 0x001ec800fe2007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0xeed2200008080a0c ; @!P0 LDG.E.U16 R12, [R10+0x80] ;
    dq 0xeed2200008280a0d ; @!P0 LDG.E.U16 R13, [R10+0x82] ;
    dq 0x001ec800fe2107f0 ; [control word]
    dq 0x36c0068541070c0e ; PRMT R14, R12, 0x5410, R13 ;
    dq 0xeed2200008480a0c ; @!P0 LDG.E.U16 R12, [R10+0x84] ;
    dq 0xeed2200008680a0d ; @!P0 LDG.E.U16 R13, [R10+0x86] ;
    dq 0x001fc000ffa107f0 ; [control word]
    dq 0x36c0068541070c0f ; PRMT R15, R12, 0x5410, R13 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x3828000000873838 ; SHR.U32 R56, R56, 0x8 ;
    dq 0x081fd44ffe2007b6 ; [control word]
    dq 0xeed5200000090410 ; @!P1 LDG.E.64 R16, [R4] ;
    dq 0x36007f800c07380a ; XMAD R10, R56.reuse, 0xc0, RZ ;
    dq 0x36007f800d07380d ; XMAD R13, R56.reuse, 0xd0, RZ ;
    dq 0x001f9800fea207f1 ; [control word]
    dq 0x362005100c07380a ; XMAD.PSL R10, R56.H1.reuse, 0xc0, R10 ;
    dq 0x362006900d07380d ; XMAD.PSL R13, R56.H1, 0xd0, R13 ;
    dq 0x5c10800000070a0a ; IADD R10.CC, R10, R0 ;
    dq 0x001ed800fe0407f2 ; [control word]
    dq 0x5c1008000027ff0b ; IADD.X R11, RZ, R2.reuse ;
    dq 0x5c10800000070d0c ; IADD R12.CC, R13, R0 ;
    dq 0xeed1200000120a08 ; @P2 LDG.E.S8 R8, [R10+0x1] ;
    dq 0x001fcc0016e007f0 ; [control word]
    dq 0x5c1008000027ff0d ; IADD.X R13, RZ, R2 ;
    dq 0xeed1200000020a07 ; @P2 LDG.E.S8 R7, [R10] ;
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x003fc40037a007f0 ; [control word]
    dq 0x0400f0f0f0f70303 ; LOP32I.AND R3, R3, 0xf0f0f0f ;
    dq 0xeed2200000020c06 ; @P2 LDG.E.U16 R6, [R12] ;
    dq 0x5c9807800133000a ; @P3 MOV R10, R19 ;
    dq 0x001fc400162007e2 ; [control word]
    dq 0x5c9807800123000b ; @P3 MOV R11, R18 ;
    dq 0xeed4200000030a24 ; @P3 LDG.E R36, [R10] ;
    dq 0x0400303030370e0e ; LOP32I.AND R14, R14, 0x3030303 ;
    dq 0x001fc800fe8007f1 ; [control word]
    dq 0x0400f0f0f0f70909 ; LOP32I.AND R9, R9, 0xf0f0f0f ;
    dq 0x0400303030370f0f ; LOP32I.AND R15, R15, 0x3030303 ;
    dq 0x5c18020000370e03 ; ISCADD R3, R14, R3, 0x4 ;
    dq 0x005fd040fe4007e4 ; [control word]
    dq 0x5c18020000970f0f ; ISCADD R15, R15, R9, 0x4 ;
    dq 0x0482020202070309 ; LOP32I.AND R9, ~R3.reuse, 0x20202020 ;
    dq 0x0482020202070f0c ; LOP32I.AND R12, ~R15, 0x20202020 ;
    dq 0x003fcc00fe2207f2 ; [control word]
    dq 0x36007f800077090e ; XMAD R14, R9.reuse, 0x7, RZ ;
    dq 0x36007f8000770c0d ; XMAD R13, R12, 0x7, RZ ;
    dq 0x0401f1f1f1f7030a ; LOP32I.AND R10, R3, 0x1f1f1f1f ;
    dq 0x001fcc00fe2007e2 ; [control word]
    dq 0x3620071000770909 ; XMAD.PSL R9, R9.H1, 0x7, R14 ;
    dq 0x3620069000770c0b ; XMAD.PSL R11, R12.H1, 0x7, R13 ;
    dq 0x0401f1f1f1f70f0c ; LOP32I.AND R12, R15, 0x1f1f1f1f ;
    dq 0x001fd000fe0007f4 ; [control word]
    dq 0x5c10000000a7090f ; IADD R15, R9, R10 ;
    dq 0x5c10000000c70b14 ; IADD R20, R11, R12 ;
    dq 0xef5c00000007360f ; STS [R54], R15 ;
    dq 0x001fc400fe6007f1 ; [control word]
    dq 0xef5c000010073614 ; STS [R54+0x100], R20 ;
    dq 0xf0f0000034470000 ; DEPBAR.LE SB5, 0x4 ;
    dq 0xef5c000080073610 ; STS [R54+0x800], R16 ;
    dq 0x001fc400fe6007f1 ; [control word]
    dq 0xef5c000090073611 ; STS [R54+0x900], R17 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x5cb80000008d2a0e ; @!P5 I2F.F32.S32 R14, R8 ;
    dq 0x083fc000e24007f1 ; [control word]
    dq 0x5cb80000007d2a0d ; @!P5 I2F.F32.S32 R13, R7 ;
    dq 0x5ca80180006d0603 ; @!P5 F2F.F32.F16.RZ R3, R6 ;
    dq 0x5c68000000ed030e ; @!P5 FMUL R14, R3.reuse, R14 ;
    dq 0x001fd000fe0107f4 ; [control word]
    dq 0xef5c0000200d3c24 ; @!P5 STS [R60+0x200], R36 ;
    dq 0x5c68000000dd0315 ; @!P5 FMUL R21, R3, R13 ;
    dq 0xef5c0000100d3c0e ; @!P5 STS [R60+0x100], R14 ;
    dq 0x001f8400fe2007f0 ; [control word]
    dq 0x5c9807800ff7000d ; MOV R13, RZ ;
    dq 0xef5c0000000d3c15 ; @!P5 STS [R60], R21 ;
    dq 0x5c9807800ff70003 ; MOV R3, RZ ;
    dq 0x001fd800fea007ff ; [control word]
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x1c00000000170303 ; IADD32I R3, R3, 0x1 ;
    dq 0x001fc020ffa007ed ; [control word]
    dq 0x5b6c038003b7032f ; ISETP.GE.U32.AND P5, PT, R3, R59, PT ;
    dq 0xe24000003885000f ; @P5 BRA 0xb20 ;
    dq 0x1c10000000471313 ; IADD32I R19.CC, R19, 0x4 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0xe290000020800000 ; SSY 0x9b8 ;
    dq 0x5c9807800ff70010 ; MOV R16, RZ ;
    dq 0x5c9807800ff70011 ; MOV R17, RZ ;
    dq 0x001f8400fe2207f1 ; [control word]
    dq 0x0400000000770318 ; LOP32I.AND R24, R3.reuse, 0x7 ;
    dq 0x3828000000370319 ; SHR.U32 R25, R3, 0x3 ;
    dq 0x5c9807800ff70024 ; MOV R36, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c1008000127ff12 ; IADD.X R18, RZ, R18 ;
    dq 0x1c10000002070404 ; IADD32I R4.CC, R4, 0x20 ;
    dq 0x4c98078005c7001a ; MOV R26, c[0x0][0x170] ;
    dq 0x001f8400fe2207f1 ; [control word]
    dq 0x040000000037180a ; LOP32I.AND R10, R24.reuse, 0x3 ;
    dq 0x360025800c071914 ; XMAD R20, R25, 0xc0, R75 ;
    dq 0x3828000000271817 ; SHR.U32 R23, R24, 0x2 ;
    dq 0x001fc000fe4007f1 ; [control word]
    dq 0x5c98078001330006 ; @P3 MOV R6, R19 ;
    dq 0x5c1008000057ff05 ; IADD.X R5, RZ, R5 ;
    dq 0x5c98078001230007 ; @P3 MOV R7, R18 ;
    dq 0x0002c400fe0007b2 ; [control word]
    dq 0xeed5200000090410 ; @!P1 LDG.E.64 R16, [R4] ;
    dq 0x3844300000170aff ; LOP.AND.NZ P4, RZ, R10, 0x1 ;
    dq 0xeed4200000030624 ; @P3 LDG.E R36, [R6] ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x36200a100c071914 ; XMAD.PSL R20, R25.H1, 0xc0, R20 ;
    dq 0x3846300000371aff ; LOP.AND.NZ P6, RZ, R26, 0x3 ;
    dq 0x5c1803000147170e ; ISCADD R14, R23, R20, 0x6 ;
    dq 0x001fc400fea007f1 ; [control word]
    dq 0x1c00000002040e0e ; @P4 IADD32I R14, R14, 0x20 ;
    dq 0x3844300000270aff ; LOP.AND.NZ P4, RZ, R10, 0x2 ;
    dq 0x5c10800000070e0e ; IADD R14.CC, R14, R0 ;
    dq 0x003fc400fc2007f1 ; [control word]
    dq 0x5c9807800ff70009 ; MOV R9, RZ ;
    dq 0x5c9807800ff7000b ; MOV R11, RZ ;
    dq 0x36247f9000170606 ; XMAD.PSL.CLO R6, R6.H1, 0x1, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff70007 ; MOV R7, RZ ;
    dq 0x5c9807800ff70008 ; MOV R8, RZ ;
    dq 0x5c1008000027ff0f ; IADD.X R15, RZ, R2 ;
    dq 0x001fc000fc2007f1 ; [control word]
    dq 0x36247f9000171515 ; XMAD.PSL.CLO R21, R21.H1, 0x1, RZ ;
    dq 0x36247f9000171616 ; XMAD.PSL.CLO R22, R22.H1, 0x1, RZ ;
    dq 0x5c10000000a70a25 ; IADD R37, R10, R10 ;
    dq 0x001fc400fe0007f6 ; [control word]
    dq 0xe24000000606000f ; @P6 BRA 0x970 ;
    dq 0x5c9807800ff7000c ; MOV R12, RZ ;
    dq 0xe290000003000000 ; SSY 0x950 ;
    dq 0x0002c400ffa007f0 ; [control word]
    dq 0x5c9807800ff7000a ; MOV R10, RZ ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0xeed4200000070e0a ; LDG.E R10, [R14] ;
    dq 0x0006c400ffa007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0xeed4200000470e0c ; LDG.E R12, [R14+0x4] ;
    dq 0x001ec800fe2007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0xeed2200000080e15 ; @!P0 LDG.E.U16 R21, [R14] ;
    dq 0xeed2200000280e16 ; @!P0 LDG.E.U16 R22, [R14+0x2] ;
    dq 0x001ec800fe2107f0 ; [control word]
    dq 0x36c00b054107150a ; PRMT R10, R21, 0x5410, R22 ;
    dq 0xeed2200000480e15 ; @!P0 LDG.E.U16 R21, [R14+0x4] ;
    dq 0xeed2200000680e16 ; @!P0 LDG.E.U16 R22, [R14+0x6] ;
    dq 0x001fc000ffa107f0 ; [control word]
    dq 0x36c00b054107150c ; PRMT R12, R21, 0x5410, R22 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x5c18028001471714 ; ISCADD R20, R23, R20, 0x5 ;
    dq 0x001fd803fec007f6 ; [control word]
    dq 0xe29000000c000000 ; SSY 0xa90 ;
    dq 0x1c0000000807140e ; IADD32I R14, R20, 0x80 ;
    dq 0x5c10800000070e0e ; IADD R14.CC, R14, R0 ;
    dq 0x001fc400fec007f0 ; [control word]
    dq 0x5c1008000027ff0f ; IADD.X R15, RZ, R2 ;
    dq 0xe24000000486000f ; @P6 BRA 0xa40 ;
    dq 0xe290000002000000 ; SSY 0xa20 ;
    dq 0x001ff400162007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0xeed4200000070e09 ; LDG.E R9, [R14] ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001ff400362007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0xeed4200000470e0b ; LDG.E R11, [R14+0x4] ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x041fc000f64007f1 ; [control word]
    dq 0xeed2200000080e15 ; @!P0 LDG.E.U16 R21, [R14] ;
    dq 0xeed2200000280e16 ; @!P0 LDG.E.U16 R22, [R14+0x2] ;
    dq 0x36c00b0541071509 ; PRMT R9, R21, 0x5410, R22 ;
    dq 0x041fc000f64007f1 ; [control word]
    dq 0xeed2200000480e15 ; @!P0 LDG.E.U16 R21, [R14+0x4] ;
    dq 0xeed2200000680e16 ; @!P0 LDG.E.U16 R22, [R14+0x6] ;
    dq 0x36c00b054107150b ; PRMT R11, R21, 0x5410, R22 ;
    dq 0x001f9403fc2007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x36007f800d07380f ; XMAD R15, R56, 0xd0, RZ ;
    dq 0x36007f800c07380e ; XMAD R14, R56, 0xc0, RZ ;
    dq 0x081fc400fea007e1 ; [control word]
    dq 0x362007900d073814 ; XMAD.PSL R20, R56.H1, 0xd0, R15 ;
    dq 0x362007100c07380f ; XMAD.PSL R15, R56.H1, 0xc0, R14 ;
    dq 0x5c1800800147190e ; ISCADD R14, R25.reuse, R20, 0x1 ;
    dq 0x001f9400fe2007e5 ; [control word]
    dq 0x5c18020000f7190f ; ISCADD R15, R25, R15, 0x4 ;
    dq 0x5c10800000070e0e ; IADD R14.CC, R14, R0 ;
    dq 0x5c18008000f71815 ; ISCADD R21, R24, R15, 0x1 ;
    dq 0x0002d800fe0007e2 ; [control word]
    dq 0x5c1008000027ff0f ; IADD.X R15, RZ, R2 ;
    dq 0x5c10800000071514 ; IADD R20.CC, R21, R0 ;
    dq 0xeed2200000020e06 ; @P2 LDG.E.U16 R6, [R14] ;
    dq 0x0002cc00162007e2 ; [control word]
    dq 0x5c1008000027ff15 ; IADD.X R21, RZ, R2 ;
    dq 0xeed1200000021407 ; @P2 LDG.E.S8 R7, [R20] ;
    dq 0xeed1200000121408 ; @P2 LDG.E.S8 R8, [R20+0x1] ;
    dq 0x001fd000fe040ff4 ; [control word]
    dq 0x5c10000000d74e0e ; IADD R14, R78, R13.reuse ;
    dq 0x5c10000000d74d0f ; IADD R15, R77, R13 ;
    dq 0xef4e100000070e14 ; LDS.U.128 R20, [R14] ;
    dq 0x001cfc00fe200711 ; [control word]
    dq 0xef4e100080070f18 ; LDS.U.128 R24, [R15+0x800] ;
    dq 0xef4e100010070e1c ; LDS.U.128 R28, [R14+0x100] ;
    dq 0xef4e100090070f20 ; LDS.U.128 R32, [R15+0x900] ;
    dq 0x181fc400fc220ff1 ; [control word]
    dq 0x53faff8001871448 ; IDP.4A.S8.S8 R72, R20.reuse, R24, RZ ;
    dq 0x53faff8001971444 ; IDP.4A.S8.S8 R68, R20, R25, RZ ;
    dq 0x53faff8001a71443 ; IDP.4A.S8.S8 R67, R20.reuse, R26.reuse, RZ ;
    dq 0x081fc4c0fe2007f1 ; [control word]
    dq 0x53faff8001b7143d ; IDP.4A.S8.S8 R61, R20, R27, RZ ;
    dq 0x53faff8001871546 ; IDP.4A.S8.S8 R70, R21.reuse, R24.reuse, RZ ;
    dq 0x53faff8001971545 ; IDP.4A.S8.S8 R69, R21.reuse, R25, RZ ;
    dq 0x101fc400fc2007f1 ; [control word]
    dq 0x53faff8001a7153e ; IDP.4A.S8.S8 R62, R21, R26, RZ ;
    dq 0x53faff8001871647 ; IDP.4A.S8.S8 R71, R22, R24, RZ ;
    dq 0x53faff8001971614 ; IDP.4A.S8.S8 R20, R22, R25.reuse, RZ ;
    dq 0x001fc440fe2007f1 ; [control word]
    dq 0x53faff8001b71515 ; IDP.4A.S8.S8 R21, R21, R27, RZ ;
    dq 0x53faff8001871718 ; IDP.4A.S8.S8 R24, R23.reuse, R24, RZ ;
    dq 0x53faff8001971719 ; IDP.4A.S8.S8 R25, R23, R25, RZ ;
    dq 0x181fc400fc2217f1 ; [control word]
    dq 0x53faa40002071c48 ; IDP.4A.S8.S8 R72, R28.reuse, R32, R72 ;
    dq 0x53faa20002171c44 ; IDP.4A.S8.S8 R68, R28, R33, R68 ;
    dq 0x53faa18002271c43 ; IDP.4A.S8.S8 R67, R28.reuse, R34.reuse, R67 ;
    dq 0x081fc4c0fe2007f1 ; [control word]
    dq 0x53fa9e8002371c3d ; IDP.4A.S8.S8 R61, R28, R35, R61 ;
    dq 0x53faa30002071d46 ; IDP.4A.S8.S8 R70, R29.reuse, R32.reuse, R70 ;
    dq 0x53faa28002171d45 ; IDP.4A.S8.S8 R69, R29.reuse, R33, R69 ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x53fa9f0002271d3e ; IDP.4A.S8.S8 R62, R29, R34, R62 ;
    dq 0x53faa38002071e47 ; IDP.4A.S8.S8 R71, R30, R32, R71 ;
    dq 0x53fa8a0002171e1c ; IDP.4A.S8.S8 R28, R30, R33, R20 ;
    dq 0x081fc480fe2607f1 ; [control word]
    dq 0x53faff8001a71641 ; IDP.4A.S8.S8 R65, R22.reuse, R26.reuse, RZ ;
    dq 0x53faff8001b7163f ; IDP.4A.S8.S8 R63, R22, R27.reuse, RZ ;
    dq 0x53faff8001a71740 ; IDP.4A.S8.S8 R64, R23.reuse, R26, RZ ;
    dq 0x001fc400fe0007f1 ; [control word]
    dq 0x53faff8001b71742 ; IDP.4A.S8.S8 R66, R23, R27, RZ ;
    dq 0x53fa8a8002371d1d ; IDP.4A.S8.S8 R29, R29, R35, R21 ;
    dq 0xef4e100020070e14 ; LDS.U.128 R20, [R14+0x200] ;
    dq 0x001c4440fe0007e1 ; [control word]
    dq 0x53fa8c0002071f20 ; IDP.4A.S8.S8 R32, R31, R32, R24 ;
    dq 0x53fa8c8002171f21 ; IDP.4A.S8.S8 R33, R31.reuse, R33, R25 ;
    dq 0xef4e1000a0070f18 ; LDS.U.128 R24, [R15+0xa00] ;
    dq 0x081fc480fe2607f1 ; [control word]
    dq 0x53faa08002271e41 ; IDP.4A.S8.S8 R65, R30.reuse, R34.reuse, R65 ;
    dq 0x53fa9f8002371e3f ; IDP.4A.S8.S8 R63, R30, R35.reuse, R63 ;
    dq 0x53faa00002271f40 ; IDP.4A.S8.S8 R64, R31.reuse, R34, R64 ;
    dq 0x001f8441fe2007ff ; [control word]
    dq 0x53faa10002371f42 ; IDP.4A.S8.S8 R66, R31, R35, R66 ;
    dq 0x53faa40001871448 ; IDP.4A.S8.S8 R72, R20.reuse, R24, R72 ;
    dq 0x53faa20001971444 ; IDP.4A.S8.S8 R68, R20, R25, R68 ;
    dq 0x181fc400fe2607f1 ; [control word]
    dq 0x53faa18001a71443 ; IDP.4A.S8.S8 R67, R20.reuse, R26.reuse, R67 ;
    dq 0x53fa9e8001b7143d ; IDP.4A.S8.S8 R61, R20, R27, R61 ;
    dq 0x53faa30001871546 ; IDP.4A.S8.S8 R70, R21.reuse, R24.reuse, R70 ;
    dq 0x001f8400fe2207f1 ; [control word]
    dq 0x53faa28001971545 ; IDP.4A.S8.S8 R69, R21.reuse, R25, R69 ;
    dq 0x53fa9f0001a7153e ; IDP.4A.S8.S8 R62, R21, R26, R62 ;
    dq 0x53faa38001871647 ; IDP.4A.S8.S8 R71, R22, R24, R71 ;
    dq 0x001fc480fe0607f1 ; [control word]
    dq 0x53fa8e0001971614 ; IDP.4A.S8.S8 R20, R22.reuse, R25.reuse, R28 ;
    dq 0x53fa8e8001b71515 ; IDP.4A.S8.S8 R21, R21, R27.reuse, R29 ;
    dq 0xef4e100030070e1c ; LDS.U.128 R28, [R14+0x300] ;
    dq 0x001c4400fe0207f1 ; [control word]
    dq 0x53fa900001871718 ; IDP.4A.S8.S8 R24, R23.reuse, R24, R32 ;
    dq 0x53fa908001971719 ; IDP.4A.S8.S8 R25, R23, R25, R33 ;
    dq 0xef4e1000b0070f20 ; LDS.U.128 R32, [R15+0xb00] ;
    dq 0x081fc400fc2207f1 ; [control word]
    dq 0x53faa08001a71641 ; IDP.4A.S8.S8 R65, R22.reuse, R26, R65 ;
    dq 0x53fa9f8001b7163f ; IDP.4A.S8.S8 R63, R22, R27, R63 ;
    dq 0x53faa00001a71740 ; IDP.4A.S8.S8 R64, R23.reuse, R26, R64 ;
    dq 0x081fc0c1fe4007ff ; [control word]
    dq 0x53faa10001b71742 ; IDP.4A.S8.S8 R66, R23, R27, R66 ;
    dq 0x53faa40002071c48 ; IDP.4A.S8.S8 R72, R28.reuse, R32.reuse, R72 ;
    dq 0x53faa20002171c44 ; IDP.4A.S8.S8 R68, R28.reuse, R33, R68 ;
    dq 0x001fc8c0fe000712 ; [control word]
    dq 0x5cb8000004872a48 ; I2F.F32.S32 R72, R72 ;
    dq 0x53faa18002271c43 ; IDP.4A.S8.S8 R67, R28.reuse, R34.reuse, R67 ;
    dq 0x5cb8000004472a44 ; I2F.F32.S32 R68, R68 ;
    dq 0x081fc000fe4007f0 ; [control word]
    dq 0x53fa9e8002371c3d ; IDP.4A.S8.S8 R61, R28, R35, R61 ;
    dq 0x5cb8000004372a43 ; I2F.F32.S32 R67, R67 ;
    dq 0x53fa9f0002271d1c ; IDP.4A.S8.S8 R28, R29.reuse, R34, R62 ;
    dq 0x181fc800fc2007f1 ; [control word]
    dq 0x5cb8000003d72a3d ; I2F.F32.S32 R61, R61 ;
    dq 0x53faa30002071d46 ; IDP.4A.S8.S8 R70, R29, R32, R70 ;
    dq 0x53faa28002171d45 ; IDP.4A.S8.S8 R69, R29.reuse, R33.reuse, R69 ;
    dq 0x181fc400fe2007f0 ; [control word]
    dq 0x53fa8a8002371d3e ; IDP.4A.S8.S8 R62, R29, R35, R21 ;
    dq 0x5cb8000004572a45 ; I2F.F32.S32 R69, R69 ;
    dq 0x53faa38002071e47 ; IDP.4A.S8.S8 R71, R30.reuse, R32.reuse, R71 ;
    dq 0x081fc000fe2607f0 ; [control word]
    dq 0x53fa8a0002171e1d ; IDP.4A.S8.S8 R29, R30.reuse, R33.reuse, R20 ;
    dq 0xef4e100100070e14 ; LDS.U.128 R20, [R14+0x1000] ;
    dq 0x53fa8c0002071f20 ; IDP.4A.S8.S8 R32, R31.reuse, R32, R24 ;
    dq 0x001fc440fe0007f1 ; [control word]
    dq 0x5cb8000004772a47 ; I2F.F32.S32 R71, R71 ;
    dq 0x53fa8c8002171f21 ; IDP.4A.S8.S8 R33, R31.reuse, R33, R25 ;
    dq 0x5cb8000001d72a1d ; I2F.F32.S32 R29, R29 ;
    dq 0x101fc000fe2607f0 ; [control word]
    dq 0x53faa08002271e41 ; IDP.4A.S8.S8 R65, R30.reuse, R34.reuse, R65 ;
    dq 0x5cb8000002072a20 ; I2F.F32.S32 R32, R32 ;
    dq 0x53fa9f8002371e3f ; IDP.4A.S8.S8 R63, R30, R35.reuse, R63 ;
    dq 0x001fc440fe000731 ; [control word]
    dq 0xef4e100120070f18 ; LDS.U.128 R24, [R15+0x1200] ;
    dq 0x53faa00002271f40 ; IDP.4A.S8.S8 R64, R31.reuse, R34, R64 ;
    dq 0x5cb8000002172a21 ; I2F.F32.S32 R33, R33 ;
    dq 0x001fc4004e2007f0 ; [control word]
    dq 0x53faa10002371f42 ; IDP.4A.S8.S8 R66, R31, R35, R66 ;
    dq 0x5cb8000004672a1f ; I2F.F32.S32 R31, R70 ;
    dq 0x5cb8000004072a40 ; I2F.F32.S32 R64, R64 ;
    dq 0x005f8400ffe007f1 ; [control word]
    dq 0x5cb8000003f72a3f ; I2F.F32.S32 R63, R63 ;
    dq 0x5cb8000004272a42 ; I2F.F32.S32 R66, R66 ;
    dq 0x5c6800000187141e ; FMUL R30, R20, R24 ;
    dq 0x181fd801fe2227f5 ; [control word]
    dq 0x5c68000001a71646 ; FMUL R70, R22.reuse, R26 ;
    dq 0x5980178004871e2f ; FFMA R47, R30, R72, R47 ;
    dq 0x5c6800000187151e ; FMUL R30, R21.reuse, R24.reuse ;
    dq 0x001f9400fe2047f1 ; [control word]
    dq 0x5980168001f71e2d ; FFMA R45, R30, R31, R45 ;
    dq 0x5c6800000187161e ; FMUL R30, R22, R24 ;
    dq 0x5c6800000197151f ; FMUL R31, R21, R25 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5980180004771e30 ; FFMA R48, R30, R71, R48 ;
    dq 0x5c6800000187171e ; FMUL R30, R23, R24 ;
    dq 0x59801a0004571f34 ; FFMA R52, R31, R69, R52 ;
    dq 0x001f8400fe2207f4 ; [control word]
    dq 0x5c68000001a71445 ; FMUL R69, R20.reuse, R26 ;
    dq 0x5980188002071e31 ; FFMA R49, R30, R32, R49 ;
    dq 0x5c6800000197141e ; FMUL R30, R20, R25 ;
    dq 0x001c4400fe0407f1 ; [control word]
    dq 0x5c68000001971720 ; FMUL R32, R23, R25.reuse ;
    dq 0x598017000437452e ; FFMA R46, R69, R67, R46 ;
    dq 0x5cb8000004172a43 ; I2F.F32.S32 R67, R65 ;
    dq 0x001fc000fe4207f1 ; [control word]
    dq 0x5c68000001a71545 ; FMUL R69, R21.reuse, R26 ;
    dq 0x5c68000001b71515 ; FMUL R21, R21, R27 ;
    dq 0x59801a8004471e35 ; FFMA R53, R30, R68, R53 ;
    dq 0x001fc000fc200151 ; [control word]
    dq 0x5cb8000001c72a44 ; I2F.F32.S32 R68, R28 ;
    dq 0x5c6800000197161e ; FMUL R30, R22, R25 ;
    dq 0x5980190002172032 ; FFMA R50, R32, R33, R50 ;
    dq 0x005cc400fe0007fd ; [control word]
    dq 0xef4e1000c0070f20 ; LDS.U.128 R32, [R15+0xc00] ;
    dq 0x5980198001d71e33 ; FFMA R51, R30, R29, R51 ;
    dq 0xef4e100040070e1c ; LDS.U.128 R28, [R14+0x400] ;
    dq 0x001fc480fe200ff1 ; [control word]
    dq 0x5980148004374629 ; FFMA R41, R70, R67, R41 ;
    dq 0x5c68000001b71443 ; FMUL R67, R20, R27.reuse ;
    dq 0x5c68000001b71614 ; FMUL R20, R22, R27 ;
    dq 0x001f8400e22027f0 ; [control word]
    dq 0x5980138004474527 ; FFMA R39, R69, R68, R39 ;
    dq 0x5cb8000003e72a44 ; I2F.F32.S32 R68, R62 ;
    dq 0x5c68000001a71745 ; FMUL R69, R23, R26 ;
    dq 0x001fc800fe2007f2 ; [control word]
    dq 0x5c68000001b71717 ; FMUL R23, R23, R27 ;
    dq 0x5980140003d74328 ; FFMA R40, R67, R61, R40 ;
    dq 0x5980150003f7142a ; FFMA R42, R20, R63, R42 ;
    dq 0x003fc000fe2007f1 ; [control word]
    dq 0x598015800407452b ; FFMA R43, R69, R64, R43 ;
    dq 0x598016000427172c ; FFMA R44, R23, R66, R44 ;
    dq 0x5980130004471526 ; FFMA R38, R21, R68, R38 ;
    dq 0x181fc402fc2007fd ; [control word]
    dq 0xef4e100050070e14 ; LDS.U.128 R20, [R14+0x500] ;
    dq 0x53faff8002271c3d ; IDP.4A.S8.S8 R61, R28, R34, RZ ;
    dq 0x53faff8002371c41 ; IDP.4A.S8.S8 R65, R28.reuse, R35.reuse, RZ ;
    dq 0x081fc480fe2607f1 ; [control word]
    dq 0x53faff8002271d3e ; IDP.4A.S8.S8 R62, R29.reuse, R34.reuse, RZ ;
    dq 0x53faff8002371d43 ; IDP.4A.S8.S8 R67, R29, R35.reuse, RZ ;
    dq 0x53faff8002271e44 ; IDP.4A.S8.S8 R68, R30.reuse, R34, RZ ;
    dq 0x101fc400fc2007f1 ; [control word]
    dq 0x53faff8002371e47 ; IDP.4A.S8.S8 R71, R30, R35, RZ ;
    dq 0x53faff8002071c48 ; IDP.4A.S8.S8 R72, R28, R32, RZ ;
    dq 0x53faff8002171c42 ; IDP.4A.S8.S8 R66, R28, R33.reuse, RZ ;
    dq 0x181fc480fe2607f1 ; [control word]
    dq 0x53faff8002071d40 ; IDP.4A.S8.S8 R64, R29.reuse, R32.reuse, RZ ;
    dq 0x53faff8002171d3f ; IDP.4A.S8.S8 R63, R29, R33.reuse, RZ ;
    dq 0x53faff8002071e45 ; IDP.4A.S8.S8 R69, R30.reuse, R32.reuse, RZ ;
    dq 0x081fc400fc2007f1 ; [control word]
    dq 0x53faff8002171e46 ; IDP.4A.S8.S8 R70, R30, R33, RZ ;
    dq 0x53faff8002071f49 ; IDP.4A.S8.S8 R73, R31, R32, RZ ;
    dq 0x53faff8002171f4a ; IDP.4A.S8.S8 R74, R31.reuse, R33, RZ ;
    dq 0x001c7c00fe0207f1 ; [control word]
    dq 0x53faff8002271f22 ; IDP.4A.S8.S8 R34, R31.reuse, R34, RZ ;
    dq 0x53faff8002371f23 ; IDP.4A.S8.S8 R35, R31, R35, RZ ;
    dq 0xef4e1000d0070f1c ; LDS.U.128 R28, [R15+0xd00] ;
    dq 0x081fc440fe220ff1 ; [control word]
    dq 0x53faa40001c71420 ; IDP.4A.S8.S8 R32, R20.reuse, R28, R72 ;
    dq 0x53faa10001d71421 ; IDP.4A.S8.S8 R33, R20.reuse, R29, R66 ;
    dq 0x53fa9e8001e7143d ; IDP.4A.S8.S8 R61, R20.reuse, R30, R61 ;
    dq 0x181fc4c0fe2007e1 ; [control word]
    dq 0x53faa08001f71441 ; IDP.4A.S8.S8 R65, R20, R31, R65 ;
    dq 0x53faa00001c71540 ; IDP.4A.S8.S8 R64, R21.reuse, R28.reuse, R64 ;
    dq 0x53fa9f8001d7153f ; IDP.4A.S8.S8 R63, R21.reuse, R29.reuse, R63 ;
    dq 0x081fc400fe2207f1 ; [control word]
    dq 0x53fa9f0001e7153e ; IDP.4A.S8.S8 R62, R21.reuse, R30, R62 ;
    dq 0x53faa18001f71543 ; IDP.4A.S8.S8 R67, R21, R31, R67 ;
    dq 0x53faa28001c71645 ; IDP.4A.S8.S8 R69, R22.reuse, R28, R69 ;
    dq 0x101fc4c0fe2007e1 ; [control word]
    dq 0x53faa30001d71646 ; IDP.4A.S8.S8 R70, R22, R29, R70 ;
    dq 0x53faa20001e71644 ; IDP.4A.S8.S8 R68, R22.reuse, R30.reuse, R68 ;
    dq 0x53faa38001f71647 ; IDP.4A.S8.S8 R71, R22, R31.reuse, R71 ;
    dq 0x081fc440fe2207f1 ; [control word]
    dq 0x53faa48001c71749 ; IDP.4A.S8.S8 R73, R23.reuse, R28, R73 ;
    dq 0x53faa50001d7174a ; IDP.4A.S8.S8 R74, R23.reuse, R29, R74 ;
    dq 0x53fa910001e71722 ; IDP.4A.S8.S8 R34, R23.reuse, R30, R34 ;
    dq 0x001c7c00fe2007f0 ; [control word]
    dq 0x53fa918001f71723 ; IDP.4A.S8.S8 R35, R23, R31, R35 ;
    dq 0xef4e100060070e14 ; LDS.U.128 R20, [R14+0x600] ;
    dq 0xef4e1000e0070f1c ; LDS.U.128 R28, [R15+0xe00] ;
    dq 0x181fc4c0fe200fe1 ; [control word]
    dq 0x53fa900001c71420 ; IDP.4A.S8.S8 R32, R20, R28, R32 ;
    dq 0x53fa908001d71421 ; IDP.4A.S8.S8 R33, R20.reuse, R29.reuse, R33 ;
    dq 0x53fa9e8001e7143d ; IDP.4A.S8.S8 R61, R20.reuse, R30.reuse, R61 ;
    dq 0x081fc440fe2007f1 ; [control word]
    dq 0x53faa08001f71441 ; IDP.4A.S8.S8 R65, R20, R31, R65 ;
    dq 0x53faa00001c71540 ; IDP.4A.S8.S8 R64, R21.reuse, R28, R64 ;
    dq 0x53fa9f8001d7153f ; IDP.4A.S8.S8 R63, R21.reuse, R29, R63 ;
    dq 0x181fc480fe2007e1 ; [control word]
    dq 0x53fa9f0001e7153e ; IDP.4A.S8.S8 R62, R21, R30, R62 ;
    dq 0x53faa18001f71543 ; IDP.4A.S8.S8 R67, R21, R31.reuse, R67 ;
    dq 0x53faa28001c71645 ; IDP.4A.S8.S8 R69, R22.reuse, R28.reuse, R69 ;
    dq 0x001fc440fe2207f1 ; [control word]
    dq 0x53faa30001d71646 ; IDP.4A.S8.S8 R70, R22.reuse, R29, R70 ;
    dq 0x53faa20001e71644 ; IDP.4A.S8.S8 R68, R22.reuse, R30, R68 ;
    dq 0x53faa38001f71647 ; IDP.4A.S8.S8 R71, R22, R31, R71 ;
    dq 0x081fc440fe2007e1 ; [control word]
    dq 0x53faa48001c71749 ; IDP.4A.S8.S8 R73, R23, R28, R73 ;
    dq 0x53faa50001d7174a ; IDP.4A.S8.S8 R74, R23.reuse, R29, R74 ;
    dq 0x53fa910001e71742 ; IDP.4A.S8.S8 R66, R23.reuse, R30, R34 ;
    dq 0x001c7c00fe2007f0 ; [control word]
    dq 0x53fa918001f71748 ; IDP.4A.S8.S8 R72, R23, R31, R35 ;
    dq 0xef4e1000f0070f1c ; LDS.U.128 R28, [R15+0xf00] ;
    dq 0xef4e100070070e14 ; LDS.U.128 R20, [R14+0x700] ;
    dq 0x001c44c0fe060ff1 ; [control word]
    dq 0x53fa900001c7144c ; IDP.4A.S8.S8 R76, R20.reuse, R28.reuse, R32 ;
    dq 0x53fa908001d7140f ; IDP.4A.S8.S8 R15, R20.reuse, R29.reuse, R33 ;
    dq 0xef4e100110070e20 ; LDS.U.128 R32, [R14+0x1100] ;
    dq 0x101fc000e62607f0 ; [control word]
    dq 0x53faa00001c71540 ; IDP.4A.S8.S8 R64, R21.reuse, R28.reuse, R64 ;
    dq 0x5cb8000004c72a4c ; I2F.F32.S32 R76, R76 ;
    dq 0x53faa28001c71645 ; IDP.4A.S8.S8 R69, R22, R28.reuse, R69 ;
    dq 0x001d4400fe0007f1 ; [control word]
    dq 0x5cb8000000f72a0f ; I2F.F32.S32 R15, R15 ;
    dq 0x53faa48001c71749 ; IDP.4A.S8.S8 R73, R23, R28, R73 ;
    dq 0x5cb8000004072a40 ; I2F.F32.S32 R64, R64 ;
    dq 0x001fc000ee2607f0 ; [control word]
    dq 0x53fa9e8001e7143d ; IDP.4A.S8.S8 R61, R20.reuse, R30.reuse, R61 ;
    dq 0x5cb8000004572a45 ; I2F.F32.S32 R69, R69 ;
    dq 0x53faa08001f71441 ; IDP.4A.S8.S8 R65, R20, R31, R65 ;
    dq 0x001fc4c0fe000791 ; [control word]
    dq 0x5cb8000004972a14 ; I2F.F32.S32 R20, R73 ;
    dq 0x53fa9f8001d7153f ; IDP.4A.S8.S8 R63, R21.reuse, R29.reuse, R63 ;
    dq 0x5cb8000003d72a3d ; I2F.F32.S32 R61, R61 ;
    dq 0x001fc000fe2607f0 ; [control word]
    dq 0x53fa9f0001e7153e ; IDP.4A.S8.S8 R62, R21.reuse, R30.reuse, R62 ;
    dq 0x5cb8000004172a41 ; I2F.F32.S32 R65, R65 ;
    dq 0x53faa18001f71543 ; IDP.4A.S8.S8 R67, R21, R31, R67 ;
    dq 0x001fc4c0fe000711 ; [control word]
    dq 0x5cb8000003f72a3f ; I2F.F32.S32 R63, R63 ;
    dq 0x53faa30001d71646 ; IDP.4A.S8.S8 R70, R22.reuse, R29.reuse, R70 ;
    dq 0x5cb8000003e72a3e ; I2F.F32.S32 R62, R62 ;
    dq 0x001fc000fe2607f0 ; [control word]
    dq 0x53faa20001e71644 ; IDP.4A.S8.S8 R68, R22.reuse, R30.reuse, R68 ;
    dq 0x5cb8000004372a43 ; I2F.F32.S32 R67, R67 ;
    dq 0x53faa38001f71647 ; IDP.4A.S8.S8 R71, R22, R31, R71 ;
    dq 0x001fc440fe000711 ; [control word]
    dq 0x5cb8000004672a46 ; I2F.F32.S32 R70, R70 ;
    dq 0x53faa50001d7174a ; IDP.4A.S8.S8 R74, R23.reuse, R29, R74 ;
    dq 0x5cb8000004472a44 ; I2F.F32.S32 R68, R68 ;
    dq 0x001fc000fe2207f0 ; [control word]
    dq 0x53faa10001e71742 ; IDP.4A.S8.S8 R66, R23.reuse, R30, R66 ;
    dq 0x5cb8000004772a47 ; I2F.F32.S32 R71, R71 ;
    dq 0x53faa40001f71748 ; IDP.4A.S8.S8 R72, R23, R31, R72 ;
    dq 0x001cf400e6200731 ; [control word]
    dq 0x5cb8000004a72a4a ; I2F.F32.S32 R74, R74 ;
    dq 0x5cb8000004272a42 ; I2F.F32.S32 R66, R66 ;
    dq 0x5cb8000004872a48 ; I2F.F32.S32 R72, R72 ;
    dq 0x101fc480fe200fe1 ; [control word]
    dq 0x5c68000001872015 ; FMUL R21, R32, R24 ;
    dq 0x5c6800000187210e ; FMUL R14, R33, R24.reuse ;
    dq 0x5c68000001872216 ; FMUL R22, R34, R24.reuse ;
    dq 0x005fc400fe4007f1 ; [control word]
    dq 0x5c68000001872317 ; FMUL R23, R35, R24 ;
    dq 0x5c68000001972018 ; FMUL R24, R32, R25 ;
    dq 0x5980178004c7152f ; FFMA R47, R21, R76, R47 ;
    dq 0x021fc408fe2027e1 ; [control word]
    dq 0x5980168004070e2d ; FFMA R45, R14, R64, R45 ;
    dq 0x5980180004571630 ; FFMA R48, R22, R69, R48 ;
    dq 0x5980188001471731 ; FFMA R49, R23, R20, R49 ;
    dq 0x101fc400fe2607f1 ; [control word]
    dq 0x5c68000001972117 ; FMUL R23, R33.reuse, R25.reuse ;
    dq 0x5c68000001972216 ; FMUL R22, R34, R25 ;
    dq 0x5c68000001a72015 ; FMUL R21, R32, R26.reuse ;
    dq 0x101fc4c0fe2007e1 ; [control word]
    dq 0x5c68000001a72114 ; FMUL R20, R33, R26 ;
    dq 0x5c68000001a7220e ; FMUL R14, R34.reuse, R26.reuse ;
    dq 0x5c68000001b72020 ; FMUL R32, R32, R27.reuse ;
    dq 0x081fc400fe2407f1 ; [control word]
    dq 0x5c68000001b72121 ; FMUL R33, R33, R27.reuse ;
    dq 0x5c68000001b72222 ; FMUL R34, R34, R27 ;
    dq 0x5c68000001972319 ; FMUL R25, R35.reuse, R25 ;
    dq 0x001fc400fe2007e1 ; [control word]
    dq 0x5c68000001a7231a ; FMUL R26, R35, R26 ;
    dq 0x5c68000001b7231b ; FMUL R27, R35, R27 ;
    dq 0x59801a8000f71835 ; FFMA R53, R24, R15, R53 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x59801a0003f71734 ; FFMA R52, R23, R63, R52 ;
    dq 0x5980198004671633 ; FFMA R51, R22, R70, R51 ;
    dq 0x5980190004a71932 ; FFMA R50, R25, R74, R50 ;
    dq 0x001fc400fe2007e1 ; [control word]
    dq 0x5980170003d7152e ; FFMA R46, R21, R61, R46 ;
    dq 0x5980138003e71427 ; FFMA R39, R20, R62, R39 ;
    dq 0x5980148004470e29 ; FFMA R41, R14, R68, R41 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5980158004271a2b ; FFMA R43, R26, R66, R43 ;
    dq 0x5980140004172028 ; FFMA R40, R32, R65, R40 ;
    dq 0x5980130004372126 ; FFMA R38, R33, R67, R38 ;
    dq 0x001ff400fe0007e1 ; [control word]
    dq 0x598015000477222a ; FFMA R42, R34, R71, R42 ;
    dq 0x5980160004871b2c ; FFMA R44, R27, R72, R44 ;
    dq 0xe24000001f05000f ; @P5 BRA 0x1750 ;
    dq 0x001fc400fe0007f3 ; [control word]
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x5c98078000a7000f ; MOV R15, R10 ;
    dq 0xe29000001a000000 ; SSY 0x1720 ;
    dq 0x001fcc80fe2007f1 ; [control word]
    dq 0x5c98078000c7000e ; MOV R14, R12 ;
    dq 0x5c28000002570909 ; SHR.U32 R9, R9, R37.reuse ;
    dq 0x5c28000002570b0b ; SHR.U32 R11, R11, R37 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x3828000000440f0f ; @P4 SHR.U32 R15, R15, 0x4 ;
    dq 0x3828000000440e0e ; @P4 SHR.U32 R14, R14, 0x4 ;
    dq 0x040030303037090a ; LOP32I.AND R10, R9, 0x3030303 ;
    dq 0x001fd400fc2007e3 ; [control word]
    dq 0x0400303030370b0c ; LOP32I.AND R12, R11, 0x3030303 ;
    dq 0x0400f0f0f0f70f09 ; LOP32I.AND R9, R15, 0xf0f0f0f ;
    dq 0x0400f0f0f0f70e0b ; LOP32I.AND R11, R14, 0xf0f0f0f ;
    dq 0x001f8400fca007f1 ; [control word]
    dq 0x5c18020000970a0a ; ISCADD R10, R10, R9, 0x4 ;
    dq 0x5c18020000b70c0c ; ISCADD R12, R12, R11, 0x4 ;
    dq 0x0482020202070a09 ; LOP32I.AND R9, ~R10, 0x20202020 ;
    dq 0x001f8400fc8007f1 ; [control word]
    dq 0x0482020202070c0b ; LOP32I.AND R11, ~R12, 0x20202020 ;
    dq 0x5b6a03800ff74f37 ; ISETP.NE.U32.AND P6, PT, R79, RZ, PT ;
    dq 0x36007f800077090e ; XMAD R14, R9, 0x7, RZ ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x36007f8000770b14 ; XMAD R20, R11, 0x7, RZ ;
    dq 0x0440000140070d15 ; LOP32I.XOR R21, R13, 0x1400 ;
    dq 0x0401f1f1f1f70a0a ; LOP32I.AND R10, R10, 0x1f1f1f1f ;
    dq 0x001f8400fc2007e2 ; [control word]
    dq 0x0401f1f1f1f70c0c ; LOP32I.AND R12, R12, 0x1f1f1f1f ;
    dq 0x3620071000770909 ; XMAD.PSL R9, R9.H1, 0x7, R14 ;
    dq 0x36200a1000770b0b ; XMAD.PSL R11, R11.H1, 0x7, R20 ;
    dq 0x0003d000fe0007e4 ; [control word]
    dq 0x5c1000000157360e ; IADD R14, R54, R21 ;
    dq 0x5c10000000a7090d ; IADD R13, R9, R10 ;
    dq 0xef5c000080070e10 ; STS [R14+0x800], R16 ;
    dq 0x0003cc001e2007f0 ; [control word]
    dq 0x5c10000000c70b0f ; IADD R15, R11, R12 ;
    dq 0xef5c000000070e0d ; STS [R14], R13 ;
    dq 0xef5c000090070e11 ; STS [R14+0x900], R17 ;
    dq 0x003fc000ffa000f1 ; [control word]
    dq 0xef5c000010070e0f ; STS [R14+0x100], R15 ;
    dq 0xf0f800000006000f ; @P6 SYNC ;
    dq 0x5c10000001573c0d ; IADD R13, R60, R21 ;
    dq 0x001cc800e22107f1 ; [control word]
    dq 0x5ca801800067060e ; F2F.F32.F16.RZ R14, R6 ;
    dq 0x5cb8000000772a0f ; I2F.F32.S32 R15, R7 ;
    dq 0x5cb8000000872a14 ; I2F.F32.S32 R20, R8 ;
    dq 0x005fc041fe8002fd ; [control word]
    dq 0xef5c000020070d24 ; STS [R13+0x200], R36 ;
    dq 0x5c68000000f70e0f ; FMUL R15, R14.reuse, R15 ;
    dq 0x5c68000001470e14 ; FMUL R20, R14, R20 ;
    dq 0x001ff4005e2002f4 ; [control word]
    dq 0xef5c000000070d0f ; STS [R13], R15 ;
    dq 0xef5c000010070d14 ; STS [R13+0x100], R20 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fd400ffe02ff0 ; [control word]
    dq 0x5c9807800157000d ; MOV R13, R21 ;
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x001c4400fe0007fd ; [control word]
    dq 0xe2400fff0287000f ; BRA 0x778 ;
    dq 0x4c98078005a70000 ; MOV R0, c[0x0][0x168] ;
    dq 0xf0c800000267000f ; S2R R15, SR_CTAID.Y ;
    dq 0x001fc000fec007f0 ; [control word]
    dq 0x4c98078005e70003 ; MOV R3, c[0x0][0x178] ;
    dq 0xe29000002e800000 ; SSY 0x1a60 ;
    dq 0x4b44018005e70000 ; ICMP.EQ.U32 R0, R0, c[0x0][0x178], R3 ;
    dq 0x005fd801fe20073f ; [control word]
    dq 0xf0c800000217000e ; S2R R14, SR_TID.X ;
    dq 0x3848000000670f0f ; SHL R15, R15, 0x6 ;
    dq 0x3828000000470e0e ; SHR.U32 R14, R14, 0x4 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0x5c18010000f70e02 ; ISCADD R2, R14, R15, 0x2 ;
    dq 0x4b6c038005a70207 ; ISETP.GE.U32.AND P0, PT, R2, c[0x0][0x168], PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001fb400fec107f0 ; [control word]
    dq 0x5c18010003973a09 ; ISCADD R9, R58, R57, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x1870 ;
    dq 0x5b6c038003770907 ; ISETP.GE.U32.AND P0, PT, R9, R55, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00010000070904 ; XMAD R4, R9, R0, R2 ;
    dq 0x5b007fa800070903 ; XMAD.MRG R3, R9, R0.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff2f ; ISETP.NE.U32.AND P5, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800370904 ; XMAD.PSL.CBCC R4, R9.H1, R3.H1, R4 ;
    dq 0x3828000001e70403 ; SHR.U32 R3, R4.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170305 ; IADD.X R5, R3, c[0x0][0x144] ;
    dq 0xe2400000018d000f ; @!P5 BRA 0x1858 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x5c58000000672f2f ; FADD R47, R47, R6 ;
    dq 0xeedc20000007042f ; STG.E [R4], R47 ;
    dq 0x001fd801fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000170905 ; IADD32I R5, R9, 0x1 ;
    dq 0xe290000009800000 ; SSY 0x1918 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038003770507 ; ISETP.GE.U32.AND P0, PT, R5, R55, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00010000070503 ; XMAD R3, R5, R0, R2 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800070504 ; XMAD.MRG R4, R5, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30019800470505 ; XMAD.PSL.CBCC R5, R5.H1, R4.H1, R3 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70503 ; SHR.U32 R3, R5.reuse, 0x1e ;
    dq 0x4c18810005070504 ; ISCADD R4.CC, R5, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170305 ; IADD.X R5, R3, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x1900 ;
    dq 0xeed4200000070403 ; LDG.E R3, [R4] ;
    dq 0x5c58000000373535 ; FADD R53, R53, R3 ;
    dq 0x003fc000ffa000f1 ; [control word]
    dq 0xeedc200000070435 ; STG.E [R4], R53 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000270905 ; IADD32I R5, R9, 0x2 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x19c0 ;
    dq 0x5b6c038003770507 ; ISETP.GE.U32.AND P0, PT, R5, R55, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x5b00010000070503 ; XMAD R3, R5, R0, R2 ;
    dq 0x5b007fa800070504 ; XMAD.MRG R4, R5, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30019800470505 ; XMAD.PSL.CBCC R5, R5.H1, R4.H1, R3 ;
    dq 0x3828000001e70503 ; SHR.U32 R3, R5.reuse, 0x1e ;
    dq 0x4c18810005070504 ; ISCADD R4.CC, R5, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170305 ; IADD.X R5, R3, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x19b0 ;
    dq 0xeed4200000070403 ; LDG.E R3, [R4] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000372e2e ; FADD R46, R46, R3 ;
    dq 0xeedc20000007042e ; STG.E [R4], R46 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0x1c00000000370909 ; IADD32I R9, R9, 0x3 ;
    dq 0x5b6c038003770907 ; ISETP.GE.U32.AND P0, PT, R9, R55, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x5b00010000070906 ; XMAD R6, R9, R0, R2 ;
    dq 0x5b007fa800070903 ; XMAD.MRG R3, R9, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30031800370906 ; XMAD.PSL.CBCC R6, R9.H1, R3.H1, R6 ;
    dq 0x3828000001e70603 ; SHR.U32 R3, R6.reuse, 0x1e ;
    dq 0x4c18810005070606 ; ISCADD R6.CC, R6, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170307 ; IADD.X R7, R3, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x1a50 ;
    dq 0xeed4200000070603 ; LDG.E R3, [R6] ;
    dq 0x001ff4003e2107f6 ; [control word]
    dq 0x5c58000000372828 ; FADD R40, R40, R3 ;
    dq 0xeedc200000070628 ; STG.E [R6], R40 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec007f0 ; [control word]
    dq 0x1c00000000170203 ; IADD32I R3, R2, 0x1 ;
    dq 0xe29000002b800000 ; SSY 0x1d30 ;
    dq 0x4b6c038005a70307 ; ISETP.GE.U32.AND P0, PT, R3, c[0x0][0x168], PT ;
    dq 0x001fd820fe0007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5c18010003973a09 ; ISCADD R9, R58, R57, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x1b38 ;
    dq 0x003f8400ffa007ed ; [control word]
    dq 0x5b6c038003770907 ; ISETP.GE.U32.AND P0, PT, R9, R55, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00018000070904 ; XMAD R4, R9, R0, R3 ;
    dq 0x001fd800fca017f1 ; [control word]
    dq 0x5b007fa800070906 ; XMAD.MRG R6, R9, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800670904 ; XMAD.PSL.CBCC R4, R9.H1, R6.H1, R4 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x1b20 ;
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x5c58000000672d2d ; FADD R45, R45, R6 ;
    dq 0x003fc000ffa000f1 ; [control word]
    dq 0xeedc20000007042d ; STG.E [R4], R45 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000170905 ; IADD32I R5, R9, 0x1 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x1be0 ;
    dq 0x5b6c038003770507 ; ISETP.GE.U32.AND P0, PT, R5, R55, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe2017e1 ; [control word]
    dq 0x5b00018000070506 ; XMAD R6, R5, R0, R3 ;
    dq 0x5b007fa800070504 ; XMAD.MRG R4, R5, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30031800470506 ; XMAD.PSL.CBCC R6, R5.H1, R4.H1, R6 ;
    dq 0x3828000001e70604 ; SHR.U32 R4, R6.reuse, 0x1e ;
    dq 0x4c18810005070606 ; ISCADD R6.CC, R6, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170407 ; IADD.X R7, R4, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x1bd0 ;
    dq 0xeed4200000070605 ; LDG.E R5, [R6] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000573434 ; FADD R52, R52, R5 ;
    dq 0xeedc200000070634 ; STG.E [R6], R52 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec007f0 ; [control word]
    dq 0x1c00000000270905 ; IADD32I R5, R9, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x1c90 ;
    dq 0x5b6c038003770507 ; ISETP.GE.U32.AND P0, PT, R5, R55, PT ;
    dq 0x007fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00018000070504 ; XMAD R4, R5, R0, R3 ;
    dq 0x5b007fa800070506 ; XMAD.MRG R6, R5, R0.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800670504 ; XMAD.PSL.CBCC R4, R5.H1, R6.H1, R4 ;
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x1c78 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x5c58000000672727 ; FADD R39, R39, R6 ;
    dq 0xeedc200000070427 ; STG.E [R4], R39 ;
    dq 0x001fb400fec007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000370909 ; IADD32I R9, R9, 0x3 ;
    dq 0x5b6c038003770907 ; ISETP.GE.U32.AND P0, PT, R9, R55, PT ;
    dq 0x001fc401fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00018000070904 ; XMAD R4, R9, R0, R3 ;
    dq 0x5b007fa800070903 ; XMAD.MRG R3, R9, R0.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800370904 ; XMAD.PSL.CBCC R4, R9.H1, R3.H1, R4 ;
    dq 0x3828000001e70403 ; SHR.U32 R3, R4.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170305 ; IADD.X R5, R3, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x1d18 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070403 ; LDG.E R3, [R4] ;
    dq 0x5c58000000372626 ; FADD R38, R38, R3 ;
    dq 0xeedc200000070426 ; STG.E [R4], R38 ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000270203 ; IADD32I R3, R2, 0x2 ;
    dq 0xe29000002b800000 ; SSY 0x1ff8 ;
    dq 0x041fc000ffa007ed ; [control word]
    dq 0x4b6c038005a70307 ; ISETP.GE.U32.AND P0, PT, R3, c[0x0][0x168], PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5c18010003973a09 ; ISCADD R9, R58, R57, 0x2 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x1e00 ;
    dq 0x5b6c038003770907 ; ISETP.GE.U32.AND P0, PT, R9, R55, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe201fe1 ; [control word]
    dq 0x5b00018000070906 ; XMAD R6, R9, R0, R3 ;
    dq 0x5b007fa800070904 ; XMAD.MRG R4, R9, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30031800470906 ; XMAD.PSL.CBCC R6, R9.H1, R4.H1, R6 ;
    dq 0x3828000001e70604 ; SHR.U32 R4, R6.reuse, 0x1e ;
    dq 0x4c18810005070606 ; ISCADD R6.CC, R6, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170407 ; IADD.X R7, R4, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x1df0 ;
    dq 0xeed4200000070605 ; LDG.E R5, [R6] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000573030 ; FADD R48, R48, R5 ;
    dq 0xeedc200000070630 ; STG.E [R6], R48 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec00ff0 ; [control word]
    dq 0x1c00000000170905 ; IADD32I R5, R9, 0x1 ;
    dq 0xe290000009800000 ; SSY 0x1eb0 ;
    dq 0x5b6c038003770507 ; ISETP.GE.U32.AND P0, PT, R5, R55, PT ;
    dq 0x005fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00018000070504 ; XMAD R4, R5, R0, R3 ;
    dq 0x5b007fa800070506 ; XMAD.MRG R6, R5, R0.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800670504 ; XMAD.PSL.CBCC R4, R5.H1, R6.H1, R4 ;
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x1e98 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x5c58000000673333 ; FADD R51, R51, R6 ;
    dq 0xeedc200000070433 ; STG.E [R4], R51 ;
    dq 0x001fd801fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000270905 ; IADD32I R5, R9, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x1f58 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038003770507 ; ISETP.GE.U32.AND P0, PT, R5, R55, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00018000070504 ; XMAD R4, R5, R0, R3 ;
    dq 0x001fd800fca017f1 ; [control word]
    dq 0x5b007fa800070506 ; XMAD.MRG R6, R5, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800670504 ; XMAD.PSL.CBCC R4, R5.H1, R6.H1, R4 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x1f40 ;
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x5c58000000672929 ; FADD R41, R41, R6 ;
    dq 0x001fd800ffa000f1 ; [control word]
    dq 0xeedc200000070429 ; STG.E [R4], R41 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000370909 ; IADD32I R9, R9, 0x3 ;
    dq 0x003f8400ffa007ed ; [control word]
    dq 0x5b6c038003770907 ; ISETP.GE.U32.AND P0, PT, R9, R55, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00018000070904 ; XMAD R4, R9, R0, R3 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800070903 ; XMAD.MRG R3, R9, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800370904 ; XMAD.PSL.CBCC R4, R9.H1, R3.H1, R4 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70403 ; SHR.U32 R3, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170305 ; IADD.X R5, R3, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x1fe0 ;
    dq 0xeed4200000070403 ; LDG.E R3, [R4] ;
    dq 0x5c58000000372a2a ; FADD R42, R42, R3 ;
    dq 0x001fcc00ffa000f1 ; [control word]
    dq 0xeedc20000007042a ; STG.E [R4], R42 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x001ff400fda01ff6 ; [control word]
    dq 0x1c00000000370206 ; IADD32I R6, R2, 0x3 ;
    dq 0x4b6c038005a70607 ; ISETP.GE.U32.AND P0, PT, R6, c[0x0][0x168], PT ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x041fb400fec007f0 ; [control word]
    dq 0x5c18010003973a39 ; ISCADD R57, R58, R57, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x20d0 ;
    dq 0x5b6c038003773907 ; ISETP.GE.U32.AND P0, PT, R57, R55, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00030000073902 ; XMAD R2, R57, R0, R6 ;
    dq 0x5b007fa800073903 ; XMAD.MRG R3, R57, R0.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30011800373902 ; XMAD.PSL.CBCC R2, R57.H1, R3.H1, R2 ;
    dq 0x3828000001e70203 ; SHR.U32 R3, R2.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170303 ; IADD.X R3, R3, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x20b8 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070204 ; LDG.E R4, [R2] ;
    dq 0x5c58000000473131 ; FADD R49, R49, R4 ;
    dq 0xeedc200000070231 ; STG.E [R2], R49 ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000173905 ; IADD32I R5, R57, 0x1 ;
    dq 0xe290000009800000 ; SSY 0x2178 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038003770507 ; ISETP.GE.U32.AND P0, PT, R5, R55, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00030000070504 ; XMAD R4, R5, R0, R6 ;
    dq 0x001fd800fca00ff1 ; [control word]
    dq 0x5b007fa800070502 ; XMAD.MRG R2, R5, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800270504 ; XMAD.PSL.CBCC R4, R5.H1, R2.H1, R4 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70402 ; SHR.U32 R2, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170205 ; IADD.X R5, R2, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x2160 ;
    dq 0xeed4200000070403 ; LDG.E R3, [R4] ;
    dq 0x5c58000000373232 ; FADD R50, R50, R3 ;
    dq 0x003fc000ffa000f1 ; [control word]
    dq 0xeedc200000070432 ; STG.E [R4], R50 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000273905 ; IADD32I R5, R57, 0x2 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x2220 ;
    dq 0x5b6c038003770507 ; ISETP.GE.U32.AND P0, PT, R5, R55, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x5b00030000070502 ; XMAD R2, R5, R0, R6 ;
    dq 0x5b007fa800070503 ; XMAD.MRG R3, R5, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30011800370502 ; XMAD.PSL.CBCC R2, R5.H1, R3.H1, R2 ;
    dq 0x3828000001e70203 ; SHR.U32 R3, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170303 ; IADD.X R3, R3, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2210 ;
    dq 0xeed4200000070204 ; LDG.E R4, [R2] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000472b2b ; FADD R43, R43, R4 ;
    dq 0xeedc20000007022b ; STG.E [R2], R43 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0x1c00000000373939 ; IADD32I R57, R57, 0x3 ;
    dq 0x5b6c038003773907 ; ISETP.GE.U32.AND P0, PT, R57, R55, PT ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x001f9400fe200fe1 ; [control word]
    dq 0x5b00030000073902 ; XMAD R2, R57, R0, R6 ;
    dq 0x5b007fa800073900 ; XMAD.MRG R0, R57, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30011800073902 ; XMAD.PSL.CBCC R2, R57.H1, R0.H1, R2 ;
    dq 0x3828000001e70200 ; SHR.U32 R0, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170003 ; IADD.X R3, R0, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x22b0 ;
    dq 0xeed4200000070205 ; LDG.E R5, [R2] ;
    dq 0x001fbc00fe2107f6 ; [control word]
    dq 0x5c58000000572c2c ; FADD R44, R44, R5 ;
    dq 0xeedc20000007022c ; STG.E [R2], R44 ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001ffc00ffe007e7 ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x22d8 ;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
