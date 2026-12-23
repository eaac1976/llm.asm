; ============================================================================
; k_gemm_dp4a_q6_k_gguf.inc - SM61 SASS for k_gemm_dp4a_q6_k_gguf (80 regs, 10240B smem, 9024B)
; ============================================================================
align 256
k_gemm_dp4a_q6_k_gguf_sm61:
    dq 0x001c4400fe0007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x4c98078005b70005 ; MOV R5, c[0x0][0x16c] ;
    dq 0xf0c8000002570039 ; S2R R57, SR_CTAID.X ;
    dq 0x001fc000e62007f0 ; [control word]
    dq 0x4c98078005870002 ; MOV R2, c[0x0][0x160] ;
    dq 0xf0c800000217003a ; S2R R58, SR_TID.X ;
    dq 0x4c98078005970003 ; MOV R3, c[0x0][0x164] ;
    dq 0x000ec400fe000754 ; [control word]
    dq 0xf0c8000002670000 ; S2R R0, SR_CTAID.Y ;
    dq 0x382800000057053b ; SHR.U32 R59, R5, 0x5 ;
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
    dq 0x3828000000273a4c ; SHR.U32 R76, R58.reuse, 0x2 ;
    dq 0x001fc400fc2207f1 ; [control word]
    dq 0x0400000000373a11 ; LOP32I.AND R17, R58.reuse, 0x3 ;
    dq 0x3828000000473a10 ; SHR.U32 R16, R58, 0x4 ;
    dq 0x5c9807800ff7002b ; MOV R43, RZ ;
    dq 0x001fc400fe2027f1 ; [control word]
    dq 0x3848000000670007 ; SHL R7, R0, 0x6 ;
    dq 0x5c9807800ff7002c ; MOV R44, RZ ;
    dq 0x5c10000003974c04 ; IADD R4, R76, R57 ;
    dq 0x001fc800fc4007f1 ; [control word]
    dq 0x384800000037114d ; SHL R77, R17, 0x3 ;
    dq 0x0400000000f73a3a ; LOP32I.AND R58, R58, 0xf ;
    dq 0x5c10000000774c00 ; IADD R0, R76, R7 ;
    dq 0x001fc4c8fe2607f1 ; [control word]
    dq 0x5b007f8003b70406 ; XMAD R6, R4.reuse, R59.reuse, RZ ;
    dq 0x5b007f8000473b02 ; XMAD R2, R59.reuse, R4.reuse, RZ ;
    dq 0x5b007fa800473b08 ; XMAD.MRG R8, R59, R4.H1, RZ ;
    dq 0x181fc400fc2607f1 ; [control word]
    dq 0x5b007f8803b70409 ; XMAD R9, R4.reuse, R59.H1.reuse, RZ ;
    dq 0x5b207f8803b7040a ; XMAD R10, R4.H1, R59.H1, RZ ;
    dq 0x5b007f8000570407 ; XMAD R7, R4.reuse, R5.reuse, RZ ;
    dq 0x001fc400fe2207f1 ; [control word]
    dq 0x5b28030003b7040b ; XMAD.CHI R11, R4.H1.reuse, R59, R6 ;
    dq 0x5b007f8001470006 ; XMAD R6, R0, R20, RZ ;
    dq 0x5b30011800873b03 ; XMAD.PSL.CBCC R3, R59.H1, R8.H1, R2 ;
    dq 0x181fc400fc2607f1 ; [control word]
    dq 0x5b007f880057040c ; XMAD R12, R4.reuse, R5.H1.reuse, RZ ;
    dq 0x5b207f880057040d ; XMAD R13, R4.H1, R5.H1, RZ ;
    dq 0x5b2803800057040e ; XMAD.CHI R14, R4.H1.reuse, R5.reuse, R7 ;
    dq 0x001fc4c0fe2007f1 ; [control word]
    dq 0x5cc0052000970b02 ; IADD3.RS R2, R11, R9, R10 ;
    dq 0x5b007f800057040a ; XMAD R10, R4.reuse, R5.reuse, RZ ;
    dq 0x5b007fa80057040b ; XMAD.MRG R11, R4, R5.H1, RZ ;
    dq 0x181fc400fc2007f1 ; [control word]
    dq 0x4bd7810005670313 ; LEA R19.CC, R3, c[0x0][0x158], 0x2 ;
    dq 0x5b28030001470009 ; XMAD.CHI R9, R0.H1, R20, R6 ;
    dq 0x5b007f8001470005 ; XMAD R5, R0.reuse, R20.reuse, RZ ;
    dq 0x001fc400fe2607f1 ; [control word]
    dq 0x5b007fa801470006 ; XMAD.MRG R6, R0.reuse, R20.H1.reuse, RZ ;
    dq 0x5cc006a000c70e0c ; IADD3.RS R12, R14, R12, R13 ;
    dq 0x5b30051800b7040a ; XMAD.PSL.CBCC R10, R4.H1, R11.H1, R10 ;
    dq 0x081fc400fc2007f1 ; [control word]
    dq 0x1a17010005770303 ; LEA.HI.X R3, R3, c[0x0][0x15c], R2, 0x2 ;
    dq 0x5b007f8801470007 ; XMAD R7, R0, R20.H1, RZ ;
    dq 0x5b207f8801470008 ; XMAD R8, R0.H1.reuse, R20.H1, RZ ;
    dq 0x001fcc00fe6007f2 ; [control word]
    dq 0x5b30029800670006 ; XMAD.PSL.CBCC R6, R0.H1, R6.H1, R5 ;
    dq 0x4c10800005470a02 ; IADD R2.CC, R10, c[0x0][0x150] ;
    dq 0x5cc0042000770907 ; IADD3.RS R7, R9, R7, R8 ;
    dq 0x001fc400fcc007f1 ; [control word]
    dq 0x4c10080005570c05 ; IADD.X R5, R12, c[0x0][0x154] ;
    dq 0x4c1080000527060e ; IADD R14.CC, R6, c[0x0][0x148] ;
    dq 0x4c1008000537070f ; IADD.X R15, R7, c[0x0][0x14c] ;
    dq 0x001fd800fe0007f6 ; [control word]
    dq 0x5c10800000274d02 ; IADD R2.CC, R77, R2 ;
    dq 0x5c1008000057ff05 ; IADD.X R5, RZ, R5 ;
    dq 0xe24000014a08000f ; @!P0 BRA 0x1780 ;
    dq 0x001f8400fe2007f0 ; [control word]
    dq 0x5b6a03800ff71127 ; ISETP.NE.U32.AND P4, PT, R17, RZ, PT ;
    dq 0xe29000001d800000 ; SSY 0x4d0 ;
    dq 0x38463000003714ff ; LOP.AND.NZ P6, RZ, R20, 0x3 ;
    dq 0x001fb400fc2007f1 ; [control word]
    dq 0x50900380e007f01f ; PSETP.AND.AND P3, PT, !PT, PT, PT ;
    dq 0x5c18038004c71136 ; ISCADD R54, R17, R76, 0x7 ;
    dq 0x5c10800000e74d08 ; IADD R8.CC, R77, R14 ;
    dq 0x001f8440fe2107f1 ; [control word]
    dq 0x5b6206000377042f ; ISETP.LT.U32.AND P5, PT, R4, R55, !P4 ;
    dq 0x4b6c038005a70007 ; ISETP.GE.U32.AND P0, PT, R0.reuse, c[0x0][0x168], PT ;
    dq 0x4b62060005a70017 ; ISETP.LT.U32.AND P2, PT, R0, c[0x0][0x168], !P4 ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c98078000270000 ; MOV R0, R2 ;
    dq 0x5b6c03800377040f ; ISETP.GE.U32.AND P1, PT, R4, R55, PT ;
    dq 0x5c98078000570002 ; MOV R2, R5 ;
    dq 0x001f8400fe2007e1 ; [control word]
    dq 0x384800000047104f ; SHL R79, R16, 0x4 ;
    dq 0x5c9807800ff7000b ; MOV R11, RZ ;
    dq 0x3818010100074c4c ; ISCADD R76, R76, 0x1000, 0x2 ;
    dq 0x001fc800fc2007f1 ; [control word]
    dq 0x5c9807800ff7000c ; MOV R12, RZ ;
    dq 0x3848000000473a4e ; SHL R78, R58, 0x4 ;
    dq 0x36247f9000170404 ; XMAD.PSL.CLO R4, R4.H1, 0x1, RZ ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x50880380e0075038 ; PSET.AND.AND R56, P5, PT, PT ;
    dq 0x5c9807800ff70005 ; MOV R5, RZ ;
    dq 0x5c9807800ff70006 ; MOV R6, RZ ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5c9807800ff70024 ; MOV R36, RZ ;
    dq 0x36247f9000170d0d ; XMAD.PSL.CLO R13, R13.H1, 0x1, RZ ;
    dq 0x5c10080000f7ff09 ; IADD.X R9, RZ, R15 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x36247f9000171212 ; XMAD.PSL.CLO R18, R18.H1, 0x1, RZ ;
    dq 0x5c9807800ff70025 ; MOV R37, RZ ;
    dq 0x5c9807800ff70010 ; MOV R16, RZ ;
    dq 0x001ff400fe0007f1 ; [control word]
    dq 0x5c9807800ff70011 ; MOV R17, RZ ;
    dq 0x3848000000273636 ; SHL R54, R54, 0x2 ;
    dq 0xe24000000606000f ; @P6 BRA 0x480 ;
    dq 0x001fc000fe2007f0 ; [control word]
    dq 0x5c9807800ff7000a ; MOV R10, RZ ;
    dq 0xe290000002800000 ; SSY 0x460 ;
    dq 0x5c9807800ff70007 ; MOV R7, RZ ;
    dq 0x001ff400162007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0xeed4200000070807 ; LDG.E R7, [R8] ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001ff400362007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0xeed420000047080a ; LDG.E R10, [R8+0x4] ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x041fc000f64007f1 ; [control word]
    dq 0xeed220000008080d ; @!P0 LDG.E.U16 R13, [R8] ;
    dq 0xeed2200000280812 ; @!P0 LDG.E.U16 R18, [R8+0x2] ;
    dq 0x36c0090541070d07 ; PRMT R7, R13, 0x5410, R18 ;
    dq 0x041fc000f64007f1 ; [control word]
    dq 0xeed220000048080d ; @!P0 LDG.E.U16 R13, [R8+0x4] ;
    dq 0xeed2200000680812 ; @!P0 LDG.E.U16 R18, [R8+0x6] ;
    dq 0x36c0090541070d0a ; PRMT R10, R13, 0x5410, R18 ;
    dq 0x001ff400fe2007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0xe29000000a000000 ; SSY 0x578 ;
    dq 0xe24000000506000f ; @P6 BRA 0x530 ;
    dq 0x000ac400ffa007f1 ; [control word]
    dq 0xe290000002000000 ; SSY 0x510 ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0xeed420000807080b ; LDG.E R11, [R8+0x80] ;
    dq 0x000ec400ffa007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0xeed420000847080c ; LDG.E R12, [R8+0x84] ;
    dq 0x001ec800fe2007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0xeed220000808080d ; @!P0 LDG.E.U16 R13, [R8+0x80] ;
    dq 0xeed2200008280812 ; @!P0 LDG.E.U16 R18, [R8+0x82] ;
    dq 0x001ec800fe2107f0 ; [control word]
    dq 0x36c0090541070d0b ; PRMT R11, R13, 0x5410, R18 ;
    dq 0xeed220000848080d ; @!P0 LDG.E.U16 R13, [R8+0x84] ;
    dq 0xeed2200008680812 ; @!P0 LDG.E.U16 R18, [R8+0x86] ;
    dq 0x01ffc000ffa107f0 ; [control word]
    dq 0x36c0090541070d0c ; PRMT R12, R13, 0x5410, R18 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x5c98078000e20008 ; @P2 MOV R8, R14 ;
    dq 0x001ec400fe4007b1 ; [control word]
    dq 0xeed120000c020e05 ; @P2 LDG.E.S8 R5, [R14+0xc0] ;
    dq 0x5c98078000f20009 ; @P2 MOV R9, R15 ;
    dq 0xeed220000d020804 ; @P2 LDG.E.U16 R4, [R8+0xd0] ;
    dq 0x001fc801fe2000bd ; [control word]
    dq 0xeed120000c120806 ; @P2 LDG.E.S8 R6, [R8+0xc1] ;
    dq 0x5c98078000090008 ; @!P1 MOV R8, R0 ;
    dq 0x5c98078000290009 ; @!P1 MOV R9, R2 ;
    dq 0x001fc801fc2000bd ; [control word]
    dq 0xeed5200000090810 ; @!P1 LDG.E.64 R16, [R8] ;
    dq 0x5c98078001350008 ; @P5 MOV R8, R19 ;
    dq 0x5c98078000350009 ; @P5 MOV R9, R3 ;
    dq 0x001fc400fe6000b1 ; [control word]
    dq 0xeed4200000050824 ; @P5 LDG.E R36, [R8] ;
    dq 0xf0f0000034570000 ; DEPBAR.LE SB5, 0x5 ;
    dq 0x0400f0f0f0f70707 ; LOP32I.AND R7, R7, 0xf0f0f0f ;
    dq 0x001fd000fc2007f1 ; [control word]
    dq 0x0400303030370b0d ; LOP32I.AND R13, R11, 0x3030303 ;
    dq 0x0400f0f0f0f70a0a ; LOP32I.AND R10, R10, 0xf0f0f0f ;
    dq 0x0400303030370c0c ; LOP32I.AND R12, R12, 0x3030303 ;
    dq 0x001fc800fe8007f2 ; [control word]
    dq 0x5c18020000770d0d ; ISCADD R13, R13, R7, 0x4 ;
    dq 0x5c18020000a70c0a ; ISCADD R10, R12, R10, 0x4 ;
    dq 0x0482020202070d07 ; LOP32I.AND R7, ~R13, 0x20202020 ;
    dq 0x081fd000fc4007f4 ; [control word]
    dq 0x0482020202070a0b ; LOP32I.AND R11, ~R10, 0x20202020 ;
    dq 0x36007f800077070c ; XMAD R12, R7, 0x7, RZ ;
    dq 0x36007f8000770b12 ; XMAD R18, R11.reuse, 0x7, RZ ;
    dq 0x001fc401fe2007f2 ; [control word]
    dq 0x3620061000770707 ; XMAD.PSL R7, R7.H1, 0x7, R12 ;
    dq 0x3620091000770b09 ; XMAD.PSL R9, R11.H1, 0x7, R18 ;
    dq 0x0401f1f1f1f70d08 ; LOP32I.AND R8, R13, 0x1f1f1f1f ;
    dq 0x001fc000fc8007f5 ; [control word]
    dq 0x0401f1f1f1f70a0a ; LOP32I.AND R10, R10, 0x1f1f1f1f ;
    dq 0x5c1000000087070d ; IADD R13, R7, R8 ;
    dq 0x5c10000000a70914 ; IADD R20, R9, R10 ;
    dq 0x001fcc00fe2007f4 ; [control word]
    dq 0xef5c00000007360d ; STS [R54], R13 ;
    dq 0xef5c000010073614 ; STS [R54+0x100], R20 ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x001cc400e22007f1 ; [control word]
    dq 0x5cb80000005c2a0c ; @!P4 I2F.F32.S32 R12, R5 ;
    dq 0x5ca80180004c060b ; @!P4 F2F.F32.F16.RZ R11, R4 ;
    dq 0x5cb80000006c2a12 ; @!P4 I2F.F32.S32 R18, R6 ;
    dq 0x001fc400fe620ff0 ; [control word]
    dq 0x5c68000000cc0b15 ; @!P4 FMUL R21, R11.reuse, R12 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0xef5c000080073610 ; STS [R54+0x800], R16 ;
    dq 0x001fc000fe2017f0 ; [control word]
    dq 0x5c680000012c0b12 ; @!P4 FMUL R18, R11, R18 ;
    dq 0xef5c000090073611 ; STS [R54+0x900], R17 ;
    dq 0x5c9807800ff7000b ; MOV R11, RZ ;
    dq 0x001fc400fe0007f3 ; [control word]
    dq 0xef5c0000000c4c15 ; @!P4 STS [R76], R21 ;
    dq 0x5c9807800ff7000c ; MOV R12, RZ ;
    dq 0xef5c0000100c4c12 ; @!P4 STS [R76+0x100], R18 ;
    dq 0x001fd400ffe107f1 ; [control word]
    dq 0xef5c0000200c4c24 ; @!P4 STS [R76+0x200], R36 ;
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x041ff400fda007f6 ; [control word]
    dq 0x1c00000000170c0c ; IADD32I R12, R12, 0x1 ;
    dq 0x5b6c038003b70c27 ; ISETP.GE.U32.AND P4, PT, R12, R59, PT ;
    dq 0xe24000003c04000f ; @P4 BRA 0xb40 ;
    dq 0x001fc400fe2007f0 ; [control word]
    dq 0x5b6b03800ff7382f ; ISETP.NE.AND P5, PT, R56, RZ, PT ;
    dq 0xe290000024000000 ; SSY 0x9d8 ;
    dq 0x1c10000000471313 ; IADD32I R19.CC, R19, 0x4 ;
    dq 0x001fc400fe2207f1 ; [control word]
    dq 0x0400000000770c18 ; LOP32I.AND R24, R12.reuse, 0x7 ;
    dq 0x3828000000370c16 ; SHR.U32 R22, R12, 0x3 ;
    dq 0x4c98078005c70019 ; MOV R25, c[0x0][0x170] ;
    dq 0x001fc400fe2007e1 ; [control word]
    dq 0x5c9807800ff70024 ; MOV R36, RZ ;
    dq 0x5c9807800ff70010 ; MOV R16, RZ ;
    dq 0x5c1008000037ff03 ; IADD.X R3, RZ, R3 ;
    dq 0x001fc400fe2207f1 ; [control word]
    dq 0x0400000000371808 ; LOP32I.AND R8, R24.reuse, 0x3 ;
    dq 0x360026800d27160d ; XMAD R13, R22, 0xd2, R77 ;
    dq 0x38463000003719ff ; LOP.AND.NZ P6, RZ, R25, 0x3 ;
    dq 0x001fc400fe2007e1 ; [control word]
    dq 0x382800000027181a ; SHR.U32 R26, R24, 0x2 ;
    dq 0x1c10000002070000 ; IADD32I R0.CC, R0, 0x20 ;
    dq 0x5c98078001350004 ; @P5 MOV R4, R19 ;
    dq 0x0002c400fe0007f2 ; [control word]
    dq 0x5c98078000350005 ; @P5 MOV R5, R3 ;
    dq 0x38433000001708ff ; LOP.AND.NZ P3, RZ, R8, 0x1 ;
    dq 0xeed4200000050424 ; @P5 LDG.E R36, [R4] ;
    dq 0x001fc400fc2207f1 ; [control word]
    dq 0x38453000001716ff ; LOP.AND.NZ P5, RZ, R22.reuse, 0x1 ;
    dq 0x362006900d27160d ; XMAD.PSL R13, R22.H1, 0xd2, R13 ;
    dq 0x5c1008000027ff02 ; IADD.X R2, RZ, R2 ;
    dq 0x001fc400fe6007f1 ; [control word]
    dq 0x5c98078000090006 ; @!P1 MOV R6, R0 ;
    dq 0x5c9807800ff70011 ; MOV R17, RZ ;
    dq 0x5c18030000d71a14 ; ISCADD R20, R26, R13, 0x6 ;
    dq 0x0006cc00fe0007f2 ; [control word]
    dq 0x5c98078000290007 ; @!P1 MOV R7, R2 ;
    dq 0x5c9807800ff70009 ; MOV R9, RZ ;
    dq 0xeed5200000090610 ; @!P1 LDG.E.64 R16, [R6] ;
    dq 0x001fd400fe2007e1 ; [control word]
    dq 0x50900381a007e02f ; PSETP.AND.AND P5, PT, !P6, !P5, PT ;
    dq 0x1c00000002031414 ; @P3 IADD32I R20, R20, 0x20 ;
    dq 0x38433000002708ff ; LOP.AND.NZ P3, RZ, R8, 0x2 ;
    dq 0x001fc401fe2007f1 ; [control word]
    dq 0x5c10800000e71414 ; IADD R20.CC, R20, R14 ;
    dq 0x36247f9000170404 ; XMAD.PSL.CLO R4, R4.H1, 0x1, RZ ;
    dq 0x5c9807800ff70005 ; MOV R5, RZ ;
    dq 0x001fc400fe2017e1 ; [control word]
    dq 0x5c9807800ff70007 ; MOV R7, RZ ;
    dq 0x5c9807800ff70006 ; MOV R6, RZ ;
    dq 0x36247f9000171212 ; XMAD.PSL.CLO R18, R18.H1, 0x1, RZ ;
    dq 0x001fc000fe2007f1 ; [control word]
    dq 0x36247f9000171717 ; XMAD.PSL.CLO R23, R23.H1, 0x1, RZ ;
    dq 0x5c10080000f7ff15 ; IADD.X R21, RZ, R15 ;
    dq 0x5c10000000870825 ; IADD R37, R8, R8 ;
    dq 0x001fc400fe0007f6 ; [control word]
    dq 0xe2400000060d000f ; @!P5 BRA 0x990 ;
    dq 0x5c9807800ff7000a ; MOV R10, RZ ;
    dq 0xe290000003000000 ; SSY 0x970 ;
    dq 0x0002c400ffa007f0 ; [control word]
    dq 0x5c9807800ff70008 ; MOV R8, RZ ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0xeed4200000071408 ; LDG.E R8, [R20] ;
    dq 0x0006c400ffa007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0xeed420000047140a ; LDG.E R10, [R20+0x4] ;
    dq 0x001ec800fe2007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0xeed2200000081412 ; @!P0 LDG.E.U16 R18, [R20] ;
    dq 0xeed2200000281417 ; @!P0 LDG.E.U16 R23, [R20+0x2] ;
    dq 0x001ec800fe2107f0 ; [control word]
    dq 0x36c00b8541071208 ; PRMT R8, R18, 0x5410, R23 ;
    dq 0xeed2200000481412 ; @!P0 LDG.E.U16 R18, [R20+0x4] ;
    dq 0xeed2200000681417 ; @!P0 LDG.E.U16 R23, [R20+0x6] ;
    dq 0x001fc000ffa107f0 ; [control word]
    dq 0x36c00b854107120a ; PRMT R10, R18, 0x5410, R23 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x5c18028000d71a0d ; ISCADD R13, R26, R13, 0x5 ;
    dq 0x007fd800fec007f6 ; [control word]
    dq 0xe29000000c000000 ; SSY 0xab0 ;
    dq 0x1c00000008070d0d ; IADD32I R13, R13, 0x80 ;
    dq 0x5c10800000e70d14 ; IADD R20.CC, R13, R14 ;
    dq 0x001fc400fec007f0 ; [control word]
    dq 0x5c10080000f7ff15 ; IADD.X R21, RZ, R15 ;
    dq 0xe2400000048d000f ; @!P5 BRA 0xa60 ;
    dq 0xe290000002000000 ; SSY 0xa40 ;
    dq 0x001ff400162007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0xeed4200000071407 ; LDG.E R7, [R20] ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001ff400362007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0xeed4200000471409 ; LDG.E R9, [R20+0x4] ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x041fc000f64007f1 ; [control word]
    dq 0xeed2200000081412 ; @!P0 LDG.E.U16 R18, [R20] ;
    dq 0xeed2200000281417 ; @!P0 LDG.E.U16 R23, [R20+0x2] ;
    dq 0x36c00b8541071207 ; PRMT R7, R18, 0x5410, R23 ;
    dq 0x041fc000f64007f1 ; [control word]
    dq 0xeed2200000481412 ; @!P0 LDG.E.U16 R18, [R20+0x4] ;
    dq 0xeed2200000681417 ; @!P0 LDG.E.U16 R23, [R20+0x6] ;
    dq 0x36c00b8541071209 ; PRMT R9, R18, 0x5410, R23 ;
    dq 0x001fd403fe2007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x010000000d07f014 ; MOV32I R20, 0xd0 ;
    dq 0x010000000c07f00d ; MOV32I R13, 0xc0 ;
    dq 0x081fc440fea207f1 ; [control word]
    dq 0x36000a000d271614 ; XMAD R20, R22.reuse, 0xd2, R20 ;
    dq 0x360006800d27160d ; XMAD R13, R22.reuse, 0xd2, R13 ;
    dq 0x36200a100d271614 ; XMAD.PSL R20, R22.H1.reuse, 0xd2, R20 ;
    dq 0x001fd480fe2007e5 ; [control word]
    dq 0x362006900d27160d ; XMAD.PSL R13, R22.H1, 0xd2, R13 ;
    dq 0x5c10800000e71414 ; IADD R20.CC, R20, R14.reuse ;
    dq 0x5c18008000d7180d ; ISCADD R13, R24, R13, 0x1 ;
    dq 0x0002d800fe0407f2 ; [control word]
    dq 0x5c10080000f7ff15 ; IADD.X R21, RZ, R15.reuse ;
    dq 0x5c10800000e70d16 ; IADD R22.CC, R13, R14 ;
    dq 0xeed2200000021404 ; @P2 LDG.E.U16 R4, [R20] ;
    dq 0x0002cc00162007f2 ; [control word]
    dq 0x5c10080000f7ff17 ; IADD.X R23, RZ, R15 ;
    dq 0xeed1200000021605 ; @P2 LDG.E.S8 R5, [R22] ;
    dq 0xeed1200000121606 ; @P2 LDG.E.S8 R6, [R22+0x1] ;
    dq 0x003fd000fe0407f4 ; [control word]
    dq 0x5c10000000b74f0d ; IADD R13, R79, R11.reuse ;
    dq 0x5c10000000b74e12 ; IADD R18, R78, R11 ;
    dq 0xef4e100000070d14 ; LDS.U.128 R20, [R13] ;
    dq 0x001cfc00fe200711 ; [control word]
    dq 0xef4e100080071218 ; LDS.U.128 R24, [R18+0x800] ;
    dq 0xef4e100010070d1c ; LDS.U.128 R28, [R13+0x100] ;
    dq 0xef4e100090071220 ; LDS.U.128 R32, [R18+0x900] ;
    dq 0x181fc400fc220ff1 ; [control word]
    dq 0x53faff8001871448 ; IDP.4A.S8.S8 R72, R20.reuse, R24, RZ ;
    dq 0x53faff8001971443 ; IDP.4A.S8.S8 R67, R20, R25, RZ ;
    dq 0x53faff8001a71442 ; IDP.4A.S8.S8 R66, R20.reuse, R26.reuse, RZ ;
    dq 0x081fc4c0fe2007f1 ; [control word]
    dq 0x53faff8001b7143c ; IDP.4A.S8.S8 R60, R20, R27, RZ ;
    dq 0x53faff8001871546 ; IDP.4A.S8.S8 R70, R21.reuse, R24.reuse, RZ ;
    dq 0x53faff8001971544 ; IDP.4A.S8.S8 R68, R21.reuse, R25, RZ ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x53faff8001a7153d ; IDP.4A.S8.S8 R61, R21, R26, RZ ;
    dq 0x53faff8001871647 ; IDP.4A.S8.S8 R71, R22, R24, RZ ;
    dq 0x53faff8001b71515 ; IDP.4A.S8.S8 R21, R21, R27, RZ ;
    dq 0x085fc400fe2007f1 ; [control word]
    dq 0x53faff8001971614 ; IDP.4A.S8.S8 R20, R22, R25, RZ ;
    dq 0x53faff8001871718 ; IDP.4A.S8.S8 R24, R23, R24, RZ ;
    dq 0x53faa40002071c48 ; IDP.4A.S8.S8 R72, R28.reuse, R32, R72 ;
    dq 0x001fc400fc2207f1 ; [control word]
    dq 0x53faa18002171c43 ; IDP.4A.S8.S8 R67, R28.reuse, R33, R67 ;
    dq 0x53faa10002271c42 ; IDP.4A.S8.S8 R66, R28, R34, R66 ;
    dq 0x53fa9e0002371c3c ; IDP.4A.S8.S8 R60, R28, R35, R60 ;
    dq 0x001fc440fe2607f1 ; [control word]
    dq 0x53faa30002071d46 ; IDP.4A.S8.S8 R70, R29.reuse, R32.reuse, R70 ;
    dq 0x53faa20002171d44 ; IDP.4A.S8.S8 R68, R29.reuse, R33, R68 ;
    dq 0x53fa9e8002271d3d ; IDP.4A.S8.S8 R61, R29, R34, R61 ;
    dq 0x101fc400fc2007f1 ; [control word]
    dq 0x53faa38002071e47 ; IDP.4A.S8.S8 R71, R30, R32, R71 ;
    dq 0x53faff8001a71640 ; IDP.4A.S8.S8 R64, R22, R26, RZ ;
    dq 0x53faff8001b7163e ; IDP.4A.S8.S8 R62, R22, R27.reuse, RZ ;
    dq 0x001fc440fe2207f1 ; [control word]
    dq 0x53faff800197173f ; IDP.4A.S8.S8 R63, R23.reuse, R25, RZ ;
    dq 0x53faff8001a71741 ; IDP.4A.S8.S8 R65, R23.reuse, R26, RZ ;
    dq 0x53faff8001b71745 ; IDP.4A.S8.S8 R69, R23, R27, RZ ;
    dq 0x001fc440fe0007f1 ; [control word]
    dq 0x53fa8a8002371d1d ; IDP.4A.S8.S8 R29, R29, R35, R21 ;
    dq 0x53fa8a0002171e1c ; IDP.4A.S8.S8 R28, R30.reuse, R33, R20 ;
    dq 0xef4e100020070d14 ; LDS.U.128 R20, [R13+0x200] ;
    dq 0x001f8400e22007f0 ; [control word]
    dq 0x53fa8c0002071f20 ; IDP.4A.S8.S8 R32, R31, R32, R24 ;
    dq 0xef4e1000a0071218 ; LDS.U.128 R24, [R18+0xa00] ;
    dq 0x53faa00002271e40 ; IDP.4A.S8.S8 R64, R30, R34, R64 ;
    dq 0x081fc440fe2407f1 ; [control word]
    dq 0x53fa9f0002371e3e ; IDP.4A.S8.S8 R62, R30, R35.reuse, R62 ;
    dq 0x53fa9f8002171f3f ; IDP.4A.S8.S8 R63, R31.reuse, R33, R63 ;
    dq 0x53faa08002271f41 ; IDP.4A.S8.S8 R65, R31.reuse, R34, R65 ;
    dq 0x081fc441fe2007ff ; [control word]
    dq 0x53faa28002371f45 ; IDP.4A.S8.S8 R69, R31, R35, R69 ;
    dq 0x53faa40001871448 ; IDP.4A.S8.S8 R72, R20.reuse, R24, R72 ;
    dq 0x53faa18001971443 ; IDP.4A.S8.S8 R67, R20.reuse, R25, R67 ;
    dq 0x181fc480fe2007e1 ; [control word]
    dq 0x53faa10001a71442 ; IDP.4A.S8.S8 R66, R20, R26, R66 ;
    dq 0x53fa9e0001b7143c ; IDP.4A.S8.S8 R60, R20, R27.reuse, R60 ;
    dq 0x53faa30001871546 ; IDP.4A.S8.S8 R70, R21.reuse, R24.reuse, R70 ;
    dq 0x001fc440fe2207f1 ; [control word]
    dq 0x53faa20001971544 ; IDP.4A.S8.S8 R68, R21.reuse, R25, R68 ;
    dq 0x53fa9e8001a7153d ; IDP.4A.S8.S8 R61, R21.reuse, R26, R61 ;
    dq 0x53faa38001871647 ; IDP.4A.S8.S8 R71, R22, R24, R71 ;
    dq 0x001fc4c0fe0007e1 ; [control word]
    dq 0x53fa8e8001b71515 ; IDP.4A.S8.S8 R21, R21, R27, R29 ;
    dq 0x53fa8e0001971614 ; IDP.4A.S8.S8 R20, R22.reuse, R25.reuse, R28 ;
    dq 0xef4e100030070d1c ; LDS.U.128 R28, [R13+0x300] ;
    dq 0x181fc400e22207f0 ; [control word]
    dq 0x53fa900001871718 ; IDP.4A.S8.S8 R24, R23.reuse, R24, R32 ;
    dq 0xef4e1000b0071220 ; LDS.U.128 R32, [R18+0xb00] ;
    dq 0x53faa00001a71640 ; IDP.4A.S8.S8 R64, R22.reuse, R26.reuse, R64 ;
    dq 0x001f8440fe2007f1 ; [control word]
    dq 0x53fa9f0001b7163e ; IDP.4A.S8.S8 R62, R22, R27, R62 ;
    dq 0x53fa9f800197173f ; IDP.4A.S8.S8 R63, R23.reuse, R25, R63 ;
    dq 0x53faa08001a71741 ; IDP.4A.S8.S8 R65, R23, R26, R65 ;
    dq 0x081fc0c1fe4007ff ; [control word]
    dq 0x53faa28001b71745 ; IDP.4A.S8.S8 R69, R23, R27, R69 ;
    dq 0x53faa40002071c48 ; IDP.4A.S8.S8 R72, R28.reuse, R32.reuse, R72 ;
    dq 0x53faa18002171c43 ; IDP.4A.S8.S8 R67, R28.reuse, R33, R67 ;
    dq 0x001cc4c0fe000712 ; [control word]
    dq 0x5cb8000004872a48 ; I2F.F32.S32 R72, R72 ;
    dq 0x53faa10002271c42 ; IDP.4A.S8.S8 R66, R28.reuse, R34.reuse, R66 ;
    dq 0x5cb8000004372a43 ; I2F.F32.S32 R67, R67 ;
    dq 0x001f8440fe2007f1 ; [control word]
    dq 0x53fa9e0002371c3c ; IDP.4A.S8.S8 R60, R28, R35, R60 ;
    dq 0x53fa9e8002271d1c ; IDP.4A.S8.S8 R28, R29.reuse, R34, R61 ;
    dq 0x53faa30002071d46 ; IDP.4A.S8.S8 R70, R29, R32, R70 ;
    dq 0x181fc000fe4607f1 ; [control word]
    dq 0x53faa20002171d44 ; IDP.4A.S8.S8 R68, R29.reuse, R33.reuse, R68 ;
    dq 0x53fa8a8002371d3d ; IDP.4A.S8.S8 R61, R29, R35, R21 ;
    dq 0x53faa38002071e47 ; IDP.4A.S8.S8 R71, R30.reuse, R32.reuse, R71 ;
    dq 0x001fc4c0fe0007f1 ; [control word]
    dq 0x5cb8000003d72a3d ; I2F.F32.S32 R61, R61 ;
    dq 0x53fa8a0002171e1d ; IDP.4A.S8.S8 R29, R30.reuse, R33.reuse, R20 ;
    dq 0xef4e100100070d14 ; LDS.U.128 R20, [R13+0x1000] ;
    dq 0x081fc000fe2207f0 ; [control word]
    dq 0x53fa8c0002071f20 ; IDP.4A.S8.S8 R32, R31.reuse, R32, R24 ;
    dq 0x5cb8000004772a47 ; I2F.F32.S32 R71, R71 ;
    dq 0x53fa9f8002171f21 ; IDP.4A.S8.S8 R33, R31.reuse, R33, R63 ;
    dq 0x001fc4c0fe0007f1 ; [control word]
    dq 0x5cb8000001d72a1d ; I2F.F32.S32 R29, R29 ;
    dq 0x53faa08002271f3f ; IDP.4A.S8.S8 R63, R31.reuse, R34.reuse, R65 ;
    dq 0x5cb8000002072a20 ; I2F.F32.S32 R32, R32 ;
    dq 0x101fc000ea2207f0 ; [control word]
    dq 0x53faa00002271e40 ; IDP.4A.S8.S8 R64, R30.reuse, R34, R64 ;
    dq 0xef4e100120071218 ; LDS.U.128 R24, [R18+0x1200] ;
    dq 0x53fa9f0002371e3e ; IDP.4A.S8.S8 R62, R30, R35.reuse, R62 ;
    dq 0x001fc400fe0007f1 ; [control word]
    dq 0x5cb8000002172a21 ; I2F.F32.S32 R33, R33 ;
    dq 0x53faa28002371f41 ; IDP.4A.S8.S8 R65, R31, R35, R69 ;
    dq 0x5cb8000004672a1f ; I2F.F32.S32 R31, R70 ;
    dq 0x001c4400f22003f1 ; [control word]
    dq 0x5cb8000004272a23 ; I2F.F32.S32 R35, R66 ;
    dq 0x5cb8000001c72a45 ; I2F.F32.S32 R69, R28 ;
    dq 0x5cb8000004072a40 ; I2F.F32.S32 R64, R64 ;
    dq 0x001fc404fc20071f ; [control word]
    dq 0x5cb8000004172a41 ; I2F.F32.S32 R65, R65 ;
    dq 0x5c6800000187141e ; FMUL R30, R20, R24 ;
    dq 0x5c68000001971422 ; FMUL R34, R20, R25 ;
    dq 0x003fc400fe6647f1 ; [control word]
    dq 0x5c68000001a71542 ; FMUL R66, R21.reuse, R26.reuse ;
    dq 0x5c68000001a71646 ; FMUL R70, R22, R26 ;
    dq 0x5980178004871e2f ; FFMA R47, R30, R72, R47 ;
    dq 0x181fc402fc2007f1 ; [control word]
    dq 0x5c6800000187151e ; FMUL R30, R21, R24 ;
    dq 0x59801a8004372235 ; FFMA R53, R34, R67, R53 ;
    dq 0x5c68000001971622 ; FMUL R34, R22.reuse, R25.reuse ;
    dq 0x001c4410fe0207f1 ; [control word]
    dq 0x5c68000001971743 ; FMUL R67, R23.reuse, R25 ;
    dq 0x5980138004574227 ; FFMA R39, R66, R69, R39 ;
    dq 0x5cb8000003c72a42 ; I2F.F32.S32 R66, R60 ;
    dq 0x001f8400fe2007f1 ; [control word]
    dq 0x5c68000001a71745 ; FMUL R69, R23, R26 ;
    dq 0x5980168001f71e2d ; FFMA R45, R30, R31, R45 ;
    dq 0x5c6800000187161e ; FMUL R30, R22, R24 ;
    dq 0x001fc000fe2207f1 ; [control word]
    dq 0x5c6800000187171f ; FMUL R31, R23.reuse, R24 ;
    dq 0x5980198001d72233 ; FFMA R51, R34, R29, R51 ;
    dq 0x5980190002174332 ; FFMA R50, R67, R33, R50 ;
    dq 0x001fc400fe200731 ; [control word]
    dq 0x5cb8000003e72a43 ; I2F.F32.S32 R67, R62 ;
    dq 0x5c68000001b71717 ; FMUL R23, R23, R27 ;
    dq 0x5980148004074629 ; FFMA R41, R70, R64, R41 ;
    dq 0x001fc000ea4007f0 ; [control word]
    dq 0x5980180004771e30 ; FFMA R48, R30, R71, R48 ;
    dq 0x5cb8000004472a1e ; I2F.F32.S32 R30, R68 ;
    dq 0x5980188002071f31 ; FFMA R49, R31, R32, R49 ;
    dq 0x081fc400fc200771 ; [control word]
    dq 0x5cb8000003f72a44 ; I2F.F32.S32 R68, R63 ;
    dq 0x5c6800000197151f ; FMUL R31, R21, R25 ;
    dq 0x5c68000001a71420 ; FMUL R32, R20.reuse, R26 ;
    dq 0x001fc480fe2407f1 ; [control word]
    dq 0x5c68000001b71447 ; FMUL R71, R20, R27.reuse ;
    dq 0x5c68000001b71514 ; FMUL R20, R21, R27.reuse ;
    dq 0x5c68000001b71615 ; FMUL R21, R22, R27 ;
    dq 0x001fc400fe0007f2 ; [control word]
    dq 0x598016000417172c ; FFMA R44, R23, R65, R44 ;
    dq 0x598017000237202e ; FFMA R46, R32, R35, R46 ;
    dq 0xef4e1000c0071220 ; LDS.U.128 R32, [R18+0xc00] ;
    dq 0x005fc000fe200fe1 ; [control word]
    dq 0x5980140004274728 ; FFMA R40, R71, R66, R40 ;
    dq 0x5980130003d71426 ; FFMA R38, R20, R61, R38 ;
    dq 0x598015000437152a ; FFMA R42, R21, R67, R42 ;
    dq 0x001c4404fe0007f6 ; [control word]
    dq 0xef4e100050070d14 ; LDS.U.128 R20, [R13+0x500] ;
    dq 0x59801a0001e71f34 ; FFMA R52, R31, R30, R52 ;
    dq 0xef4e100040070d1c ; LDS.U.128 R28, [R13+0x400] ;
    dq 0x081fc441fe2047ff ; [control word]
    dq 0x598015800447452b ; FFMA R43, R69, R68, R43 ;
    dq 0x53faff8002071c4b ; IDP.4A.S8.S8 R75, R28.reuse, R32, RZ ;
    dq 0x53faff8002171c4a ; IDP.4A.S8.S8 R74, R28.reuse, R33, RZ ;
    dq 0x181fc480fe2007e1 ; [control word]
    dq 0x53faff8002271c48 ; IDP.4A.S8.S8 R72, R28, R34, RZ ;
    dq 0x53faff8002371c49 ; IDP.4A.S8.S8 R73, R28, R35.reuse, RZ ;
    dq 0x53faff8002071d40 ; IDP.4A.S8.S8 R64, R29.reuse, R32.reuse, RZ ;
    dq 0x001fc440fe2207f1 ; [control word]
    dq 0x53faff8002171d41 ; IDP.4A.S8.S8 R65, R29.reuse, R33, RZ ;
    dq 0x53faff8002271d42 ; IDP.4A.S8.S8 R66, R29.reuse, R34, RZ ;
    dq 0x53faff8002371d43 ; IDP.4A.S8.S8 R67, R29, R35, RZ ;
    dq 0x181fc4c0fe2007e1 ; [control word]
    dq 0x53faff8002071e3c ; IDP.4A.S8.S8 R60, R30, R32, RZ ;
    dq 0x53faff8002171e3d ; IDP.4A.S8.S8 R61, R30.reuse, R33.reuse, RZ ;
    dq 0x53faff8002271e3e ; IDP.4A.S8.S8 R62, R30.reuse, R34.reuse, RZ ;
    dq 0x081fc440fe2007f1 ; [control word]
    dq 0x53faff8002371e3f ; IDP.4A.S8.S8 R63, R30, R35, RZ ;
    dq 0x53faff8002071f44 ; IDP.4A.S8.S8 R68, R31.reuse, R32, RZ ;
    dq 0x53faff8002171f45 ; IDP.4A.S8.S8 R69, R31.reuse, R33, RZ ;
    dq 0x001c7c00fe0007e1 ; [control word]
    dq 0x53faff8002271f46 ; IDP.4A.S8.S8 R70, R31, R34, RZ ;
    dq 0x53faff8002371f47 ; IDP.4A.S8.S8 R71, R31, R35, RZ ;
    dq 0xef4e1000d007121c ; LDS.U.128 R28, [R18+0xd00] ;
    dq 0x081fc4c0fe260ff1 ; [control word]
    dq 0x53faa58001c71420 ; IDP.4A.S8.S8 R32, R20.reuse, R28.reuse, R75 ;
    dq 0x53faa50001d71421 ; IDP.4A.S8.S8 R33, R20.reuse, R29.reuse, R74 ;
    dq 0x53faa40001e71422 ; IDP.4A.S8.S8 R34, R20.reuse, R30, R72 ;
    dq 0x001f8440fe2007f1 ; [control word]
    dq 0x53faa48001f71423 ; IDP.4A.S8.S8 R35, R20, R31, R73 ;
    dq 0x53faa00001c71540 ; IDP.4A.S8.S8 R64, R21.reuse, R28, R64 ;
    dq 0x53faa08001d71541 ; IDP.4A.S8.S8 R65, R21, R29, R65 ;
    dq 0x081fc480fe2607f1 ; [control word]
    dq 0x53faa10001e71542 ; IDP.4A.S8.S8 R66, R21.reuse, R30.reuse, R66 ;
    dq 0x53faa18001f71543 ; IDP.4A.S8.S8 R67, R21, R31.reuse, R67 ;
    dq 0x53fa9e0001c7163c ; IDP.4A.S8.S8 R60, R22.reuse, R28, R60 ;
    dq 0x001f8440fe2207f1 ; [control word]
    dq 0x53fa9e8001d7163d ; IDP.4A.S8.S8 R61, R22.reuse, R29, R61 ;
    dq 0x53fa9f0001e7163e ; IDP.4A.S8.S8 R62, R22.reuse, R30, R62 ;
    dq 0x53fa9f8001f7163f ; IDP.4A.S8.S8 R63, R22, R31, R63 ;
    dq 0x081fc440fe2207f1 ; [control word]
    dq 0x53faa20001c71744 ; IDP.4A.S8.S8 R68, R23.reuse, R28, R68 ;
    dq 0x53faa28001d71745 ; IDP.4A.S8.S8 R69, R23.reuse, R29, R69 ;
    dq 0x53faa30001e71746 ; IDP.4A.S8.S8 R70, R23.reuse, R30, R70 ;
    dq 0x001c7c00fe2007f0 ; [control word]
    dq 0x53faa38001f71747 ; IDP.4A.S8.S8 R71, R23, R31, R71 ;
    dq 0xef4e100060070d14 ; LDS.U.128 R20, [R13+0x600] ;
    dq 0xef4e1000e007121c ; LDS.U.128 R28, [R18+0xe00] ;
    dq 0x181fc400fc220ff1 ; [control word]
    dq 0x53fa900001c71420 ; IDP.4A.S8.S8 R32, R20.reuse, R28, R32 ;
    dq 0x53fa908001d71421 ; IDP.4A.S8.S8 R33, R20, R29, R33 ;
    dq 0x53fa910001e71422 ; IDP.4A.S8.S8 R34, R20.reuse, R30.reuse, R34 ;
    dq 0x081fc440fe2407f1 ; [control word]
    dq 0x53fa918001f71423 ; IDP.4A.S8.S8 R35, R20, R31.reuse, R35 ;
    dq 0x53faa00001c71540 ; IDP.4A.S8.S8 R64, R21.reuse, R28, R64 ;
    dq 0x53faa08001d71541 ; IDP.4A.S8.S8 R65, R21.reuse, R29, R65 ;
    dq 0x181fc400fc2207f1 ; [control word]
    dq 0x53faa10001e71542 ; IDP.4A.S8.S8 R66, R21.reuse, R30, R66 ;
    dq 0x53faa18001f71543 ; IDP.4A.S8.S8 R67, R21, R31, R67 ;
    dq 0x53fa9e0001c7163c ; IDP.4A.S8.S8 R60, R22.reuse, R28.reuse, R60 ;
    dq 0x001fc440fe2607f1 ; [control word]
    dq 0x53fa9e8001d7163d ; IDP.4A.S8.S8 R61, R22.reuse, R29.reuse, R61 ;
    dq 0x53fa9f0001e7163e ; IDP.4A.S8.S8 R62, R22.reuse, R30, R62 ;
    dq 0x53fa9f8001f7163f ; IDP.4A.S8.S8 R63, R22, R31, R63 ;
    dq 0x081fc400fc2207f1 ; [control word]
    dq 0x53faa20001c71744 ; IDP.4A.S8.S8 R68, R23.reuse, R28, R68 ;
    dq 0x53faa28001d71745 ; IDP.4A.S8.S8 R69, R23, R29, R69 ;
    dq 0x53faa30001e71746 ; IDP.4A.S8.S8 R70, R23.reuse, R30, R70 ;
    dq 0x001c7c00fe2007f0 ; [control word]
    dq 0x53faa38001f71747 ; IDP.4A.S8.S8 R71, R23, R31, R71 ;
    dq 0xef4e1000f007121c ; LDS.U.128 R28, [R18+0xf00] ;
    dq 0xef4e100070070d14 ; LDS.U.128 R20, [R13+0x700] ;
    dq 0x001c48c0fe060ff2 ; [control word]
    dq 0x53fa900001c71449 ; IDP.4A.S8.S8 R73, R20.reuse, R28.reuse, R32 ;
    dq 0x53fa908001d71412 ; IDP.4A.S8.S8 R18, R20.reuse, R29.reuse, R33 ;
    dq 0x5cb8000004972a49 ; I2F.F32.S32 R73, R73 ;
    dq 0x001fc000fe2207f0 ; [control word]
    dq 0x53fa910001e71448 ; IDP.4A.S8.S8 R72, R20.reuse, R30, R34 ;
    dq 0x5cb8000001272a12 ; I2F.F32.S32 R18, R18 ;
    dq 0x53fa918001f71414 ; IDP.4A.S8.S8 R20, R20, R31, R35 ;
    dq 0x001fc4c0fe000151 ; [control word]
    dq 0xef4e100110070d20 ; LDS.U.128 R32, [R13+0x1100] ;
    dq 0x53faa00001c71540 ; IDP.4A.S8.S8 R64, R21.reuse, R28.reuse, R64 ;
    dq 0x5cb8000004872a48 ; I2F.F32.S32 R72, R72 ;
    dq 0x181fc000fe2607f0 ; [control word]
    dq 0x53fa9e0001c7163c ; IDP.4A.S8.S8 R60, R22.reuse, R28.reuse, R60 ;
    dq 0x5cb8000001472a14 ; I2F.F32.S32 R20, R20 ;
    dq 0x53fa9e8001d7163d ; IDP.4A.S8.S8 R61, R22.reuse, R29.reuse, R61 ;
    dq 0x001fc840fe0007f2 ; [control word]
    dq 0x5cb8000004072a40 ; I2F.F32.S32 R64, R64 ;
    dq 0x53fa9f0001e7163e ; IDP.4A.S8.S8 R62, R22.reuse, R30, R62 ;
    dq 0x5cb8000003d72a3d ; I2F.F32.S32 R61, R61 ;
    dq 0x081fc000fe2007f0 ; [control word]
    dq 0x53fa9f8001f7163f ; IDP.4A.S8.S8 R63, R22, R31, R63 ;
    dq 0x5cb8000003e72a3e ; I2F.F32.S32 R62, R62 ;
    dq 0x53faa20001c71744 ; IDP.4A.S8.S8 R68, R23.reuse, R28, R68 ;
    dq 0x001fc4c0fe001731 ; [control word]
    dq 0x5cb8000003c72a0d ; I2F.F32.S32 R13, R60 ;
    dq 0x53faa28001d71745 ; IDP.4A.S8.S8 R69, R23.reuse, R29.reuse, R69 ;
    dq 0x5cb8000003f72a3f ; I2F.F32.S32 R63, R63 ;
    dq 0x001fc000ee2607f0 ; [control word]
    dq 0x53faa30001e71746 ; IDP.4A.S8.S8 R70, R23.reuse, R30.reuse, R70 ;
    dq 0x5cb8000004472a44 ; I2F.F32.S32 R68, R68 ;
    dq 0x53faa38001f71747 ; IDP.4A.S8.S8 R71, R23, R31, R71 ;
    dq 0x001fc440fe0007f1 ; [control word]
    dq 0x5cb8000004572a45 ; I2F.F32.S32 R69, R69 ;
    dq 0x53faa08001d71541 ; IDP.4A.S8.S8 R65, R21.reuse, R29, R65 ;
    dq 0x5cb8000004672a46 ; I2F.F32.S32 R70, R70 ;
    dq 0x001fc000fe2207f0 ; [control word]
    dq 0x53faa10001e71542 ; IDP.4A.S8.S8 R66, R21.reuse, R30, R66 ;
    dq 0x5cb8000004772a47 ; I2F.F32.S32 R71, R71 ;
    dq 0x53faa18001f71543 ; IDP.4A.S8.S8 R67, R21, R31, R67 ;
    dq 0x001c7400e2200791 ; [control word]
    dq 0x5cb8000004172a41 ; I2F.F32.S32 R65, R65 ;
    dq 0x5cb8000004272a42 ; I2F.F32.S32 R66, R66 ;
    dq 0x5cb8000004372a43 ; I2F.F32.S32 R67, R67 ;
    dq 0x101fc480fe2027e1 ; [control word]
    dq 0x5c68000001872016 ; FMUL R22, R32, R24 ;
    dq 0x5c68000001872217 ; FMUL R23, R34, R24.reuse ;
    dq 0x5c6800000187231e ; FMUL R30, R35, R24.reuse ;
    dq 0x003fc440fe4007f1 ; [control word]
    dq 0x5c6800000197201c ; FMUL R28, R32, R25 ;
    dq 0x5c68000001a72115 ; FMUL R21, R33.reuse, R26 ;
    dq 0x598017800497162f ; FFMA R47, R22, R73, R47 ;
    dq 0x181fc402fe2007e1 ; [control word]
    dq 0x5c68000001872116 ; FMUL R22, R33, R24 ;
    dq 0x5980180000d71730 ; FFMA R48, R23, R13, R48 ;
    dq 0x5c68000001972118 ; FMUL R24, R33.reuse, R25.reuse ;
    dq 0x001fc400fe2207f1 ; [control word]
    dq 0x5c68000001972217 ; FMUL R23, R34.reuse, R25 ;
    dq 0x5c68000001a7220d ; FMUL R13, R34, R26 ;
    dq 0x5c68000001b72121 ; FMUL R33, R33, R27 ;
    dq 0x101fc4c0fe2007e1 ; [control word]
    dq 0x598016800407162d ; FFMA R45, R22, R64, R45 ;
    dq 0x5c68000001a72016 ; FMUL R22, R32.reuse, R26.reuse ;
    dq 0x5c68000001b72020 ; FMUL R32, R32, R27.reuse ;
    dq 0x081fc440fe2407f1 ; [control word]
    dq 0x5c68000001b72222 ; FMUL R34, R34, R27.reuse ;
    dq 0x5c68000001972319 ; FMUL R25, R35.reuse, R25 ;
    dq 0x5c68000001a7231a ; FMUL R26, R35.reuse, R26 ;
    dq 0x001fc408fe2007e1 ; [control word]
    dq 0x5c68000001b7231b ; FMUL R27, R35, R27 ;
    dq 0x5980188004471e31 ; FFMA R49, R30, R68, R49 ;
    dq 0x59801a8001271c35 ; FFMA R53, R28, R18, R53 ;
    dq 0x001fc400fe2087f1 ; [control word]
    dq 0x59801a0004171834 ; FFMA R52, R24, R65, R52 ;
    dq 0x5980198003d71733 ; FFMA R51, R23, R61, R51 ;
    dq 0x5980190004571932 ; FFMA R50, R25, R69, R50 ;
    dq 0x001fc400fe2007e1 ; [control word]
    dq 0x598017000487162e ; FFMA R46, R22, R72, R46 ;
    dq 0x5980138004271527 ; FFMA R39, R21, R66, R39 ;
    dq 0x5980148003e70d29 ; FFMA R41, R13, R62, R41 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5980158004671a2b ; FFMA R43, R26, R70, R43 ;
    dq 0x5980140001472028 ; FFMA R40, R32, R20, R40 ;
    dq 0x5980130004372126 ; FFMA R38, R33, R67, R38 ;
    dq 0x001ff400fe0007e1 ; [control word]
    dq 0x5980150003f7222a ; FFMA R42, R34, R63, R42 ;
    dq 0x5980160004771b2c ; FFMA R44, R27, R71, R44 ;
    dq 0xe24000002004000f ; @P4 BRA 0x1780 ;
    dq 0x001c4400fe0007f3 ; [control word]
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x5c98078000870012 ; MOV R18, R8 ;
    dq 0xf0c800000217004b ; S2R R75, SR_TID.X ;
    dq 0x101fc400fe2007f0 ; [control word]
    dq 0x5c98078000a7000d ; MOV R13, R10 ;
    dq 0xe29000001a000000 ; SSY 0x1758 ;
    dq 0x5c28000002570707 ; SHR.U32 R7, R7, R37.reuse ;
    dq 0x001f8400fc2007f3 ; [control word]
    dq 0x5c28000002570909 ; SHR.U32 R9, R9, R37 ;
    dq 0x3828000000431212 ; @P3 SHR.U32 R18, R18, 0x4 ;
    dq 0x3828000000430d0d ; @P3 SHR.U32 R13, R13, 0x4 ;
    dq 0x001f8400fc6007e1 ; [control word]
    dq 0x0400303030370708 ; LOP32I.AND R8, R7, 0x3030303 ;
    dq 0x040030303037090a ; LOP32I.AND R10, R9, 0x3030303 ;
    dq 0x0400f0f0f0f71207 ; LOP32I.AND R7, R18, 0xf0f0f0f ;
    dq 0x001f9400fe2007f5 ; [control word]
    dq 0x0400f0f0f0f70d09 ; LOP32I.AND R9, R13, 0xf0f0f0f ;
    dq 0x5c18020000770808 ; ISCADD R8, R8, R7, 0x4 ;
    dq 0x5c18020000970a0a ; ISCADD R10, R10, R9, 0x4 ;
    dq 0x003f9000fc2007e1 ; [control word]
    dq 0x0482020202070807 ; LOP32I.AND R7, ~R8, 0x20202020 ;
    dq 0x0482020202070a09 ; LOP32I.AND R9, ~R10, 0x20202020 ;
    dq 0x0400000000374b4b ; LOP32I.AND R75, R75, 0x3 ;
    dq 0x001f8400fe2007e1 ; [control word]
    dq 0x36007f800077070d ; XMAD R13, R7, 0x7, RZ ;
    dq 0x36007f8000770912 ; XMAD R18, R9, 0x7, RZ ;
    dq 0x5b6a03800ff74b2f ; ISETP.NE.U32.AND P5, PT, R75, RZ, PT ;
    dq 0x001f8400fc4007e1 ; [control word]
    dq 0x0440000140070b15 ; LOP32I.XOR R21, R11, 0x1400 ;
    dq 0x0401f1f1f1f70808 ; LOP32I.AND R8, R8, 0x1f1f1f1f ;
    dq 0x3620069000770707 ; XMAD.PSL R7, R7.H1, 0x7, R13 ;
    dq 0x001f9000fc2007e1 ; [control word]
    dq 0x0401f1f1f1f70a0a ; LOP32I.AND R10, R10, 0x1f1f1f1f ;
    dq 0x3620091000770909 ; XMAD.PSL R9, R9.H1, 0x7, R18 ;
    dq 0x5c1000000157360b ; IADD R11, R54, R21 ;
    dq 0x001fc0001e8007f0 ; [control word]
    dq 0x5c1000000087070d ; IADD R13, R7, R8 ;
    dq 0xef5c000080070b10 ; STS [R11+0x800], R16 ;
    dq 0x5c10000000a70912 ; IADD R18, R9, R10 ;
    dq 0x0003c4001e6000f1 ; [control word]
    dq 0xef5c000000070b0d ; STS [R11], R13 ;
    dq 0xef5c000090070b11 ; STS [R11+0x900], R17 ;
    dq 0xef5c000010070b12 ; STS [R11+0x100], R18 ;
    dq 0x041fc401fe0007fd ; [control word]
    dq 0xf0f800000005000f ; @P5 SYNC ;
    dq 0x5c10000001574c0b ; IADD R11, R76, R21 ;
    dq 0x5ca801800047060d ; F2F.F32.F16.RZ R13, R4 ;
    dq 0x000bf400e6400711 ; [control word]
    dq 0x5cb8000000572a12 ; I2F.F32.S32 R18, R5 ;
    dq 0x5cb8000000672a14 ; I2F.F32.S32 R20, R6 ;
    dq 0xef5c000020070b24 ; STS [R11+0x200], R36 ;
    dq 0x000bd002fe020ff4 ; [control word]
    dq 0x5c68000001270d12 ; FMUL R18, R13.reuse, R18 ;
    dq 0x5c68000001470d14 ; FMUL R20, R13, R20 ;
    dq 0xef5c000000070b12 ; STS [R11], R18 ;
    dq 0x00bfc000ffa002f1 ; [control word]
    dq 0xef5c000010070b14 ; STS [R11+0x100], R20 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x5c9807800157000b ; MOV R11, R21 ;
    dq 0x001ff400fea007ff ; [control word]
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0xe2400ffefe07000f ; BRA 0x760 ;
    dq 0x001fc000e22007f0 ; [control word]
    dq 0x4c98078005a70000 ; MOV R0, c[0x0][0x168] ;
    dq 0xf0c8000002670012 ; S2R R18, SR_CTAID.Y ;
    dq 0x4c98078005e70003 ; MOV R3, c[0x0][0x178] ;
    dq 0x001cfc00fe0007f6 ; [control word]
    dq 0xe29000002e800000 ; SSY 0x1a98 ;
    dq 0x4b44018005e70000 ; ICMP.EQ.U32 R0, R0, c[0x0][0x178], R3 ;
    dq 0xf0c800000217000d ; S2R R13, SR_TID.X ;
    dq 0x001fd802fec00ff1 ; [control word]
    dq 0x3848000000671212 ; SHL R18, R18, 0x6 ;
    dq 0x3828000000470d0d ; SHR.U32 R13, R13, 0x4 ;
    dq 0x5c18010001270d02 ; ISCADD R2, R13, R18, 0x2 ;
    dq 0x041fc000ffa007ed ; [control word]
    dq 0x4b6c038005a70207 ; ISETP.GE.U32.AND P0, PT, R2, c[0x0][0x168], PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5c18010003973a09 ; ISCADD R9, R58, R57, 0x2 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x18a0 ;
    dq 0x5b6c038003770907 ; ISETP.GE.U32.AND P0, PT, R9, R55, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x5b00010000070904 ; XMAD R4, R9, R0, R2 ;
    dq 0x5b007fa800070903 ; XMAD.MRG R3, R9, R0.H1, RZ ;
    dq 0x4b6a038005d7ff27 ; ISETP.NE.U32.AND P4, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30021800370904 ; XMAD.PSL.CBCC R4, R9.H1, R3.H1, R4 ;
    dq 0x3828000001e70403 ; SHR.U32 R3, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170305 ; IADD.X R5, R3, c[0x0][0x144] ;
    dq 0xe2400000018c000f ; @!P4 BRA 0x1890 ;
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000672f2f ; FADD R47, R47, R6 ;
    dq 0xeedc20000007042f ; STG.E [R4], R47 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec00ff0 ; [control word]
    dq 0x1c00000000170905 ; IADD32I R5, R9, 0x1 ;
    dq 0xe290000009800000 ; SSY 0x1950 ;
    dq 0x5b6c038003770507 ; ISETP.GE.U32.AND P0, PT, R5, R55, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00010000070503 ; XMAD R3, R5, R0, R2 ;
    dq 0x5b007fa800070504 ; XMAD.MRG R4, R5, R0.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30019800470505 ; XMAD.PSL.CBCC R5, R5.H1, R4.H1, R3 ;
    dq 0x3828000001e70503 ; SHR.U32 R3, R5.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070504 ; ISCADD R4.CC, R5, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170305 ; IADD.X R5, R3, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x1938 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070403 ; LDG.E R3, [R4] ;
    dq 0x5c58000000373535 ; FADD R53, R53, R3 ;
    dq 0xeedc200000070435 ; STG.E [R4], R53 ;
    dq 0x001fd801fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000270905 ; IADD32I R5, R9, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x19f8 ;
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
    dq 0xe24000000109000f ; @!P1 BRA 0x19e0 ;
    dq 0xeed4200000070403 ; LDG.E R3, [R4] ;
    dq 0x5c58000000372e2e ; FADD R46, R46, R3 ;
    dq 0x001fd800ffa000f1 ; [control word]
    dq 0xeedc20000007042e ; STG.E [R4], R46 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000370909 ; IADD32I R9, R9, 0x3 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038003770907 ; ISETP.GE.U32.AND P0, PT, R9, R55, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00010000070906 ; XMAD R6, R9, R0, R2 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800070903 ; XMAD.MRG R3, R9, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30031800370906 ; XMAD.PSL.CBCC R6, R9.H1, R3.H1, R6 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70603 ; SHR.U32 R3, R6.reuse, 0x1e ;
    dq 0x4c18810005070606 ; ISCADD R6.CC, R6, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170307 ; IADD.X R7, R3, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x1a80 ;
    dq 0xeed4200000070603 ; LDG.E R3, [R6] ;
    dq 0x5c58000000372828 ; FADD R40, R40, R3 ;
    dq 0x001fc000ffa001f1 ; [control word]
    dq 0xeedc200000070628 ; STG.E [R6], R40 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000170203 ; IADD32I R3, R2, 0x1 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe29000002b000000 ; SSY 0x1d60 ;
    dq 0x4b6c038005a70307 ; ISETP.GE.U32.AND P0, PT, R3, c[0x0][0x168], PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001fb400fec107f0 ; [control word]
    dq 0x5c18010003973a09 ; ISCADD R9, R58, R57, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x1b70 ;
    dq 0x5b6c038003770907 ; ISETP.GE.U32.AND P0, PT, R9, R55, PT ;
    dq 0x005fc401fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00018000070904 ; XMAD R4, R9, R0, R3 ;
    dq 0x5b007fa800070906 ; XMAD.MRG R6, R9, R0.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800670904 ; XMAD.PSL.CBCC R4, R9.H1, R6.H1, R4 ;
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x1b58 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x5c58000000672d2d ; FADD R45, R45, R6 ;
    dq 0xeedc20000007042d ; STG.E [R4], R45 ;
    dq 0x001fd801fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000170905 ; IADD32I R5, R9, 0x1 ;
    dq 0xe290000009800000 ; SSY 0x1c18 ;
    dq 0x005f8400ffa007ed ; [control word]
    dq 0x5b6c038003770507 ; ISETP.GE.U32.AND P0, PT, R5, R55, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00018000070506 ; XMAD R6, R5, R0, R3 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800070504 ; XMAD.MRG R4, R5, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30031800470506 ; XMAD.PSL.CBCC R6, R5.H1, R4.H1, R6 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70604 ; SHR.U32 R4, R6.reuse, 0x1e ;
    dq 0x4c18810005070606 ; ISCADD R6.CC, R6, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170407 ; IADD.X R7, R4, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x1c00 ;
    dq 0xeed4200000070605 ; LDG.E R5, [R6] ;
    dq 0x5c58000000573434 ; FADD R52, R52, R5 ;
    dq 0x001fc000ffa000f1 ; [control word]
    dq 0xeedc200000070634 ; STG.E [R6], R52 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000270905 ; IADD32I R5, R9, 0x2 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x1cc0 ;
    dq 0x5b6c038003770507 ; ISETP.GE.U32.AND P0, PT, R5, R55, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9403fe2007e1 ; [control word]
    dq 0x5b00018000070504 ; XMAD R4, R5, R0, R3 ;
    dq 0x5b007fa800070506 ; XMAD.MRG R6, R5, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30021800670504 ; XMAD.PSL.CBCC R4, R5.H1, R6.H1, R4 ;
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x1cb0 ;
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000672727 ; FADD R39, R39, R6 ;
    dq 0xeedc200000070427 ; STG.E [R4], R39 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0x1c00000000370909 ; IADD32I R9, R9, 0x3 ;
    dq 0x5b6c038003770907 ; ISETP.GE.U32.AND P0, PT, R9, R55, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe200fe1 ; [control word]
    dq 0x5b00018000070904 ; XMAD R4, R9, R0, R3 ;
    dq 0x5b007fa800070903 ; XMAD.MRG R3, R9, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30021800370904 ; XMAD.PSL.CBCC R4, R9.H1, R3.H1, R4 ;
    dq 0x3828000001e70403 ; SHR.U32 R3, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170305 ; IADD.X R5, R3, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x1d50 ;
    dq 0xeed4200000070403 ; LDG.E R3, [R4] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000372626 ; FADD R38, R38, R3 ;
    dq 0xeedc200000070426 ; STG.E [R4], R38 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec007f0 ; [control word]
    dq 0x1c00000000270203 ; IADD32I R3, R2, 0x2 ;
    dq 0xe29000002b800000 ; SSY 0x2030 ;
    dq 0x4b6c038005a70307 ; ISETP.GE.U32.AND P0, PT, R3, c[0x0][0x168], PT ;
    dq 0x001fd820fe0007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5c18010003973a09 ; ISCADD R9, R58, R57, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x1e38 ;
    dq 0x007f8400ffa007ed ; [control word]
    dq 0x5b6c038003770907 ; ISETP.GE.U32.AND P0, PT, R9, R55, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00018000070906 ; XMAD R6, R9, R0, R3 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800070904 ; XMAD.MRG R4, R9, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30031800470906 ; XMAD.PSL.CBCC R6, R9.H1, R4.H1, R6 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70604 ; SHR.U32 R4, R6.reuse, 0x1e ;
    dq 0x4c18810005070606 ; ISCADD R6.CC, R6, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170407 ; IADD.X R7, R4, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x1e20 ;
    dq 0xeed4200000070605 ; LDG.E R5, [R6] ;
    dq 0x5c58000000573030 ; FADD R48, R48, R5 ;
    dq 0x003fc000ffa000f1 ; [control word]
    dq 0xeedc200000070630 ; STG.E [R6], R48 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000170905 ; IADD32I R5, R9, 0x1 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x1ee0 ;
    dq 0x5b6c038003770507 ; ISETP.GE.U32.AND P0, PT, R5, R55, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9402fe2007e1 ; [control word]
    dq 0x5b00018000070504 ; XMAD R4, R5, R0, R3 ;
    dq 0x5b007fa800070506 ; XMAD.MRG R6, R5, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30021800670504 ; XMAD.PSL.CBCC R4, R5.H1, R6.H1, R4 ;
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x1ed0 ;
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000673333 ; FADD R51, R51, R6 ;
    dq 0xeedc200000070433 ; STG.E [R4], R51 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec00ff0 ; [control word]
    dq 0x1c00000000270905 ; IADD32I R5, R9, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x1f90 ;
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
    dq 0xe24000000189000f ; @!P1 BRA 0x1f78 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x5c58000000672929 ; FADD R41, R41, R6 ;
    dq 0xeedc200000070429 ; STG.E [R4], R41 ;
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
    dq 0xe24000000189000f ; @!P1 BRA 0x2018 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070403 ; LDG.E R3, [R4] ;
    dq 0x5c58000000372a2a ; FADD R42, R42, R3 ;
    dq 0xeedc20000007042a ; STG.E [R4], R42 ;
    dq 0x001fb423fec007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000370206 ; IADD32I R6, R2, 0x3 ;
    dq 0x4b6c038005a70607 ; ISETP.GE.U32.AND P0, PT, R6, c[0x0][0x168], PT ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x5c18010003973a39 ; ISCADD R57, R58, R57, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x20f8 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038003773907 ; ISETP.GE.U32.AND P0, PT, R57, R55, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00030000073902 ; XMAD R2, R57, R0, R6 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800073903 ; XMAD.MRG R3, R57, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30011800373902 ; XMAD.PSL.CBCC R2, R57.H1, R3.H1, R2 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70203 ; SHR.U32 R3, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170303 ; IADD.X R3, R3, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x20e0 ;
    dq 0xeed4200000070204 ; LDG.E R4, [R2] ;
    dq 0x5c58000000473131 ; FADD R49, R49, R4 ;
    dq 0x001fc000ffa000f1 ; [control word]
    dq 0xeedc200000070231 ; STG.E [R2], R49 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000173905 ; IADD32I R5, R57, 0x1 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x21a0 ;
    dq 0x5b6c038003770507 ; ISETP.GE.U32.AND P0, PT, R5, R55, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9401fe2007e1 ; [control word]
    dq 0x5b00030000070504 ; XMAD R4, R5, R0, R6 ;
    dq 0x5b007fa800070502 ; XMAD.MRG R2, R5, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30021800270504 ; XMAD.PSL.CBCC R4, R5.H1, R2.H1, R4 ;
    dq 0x3828000001e70402 ; SHR.U32 R2, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170205 ; IADD.X R5, R2, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2190 ;
    dq 0xeed4200000070403 ; LDG.E R3, [R4] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000373232 ; FADD R50, R50, R3 ;
    dq 0xeedc200000070432 ; STG.E [R4], R50 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec00ff0 ; [control word]
    dq 0x1c00000000273905 ; IADD32I R5, R57, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x2250 ;
    dq 0x5b6c038003770507 ; ISETP.GE.U32.AND P0, PT, R5, R55, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00030000070502 ; XMAD R2, R5, R0, R6 ;
    dq 0x5b007fa800070503 ; XMAD.MRG R3, R5, R0.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30011800370502 ; XMAD.PSL.CBCC R2, R5.H1, R3.H1, R2 ;
    dq 0x3828000001e70203 ; SHR.U32 R3, R2.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170303 ; IADD.X R3, R3, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2238 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070204 ; LDG.E R4, [R2] ;
    dq 0x5c58000000472b2b ; FADD R43, R43, R4 ;
    dq 0xeedc20000007022b ; STG.E [R2], R43 ;
    dq 0x001fb400fec007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000373939 ; IADD32I R57, R57, 0x3 ;
    dq 0x5b6c038003773907 ; ISETP.GE.U32.AND P0, PT, R57, R55, PT ;
    dq 0x001fc401fc2007fd ; [control word]
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x5b00030000073902 ; XMAD R2, R57, R0, R6 ;
    dq 0x5b007fa800073900 ; XMAD.MRG R0, R57, R0.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30011800073902 ; XMAD.PSL.CBCC R2, R57.H1, R0.H1, R2 ;
    dq 0x3828000001e70200 ; SHR.U32 R0, R2.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170003 ; IADD.X R3, R0, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x22d8 ;
    dq 0x001fc420fec007b2 ; [control word]
    dq 0xeed4200000070205 ; LDG.E R5, [R2] ;
    dq 0x5c58000000572c2c ; FADD R44, R44, R5 ;
    dq 0xeedc20000007022c ; STG.E [R2], R44 ;
    dq 0x001ffc00fce007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0x001f8000fc0007ff ; [control word]
    dq 0xe2400fffff07000f ; BRA 0x2300 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
