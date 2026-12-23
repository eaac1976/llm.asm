; ============================================================================
; gemm_dp4a_q6_k_128x64_sm61.inc - SM61 SASS for k_gemm_dp4a_q6_k_128x64
; Generated from /tmp/inst_gemm_dp4a_q6_k_128x64.cubin (15168 bytes)
; ============================================================================
align 256
k_gemm_dp4a_q6_k_128x64_sm61:
    dq 0x001c4400fe0007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x4c98078005b7000d ; MOV R13, c[0x0][0x16c] ;
    dq 0xf0c8000002670004 ; S2R R4, SR_CTAID.Y ;
    dq 0x001fc000e62007f0 ; [control word]
    dq 0x4c98078005870002 ; MOV R2, c[0x0][0x160] ;
    dq 0xf0c800000217007e ; S2R R126, SR_TID.X ;
    dq 0x4c98078005970003 ; MOV R3, c[0x0][0x164] ;
    dq 0x000ec800fe000752 ; [control word]
    dq 0xf0c800000257007d ; S2R R125, SR_CTAID.X ;
    dq 0x4c98078005c70005 ; MOV R5, c[0x0][0x170] ;
    dq 0xeed4200001070200 ; LDG.E R0, [R2+0x10] ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x3828000000570d15 ; SHR.U32 R21, R13, 0x5 ;
    dq 0x5c9807800ff7004a ; MOV R74, RZ ;
    dq 0x5c9807800ff70049 ; MOV R73, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff70048 ; MOV R72, RZ ;
    dq 0x5c9807800ff70044 ; MOV R68, RZ ;
    dq 0x5c9807800ff70043 ; MOV R67, RZ ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5b6a03800ff71507 ; ISETP.NE.U32.AND P0, PT, R21, RZ, PT ;
    dq 0x5c9807800ff70042 ; MOV R66, RZ ;
    dq 0x5c9807800ff70041 ; MOV R65, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff7004e ; MOV R78, RZ ;
    dq 0x5c9807800ff7004d ; MOV R77, RZ ;
    dq 0x5c9807800ff7004c ; MOV R76, RZ ;
    dq 0x001fc401fc2007f1 ; [control word]
    dq 0x5c9807800ff70066 ; MOV R102, RZ ;
    dq 0x3848000000770406 ; SHL R6, R4, 0x7 ;
    dq 0x5c9807800ff70063 ; MOV R99, RZ ;
    dq 0x085fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff70064 ; MOV R100, RZ ;
    dq 0x5c9807800ff70065 ; MOV R101, RZ ;
    dq 0x3828000000277e7f ; SHR.U32 R127, R126.reuse, 0x2 ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x0400000000377e22 ; LOP32I.AND R34, R126, 0x3 ;
    dq 0x5c9807800ff70052 ; MOV R82, RZ ;
    dq 0x5c9807800ff70051 ; MOV R81, RZ ;
    dq 0x001fc400fe2027f1 ; [control word]
    dq 0x3848000000677d7d ; SHL R125, R125, 0x6 ;
    dq 0x5c9807800ff70040 ; MOV R64, RZ ;
    dq 0x5c10000000677f04 ; IADD R4, R127, R6 ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x3848000000372214 ; SHL R20, R34, 0x3 ;
    dq 0x5c9807800ff7003f ; MOV R63, RZ ;
    dq 0x5c9807800ff70047 ; MOV R71, RZ ;
    dq 0x191fc400fe2007f1 ; [control word]
    dq 0x5c10000007d77f7a ; IADD R122, R127, R125 ;
    dq 0x5c9807800ff7006b ; MOV R107, RZ ;
    dq 0x5b007f8000570402 ; XMAD R2, R4.reuse, R5.reuse, RZ ;
    dq 0x081fc400fc2607f1 ; [control word]
    dq 0x5b007f8800570403 ; XMAD R3, R4.reuse, R5.H1.reuse, RZ ;
    dq 0x5b207f8800570406 ; XMAD R6, R4.H1, R5.H1, RZ ;
    dq 0x1c0000000407040f ; IADD32I R15, R4.reuse, 0x40 ;
    dq 0x001fc4c0fe2407f1 ; [control word]
    dq 0x5b007f8001577a07 ; XMAD R7, R122, R21.reuse, RZ ;
    dq 0x5b007f8007a7153c ; XMAD R60, R21.reuse, R122.reuse, RZ ;
    dq 0x5b28010000570408 ; XMAD.CHI R8, R4.H1, R5, R2 ;
    dq 0x181fc400fc2007f1 ; [control word]
    dq 0x5b007fa807a71502 ; XMAD.MRG R2, R21, R122.H1, RZ ;
    dq 0x5b007f8801577a09 ; XMAD R9, R122, R21.H1, RZ ;
    dq 0x5b207f8801577a0a ; XMAD R10, R122.H1.reuse, R21.H1.reuse, RZ ;
    dq 0x001fc480fe2007f1 ; [control word]
    dq 0x5b28038001577a07 ; XMAD.CHI R7, R122.H1, R21, R7 ;
    dq 0x5b207f8800570f0c ; XMAD R12, R15.H1, R5.H1.reuse, RZ ;
    dq 0x5cc0032000370808 ; IADD3.RS R8, R8, R3, R6 ;
    dq 0x101fc400fc2007f1 ; [control word]
    dq 0x5b301e180027153c ; XMAD.PSL.CBCC R60, R21.H1, R2.H1, R60 ;
    dq 0x5b007f8000570403 ; XMAD R3, R4, R5, RZ ;
    dq 0x5b007fa800570406 ; XMAD.MRG R6, R4, R5.H1.reuse, RZ ;
    dq 0x001fc4c0fe2007f1 ; [control word]
    dq 0x5cc0052000970702 ; IADD3.RS R2, R7, R9, R10 ;
    dq 0x5b007f8000d77a07 ; XMAD R7, R122.reuse, R13.reuse, RZ ;
    dq 0x5b007f8000570f0a ; XMAD R10, R15, R5, RZ ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x4bd7810005673c3d ; LEA R61.CC, R60, c[0x0][0x158], 0x2 ;
    dq 0x5b007f8000d77a0b ; XMAD R11, R122, R13, RZ ;
    dq 0x5b30019800670403 ; XMAD.PSL.CBCC R3, R4.H1, R6.H1, R3 ;
    dq 0x181fc400fe2607f1 ; [control word]
    dq 0x5b007fa800d77a10 ; XMAD.MRG R16, R122.reuse, R13.H1.reuse, RZ ;
    dq 0x5b28038000d77a13 ; XMAD.CHI R19, R122.H1, R13, R7 ;
    dq 0x5b007f8800570f07 ; XMAD R7, R15.reuse, R5.H1.reuse, RZ ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5b28050000570f0e ; XMAD.CHI R14, R15.H1, R5, R10 ;
    dq 0x1a17010005773c3c ; LEA.HI.X R60, R60, c[0x0][0x15c], R2, 0x2 ;
    dq 0x4c10800005270302 ; IADD R2.CC, R3, c[0x0][0x148] ;
    dq 0x001fc440fe2607f1 ; [control word]
    dq 0x5b007f8800d77a11 ; XMAD R17, R122.reuse, R13.H1.reuse, RZ ;
    dq 0x5b207f8800d77a12 ; XMAD R18, R122.H1.reuse, R13.H1, RZ ;
    dq 0x5b007f8000570f09 ; XMAD R9, R15, R5, RZ ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5cc0062000770e06 ; IADD3.RS R6, R14, R7, R12 ;
    dq 0x5b30059801077a07 ; XMAD.PSL.CBCC R7, R122.H1, R16.H1, R11 ;
    dq 0x5b007fa800570f0a ; XMAD.MRG R10, R15, R5.H1, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x4c10080005370803 ; IADD.X R3, R8, c[0x0][0x14c] ;
    dq 0x5cc0092001171311 ; IADD3.RS R17, R19, R17, R18 ;
    dq 0x5c9807800ff70037 ; MOV R55, RZ ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c9807800ff70036 ; MOV R54, RZ ;
    dq 0x4c10800005470707 ; IADD R7.CC, R7, c[0x0][0x150] ;
    dq 0x5b30049800a70f05 ; XMAD.PSL.CBCC R5, R15.H1, R10.H1, R9 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff7006a ; MOV R106, RZ ;
    dq 0x5c9807800ff70069 ; MOV R105, RZ ;
    dq 0x5c9807800ff70035 ; MOV R53, RZ ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c9807800ff70046 ; MOV R70, RZ ;
    dq 0x4c1008000557110c ; IADD.X R12, R17, c[0x0][0x154] ;
    dq 0x4c10800005270505 ; IADD R5.CC, R5, c[0x0][0x148] ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff70068 ; MOV R104, RZ ;
    dq 0x5c9807800ff70067 ; MOV R103, RZ ;
    dq 0x5c9807800ff70034 ; MOV R52, RZ ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c9807800ff70045 ; MOV R69, RZ ;
    dq 0x5c9807800ff70050 ; MOV R80, RZ ;
    dq 0x4c10080005370606 ; IADD.X R6, R6, c[0x0][0x14c] ;
    dq 0x001fd000fe2007f1 ; [control word]
    dq 0x5c10800000771407 ; IADD R7.CC, R20, R7 ;
    dq 0x5c9807800ff7004f ; MOV R79, RZ ;
    dq 0x0400000000f77e7e ; LOP32I.AND R126, R126, 0xf ;
    dq 0x001fc000fec007f0 ; [control word]
    dq 0x5c10080000c7ff0c ; IADD.X R12, RZ, R12 ;
    dq 0xe24000020608000f ; @!P0 BRA 0x2458 ;
    dq 0x4b6c038005a70417 ; ISETP.GE.U32.AND P2, PT, R4, c[0x0][0x168], PT ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0xe290000053000000 ; SSY 0x940 ;
    dq 0x5c10800000271408 ; IADD R8.CC, R20, R2 ;
    dq 0x4b6c038005a70f0f ; ISETP.GE.U32.AND P1, PT, R15, c[0x0][0x168], PT ;
    dq 0x001f8800fe6007f1 ; [control word]
    dq 0x5c9807800ff7001a ; MOV R26, RZ ;
    dq 0x5c9807800ff7001b ; MOV R27, RZ ;
    dq 0x5c1008000037ff09 ; IADD.X R9, RZ, R3 ;
    dq 0x001fc000fe2007f0 ; [control word]
    dq 0x5c1080000057140a ; IADD R10.CC, R20, R5 ;
    dq 0xeed420000047081e ; LDG.E R30, [R8+0x4] ;
    dq 0x5c9807800ff7001c ; MOV R28, RZ ;
    dq 0x001ec800fe0007f3 ; [control word]
    dq 0xeed420000847081f ; LDG.E R31, [R8+0x84] ;
    dq 0x5c9807800ff7001d ; MOV R29, RZ ;
    dq 0xeed42000000a081a ; @!P2 LDG.E R26, [R8] ;
    dq 0x001fcc0016e007f0 ; [control word]
    dq 0x5c1008000067ff0b ; IADD.X R11, RZ, R6 ;
    dq 0xeed42000080a081b ; @!P2 LDG.E R27, [R8+0x80] ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x001fc000f62007f0 ; [control word]
    dq 0x5b6c038000077a2f ; ISETP.GE.U32.AND P5, PT, R122, R0, PT ;
    dq 0xeed4200000470a20 ; LDG.E R32, [R10+0x4] ;
    dq 0x5c9807800ff7003a ; MOV R58, RZ ;
    dq 0x001ec400fe0007b1 ; [control word]
    dq 0xeed4200008470a21 ; LDG.E R33, [R10+0x84] ;
    dq 0x5c9807800ff7003b ; MOV R59, RZ ;
    dq 0xeed4200000090a1c ; @!P1 LDG.E R28, [R10] ;
    dq 0x001f8400f7400ff0 ; [control word]
    dq 0x5c98078000c70008 ; MOV R8, R12 ;
    dq 0xeed4200008090a1d ; @!P1 LDG.E R29, [R10+0x80] ;
    dq 0x5c980780007d0018 ; @!P5 MOV R24, R7 ;
    dq 0x001fc400162007f2 ; [control word]
    dq 0x5c980780008d0019 ; @!P5 MOV R25, R8 ;
    dq 0xeed52000000d183a ; @!P5 LDG.E.64 R58, [R24] ;
    dq 0x3828000000870d14 ; SHR.U32 R20, R13, 0x8 ;
    dq 0x001f8840fec007f5 ; [control word]
    dq 0x5b6a03800ff72227 ; ISETP.NE.U32.AND P4, PT, R34, RZ, PT ;
    dq 0x36007f800c071413 ; XMAD R19, R20.reuse, 0xc0, RZ ;
    dq 0x362009900c071413 ; XMAD.PSL R19, R20.H1, 0xc0, R19 ;
    dq 0x001fc440fe6007f1 ; [control word]
    dq 0x5b62060000077a1f ; ISETP.LT.U32.AND P3, PT, R122, R0, !P4 ;
    dq 0x36007f800d071417 ; XMAD R23, R20.reuse, 0xd0, RZ ;
    dq 0x5c10800000271310 ; IADD R16.CC, R19, R2 ;
    dq 0x001f8c00fe2007f1 ; [control word]
    dq 0x4b62060005a70407 ; ISETP.LT.U32.AND P0, PT, R4, c[0x0][0x168], !P4 ;
    dq 0x5c9807800ff7003e ; MOV R62, RZ ;
    dq 0x36200b900d071417 ; XMAD.PSL R23, R20.H1, 0xd0, R23 ;
    dq 0x003fc400fe4007f1 ; [control word]
    dq 0x5c1008000037ff11 ; IADD.X R17, RZ, R3 ;
    dq 0x5c10800000571312 ; IADD R18.CC, R19, R5 ;
    dq 0x5c98078003d30018 ; @P3 MOV R24, R61 ;
    dq 0x001ec400fe0007f2 ; [control word]
    dq 0x5c98078003c30019 ; @P3 MOV R25, R60 ;
    dq 0x50880380e007307b ; PSET.AND.AND R123, P3, PT, PT ;
    dq 0xeed420000003183e ; @P3 LDG.E R62, [R24] ;
    dq 0x001fc400fe2007e1 ; [control word]
    dq 0x4b62060005a70f1f ; ISETP.LT.U32.AND P3, PT, R15, c[0x0][0x168], !P4 ;
    dq 0x5c1008000067ff13 ; IADD.X R19, RZ, R6 ;
    dq 0x5c10800000271714 ; IADD R20.CC, R23, R2 ;
    dq 0x001ec400fe0007f1 ; [control word]
    dq 0x36247f9000170d0d ; XMAD.PSL.CLO R13, R13.H1, 0x1, RZ ;
    dq 0x5c9807800ff70009 ; MOV R9, RZ ;
    dq 0xeed1200000001009 ; @P0 LDG.E.S8 R9, [R16] ;
    dq 0x001f8800166007f0 ; [control word]
    dq 0x5c9807800ff7000a ; MOV R10, RZ ;
    dq 0xeed120000010100a ; @P0 LDG.E.S8 R10, [R16+0x1] ;
    dq 0x5c1008000037ff15 ; IADD.X R21, RZ, R3 ;
    dq 0x001fc000366007f0 ; [control word]
    dq 0x5c10800000571716 ; IADD R22.CC, R23, R5 ;
    dq 0xeed220000000140d ; @P0 LDG.E.U16 R13, [R20] ;
    dq 0x5c9807800ff7000b ; MOV R11, RZ ;
    dq 0x000ac400fe0007b1 ; [control word]
    dq 0xeed120000003120b ; @P3 LDG.E.S8 R11, [R18] ;
    dq 0x5c9807800ff7000c ; MOV R12, RZ ;
    dq 0xeed120000013120c ; @P3 LDG.E.S8 R12, [R18+0x1] ;
    dq 0x000ec400fe4007f1 ; [control word]
    dq 0x36247f9000170e0e ; XMAD.PSL.CLO R14, R14.H1, 0x1, RZ ;
    dq 0x5c1008000067ff17 ; IADD.X R23, RZ, R6 ;
    dq 0xeed220000003160e ; @P3 LDG.E.U16 R14, [R22] ;
    dq 0x001fc400fea007e1 ; [control word]
    dq 0x5c18040007f72278 ; ISCADD R120, R34, R127, 0x8 ;
    dq 0x5c18038007f72279 ; ISCADD R121, R34, R127, 0x7 ;
    dq 0x3848000000277878 ; SHL R120, R120, 0x2 ;
    dq 0x001fcc00fe2007f1 ; [control word]
    dq 0x3848000000277979 ; SHL R121, R121, 0x2 ;
    dq 0x5c9807800ff70038 ; MOV R56, RZ ;
    dq 0xf0f0000034970000 ; DEPBAR.LE SB5, 0x9 ;
    dq 0x001fc400fe2007e1 ; [control word]
    dq 0x0400f0f0f0f71a1a ; LOP32I.AND R26, R26, 0xf0f0f0f ;
    dq 0x0400303030371b1b ; LOP32I.AND R27, R27, 0x3030303 ;
    dq 0x0400f0f0f0f71e1e ; LOP32I.AND R30, R30, 0xf0f0f0f ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x0400303030371f1f ; LOP32I.AND R31, R31, 0x3030303 ;
    dq 0x0400f0f0f0f72020 ; LOP32I.AND R32, R32, 0xf0f0f0f ;
    dq 0x0400303030372121 ; LOP32I.AND R33, R33, 0x3030303 ;
    dq 0x001fc000fe4007e1 ; [control word]
    dq 0x0400f0f0f0f71c1c ; LOP32I.AND R28, R28, 0xf0f0f0f ;
    dq 0x5c18020001a71b1a ; ISCADD R26, R27, R26, 0x4 ;
    dq 0x5c18020001e71f1e ; ISCADD R30, R31, R30, 0x4 ;
    dq 0x001fc400fe2007f3 ; [control word]
    dq 0xf0f0000034870000 ; DEPBAR.LE SB5, 0x8 ;
    dq 0x0400303030371d1d ; LOP32I.AND R29, R29, 0x3030303 ;
    dq 0x0482020202071a0f ; LOP32I.AND R15, ~R26, 0x20202020 ;
    dq 0x003fc400fc2007f4 ; [control word]
    dq 0x5c18020002072120 ; ISCADD R32, R33, R32, 0x4 ;
    dq 0x5c18020001c71d1c ; ISCADD R28, R29, R28, 0x4 ;
    dq 0x0482020202071e11 ; LOP32I.AND R17, ~R30, 0x20202020 ;
    dq 0x009fc402fe6207f1 ; [control word]
    dq 0x36007f8000770f04 ; XMAD R4, R15.reuse, 0x7, RZ ;
    dq 0x0482020202072015 ; LOP32I.AND R21, ~R32, 0x20202020 ;
    dq 0x0482020202071c13 ; LOP32I.AND R19, ~R28, 0x20202020 ;
    dq 0x091fcc00fc2007f1 ; [control word]
    dq 0x36007f8000771112 ; XMAD R18, R17, 0x7, RZ ;
    dq 0x3620021000770f0f ; XMAD.PSL R15, R15.H1, 0x7, R4 ;
    dq 0x36007f8000771516 ; XMAD R22, R21.reuse, 0x7, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x36007f8000771304 ; XMAD R4, R19, 0x7, RZ ;
    dq 0x3620091000771111 ; XMAD.PSL R17, R17.H1, 0x7, R18 ;
    dq 0x0401f1f1f1f71a10 ; LOP32I.AND R16, R26, 0x1f1f1f1f ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x36200b1000771515 ; XMAD.PSL R21, R21.H1, 0x7, R22 ;
    dq 0x0401f1f1f1f71e12 ; LOP32I.AND R18, R30, 0x1f1f1f1f ;
    dq 0x0401f1f1f1f71c14 ; LOP32I.AND R20, R28, 0x1f1f1f1f ;
    dq 0x001fd000fe2007f1 ; [control word]
    dq 0x3620021000771313 ; XMAD.PSL R19, R19.H1, 0x7, R4 ;
    dq 0x0401f1f1f1f72016 ; LOP32I.AND R22, R32, 0x1f1f1f1f ;
    dq 0x5c10000001070f17 ; IADD R23, R15, R16 ;
    dq 0x001fc0001e8007f0 ; [control word]
    dq 0x5c10000001271119 ; IADD R25, R17, R18 ;
    dq 0xef5c000000077817 ; STS [R120], R23 ;
    dq 0x5c1000000147131a ; IADD R26, R19, R20 ;
    dq 0x0007d000fe0001f4 ; [control word]
    dq 0xef5c000020077819 ; STS [R120+0x200], R25 ;
    dq 0x5c1000000167151b ; IADD R27, R21, R22 ;
    dq 0xef5c00001007781a ; STS [R120+0x100], R26 ;
    dq 0x003fc0003e2007f0 ; [control word]
    dq 0x5c9807800ff70004 ; MOV R4, RZ ;
    dq 0xef5c00003007781b ; STS [R120+0x300], R27 ;
    dq 0x5c9807800ff70017 ; MOV R23, RZ ;
    dq 0x0007c4003e2007f3 ; [control word]
    dq 0xf0f0000034770000 ; DEPBAR.LE SB5, 0x7 ;
    dq 0xef5c00010007793a ; STS [R121+0x1000], R58 ;
    dq 0xef5c00011007793b ; STS [R121+0x1100], R59 ;
    dq 0x045fc400fe0007fd ; [control word]
    dq 0xf0f800000004000f ; @P4 SYNC ;
    dq 0x3848000000277f18 ; SHL R24, R127, 0x2 ;
    dq 0x5ca8018000d70619 ; F2F.F32.F16.RZ R25, R13 ;
    dq 0x001fc400e6200711 ; [control word]
    dq 0x5cb8000000972a1a ; I2F.F32.S32 R26, R9 ;
    dq 0x5cb8000000a72a1b ; I2F.F32.S32 R27, R10 ;
    dq 0x5ca8018000e7061c ; F2F.F32.F16.RZ R28, R14 ;
    dq 0x0013f400ee200751 ; [control word]
    dq 0x5cb8000000b72a1d ; I2F.F32.S32 R29, R11 ;
    dq 0x5cb8000000c72a1e ; I2F.F32.S32 R30, R12 ;
    dq 0xef5c0001c007183e ; STS [R24+0x1c00], R62 ;
    dq 0x0013d002fe000fe4 ; [control word]
    dq 0x5c68000001a7191a ; FMUL R26, R25, R26 ;
    dq 0x5c68000001b7191b ; FMUL R27, R25, R27 ;
    dq 0xef5c00018007181a ; STS [R24+0x1800], R26 ;
    dq 0x011fc0009e8227f0 ; [control word]
    dq 0x5c68000001d71c1d ; FMUL R29, R28.reuse, R29 ;
    dq 0xef5c0001a007181b ; STS [R24+0x1a00], R27 ;
    dq 0x5c68000001e71c1e ; FMUL R30, R28, R30 ;
    dq 0x001ff4009e2004f4 ; [control word]
    dq 0xef5c00019007181d ; STS [R24+0x1900], R29 ;
    dq 0xef5c0001b007181e ; STS [R24+0x1b00], R30 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fea007ff ; [control word]
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x50900380e007f027 ; PSETP.AND.AND P4, PT, !PT, PT, PT ;
    dq 0x001fc011e28007f0 ; [control word]
    dq 0x5c18020003877e4b ; ISCADD R75, R126, R56, 0x4 ;
    dq 0xf0c8000002170018 ; S2R R24, SR_TID.X ;
    dq 0x1c00000000170404 ; IADD32I R4, R4, 0x1 ;
    dq 0x003fd800ffe007f1 ; [control word]
    dq 0xef4e100100074b24 ; LDS.U.128 R36, [R75+0x1000] ;
    dq 0xef4e100110074b1c ; LDS.U.128 R28, [R75+0x1100] ;
    dq 0x3828000000471818 ; SHR.U32 R24, R24, 0x4 ;
    dq 0x001cc402e22007f4 ; [control word]
    dq 0x5c18028003871839 ; ISCADD R57, R24, R56, 0x5 ;
    dq 0xef4e100000073918 ; LDS.U.128 R24, [R57] ;
    dq 0xef4e100020073928 ; LDS.U.128 R40, [R57+0x200] ;
    dq 0x181fc401fc20075f ; [control word]
    dq 0xef4e100001073920 ; LDS.U.128 R32, [R57+0x10] ;
    dq 0x53faff800257182f ; IDP.4A.S8.S8 R47, R24, R37, RZ ;
    dq 0x53faff800247182e ; IDP.4A.S8.S8 R46, R24.reuse, R36.reuse, RZ ;
    dq 0x081fc400fe2207f1 ; [control word]
    dq 0x53faff8002671831 ; IDP.4A.S8.S8 R49, R24.reuse, R38, RZ ;
    dq 0x53faff8002771832 ; IDP.4A.S8.S8 R50, R24, R39, RZ ;
    dq 0x53faff8002571918 ; IDP.4A.S8.S8 R24, R25.reuse, R37, RZ ;
    dq 0x081fc402fc2007f1 ; [control word]
    dq 0x53faff8002471933 ; IDP.4A.S8.S8 R51, R25, R36, RZ ;
    dq 0x53fa978001d7282d ; IDP.4A.S8.S8 R45, R40, R29, R47 ;
    dq 0x53fa970001c7282e ; IDP.4A.S8.S8 R46, R40.reuse, R28, R46 ;
    dq 0x081fc400fe2207f1 ; [control word]
    dq 0x53fa988001e7282c ; IDP.4A.S8.S8 R44, R40.reuse, R30, R49 ;
    dq 0x53fa990001f7282f ; IDP.4A.S8.S8 R47, R40, R31, R50 ;
    dq 0x53faff8002671930 ; IDP.4A.S8.S8 R48, R25.reuse, R38, RZ ;
    dq 0x181fc400fc2007f1 ; [control word]
    dq 0x53faff8002771954 ; IDP.4A.S8.S8 R84, R25, R39, RZ ;
    dq 0x53faff8002471a53 ; IDP.4A.S8.S8 R83, R26, R36, RZ ;
    dq 0x53faff8002571a57 ; IDP.4A.S8.S8 R87, R26.reuse, R37.reuse, RZ ;
    dq 0x081fc400fe2607f1 ; [control word]
    dq 0x53faff8002671a5f ; IDP.4A.S8.S8 R95, R26.reuse, R38.reuse, RZ ;
    dq 0x53faff8002771a6d ; IDP.4A.S8.S8 R109, R26, R39, RZ ;
    dq 0x53faff8002471b55 ; IDP.4A.S8.S8 R85, R27.reuse, R36, RZ ;
    dq 0x001fc400fc2207f1 ; [control word]
    dq 0x53faff8002571b62 ; IDP.4A.S8.S8 R98, R27.reuse, R37, RZ ;
    dq 0x53faff8002671b6c ; IDP.4A.S8.S8 R108, R27, R38, RZ ;
    dq 0x53faff8002771b56 ; IDP.4A.S8.S8 R86, R27, R39, RZ ;
    dq 0x181fc400e22207f0 ; [control word]
    dq 0x53fa8c0001d72928 ; IDP.4A.S8.S8 R40, R41.reuse, R29, R24 ;
    dq 0xef4e100021073918 ; LDS.U.128 R24, [R57+0x210] ;
    dq 0x53fa998001c72931 ; IDP.4A.S8.S8 R49, R41.reuse, R28.reuse, R51 ;
    dq 0x001f8400fe2207f1 ; [control word]
    dq 0x53fa980001e72930 ; IDP.4A.S8.S8 R48, R41.reuse, R30, R48 ;
    dq 0x53faaa0001f72933 ; IDP.4A.S8.S8 R51, R41, R31, R84 ;
    dq 0x53faa98001c72a32 ; IDP.4A.S8.S8 R50, R42, R28, R83 ;
    dq 0x001fc4c0fe2607f1 ; [control word]
    dq 0x53faab8001d72a29 ; IDP.4A.S8.S8 R41, R42.reuse, R29.reuse, R87 ;
    dq 0x53faaf8001e72a5f ; IDP.4A.S8.S8 R95, R42.reuse, R30.reuse, R95 ;
    dq 0x53fab68001f72a6d ; IDP.4A.S8.S8 R109, R42, R31, R109 ;
    dq 0x001f8440fe2207f1 ; [control word]
    dq 0x53faaa8001c72b2a ; IDP.4A.S8.S8 R42, R43.reuse, R28, R85 ;
    dq 0x53fab10001d72b62 ; IDP.4A.S8.S8 R98, R43.reuse, R29, R98 ;
    dq 0x53fab60001e72b6c ; IDP.4A.S8.S8 R108, R43, R30, R108 ;
    dq 0x101fc4c4fe2007f1 ; [control word]
    dq 0x53faab0001f72b2b ; IDP.4A.S8.S8 R43, R43, R31, R86 ;
    dq 0x53faff8002572056 ; IDP.4A.S8.S8 R86, R32.reuse, R37.reuse, RZ ;
    dq 0x53faff8002572158 ; IDP.4A.S8.S8 R88, R33, R37.reuse, RZ ;
    dq 0x001f8400fe2407f1 ; [control word]
    dq 0x53faff800257225d ; IDP.4A.S8.S8 R93, R34, R37.reuse, RZ ;
    dq 0x53faff800257235e ; IDP.4A.S8.S8 R94, R35, R37, RZ ;
    dq 0x53faff8002772025 ; IDP.4A.S8.S8 R37, R32, R39, RZ ;
    dq 0x101fc4c0fe2607f1 ; [control word]
    dq 0x53faff8002472053 ; IDP.4A.S8.S8 R83, R32.reuse, R36.reuse, RZ ;
    dq 0x53faff8002472157 ; IDP.4A.S8.S8 R87, R33.reuse, R36.reuse, RZ ;
    dq 0x53faff800247225b ; IDP.4A.S8.S8 R91, R34, R36.reuse, RZ ;
    dq 0x001f8480fe2007f1 ; [control word]
    dq 0x53faff800247235c ; IDP.4A.S8.S8 R92, R35, R36, RZ ;
    dq 0x53faff8002672055 ; IDP.4A.S8.S8 R85, R32, R38.reuse, RZ ;
    dq 0x53faff800267216f ; IDP.4A.S8.S8 R111, R33, R38, RZ ;
    dq 0x081fc401fe2607f1 ; [control word]
    dq 0x53faff8002672260 ; IDP.4A.S8.S8 R96, R34.reuse, R38.reuse, RZ ;
    dq 0x53faab0001d71854 ; IDP.4A.S8.S8 R84, R24, R29, R86 ;
    dq 0x53faff8002672372 ; IDP.4A.S8.S8 R114, R35.reuse, R38, RZ ;
    dq 0x001fc080fe2407f1 ; [control word]
    dq 0x53faff800277215a ; IDP.4A.S8.S8 R90, R33, R39.reuse, RZ ;
    dq 0x53faff8002772261 ; IDP.4A.S8.S8 R97, R34, R39.reuse, RZ ;
    dq 0x53faff8002772373 ; IDP.4A.S8.S8 R115, R35, R39, RZ ;
    dq 0x001c4440fe0007fd ; [control word]
    dq 0xef4e100120074b20 ; LDS.U.128 R32, [R75+0x1200] ;
    dq 0x53fa928001f71856 ; IDP.4A.S8.S8 R86, R24.reuse, R31, R37 ;
    dq 0xef4e100040073924 ; LDS.U.128 R36, [R57+0x400] ;
    dq 0x181fc480fe2007e1 ; [control word]
    dq 0x53faa98001c71853 ; IDP.4A.S8.S8 R83, R24, R28, R83 ;
    dq 0x53faaa8001e71855 ; IDP.4A.S8.S8 R85, R24, R30.reuse, R85 ;
    dq 0x53faab8001c71957 ; IDP.4A.S8.S8 R87, R25.reuse, R28.reuse, R87 ;
    dq 0x001fc440fe2207f1 ; [control word]
    dq 0x53faac0001d71958 ; IDP.4A.S8.S8 R88, R25.reuse, R29, R88 ;
    dq 0x53fab78001e71959 ; IDP.4A.S8.S8 R89, R25.reuse, R30, R111 ;
    dq 0x53faad0001f7195a ; IDP.4A.S8.S8 R90, R25, R31, R90 ;
    dq 0x181fc440fe2007e1 ; [control word]
    dq 0x53faad8001c71a5b ; IDP.4A.S8.S8 R91, R26, R28, R91 ;
    dq 0x53faae0001c71b5c ; IDP.4A.S8.S8 R92, R27.reuse, R28, R92 ;
    dq 0x53faae8001d71a5d ; IDP.4A.S8.S8 R93, R26.reuse, R29.reuse, R93 ;
    dq 0x001fc4c0fe2207f1 ; [control word]
    dq 0x53faaf0001d71b5e ; IDP.4A.S8.S8 R94, R27.reuse, R29, R94 ;
    dq 0x53fab00001e71a60 ; IDP.4A.S8.S8 R96, R26.reuse, R30.reuse, R96 ;
    dq 0x53fab08001f71a61 ; IDP.4A.S8.S8 R97, R26, R31, R97 ;
    dq 0x001ff400fe0007e1 ; [control word]
    dq 0x53fab90001e71b72 ; IDP.4A.S8.S8 R114, R27, R30, R114 ;
    dq 0x53fab98001f71b73 ; IDP.4A.S8.S8 R115, R27, R31, R115 ;
    dq 0xef4e100060073918 ; LDS.U.128 R24, [R57+0x600] ;
    dq 0x081fc400e2260ff0 ; [control word]
    dq 0x53fa97000207246f ; IDP.4A.S8.S8 R111, R36.reuse, R32.reuse, R46 ;
    dq 0xef4e100130074b1c ; LDS.U.128 R28, [R75+0x1300] ;
    dq 0x53fa96800217246e ; IDP.4A.S8.S8 R110, R36.reuse, R33, R45 ;
    dq 0x081fc480fe2207f1 ; [control word]
    dq 0x53fa960002272470 ; IDP.4A.S8.S8 R112, R36.reuse, R34, R44 ;
    dq 0x53fa978002372471 ; IDP.4A.S8.S8 R113, R36, R35.reuse, R47 ;
    dq 0x53fa988002072524 ; IDP.4A.S8.S8 R36, R37.reuse, R32, R49 ;
    dq 0x181fc440fe2007e1 ; [control word]
    dq 0x53fa99800237252e ; IDP.4A.S8.S8 R46, R37, R35, R51 ;
    dq 0x53fab6800237262d ; IDP.4A.S8.S8 R45, R38.reuse, R35, R109 ;
    dq 0x53fa940002172528 ; IDP.4A.S8.S8 R40, R37.reuse, R33.reuse, R40 ;
    dq 0x081fc440fe2407f1 ; [control word]
    dq 0x53fa980002272530 ; IDP.4A.S8.S8 R48, R37, R34.reuse, R48 ;
    dq 0x53fa99000207262f ; IDP.4A.S8.S8 R47, R38.reuse, R32, R50 ;
    dq 0x53fa948002172629 ; IDP.4A.S8.S8 R41, R38.reuse, R33, R41 ;
    dq 0x081fc440fe2007e1 ; [control word]
    dq 0x53faaf800227262c ; IDP.4A.S8.S8 R44, R38, R34, R95 ;
    dq 0x53fa95000207272a ; IDP.4A.S8.S8 R42, R39.reuse, R32, R42 ;
    dq 0x53fab10002172733 ; IDP.4A.S8.S8 R51, R39.reuse, R33, R98 ;
    dq 0x183fc000ffa207f1 ; [control word]
    dq 0x53fab60002272731 ; IDP.4A.S8.S8 R49, R39.reuse, R34, R108 ;
    dq 0x53fa95800237272b ; IDP.4A.S8.S8 R43, R39, R35, R43 ;
    dq 0x53fa920001c7196d ; IDP.4A.S8.S8 R109, R25.reuse, R28.reuse, R36 ;
    dq 0x001fc400fe000712 ; [control word]
    dq 0xef4e100041073924 ; LDS.U.128 R36, [R57+0x410] ;
    dq 0x53fab78001c7185f ; IDP.4A.S8.S8 R95, R24, R28, R111 ;
    dq 0x5cb8000006d72a6d ; I2F.F32.S32 R109, R109 ;
    dq 0x001fc4c0fe0007e2 ; [control word]
    dq 0x53fa980001e7196f ; IDP.4A.S8.S8 R111, R25, R30, R48 ;
    dq 0x53fab70001d71862 ; IDP.4A.S8.S8 R98, R24.reuse, R29.reuse, R110 ;
    dq 0x5cb8000006f72a6f ; I2F.F32.S32 R111, R111 ;
    dq 0x001fc480fe0607f2 ; [control word]
    dq 0x53fa988001e71b30 ; IDP.4A.S8.S8 R48, R27.reuse, R30.reuse, R49 ;
    dq 0x53fa940001d7196e ; IDP.4A.S8.S8 R110, R25, R29.reuse, R40 ;
    dq 0x5cb8000003072a30 ; I2F.F32.S32 R48, R48 ;
    dq 0x101fc040fe2007f1 ; [control word]
    dq 0x53fa948001d71a6c ; IDP.4A.S8.S8 R108, R26, R29, R41 ;
    dq 0x53fa950001c71b32 ; IDP.4A.S8.S8 R50, R27.reuse, R28, R42 ;
    dq 0x53fa958001f71b31 ; IDP.4A.S8.S8 R49, R27, R31.reuse, R43 ;
    dq 0x001fc440fe000731 ; [control word]
    dq 0xef4e100061073928 ; LDS.U.128 R40, [R57+0x610] ;
    dq 0x53fab80001e71870 ; IDP.4A.S8.S8 R112, R24.reuse, R30, R112 ;
    dq 0x5cb8000003272a32 ; I2F.F32.S32 R50, R50 ;
    dq 0x001fc480fe0007e2 ; [control word]
    dq 0x53fab88001f71871 ; IDP.4A.S8.S8 R113, R24, R31, R113 ;
    dq 0x53fa970001f7192e ; IDP.4A.S8.S8 R46, R25, R31.reuse, R46 ;
    dq 0x5cb8000007172a71 ; I2F.F32.S32 R113, R113 ;
    dq 0x001fc440fe0207f2 ; [control word]
    dq 0x53fa978001c71a2f ; IDP.4A.S8.S8 R47, R26.reuse, R28, R47 ;
    dq 0x53fa960001e71a2c ; IDP.4A.S8.S8 R44, R26.reuse, R30, R44 ;
    dq 0x5cb8000002f72a2f ; I2F.F32.S32 R47, R47 ;
    dq 0x001fc800fe0007f1 ; [control word]
    dq 0x53fa968001f71a2d ; IDP.4A.S8.S8 R45, R26, R31, R45 ;
    dq 0x53fa998001d71b33 ; IDP.4A.S8.S8 R51, R27, R29, R51 ;
    dq 0xef4e1001c0074b18 ; LDS.U.128 R24, [R75+0x1c00] ;
    dq 0x001f8400fe220ff0 ; [control word]
    dq 0x53faa98002072475 ; IDP.4A.S8.S8 R117, R36.reuse, R32, R83 ;
    dq 0x5cb8000003372a33 ; I2F.F32.S32 R51, R51 ;
    dq 0x53faaa8002272453 ; IDP.4A.S8.S8 R83, R36, R34, R85 ;
    dq 0x181fc400fe2607f1 ; [control word]
    dq 0x53faaa0002172474 ; IDP.4A.S8.S8 R116, R36.reuse, R33.reuse, R84 ;
    dq 0x53faab0002372455 ; IDP.4A.S8.S8 R85, R36, R35, R86 ;
    dq 0x53faab8002072557 ; IDP.4A.S8.S8 R87, R37.reuse, R32.reuse, R87 ;
    dq 0x001f8400fe2207f1 ; [control word]
    dq 0x53faac0002172556 ; IDP.4A.S8.S8 R86, R37.reuse, R33, R88 ;
    dq 0x53faac8002272554 ; IDP.4A.S8.S8 R84, R37, R34, R89 ;
    dq 0x53faad800207265b ; IDP.4A.S8.S8 R91, R38, R32, R91 ;
    dq 0x081fc480fe2607f1 ; [control word]
    dq 0x53faae800217265d ; IDP.4A.S8.S8 R93, R38.reuse, R33.reuse, R93 ;
    dq 0x53faad0002372559 ; IDP.4A.S8.S8 R89, R37, R35.reuse, R90 ;
    dq 0x53faae0002072720 ; IDP.4A.S8.S8 R32, R39.reuse, R32, R92 ;
    dq 0x001f8440fe2007f1 ; [control word]
    dq 0x53faaf0002172721 ; IDP.4A.S8.S8 R33, R39, R33, R94 ;
    dq 0x53fab00002272676 ; IDP.4A.S8.S8 R118, R38.reuse, R34, R96 ;
    dq 0x53fab08002372677 ; IDP.4A.S8.S8 R119, R38, R35, R97 ;
    dq 0x001c4400fe0207f1 ; [control word]
    dq 0x53fab90002272772 ; IDP.4A.S8.S8 R114, R39.reuse, R34, R114 ;
    dq 0x53fab98002372773 ; IDP.4A.S8.S8 R115, R39, R35, R115 ;
    dq 0xef4e100180073924 ; LDS.U.128 R36, [R57+0x1800] ;
    dq 0x001fc8c0fe0617f2 ; [control word]
    dq 0x53faba8001c7285a ; IDP.4A.S8.S8 R90, R40.reuse, R28.reuse, R117 ;
    dq 0x53faab8001c7295c ; IDP.4A.S8.S8 R92, R41.reuse, R28.reuse, R87 ;
    dq 0x5cb8000005a72a5a ; I2F.F32.S32 R90, R90 ;
    dq 0x001fc000fe2407f0 ; [control word]
    dq 0x53faad8001c72a60 ; IDP.4A.S8.S8 R96, R42, R28.reuse, R91 ;
    dq 0x5cb8000005c72a5c ; I2F.F32.S32 R92, R92 ;
    dq 0x53fa900001c72b61 ; IDP.4A.S8.S8 R97, R43, R28, R32 ;
    dq 0x000e44c0fe000151 ; [control word]
    dq 0x5cb8000005f72a1c ; I2F.F32.S32 R28, R95 ;
    dq 0x53faba0001d72858 ; IDP.4A.S8.S8 R88, R40.reuse, R29.reuse, R116 ;
    dq 0x5cb8000006272a20 ; I2F.F32.S32 R32, R98 ;
    dq 0x101fc000fe2607f0 ; [control word]
    dq 0x53faab0001d7295e ; IDP.4A.S8.S8 R94, R41.reuse, R29.reuse, R86 ;
    dq 0x5cb8000006072a60 ; I2F.F32.S32 R96, R96 ;
    dq 0x53faae8001d72a57 ; IDP.4A.S8.S8 R87, R42, R29.reuse, R93 ;
    dq 0x001c4400fe0007f1 ; [control word]
    dq 0x5cb8000006172a61 ; I2F.F32.S32 R97, R97 ;
    dq 0x53fa908001d72b5b ; IDP.4A.S8.S8 R91, R43, R29, R33 ;
    dq 0x5cb8000007072a1d ; I2F.F32.S32 R29, R112 ;
    dq 0x181fc000fe2607f0 ; [control word]
    dq 0x53faac8001f72956 ; IDP.4A.S8.S8 R86, R41.reuse, R31.reuse, R89 ;
    dq 0x5cb8000005772a57 ; I2F.F32.S32 R87, R87 ;
    dq 0x53faa98001e72853 ; IDP.4A.S8.S8 R83, R40.reuse, R30.reuse, R83 ;
    dq 0x001fc880fe0007f1 ; [control word]
    dq 0x5cb8000005b72a5b ; I2F.F32.S32 R91, R91 ;
    dq 0x53faaa0001e72954 ; IDP.4A.S8.S8 R84, R41, R30.reuse, R84 ;
    dq 0x5cb8000005672a56 ; I2F.F32.S32 R86, R86 ;
    dq 0x005fc000fe4607f0 ; [control word]
    dq 0x53fabb0001e72a59 ; IDP.4A.S8.S8 R89, R42.reuse, R30.reuse, R118 ;
    dq 0x5cb8000005472a54 ; I2F.F32.S32 R84, R84 ;
    dq 0x53fab90001e72b5f ; IDP.4A.S8.S8 R95, R43, R30, R114 ;
    dq 0x001fc880fe0007f2 ; [control word]
    dq 0x5cb8000005972a59 ; I2F.F32.S32 R89, R89 ;
    dq 0x53faaa8001f72855 ; IDP.4A.S8.S8 R85, R40, R31.reuse, R85 ;
    dq 0x5cb8000005f72a5f ; I2F.F32.S32 R95, R95 ;
    dq 0x011fc000fe2407f0 ; [control word]
    dq 0x53fabb8001f72a5d ; IDP.4A.S8.S8 R93, R42, R31.reuse, R119 ;
    dq 0x5cb8000005572a55 ; I2F.F32.S32 R85, R85 ;
    dq 0x53fab98001f72b62 ; IDP.4A.S8.S8 R98, R43, R31, R115 ;
    dq 0x001fc481fe000731 ; [control word]
    dq 0x5cb8000006e72a1f ; I2F.F32.S32 R31, R110 ;
    dq 0x5c68000002471821 ; FMUL R33, R24, R36.reuse ;
    dq 0xef4e100080073928 ; LDS.U.128 R40, [R57+0x800] ;
    dq 0x101fc000fe2407f0 ; [control word]
    dq 0x5c6800000247191e ; FMUL R30, R25, R36.reuse ;
    dq 0x5cb8000005d72a5d ; I2F.F32.S32 R93, R93 ;
    dq 0x5c68000002471a22 ; FMUL R34, R26, R36.reuse ;
    dq 0x001fcc00fe0007f1 ; [control word]
    dq 0x5cb8000006272a62 ; I2F.F32.S32 R98, R98 ;
    dq 0x5c68000002471b23 ; FMUL R35, R27, R36 ;
    dq 0x5cb8000002d72a24 ; I2F.F32.S32 R36, R45 ;
    dq 0x021fc000fe2027f0 ; [control word]
    dq 0x5980250001c7214a ; FFMA R74, R33, R28, R74 ;
    dq 0x5cb8000006c72a21 ; I2F.F32.S32 R33, R108 ;
    dq 0x5980248002071e49 ; FFMA R73, R30, R32, R73 ;
    dq 0x181fc400fc200711 ; [control word]
    dq 0x5cb8000002e72a20 ; I2F.F32.S32 R32, R46 ;
    dq 0x5980240001d72248 ; FFMA R72, R34, R29, R72 ;
    dq 0x5c6800000257181c ; FMUL R28, R24.reuse, R37.reuse ;
    dq 0x001fc400fe2607f1 ; [control word]
    dq 0x5c6800000257191d ; FMUL R29, R25.reuse, R37.reuse ;
    dq 0x5c68000002571a1e ; FMUL R30, R26, R37 ;
    dq 0x5980220007172344 ; FFMA R68, R35, R113, R68 ;
    dq 0x001fc400fc2407f1 ; [control word]
    dq 0x5c68000002671822 ; FMUL R34, R24, R38.reuse ;
    dq 0x5c68000002671923 ; FMUL R35, R25, R38 ;
    dq 0x5980218006d71c43 ; FFMA R67, R28, R109, R67 ;
    dq 0x001cc400fe0017f1 ; [control word]
    dq 0x5980210001f71d42 ; FFMA R66, R29, R31, R66 ;
    dq 0x5980208006f71e41 ; FFMA R65, R30, R111, R65 ;
    dq 0xef4e100140074b1c ; LDS.U.128 R28, [R75+0x1400] ;
    dq 0x001fc0004fa007f0 ; [control word]
    dq 0x5c68000002571b6d ; FMUL R109, R27, R37 ;
    dq 0x5cb8000002c72a25 ; I2F.F32.S32 R37, R44 ;
    dq 0x5980268002f7224d ; FFMA R77, R34, R47, R77 ;
    dq 0x001fc001fc2027f1 ; [control word]
    dq 0xef4e1000a007392c ; LDS.U.128 R44, [R57+0xa00] ;
    dq 0x5980270002076d4e ; FFMA R78, R109, R32, R78 ;
    dq 0x598026000217234c ; FFMA R76, R35, R33, R76 ;
    dq 0x001fc080fe200711 ; [control word]
    dq 0xef4e100150074b20 ; LDS.U.128 R32, [R75+0x1500] ;
    dq 0x5c68000002671a6c ; FMUL R108, R26, R38.reuse ;
    dq 0x5c68000002671b6d ; FMUL R109, R27, R38 ;
    dq 0x001fc408fe200755 ; [control word]
    dq 0x5cb8000003172a26 ; I2F.F32.S32 R38, R49 ;
    dq 0x5980330002576c66 ; FFMA R102, R108, R37, R102 ;
    dq 0x5980318002476d63 ; FFMA R99, R109, R36, R99 ;
    dq 0x101fc480fe2007e1 ; [control word]
    dq 0x5c68000002771825 ; FMUL R37, R24, R39 ;
    dq 0x5c68000002771924 ; FMUL R36, R25, R39.reuse ;
    dq 0x5c68000002771a6d ; FMUL R109, R26, R39.reuse ;
    dq 0x001fc442fe2007f1 ; [control word]
    dq 0x5c68000002771b27 ; FMUL R39, R27, R39 ;
    dq 0x53faff8001c72875 ; IDP.4A.S8.S8 R117, R40.reuse, R28, RZ ;
    dq 0x53faff8001d72876 ; IDP.4A.S8.S8 R118, R40, R29, RZ ;
    dq 0x101fc400fe2007e1 ; [control word]
    dq 0x5980320003272564 ; FFMA R100, R37, R50, R100 ;
    dq 0x5980328003372465 ; FFMA R101, R36, R51, R101 ;
    dq 0x53faff8001f72825 ; IDP.4A.S8.S8 R37, R40, R31.reuse, RZ ;
    dq 0x081fc440fe2027f1 ; [control word]
    dq 0x5980288002672751 ; FFMA R81, R39, R38, R81 ;
    dq 0x53faff8001d72924 ; IDP.4A.S8.S8 R36, R41.reuse, R29, RZ ;
    dq 0x53faff8001e72927 ; IDP.4A.S8.S8 R39, R41.reuse, R30, RZ ;
    dq 0x001fc400fe0007e1 ; [control word]
    dq 0x53faff8001f72926 ; IDP.4A.S8.S8 R38, R41, R31, RZ ;
    dq 0x5980290003076d52 ; FFMA R82, R109, R48, R82 ;
    dq 0xef4e1000c0073930 ; LDS.U.128 R48, [R57+0xc00] ;
    dq 0x081fc481fe2007f1 ; [control word]
    dq 0x53faff8001e72873 ; IDP.4A.S8.S8 R115, R40, R30, RZ ;
    dq 0x53fa928002372c74 ; IDP.4A.S8.S8 R116, R44, R35.reuse, R37 ;
    dq 0x53fa920002172d71 ; IDP.4A.S8.S8 R113, R45.reuse, R33, R36 ;
    dq 0x001c4400fe0207f1 ; [control word]
    dq 0x53fa938002272d6e ; IDP.4A.S8.S8 R110, R45.reuse, R34, R39 ;
    dq 0x53fa930002372d6f ; IDP.4A.S8.S8 R111, R45, R35, R38 ;
    dq 0xef4e100160074b24 ; LDS.U.128 R36, [R75+0x1600] ;
    dq 0x081fc4c0fe2007e1 ; [control word]
    dq 0x53faff8001c72972 ; IDP.4A.S8.S8 R114, R41, R28, RZ ;
    dq 0x53faff8001c72a70 ; IDP.4A.S8.S8 R112, R42.reuse, R28.reuse, RZ ;
    dq 0x53faff8001d72a7c ; IDP.4A.S8.S8 R124, R42.reuse, R29, RZ ;
    dq 0x001fc400fe2207f1 ; [control word]
    dq 0x53faff8001e72a28 ; IDP.4A.S8.S8 R40, R42.reuse, R30, RZ ;
    dq 0x53faff8001f72a2a ; IDP.4A.S8.S8 R42, R42, R31, RZ ;
    dq 0x53faff8001c72b29 ; IDP.4A.S8.S8 R41, R43, R28, RZ ;
    dq 0x181fc4c0fe2007e1 ; [control word]
    dq 0x53fab90002072d72 ; IDP.4A.S8.S8 R114, R45, R32, R114 ;
    dq 0x53faba8002072c75 ; IDP.4A.S8.S8 R117, R44.reuse, R32.reuse, R117 ;
    dq 0x53fabb0002172c76 ; IDP.4A.S8.S8 R118, R44.reuse, R33.reuse, R118 ;
    dq 0x081fc440fe2007f1 ; [control word]
    dq 0x53fab98002272c73 ; IDP.4A.S8.S8 R115, R44, R34, R115 ;
    dq 0x53fab80002072e70 ; IDP.4A.S8.S8 R112, R46.reuse, R32, R112 ;
    dq 0x53fabe0002172e7c ; IDP.4A.S8.S8 R124, R46.reuse, R33, R124 ;
    dq 0x081fc400fe2007e1 ; [control word]
    dq 0x53fa940002272e28 ; IDP.4A.S8.S8 R40, R46, R34, R40 ;
    dq 0x53fa950002372e2e ; IDP.4A.S8.S8 R46, R46, R35, R42 ;
    dq 0x53faff8001d72b77 ; IDP.4A.S8.S8 R119, R43.reuse, R29, RZ ;
    dq 0x081fcc00fe2207f1 ; [control word]
    dq 0x53faff8001e72b6c ; IDP.4A.S8.S8 R108, R43.reuse, R30, RZ ;
    dq 0x53faff8001f72b6d ; IDP.4A.S8.S8 R109, R43, R31, RZ ;
    dq 0x53fa948002072f29 ; IDP.4A.S8.S8 R41, R47.reuse, R32, R41 ;
    dq 0x001fc440fe2007e1 ; [control word]
    dq 0x53fabb8002172f77 ; IDP.4A.S8.S8 R119, R47, R33, R119 ;
    dq 0x53fab60002272f6c ; IDP.4A.S8.S8 R108, R47.reuse, R34, R108 ;
    dq 0x53fab68002372f6d ; IDP.4A.S8.S8 R109, R47, R35, R109 ;
    dq 0x081fc440fe220ff1 ; [control word]
    dq 0x53fab90002473172 ; IDP.4A.S8.S8 R114, R49.reuse, R36, R114 ;
    dq 0x53fab88002573171 ; IDP.4A.S8.S8 R113, R49.reuse, R37, R113 ;
    dq 0x53fab7000267316e ; IDP.4A.S8.S8 R110, R49.reuse, R38, R110 ;
    dq 0x181fc4c0fe2007e1 ; [control word]
    dq 0x53fab7800277316f ; IDP.4A.S8.S8 R111, R49, R39, R111 ;
    dq 0x53faba8002473075 ; IDP.4A.S8.S8 R117, R48.reuse, R36.reuse, R117 ;
    dq 0x53fabb0002573076 ; IDP.4A.S8.S8 R118, R48.reuse, R37.reuse, R118 ;
    dq 0x081fc400fe2207f1 ; [control word]
    dq 0x53fab98002673073 ; IDP.4A.S8.S8 R115, R48.reuse, R38, R115 ;
    dq 0x53faba0002773074 ; IDP.4A.S8.S8 R116, R48, R39, R116 ;
    dq 0x53fab80002473270 ; IDP.4A.S8.S8 R112, R50.reuse, R36, R112 ;
    dq 0x101fc0c0fe2007e1 ; [control word]
    dq 0x53fabe000257327c ; IDP.4A.S8.S8 R124, R50, R37, R124 ;
    dq 0x53fa940002673231 ; IDP.4A.S8.S8 R49, R50.reuse, R38.reuse, R40 ;
    dq 0x53fa970002773232 ; IDP.4A.S8.S8 R50, R50, R39.reuse, R46 ;
    dq 0x001c4440fe0007f6 ; [control word]
    dq 0xef4e1000e007392c ; LDS.U.128 R44, [R57+0xe00] ;
    dq 0x53fa948002473330 ; IDP.4A.S8.S8 R48, R51.reuse, R36, R41 ;
    dq 0xef4e100170074b28 ; LDS.U.128 R40, [R75+0x1700] ;
    dq 0x001ffc40fe2207f1 ; [control word]
    dq 0x53fabb8002573377 ; IDP.4A.S8.S8 R119, R51.reuse, R37, R119 ;
    dq 0x53fab6000267336c ; IDP.4A.S8.S8 R108, R51.reuse, R38, R108 ;
    dq 0x53fab6800277336d ; IDP.4A.S8.S8 R109, R51, R39, R109 ;
    dq 0x001c48c0fe000fe2 ; [control word]
    dq 0x53faba8002872c75 ; IDP.4A.S8.S8 R117, R44, R40, R117 ;
    dq 0x53fabb0002972c76 ; IDP.4A.S8.S8 R118, R44.reuse, R41.reuse, R118 ;
    dq 0x5cb8000007572a75 ; I2F.F32.S32 R117, R117 ;
    dq 0x001fc000e64607f0 ; [control word]
    dq 0x53fab98002a72c73 ; IDP.4A.S8.S8 R115, R44.reuse, R42.reuse, R115 ;
    dq 0x5cb8000007672a76 ; I2F.F32.S32 R118, R118 ;
    dq 0x53faba0002b72c74 ; IDP.4A.S8.S8 R116, R44, R43, R116 ;
    dq 0x001dc840fe000752 ; [control word]
    dq 0x5cb8000007372a73 ; I2F.F32.S32 R115, R115 ;
    dq 0x53fab90002872d72 ; IDP.4A.S8.S8 R114, R45.reuse, R40, R114 ;
    dq 0x5cb8000007472a74 ; I2F.F32.S32 R116, R116 ;
    dq 0x181fc000f24607f0 ; [control word]
    dq 0x53fab88002972d71 ; IDP.4A.S8.S8 R113, R45.reuse, R41.reuse, R113 ;
    dq 0x5cb8000007272a72 ; I2F.F32.S32 R114, R114 ;
    dq 0x53fab70002a72d6e ; IDP.4A.S8.S8 R110, R45.reuse, R42.reuse, R110 ;
    dq 0x001fc800fe000712 ; [control word]
    dq 0x5cb8000007172a71 ; I2F.F32.S32 R113, R113 ;
    dq 0x53fab78002b72d6f ; IDP.4A.S8.S8 R111, R45, R43, R111 ;
    dq 0x5cb8000006e72a6e ; I2F.F32.S32 R110, R110 ;
    dq 0x081fc000fe4207f0 ; [control word]
    dq 0x53fab80002872e70 ; IDP.4A.S8.S8 R112, R46.reuse, R40, R112 ;
    dq 0x5cb8000006f72a6f ; I2F.F32.S32 R111, R111 ;
    dq 0x53fabe0002972e33 ; IDP.4A.S8.S8 R51, R46.reuse, R41, R124 ;
    dq 0x001c4840fe000712 ; [control word]
    dq 0x5cb8000007072a70 ; I2F.F32.S32 R112, R112 ;
    dq 0x53fa988002a72e31 ; IDP.4A.S8.S8 R49, R46.reuse, R42, R49 ;
    dq 0x5cb8000003372a33 ; I2F.F32.S32 R51, R51 ;
    dq 0x001f8400e22007f0 ; [control word]
    dq 0x53fa990002b72e32 ; IDP.4A.S8.S8 R50, R46, R43, R50 ;
    dq 0x5cb8000003172a31 ; I2F.F32.S32 R49, R49 ;
    dq 0x53fa980002872f30 ; IDP.4A.S8.S8 R48, R47, R40, R48 ;
    dq 0x001fc440fe0207f2 ; [control word]
    dq 0x53fabb8002972f4b ; IDP.4A.S8.S8 R75, R47.reuse, R41, R119 ;
    dq 0x53fab60002a72f6c ; IDP.4A.S8.S8 R108, R47.reuse, R42, R108 ;
    dq 0x5cb8000004b72a4b ; I2F.F32.S32 R75, R75 ;
    dq 0x001fc000e22007f0 ; [control word]
    dq 0x53fab68002b72f6d ; IDP.4A.S8.S8 R109, R47, R43, R109 ;
    dq 0xef4e1001a007392c ; LDS.U.128 R44, [R57+0x1a00] ;
    dq 0x4c98078005b7007c ; MOV R124, c[0x0][0x16c] ;
    dq 0x001fc400fec007fd ; [control word]
    dq 0x5cb8000006c72a6c ; I2F.F32.S32 R108, R108 ;
    dq 0x3828000000577c7c ; SHR.U32 R124, R124, 0x5 ;
    dq 0x5b6c038007c7042f ; ISETP.GE.U32.AND P5, PT, R4, R124, PT ;
    dq 0x101fd800fe200fe6 ; [control word]
    dq 0x5c68000002c71877 ; FMUL R119, R24, R44 ;
    dq 0x598025000757774a ; FFMA R74, R119, R117, R74 ;
    dq 0x5c68000002c71975 ; FMUL R117, R25, R44.reuse ;
    dq 0x001fd480fe2017f1 ; [control word]
    dq 0x5980248007677549 ; FFMA R73, R117, R118, R73 ;
    dq 0x5c68000002c71a75 ; FMUL R117, R26, R44.reuse ;
    dq 0x5c68000002c71b2c ; FMUL R44, R27, R44 ;
    dq 0x181fd808fe2027e1 ; [control word]
    dq 0x5980240007377548 ; FFMA R72, R117, R115, R72 ;
    dq 0x5980220007472c44 ; FFMA R68, R44, R116, R68 ;
    dq 0x5c68000002d7182c ; FMUL R44, R24.reuse, R45.reuse ;
    dq 0x001fd400fe2087f1 ; [control word]
    dq 0x5980218007272c43 ; FFMA R67, R44, R114, R67 ;
    dq 0x5c68000002d7192c ; FMUL R44, R25, R45 ;
    dq 0x5c68000002e71872 ; FMUL R114, R24, R46 ;
    dq 0x001fc480fe2007e1 ; [control word]
    dq 0x5980210007172c42 ; FFMA R66, R44, R113, R66 ;
    dq 0x5c68000002d71a2c ; FMUL R44, R26, R45.reuse ;
    dq 0x5c68000002d71b2d ; FMUL R45, R27, R45 ;
    dq 0x001fc400fe2007f4 ; [control word]
    dq 0x598026800707724d ; FFMA R77, R114, R112, R77 ;
    dq 0x5980208006e72c41 ; FFMA R65, R44, R110, R65 ;
    dq 0x5980270006f72d4e ; FFMA R78, R45, R111, R78 ;
    dq 0x001fc080fea007e1 ; [control word]
    dq 0x5c68000002e7192d ; FMUL R45, R25, R46 ;
    dq 0x5c68000002e71a2c ; FMUL R44, R26, R46.reuse ;
    dq 0x5980260003372d4c ; FFMA R76, R45, R51, R76 ;
    dq 0x001fc000fe200711 ; [control word]
    dq 0x5cb8000003272a2d ; I2F.F32.S32 R45, R50 ;
    dq 0x5980330003172c66 ; FFMA R102, R44, R49, R102 ;
    dq 0x5c68000002e71b2c ; FMUL R44, R27, R46 ;
    dq 0x005c4401fe00015d ; [control word]
    dq 0x5cb8000003072a2e ; I2F.F32.S32 R46, R48 ;
    dq 0x5980318002d72c63 ; FFMA R99, R44, R45, R99 ;
    dq 0xef4e100181073930 ; LDS.U.128 R48, [R57+0x1810] ;
    dq 0x009f8400e6c007f0 ; [control word]
    dq 0x5c68000002f7182d ; FMUL R45, R24, R47 ;
    dq 0x5cb8000006d72a2c ; I2F.F32.S32 R44, R109 ;
    dq 0x5980320002e72d64 ; FFMA R100, R45, R46, R100 ;
    dq 0x001fd080fe2407f1 ; [control word]
    dq 0x5c68000002f7192e ; FMUL R46, R25, R47.reuse ;
    dq 0x5c68000002f71a2d ; FMUL R45, R26, R47.reuse ;
    dq 0x5c68000002f71b2f ; FMUL R47, R27, R47 ;
    dq 0x001fc000ea2007f0 ; [control word]
    dq 0x5980328004b72e65 ; FFMA R101, R46, R75, R101 ;
    dq 0x5cb8000005872a2e ; I2F.F32.S32 R46, R88 ;
    dq 0x5980290006c72d52 ; FFMA R82, R45, R108, R82 ;
    dq 0x003f8402ffa00391 ; [control word]
    dq 0x5cb8000005e72a2d ; I2F.F32.S32 R45, R94 ;
    dq 0x5980288002c72f51 ; FFMA R81, R47, R44, R81 ;
    dq 0x5c6800000307184b ; FMUL R75, R24, R48 ;
    dq 0x001fc4c0fe2207f1 ; [control word]
    dq 0x5c6800000327182f ; FMUL R47, R24.reuse, R50 ;
    dq 0x5c6800000317196c ; FMUL R108, R25.reuse, R49.reuse ;
    dq 0x5c6800000337186e ; FMUL R110, R24, R51 ;
    dq 0x001f8408fe2007f1 ; [control word]
    dq 0x5c6800000307192c ; FMUL R44, R25, R48 ;
    dq 0x5c68000003171a5e ; FMUL R94, R26, R49 ;
    dq 0x5980200005a74b40 ; FFMA R64, R75, R90, R64 ;
    dq 0x001fc000fe2407f1 ; [control word]
    dq 0x5c6800000317185a ; FMUL R90, R24, R49.reuse ;
    dq 0x59801a8006072f58 ; FFMA R88, R47, R96, R53 ;
    dq 0x5c68000003171b35 ; FMUL R53, R27, R49 ;
    dq 0x001fc404fe200031 ; [control word]
    dq 0x5cb8000005372a31 ; I2F.F32.S32 R49, R83 ;
    dq 0x59801f8002e72c3f ; FFMA R63, R44, R46, R63 ;
    dq 0x5c68000003071a60 ; FMUL R96, R26, R48 ;
    dq 0x021fc000fe2007e1 ; [control word]
    dq 0x5980350005475e6a ; FFMA R106, R94, R84, R106 ;
    dq 0x59801b8005c75a4b ; FFMA R75, R90, R92, R55 ;
    dq 0x59801b0002d76c5c ; FFMA R92, R108, R45, R54 ;
    dq 0x001fc400fe200751 ; [control word]
    dq 0xef4e10008107392c ; LDS.U.128 R44, [R57+0x810] ;
    dq 0x59801a0006176e5a ; FFMA R90, R110, R97, R52 ;
    dq 0x5c68000003071b36 ; FMUL R54, R27, R48 ;
    dq 0x081fc400fc2407f1 ; [control word]
    dq 0x5c68000003271930 ; FMUL R48, R25, R50.reuse ;
    dq 0x5c68000003271a37 ; FMUL R55, R26, R50 ;
    dq 0x5c68000003271b34 ; FMUL R52, R27.reuse, R50 ;
    dq 0x003fc480fe2407f1 ; [control word]
    dq 0x5c68000003371932 ; FMUL R50, R25, R51.reuse ;
    dq 0x5c68000003371a61 ; FMUL R97, R26, R51.reuse ;
    dq 0x5c68000003371b53 ; FMUL R83, R27, R51 ;
    dq 0x001fc402fc2007f1 ; [control word]
    dq 0x5980230005773046 ; FFMA R70, R48, R87, R70 ;
    dq 0x5980238003176047 ; FFMA R71, R96, R49, R71 ;
    dq 0x5980340005973768 ; FFMA R104, R55, R89, R104 ;
    dq 0x001fc400e22007f0 ; [control word]
    dq 0x5980228005b73245 ; FFMA R69, R50, R91, R69 ;
    dq 0xef4e1000a1073930 ; LDS.U.128 R48, [R57+0xa10] ;
    dq 0x5980280005f76150 ; FFMA R80, R97, R95, R80 ;
    dq 0x001fc000fe2007f1 ; [control word]
    dq 0x5980338005d73467 ; FFMA R103, R52, R93, R103 ;
    dq 0x5980348005673569 ; FFMA R105, R53, R86, R105 ;
    dq 0x598035800557366b ; FFMA R107, R54, R85, R107 ;
    dq 0x009f8400ffa00731 ; [control word]
    dq 0xef4e1000c1073934 ; LDS.U.128 R52, [R57+0xc10] ;
    dq 0x598027800627534f ; FFMA R79, R83, R98, R79 ;
    dq 0x53faff8001c72c5f ; IDP.4A.S8.S8 R95, R44, R28, RZ ;
    dq 0x001fc4c0fe2607f1 ; [control word]
    dq 0x53faff8001c72d5b ; IDP.4A.S8.S8 R91, R45.reuse, R28.reuse, RZ ;
    dq 0x53faff8001c72e59 ; IDP.4A.S8.S8 R89, R46.reuse, R28.reuse, RZ ;
    dq 0x53faff8001c72f5d ; IDP.4A.S8.S8 R93, R47, R28, RZ ;
    dq 0x001f8480fe2407f1 ; [control word]
    dq 0x53faff8001d72c5e ; IDP.4A.S8.S8 R94, R44, R29.reuse, RZ ;
    dq 0x53faff8001d72d1c ; IDP.4A.S8.S8 R28, R45, R29.reuse, RZ ;
    dq 0x53faff8001d72e57 ; IDP.4A.S8.S8 R87, R46, R29, RZ ;
    dq 0x101fc4c0fe2207f1 ; [control word]
    dq 0x53faff8001d72f56 ; IDP.4A.S8.S8 R86, R47.reuse, R29, RZ ;
    dq 0x53faff8001e72c55 ; IDP.4A.S8.S8 R85, R44.reuse, R30.reuse, RZ ;
    dq 0x53faff8001e72d6c ; IDP.4A.S8.S8 R108, R45, R30.reuse, RZ ;
    dq 0x001f8400fe2407f1 ; [control word]
    dq 0x53faff8001e72e53 ; IDP.4A.S8.S8 R83, R46, R30.reuse, RZ ;
    dq 0x53faff8001e72f54 ; IDP.4A.S8.S8 R84, R47, R30, RZ ;
    dq 0x53faff8001f72c1d ; IDP.4A.S8.S8 R29, R44, R31, RZ ;
    dq 0x001fc480fe2407f1 ; [control word]
    dq 0x53faff8001f72d1e ; IDP.4A.S8.S8 R30, R45, R31.reuse, RZ ;
    dq 0x53faff8001f72e60 ; IDP.4A.S8.S8 R96, R46, R31.reuse, RZ ;
    dq 0x53faff8001f72f61 ; IDP.4A.S8.S8 R97, R47, R31, RZ ;
    dq 0x001f8440fe220ff1 ; [control word]
    dq 0x53faaf800207305f ; IDP.4A.S8.S8 R95, R48.reuse, R32, R95 ;
    dq 0x53faaf000217305e ; IDP.4A.S8.S8 R94, R48.reuse, R33, R94 ;
    dq 0x53faaa8002273055 ; IDP.4A.S8.S8 R85, R48, R34, R85 ;
    dq 0x081fc040fe2407f1 ; [control word]
    dq 0x53fa8e800237302e ; IDP.4A.S8.S8 R46, R48, R35.reuse, R29 ;
    dq 0x53fa8e000217312f ; IDP.4A.S8.S8 R47, R49.reuse, R33, R28 ;
    dq 0x53fa8f0002373130 ; IDP.4A.S8.S8 R48, R49.reuse, R35, R30 ;
    dq 0x001fc4c0fe200711 ; [control word]
    dq 0xef4e1000e107391c ; LDS.U.128 R28, [R57+0xe10] ;
    dq 0x53faad800207315b ; IDP.4A.S8.S8 R91, R49.reuse, R32.reuse, R91 ;
    dq 0x53fab6000227312c ; IDP.4A.S8.S8 R44, R49, R34, R108 ;
    dq 0x181fc440fe2007e1 ; [control word]
    dq 0x53faac800207322d ; IDP.4A.S8.S8 R45, R50, R32, R89 ;
    dq 0x53faae8002073331 ; IDP.4A.S8.S8 R49, R51.reuse, R32, R93 ;
    dq 0x53faab8002173257 ; IDP.4A.S8.S8 R87, R50.reuse, R33.reuse, R87 ;
    dq 0x001fc4c0fe2207f1 ; [control word]
    dq 0x53faab0002173356 ; IDP.4A.S8.S8 R86, R51.reuse, R33, R86 ;
    dq 0x53faa98002273253 ; IDP.4A.S8.S8 R83, R50.reuse, R34.reuse, R83 ;
    dq 0x53fab00002373259 ; IDP.4A.S8.S8 R89, R50, R35, R96 ;
    dq 0x0009c400fe0007e1 ; [control word]
    dq 0x53faaa0002273354 ; IDP.4A.S8.S8 R84, R51, R34, R84 ;
    dq 0x53fab08002373361 ; IDP.4A.S8.S8 R97, R51, R35, R97 ;
    dq 0xef4e1001a1073920 ; LDS.U.128 R32, [R57+0x1a10] ;
    dq 0x001fc480fe2617f1 ; [control word]
    dq 0x53faaf800247345f ; IDP.4A.S8.S8 R95, R52.reuse, R36.reuse, R95 ;
    dq 0x53faad800247355b ; IDP.4A.S8.S8 R91, R53, R36.reuse, R91 ;
    dq 0x53fa96800247362d ; IDP.4A.S8.S8 R45, R54, R36, R45 ;
    dq 0x101fc400fc2207f1 ; [control word]
    dq 0x53faaf000257345e ; IDP.4A.S8.S8 R94, R52.reuse, R37, R94 ;
    dq 0x53faaa8002673455 ; IDP.4A.S8.S8 R85, R52, R38, R85 ;
    dq 0x53fa97000277342e ; IDP.4A.S8.S8 R46, R52, R39.reuse, R46 ;
    dq 0x081fc440fe2607f1 ; [control word]
    dq 0x53faa98002673653 ; IDP.4A.S8.S8 R83, R54.reuse, R38.reuse, R83 ;
    dq 0x53fa97800257352f ; IDP.4A.S8.S8 R47, R53.reuse, R37, R47 ;
    dq 0x53fa96000267352c ; IDP.4A.S8.S8 R44, R53.reuse, R38, R44 ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x53fa980002773530 ; IDP.4A.S8.S8 R48, R53, R39, R48 ;
    dq 0x53faab8002573657 ; IDP.4A.S8.S8 R87, R54, R37, R87 ;
    dq 0x53faac8002773659 ; IDP.4A.S8.S8 R89, R54, R39, R89 ;
    dq 0x101fc081fe4207f1 ; [control word]
    dq 0x53fa988002473731 ; IDP.4A.S8.S8 R49, R55.reuse, R36, R49 ;
    dq 0x53faaf8002871c5f ; IDP.4A.S8.S8 R95, R28, R40.reuse, R95 ;
    dq 0x53faad8002871d5b ; IDP.4A.S8.S8 R91, R29, R40.reuse, R91 ;
    dq 0x009cc800fe000712 ; [control word]
    dq 0x5cb8000005f72a5f ; I2F.F32.S32 R95, R95 ;
    dq 0x53fa968002871e32 ; IDP.4A.S8.S8 R50, R30, R40, R45 ;
    dq 0x5cb8000005b72a39 ; I2F.F32.S32 R57, R91 ;
    dq 0x001f8400ea2207f0 ; [control word]
    dq 0x53faab0002573756 ; IDP.4A.S8.S8 R86, R55.reuse, R37, R86 ;
    dq 0x5cb8000003272a32 ; I2F.F32.S32 R50, R50 ;
    dq 0x53faaa0002673754 ; IDP.4A.S8.S8 R84, R55, R38, R84 ;
    dq 0x181fc040fe4007f1 ; [control word]
    dq 0x53fab08002773761 ; IDP.4A.S8.S8 R97, R55, R39, R97 ;
    dq 0x53faaf0002971c24 ; IDP.4A.S8.S8 R36, R28.reuse, R41, R94 ;
    dq 0x53faaa8002a71c25 ; IDP.4A.S8.S8 R37, R28.reuse, R42.reuse, R85 ;
    dq 0x001fc800fe0007f2 ; [control word]
    dq 0x5cb8000002472a24 ; I2F.F32.S32 R36, R36 ;
    dq 0x53fa970002b71c2e ; IDP.4A.S8.S8 R46, R28, R43, R46 ;
    dq 0x5cb8000002572a25 ; I2F.F32.S32 R37, R37 ;
    dq 0x011f8400fe2007f0 ; [control word]
    dq 0x53faa98002a71e1c ; IDP.4A.S8.S8 R28, R30, R42, R83 ;
    dq 0x5cb8000002e72a2e ; I2F.F32.S32 R46, R46 ;
    dq 0x5c68000002071835 ; FMUL R53, R24, R32 ;
    dq 0x001fc440fe0607f2 ; [control word]
    dq 0x53fa978002971d2f ; IDP.4A.S8.S8 R47, R29.reuse, R41.reuse, R47 ;
    dq 0x53fa960002a71d2c ; IDP.4A.S8.S8 R44, R29.reuse, R42, R44 ;
    dq 0x5cb8000002f72a2f ; I2F.F32.S32 R47, R47 ;
    dq 0x001fc440fe0007f2 ; [control word]
    dq 0x53fa980002b71d30 ; IDP.4A.S8.S8 R48, R29, R43, R48 ;
    dq 0x5c68000002171834 ; FMUL R52, R24.reuse, R33 ;
    dq 0x5cb8000003072a30 ; I2F.F32.S32 R48, R48 ;
    dq 0x101fc000fc4007f1 ; [control word]
    dq 0x5c68000002271853 ; FMUL R83, R24, R34 ;
    dq 0x53faab8002971e1d ; IDP.4A.S8.S8 R29, R30, R41, R87 ;
    dq 0x53faac8002b71e1e ; IDP.4A.S8.S8 R30, R30, R43.reuse, R89 ;
    dq 0x081fc040fe4007f1 ; [control word]
    dq 0x5cb8000001d72a1d ; I2F.F32.S32 R29, R29 ;
    dq 0x53fa988002871f33 ; IDP.4A.S8.S8 R51, R31.reuse, R40, R49 ;
    dq 0x53faab0002971f29 ; IDP.4A.S8.S8 R41, R31.reuse, R41, R86 ;
    dq 0x001fc840fe200771 ; [control word]
    dq 0x5cb8000003372a33 ; I2F.F32.S32 R51, R51 ;
    dq 0x53faaa0002a71f2a ; IDP.4A.S8.S8 R42, R31.reuse, R42, R84 ;
    dq 0x53fab08002b71f2b ; IDP.4A.S8.S8 R43, R31, R43, R97 ;
    dq 0x001f8400f22007f0 ; [control word]
    dq 0x5c68000002371854 ; FMUL R84, R24, R35 ;
    dq 0x5cb8000002b72a55 ; I2F.F32.S32 R85, R43 ;
    dq 0x5c6800000207192d ; FMUL R45, R25, R32 ;
    dq 0x001fc4c0fe2607f1 ; [control word]
    dq 0x5c68000002171936 ; FMUL R54, R25.reuse, R33.reuse ;
    dq 0x5c6800000227191f ; FMUL R31, R25.reuse, R34.reuse ;
    dq 0x5c68000002371927 ; FMUL R39, R25, R35 ;
    dq 0x001f8440fe2207f1 ; [control word]
    dq 0x5c68000002071a28 ; FMUL R40, R26.reuse, R32 ;
    dq 0x5c68000002171a18 ; FMUL R24, R26.reuse, R33 ;
    dq 0x5c68000002271a19 ; FMUL R25, R26, R34 ;
    dq 0x101fc401fe2207f1 ; [control word]
    dq 0x5c68000002071b31 ; FMUL R49, R27.reuse, R32 ;
    dq 0x5980200005f73540 ; FFMA R64, R53, R95, R64 ;
    dq 0x5c68000002371a1a ; FMUL R26, R26, R35.reuse ;
    dq 0x081fc400e22207f0 ; [control word]
    dq 0x5c68000002171b26 ; FMUL R38, R27.reuse, R33 ;
    dq 0x5cb8000002a72a21 ; I2F.F32.S32 R33, R42 ;
    dq 0x5c68000002271b22 ; FMUL R34, R27.reuse, R34 ;
    dq 0x005fc000e22007f0 ; [control word]
    dq 0x5c68000002371b20 ; FMUL R32, R27, R35 ;
    dq 0x5cb8000002c72a1b ; I2F.F32.S32 R27, R44 ;
    dq 0x5980258003973437 ; FFMA R55, R52, R57, R75 ;
    dq 0x001d4404fe000731 ; [control word]
    dq 0x5cb8000001c72a23 ; I2F.F32.S32 R35, R28 ;
    dq 0x59802c0003275335 ; FFMA R53, R83, R50, R88 ;
    dq 0x5cb8000002972a32 ; I2F.F32.S32 R50, R41 ;
    dq 0x001f8400ee2047f0 ; [control word]
    dq 0x59802d0003375434 ; FFMA R52, R84, R51, R90 ;
    dq 0x5cb8000001e72a39 ; I2F.F32.S32 R57, R30 ;
    dq 0x59801f8002472d3f ; FFMA R63, R45, R36, R63 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x59802e0002f73636 ; FFMA R54, R54, R47, R92 ;
    dq 0x5980230001d71f46 ; FFMA R70, R31, R29, R70 ;
    dq 0x5980238002572847 ; FFMA R71, R40, R37, R71 ;
    dq 0x021f8400fe2007f1 ; [control word]
    dq 0x5980358002e7316b ; FFMA R107, R49, R46, R107 ;
    dq 0x5980348003072669 ; FFMA R105, R38, R48, R105 ;
    dq 0x598027800557204f ; FFMA R79, R32, R85, R79 ;
    dq 0x005fc400fe200ff1 ; [control word]
    dq 0x5980280002171a50 ; FFMA R80, R26, R33, R80 ;
    dq 0x5980350001b7186a ; FFMA R106, R24, R27, R106 ;
    dq 0x5980340002371968 ; FFMA R104, R25, R35, R104 ;
    dq 0x001ff408fe0027f1 ; [control word]
    dq 0x5980228003272745 ; FFMA R69, R39, R50, R69 ;
    dq 0x5980338003972267 ; FFMA R103, R34, R57, R103 ;
    dq 0xe24000003585000f ; @P5 BRA 0x20f8 ;
    dq 0x001fc400e22307f0 ; [control word]
    dq 0x382800000037040a ; SHR.U32 R10, R4.reuse, 0x3 ;
    dq 0xf0c800000217007c ; S2R R124, SR_TID.X ;
    dq 0x1c10000002070707 ; IADD32I R7.CC, R7, 0x20 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x040000000077040b ; LOP32I.AND R11, R4, 0x7 ;
    dq 0x5b6b03800ff77b37 ; ISETP.NE.AND P6, PT, R123, RZ, PT ;
    dq 0x5c9807800ff7003e ; MOV R62, RZ ;
    dq 0x001fc400fe2007e1 ; [control word]
    dq 0x5c9807800ff7000f ; MOV R15, RZ ;
    dq 0x36247f9000170e0e ; XMAD.PSL.CLO R14, R14.H1, 0x1, RZ ;
    dq 0x5c1008000087ff08 ; IADD.X R8, RZ, R8 ;
    dq 0x001fc440fe2007f1 ; [control word]
    dq 0x1c10000000473d3d ; IADD32I R61.CC, R61, 0x4 ;
    dq 0x0400000000370b28 ; LOP32I.AND R40, R11.reuse, 0x3 ;
    dq 0x3828000000270b0c ; SHR.U32 R12, R11, 0x2 ;
    dq 0x001fc400fe2007e1 ; [control word]
    dq 0x5c9807800ff70010 ; MOV R16, RZ ;
    dq 0x5c9807800ff70013 ; MOV R19, RZ ;
    dq 0x5c9807800ff7003a ; MOV R58, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c10080003c7ff3c ; IADD.X R60, RZ, R60 ;
    dq 0x38443000001728ff ; LOP.AND.NZ P4, RZ, R40, 0x1 ;
    dq 0x5c98078003d60026 ; @P6 MOV R38, R61 ;
    dq 0x001fc800fe4007e1 ; [control word]
    dq 0x5c9807800ff7003b ; MOV R59, RZ ;
    dq 0x5c9807800ff70014 ; MOV R20, RZ ;
    dq 0x5c98078003c60027 ; @P6 MOV R39, R60 ;
    dq 0x001ff401fec007b1 ; [control word]
    dq 0xeed420000006263e ; @P6 LDG.E R62, [R38] ;
    dq 0x0400000000377c7c ; LOP32I.AND R124, R124, 0x3 ;
    dq 0x3848000000377c7c ; SHL R124, R124, 0x3 ;
    dq 0x001fc400fca007f1 ; [control word]
    dq 0x36003e000c070a09 ; XMAD R9, R10, 0xc0, R124 ;
    dq 0x4c98078005b7007c ; MOV R124, c[0x0][0x16c] ;
    dq 0x362004900c070a09 ; XMAD.PSL R9, R10.H1, 0xc0, R9 ;
    dq 0x001fc4c0fe2007f5 ; [control word]
    dq 0x3828000000877c7c ; SHR.U32 R124, R124, 0x8 ;
    dq 0x5c18030000970c17 ; ISCADD R23, R12.reuse, R9.reuse, 0x6 ;
    dq 0x36007f800d077c0d ; XMAD R13, R124, 0xd0, RZ ;
    dq 0x001fc400fc6007f1 ; [control word]
    dq 0x5c18028000970c0c ; ISCADD R12, R12, R9, 0x5 ;
    dq 0x5c9807800ff70009 ; MOV R9, RZ ;
    dq 0x1c00000002041717 ; @P4 IADD32I R23, R23, 0x20 ;
    dq 0x001fc400fe2207f1 ; [control word]
    dq 0x362006900d077c1f ; XMAD.PSL R31, R124.H1.reuse, 0xd0, R13 ;
    dq 0x36007f800c077c0d ; XMAD R13, R124, 0xc0, RZ ;
    dq 0x1c00000008070c18 ; IADD32I R24, R12, 0x80 ;
    dq 0x081fc400fc4007f1 ; [control word]
    dq 0x5b6c038000077a37 ; ISETP.GE.U32.AND P6, PT, R122, R0, PT ;
    dq 0x5c9807800ff7000c ; MOV R12, RZ ;
    dq 0x5c18008001f70a1f ; ISCADD R31, R10.reuse, R31, 0x1 ;
    dq 0x001fc400fe2007f5 ; [control word]
    dq 0x362006900c077c0d ; XMAD.PSL R13, R124.H1, 0xc0, R13 ;
    dq 0x5c10800000271f1c ; IADD R28.CC, R31, R2 ;
    dq 0x5c18020000d70a0a ; ISCADD R10, R10, R13, 0x4 ;
    dq 0x001fc000fc4007f4 ; [control word]
    dq 0x36247f9000170d0d ; XMAD.PSL.CLO R13, R13.H1, 0x1, RZ ;
    dq 0x5c1008000037ff1d ; IADD.X R29, RZ, R3 ;
    dq 0x5c10800000571f1e ; IADD R30.CC, R31, R5 ;
    dq 0x001fd000fe2007b1 ; [control word]
    dq 0xeed2200000001c0d ; @P0 LDG.E.U16 R13, [R28] ;
    dq 0x5c18008000a70b0b ; ISCADD R11, R11, R10, 0x1 ;
    dq 0x5c9807800ff7000a ; MOV R10, RZ ;
    dq 0x001ed800fe0007f2 ; [control word]
    dq 0x5c1008000067ff1f ; IADD.X R31, RZ, R6 ;
    dq 0x5c10800000270b20 ; IADD R32.CC, R11, R2 ;
    dq 0xeed2200000031e0e ; @P3 LDG.E.U16 R14, [R30] ;
    dq 0x001ec480fe0007e2 ; [control word]
    dq 0x5c1008000037ff21 ; IADD.X R33, RZ, R3 ;
    dq 0x5c10800000570b22 ; IADD R34.CC, R11, R5.reuse ;
    dq 0xeed1200000002009 ; @P0 LDG.E.S8 R9, [R32] ;
    dq 0x101fc800f6a007f0 ; [control word]
    dq 0x5c9807800ff7000b ; MOV R11, RZ ;
    dq 0xeed120000010200a ; @P0 LDG.E.S8 R10, [R32+0x1] ;
    dq 0x5c1008000067ff23 ; IADD.X R35, RZ, R6.reuse ;
    dq 0x001fc000f6c207f0 ; [control word]
    dq 0x5c10800000271724 ; IADD R36.CC, R23.reuse, R2 ;
    dq 0xeed120000003220b ; @P3 LDG.E.S8 R11, [R34] ;
    dq 0x5c1008000037ff25 ; IADD.X R37, RZ, R3 ;
    dq 0x001ed800fe0007b2 ; [control word]
    dq 0xeed120000013220c ; @P3 LDG.E.S8 R12, [R34+0x1] ;
    dq 0x5c10800000571716 ; IADD R22.CC, R23, R5 ;
    dq 0xeed42000000a2410 ; @!P2 LDG.E R16, [R36] ;
    dq 0x001fc000f64007f0 ; [control word]
    dq 0x5c1008000067ff17 ; IADD.X R23, RZ, R6 ;
    dq 0xeed4200000472412 ; LDG.E R18, [R36+0x4] ;
    dq 0x5c1080000027181a ; IADD R26.CC, R24, R2 ;
    dq 0x0002d000fe0007b2 ; [control word]
    dq 0xeed4200000091614 ; @!P1 LDG.E R20, [R22] ;
    dq 0x38443000002728ff ; LOP.AND.NZ P4, RZ, R40, 0x2 ;
    dq 0xeed4200000471616 ; LDG.E R22, [R22+0x4] ;
    dq 0x001ed800fe0007e2 ; [control word]
    dq 0x5c1008000037ff1b ; IADD.X R27, RZ, R3 ;
    dq 0x5c10800000571818 ; IADD R24.CC, R24, R5 ;
    dq 0xeed42000000a1a0f ; @!P2 LDG.E R15, [R26] ;
    dq 0x003fc000364007f0 ; [control word]
    dq 0x5c1008000067ff19 ; IADD.X R25, RZ, R6 ;
    dq 0xeed4200000471a11 ; LDG.E R17, [R26+0x4] ;
    dq 0x5c10000002872817 ; IADD R23, R40, R40 ;
    dq 0x005fc40017a000b5 ; [control word]
    dq 0xeed4200000091813 ; @!P1 LDG.E R19, [R24] ;
    dq 0xeed4200000471815 ; LDG.E R21, [R24+0x4] ;
    dq 0x5c980780007e001a ; @!P6 MOV R26, R7 ;
    dq 0x001ff400168007f2 ; [control word]
    dq 0x5c980780008e001b ; @!P6 MOV R27, R8 ;
    dq 0xeed52000000e1a3a ; @!P6 LDG.E.64 R58, [R26] ;
    dq 0xe24000003585000f ; @P5 BRA 0x2458 ;
    dq 0x001c4401fe0007f3 ; [control word]
    dq 0xf0f0000034470000 ; DEPBAR.LE SB5, 0x4 ;
    dq 0x5c98078001070018 ; MOV R24, R16 ;
    dq 0xf0c800000217001e ; S2R R30, SR_TID.X ;
    dq 0x001f8400fea007f0 ; [control word]
    dq 0x5c28000001770f0f ; SHR.U32 R15, R15, R23 ;
    dq 0xe290000030000000 ; SSY 0x2438 ;
    dq 0x3828000000441818 ; @P4 SHR.U32 R24, R24, 0x4 ;
    dq 0x001f8c00fc2007e1 ; [control word]
    dq 0x0400303030370f10 ; LOP32I.AND R16, R15, 0x3030303 ;
    dq 0x5c98078001270019 ; MOV R25, R18 ;
    dq 0x5c98078001470012 ; MOV R18, R20 ;
    dq 0x001fcc00fe0007e1 ; [control word]
    dq 0x0400f0f0f0f7180f ; LOP32I.AND R15, R24, 0xf0f0f0f ;
    dq 0x5c98078001670018 ; MOV R24, R22 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x001fc480fe2407f1 ; [control word]
    dq 0x5c28000001771313 ; SHR.U32 R19, R19, R23.reuse ;
    dq 0x5c28000001771515 ; SHR.U32 R21, R21, R23.reuse ;
    dq 0x5c28000001771111 ; SHR.U32 R17, R17, R23 ;
    dq 0x001f8400fc2007f1 ; [control word]
    dq 0x3828000000441919 ; @P4 SHR.U32 R25, R25, 0x4 ;
    dq 0x3828000000441212 ; @P4 SHR.U32 R18, R18, 0x4 ;
    dq 0x3828000000441818 ; @P4 SHR.U32 R24, R24, 0x4 ;
    dq 0x001f8400fc2007f1 ; [control word]
    dq 0x0400303030371314 ; LOP32I.AND R20, R19, 0x3030303 ;
    dq 0x5c18020000f71010 ; ISCADD R16, R16, R15, 0x4 ;
    dq 0x0400303030371516 ; LOP32I.AND R22, R21, 0x3030303 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x0400303030371111 ; LOP32I.AND R17, R17, 0x3030303 ;
    dq 0x0400f0f0f0f7190f ; LOP32I.AND R15, R25, 0xf0f0f0f ;
    dq 0x0400f0f0f0f71213 ; LOP32I.AND R19, R18, 0xf0f0f0f ;
    dq 0x001fc400fe2007f4 ; [control word]
    dq 0x0400f0f0f0f71815 ; LOP32I.AND R21, R24, 0xf0f0f0f ;
    dq 0x5c18020000f71112 ; ISCADD R18, R17, R15, 0x4 ;
    dq 0x5c18020001371414 ; ISCADD R20, R20, R19, 0x4 ;
    dq 0x001f8400fc6007e1 ; [control word]
    dq 0x5c18020001571616 ; ISCADD R22, R22, R21, 0x4 ;
    dq 0x048202020207100f ; LOP32I.AND R15, ~R16, 0x20202020 ;
    dq 0x0482020202071211 ; LOP32I.AND R17, ~R18, 0x20202020 ;
    dq 0x003f8400fc2007e1 ; [control word]
    dq 0x0482020202071413 ; LOP32I.AND R19, ~R20, 0x20202020 ;
    dq 0x0482020202071615 ; LOP32I.AND R21, ~R22, 0x20202020 ;
    dq 0x0400000000371e1e ; LOP32I.AND R30, R30, 0x3 ;
    dq 0x001f8400fc2007e2 ; [control word]
    dq 0x36007f8000770f18 ; XMAD R24, R15, 0x7, RZ ;
    dq 0x36007f800077111a ; XMAD R26, R17, 0x7, RZ ;
    dq 0x36007f800077131c ; XMAD R28, R19, 0x7, RZ ;
    dq 0x001f8400fc2007f1 ; [control word]
    dq 0x36007f800077151b ; XMAD R27, R21, 0x7, RZ ;
    dq 0x5b6a03800ff71e37 ; ISETP.NE.U32.AND P6, PT, R30, RZ, PT ;
    dq 0x04400001e0073838 ; LOP32I.XOR R56, R56, 0x1e00 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x36200c1000770f0f ; XMAD.PSL R15, R15.H1, 0x7, R24 ;
    dq 0x0401f1f1f1f71010 ; LOP32I.AND R16, R16, 0x1f1f1f1f ;
    dq 0x36200d1000771111 ; XMAD.PSL R17, R17.H1, 0x7, R26 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x0401f1f1f1f71212 ; LOP32I.AND R18, R18, 0x1f1f1f1f ;
    dq 0x36200e1000771313 ; XMAD.PSL R19, R19.H1, 0x7, R28 ;
    dq 0x0401f1f1f1f71414 ; LOP32I.AND R20, R20, 0x1f1f1f1f ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x36200d9000771515 ; XMAD.PSL R21, R21.H1, 0x7, R27 ;
    dq 0x0401f1f1f1f71616 ; LOP32I.AND R22, R22, 0x1f1f1f1f ;
    dq 0x5c10000003877818 ; IADD R24, R120, R56 ;
    dq 0x0003f400fe0007e4 ; [control word]
    dq 0x5c10000001070f19 ; IADD R25, R15, R16 ;
    dq 0x5c1000000127111a ; IADD R26, R17, R18 ;
    dq 0xef5c000000071819 ; STS [R24], R25 ;
    dq 0x001fc0001e8007f0 ; [control word]
    dq 0x5c1000000147131b ; IADD R27, R19, R20 ;
    dq 0xef5c00002007181a ; STS [R24+0x200], R26 ;
    dq 0x5c1000000167151d ; IADD R29, R21, R22 ;
    dq 0x0003d000fe0000f4 ; [control word]
    dq 0xef5c00001007181b ; STS [R24+0x100], R27 ;
    dq 0x5c1000000387791c ; IADD R28, R121, R56 ;
    dq 0xef5c00003007181d ; STS [R24+0x300], R29 ;
    dq 0x001ff4001e2100f1 ; [control word]
    dq 0xef5c000100071c3a ; STS [R28+0x1000], R58 ;
    dq 0xef5c000110071c3b ; STS [R28+0x1100], R59 ;
    dq 0xf0f800000006000f ; @P6 SYNC ;
    dq 0x001c4400fe200ff0 ; [control word]
    dq 0x5c18010003877f18 ; ISCADD R24, R127, R56, 0x2 ;
    dq 0x5ca8018000d70619 ; F2F.F32.F16.RZ R25, R13 ;
    dq 0x5cb8000000972a1a ; I2F.F32.S32 R26, R9 ;
    dq 0x001d4400fe200731 ; [control word]
    dq 0x5cb8000000a72a1b ; I2F.F32.S32 R27, R10 ;
    dq 0x5ca8018000e7061c ; F2F.F32.F16.RZ R28, R14 ;
    dq 0x5cb8000000b72a1d ; I2F.F32.S32 R29, R11 ;
    dq 0x003f90009fa00771 ; [control word]
    dq 0x5cb8000000c72a1e ; I2F.F32.S32 R30, R12 ;
    dq 0xef5c0001c007183e ; STS [R24+0x1c00], R62 ;
    dq 0x5c68000001a7191a ; FMUL R26, R25, R26 ;
    dq 0x089fc0009e8017f0 ; [control word]
    dq 0x5c68000001b7191b ; FMUL R27, R25, R27 ;
    dq 0xef5c00018007181a ; STS [R24+0x1800], R26 ;
    dq 0x5c68000001d71c1d ; FMUL R29, R28.reuse, R29 ;
    dq 0x0013d008fe0004f4 ; [control word]
    dq 0xef5c0001a007181b ; STS [R24+0x1a00], R27 ;
    dq 0x5c68000001e71c1e ; FMUL R30, R28, R30 ;
    dq 0xef5c00019007181d ; STS [R24+0x1900], R29 ;
    dq 0x001ffc00ffa004f1 ; [control word]
    dq 0xef5c0001b007181e ; STS [R24+0x1b00], R30 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0x001fc000ffa007f5 ; [control word]
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0xe2400ffe5087000f ; BRA 0x960 ;
    dq 0x4c98078005a70002 ; MOV R2, c[0x0][0x168] ;
    dq 0x001fd800fe000f11 ; [control word]
    dq 0xf0c8000002670019 ; S2R R25, SR_CTAID.Y ;
    dq 0x4c98078005e70004 ; MOV R4, c[0x0][0x178] ;
    dq 0xe29000002f000000 ; SSY 0x2770 ;
    dq 0x003fc400e7e007f0 ; [control word]
    dq 0x4b44020005e70202 ; ICMP.EQ.U32 R2, R2, c[0x0][0x178], R4 ;
    dq 0xf0c8000002170018 ; S2R R24, SR_TID.X ;
    dq 0x3848000000771919 ; SHL R25, R25, 0x7 ;
    dq 0x001fb400fec017f6 ; [control word]
    dq 0x3828000000471818 ; SHR.U32 R24, R24, 0x4 ;
    dq 0x5c18018001971803 ; ISCADD R3, R24, R25, 0x3 ;
    dq 0x4b6c038005a70307 ; ISETP.GE.U32.AND P0, PT, R3, c[0x0][0x168], PT ;
    dq 0x001fd820fe0007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5c18010007d77e09 ; ISCADD R9, R126, R125, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x2578 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038000070907 ; ISETP.GE.U32.AND P0, PT, R9, R0, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00018000270904 ; XMAD R4, R9, R2, R3 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800270906 ; XMAD.MRG R6, R9, R2.H1, RZ ;
    dq 0x4b6a038005d7ff2f ; ISETP.NE.U32.AND P5, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800670904 ; XMAD.PSL.CBCC R4, R9.H1, R6.H1, R4 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe2400000010d000f ; @!P5 BRA 0x2560 ;
    dq 0xeed4200000070407 ; LDG.E R7, [R4] ;
    dq 0x5c58000000774a4a ; FADD R74, R74, R7 ;
    dq 0x003fc000ffa000f1 ; [control word]
    dq 0xeedc20000007044a ; STG.E [R4], R74 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000170905 ; IADD32I R5, R9, 0x1 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x2620 ;
    dq 0x5b6c038000070507 ; ISETP.GE.U32.AND P0, PT, R5, R0, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x5b00018000270504 ; XMAD R4, R5, R2, R3 ;
    dq 0x5b007fa800270506 ; XMAD.MRG R6, R5, R2.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30021800670505 ; XMAD.PSL.CBCC R5, R5.H1, R6.H1, R4 ;
    dq 0x3828000001e70506 ; SHR.U32 R6, R5.reuse, 0x1e ;
    dq 0x4c18810005070504 ; ISCADD R4.CC, R5, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170605 ; IADD.X R5, R6, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2610 ;
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000674949 ; FADD R73, R73, R6 ;
    dq 0xeedc200000070449 ; STG.E [R4], R73 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec00ff0 ; [control word]
    dq 0x1c00000000270905 ; IADD32I R5, R9, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x26d0 ;
    dq 0x5b6c038000070507 ; ISETP.GE.U32.AND P0, PT, R5, R0, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00018000270504 ; XMAD R4, R5, R2, R3 ;
    dq 0x5b007fa800270506 ; XMAD.MRG R6, R5, R2.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800670505 ; XMAD.PSL.CBCC R5, R5.H1, R6.H1, R4 ;
    dq 0x3828000001e70504 ; SHR.U32 R4, R5.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070506 ; ISCADD R6.CC, R5, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170407 ; IADD.X R7, R4, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x26b8 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070605 ; LDG.E R5, [R6] ;
    dq 0x5c58000000574848 ; FADD R72, R72, R5 ;
    dq 0xeedc200000070648 ; STG.E [R6], R72 ;
    dq 0x001fb400fec007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000370909 ; IADD32I R9, R9, 0x3 ;
    dq 0x5b6c038000070907 ; ISETP.GE.U32.AND P0, PT, R9, R0, PT ;
    dq 0x001fc401fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00018000270906 ; XMAD R6, R9, R2, R3 ;
    dq 0x5b007fa800270904 ; XMAD.MRG R4, R9, R2.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30031800470906 ; XMAD.PSL.CBCC R6, R9.H1, R4.H1, R6 ;
    dq 0x3828000001e70604 ; SHR.U32 R4, R6.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070606 ; ISCADD R6.CC, R6, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170407 ; IADD.X R7, R4, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2758 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070605 ; LDG.E R5, [R6] ;
    dq 0x5c58000000574444 ; FADD R68, R68, R5 ;
    dq 0xeedc200000070644 ; STG.E [R6], R68 ;
    dq 0x001fd801fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000170307 ; IADD32I R7, R3, 0x1 ;
    dq 0xe29000002b800000 ; SSY 0x2a38 ;
    dq 0x041fc000ffa007ed ; [control word]
    dq 0x4b6c038005a70707 ; ISETP.GE.U32.AND P0, PT, R7, c[0x0][0x168], PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5c18010007d77e09 ; ISCADD R9, R126, R125, 0x2 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x2840 ;
    dq 0x5b6c038000070907 ; ISETP.GE.U32.AND P0, PT, R9, R0, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x5b00038000270904 ; XMAD R4, R9, R2, R7 ;
    dq 0x5b007fa800270906 ; XMAD.MRG R6, R9, R2.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30021800670904 ; XMAD.PSL.CBCC R4, R9.H1, R6.H1, R4 ;
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2830 ;
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000674343 ; FADD R67, R67, R6 ;
    dq 0xeedc200000070443 ; STG.E [R4], R67 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec00ff0 ; [control word]
    dq 0x1c00000000170905 ; IADD32I R5, R9, 0x1 ;
    dq 0xe290000009800000 ; SSY 0x28f0 ;
    dq 0x5b6c038000070507 ; ISETP.GE.U32.AND P0, PT, R5, R0, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00038000270504 ; XMAD R4, R5, R2, R7 ;
    dq 0x5b007fa800270506 ; XMAD.MRG R6, R5, R2.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800670504 ; XMAD.PSL.CBCC R4, R5.H1, R6.H1, R4 ;
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x28d8 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070408 ; LDG.E R8, [R4] ;
    dq 0x5c58000000874242 ; FADD R66, R66, R8 ;
    dq 0xeedc200000070442 ; STG.E [R4], R66 ;
    dq 0x001fd801fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000270905 ; IADD32I R5, R9, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x2998 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038000070507 ; ISETP.GE.U32.AND P0, PT, R5, R0, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00038000270504 ; XMAD R4, R5, R2, R7 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800270506 ; XMAD.MRG R6, R5, R2.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800670504 ; XMAD.PSL.CBCC R4, R5.H1, R6.H1, R4 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x2980 ;
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x5c58000000674141 ; FADD R65, R65, R6 ;
    dq 0x001fd800ffa000f1 ; [control word]
    dq 0xeedc200000070441 ; STG.E [R4], R65 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000370909 ; IADD32I R9, R9, 0x3 ;
    dq 0x003f8400ffa007ed ; [control word]
    dq 0x5b6c038000070907 ; ISETP.GE.U32.AND P0, PT, R9, R0, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00038000270904 ; XMAD R4, R9, R2, R7 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800270906 ; XMAD.MRG R6, R9, R2.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800670904 ; XMAD.PSL.CBCC R4, R9.H1, R6.H1, R4 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x2a20 ;
    dq 0xeed4200000070407 ; LDG.E R7, [R4] ;
    dq 0x5c58000000774e4e ; FADD R78, R78, R7 ;
    dq 0x001fc000ffa000f1 ; [control word]
    dq 0xeedc20000007044e ; STG.E [R4], R78 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000270308 ; IADD32I R8, R3, 0x2 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe29000002b000000 ; SSY 0x2d00 ;
    dq 0x4b6c038005a70807 ; ISETP.GE.U32.AND P0, PT, R8, c[0x0][0x168], PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001fb400fec107f0 ; [control word]
    dq 0x5c18010007d77e09 ; ISCADD R9, R126, R125, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x2b10 ;
    dq 0x5b6c038000070907 ; ISETP.GE.U32.AND P0, PT, R9, R0, PT ;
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
    dq 0xe24000000189000f ; @!P1 BRA 0x2af8 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x5c58000000674d4d ; FADD R77, R77, R6 ;
    dq 0xeedc20000007044d ; STG.E [R4], R77 ;
    dq 0x001fd801fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000170905 ; IADD32I R5, R9, 0x1 ;
    dq 0xe290000009800000 ; SSY 0x2bb8 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038000070507 ; ISETP.GE.U32.AND P0, PT, R5, R0, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00040000270506 ; XMAD R6, R5, R2, R8 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800270504 ; XMAD.MRG R4, R5, R2.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30031800470506 ; XMAD.PSL.CBCC R6, R5.H1, R4.H1, R6 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70604 ; SHR.U32 R4, R6.reuse, 0x1e ;
    dq 0x4c18810005070606 ; ISCADD R6.CC, R6, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170407 ; IADD.X R7, R4, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x2ba0 ;
    dq 0xeed4200000070605 ; LDG.E R5, [R6] ;
    dq 0x5c58000000574c4c ; FADD R76, R76, R5 ;
    dq 0x001fc000ffa000f1 ; [control word]
    dq 0xeedc20000007064c ; STG.E [R6], R76 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000270905 ; IADD32I R5, R9, 0x2 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x2c60 ;
    dq 0x5b6c038000070507 ; ISETP.GE.U32.AND P0, PT, R5, R0, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9401fe2007e1 ; [control word]
    dq 0x5b00040000270504 ; XMAD R4, R5, R2, R8 ;
    dq 0x5b007fa800270506 ; XMAD.MRG R6, R5, R2.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30021800670504 ; XMAD.PSL.CBCC R4, R5.H1, R6.H1, R4 ;
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2c50 ;
    dq 0xeed4200000070407 ; LDG.E R7, [R4] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000776666 ; FADD R102, R102, R7 ;
    dq 0xeedc200000070466 ; STG.E [R4], R102 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0x1c00000000370909 ; IADD32I R9, R9, 0x3 ;
    dq 0x5b6c038000070907 ; ISETP.GE.U32.AND P0, PT, R9, R0, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe200fe1 ; [control word]
    dq 0x5b00040000270904 ; XMAD R4, R9, R2, R8 ;
    dq 0x5b007fa800270906 ; XMAD.MRG R6, R9, R2.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30021800670904 ; XMAD.PSL.CBCC R4, R9.H1, R6.H1, R4 ;
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2cf0 ;
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000676363 ; FADD R99, R99, R6 ;
    dq 0xeedc200000070463 ; STG.E [R4], R99 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec007f0 ; [control word]
    dq 0x1c00000000370308 ; IADD32I R8, R3, 0x3 ;
    dq 0xe29000002b800000 ; SSY 0x2fd0 ;
    dq 0x4b6c038005a70807 ; ISETP.GE.U32.AND P0, PT, R8, c[0x0][0x168], PT ;
    dq 0x001fd820fe0007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5c18010007d77e09 ; ISCADD R9, R126, R125, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x2dd8 ;
    dq 0x003f8400ffa007ed ; [control word]
    dq 0x5b6c038000070907 ; ISETP.GE.U32.AND P0, PT, R9, R0, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00040000270906 ; XMAD R6, R9, R2, R8 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800270904 ; XMAD.MRG R4, R9, R2.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30031800470906 ; XMAD.PSL.CBCC R6, R9.H1, R4.H1, R6 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70604 ; SHR.U32 R4, R6.reuse, 0x1e ;
    dq 0x4c18810005070606 ; ISCADD R6.CC, R6, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170407 ; IADD.X R7, R4, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x2dc0 ;
    dq 0xeed4200000070605 ; LDG.E R5, [R6] ;
    dq 0x5c58000000576464 ; FADD R100, R100, R5 ;
    dq 0x003fc000ffa000f1 ; [control word]
    dq 0xeedc200000070664 ; STG.E [R6], R100 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000170905 ; IADD32I R5, R9, 0x1 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x2e80 ;
    dq 0x5b6c038000070507 ; ISETP.GE.U32.AND P0, PT, R5, R0, PT ;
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
    dq 0xe24000000189000f ; @!P1 BRA 0x2e70 ;
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000676565 ; FADD R101, R101, R6 ;
    dq 0xeedc200000070465 ; STG.E [R4], R101 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec00ff0 ; [control word]
    dq 0x1c00000000270905 ; IADD32I R5, R9, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x2f30 ;
    dq 0x5b6c038000070507 ; ISETP.GE.U32.AND P0, PT, R5, R0, PT ;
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
    dq 0xe24000000189000f ; @!P1 BRA 0x2f18 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070407 ; LDG.E R7, [R4] ;
    dq 0x5c58000000775252 ; FADD R82, R82, R7 ;
    dq 0xeedc200000070452 ; STG.E [R4], R82 ;
    dq 0x001fb400fec007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000370909 ; IADD32I R9, R9, 0x3 ;
    dq 0x5b6c038000070907 ; ISETP.GE.U32.AND P0, PT, R9, R0, PT ;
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
    dq 0xe24000000189000f ; @!P1 BRA 0x2fb8 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x5c58000000675151 ; FADD R81, R81, R6 ;
    dq 0xeedc200000070451 ; STG.E [R4], R81 ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000470308 ; IADD32I R8, R3, 0x4 ;
    dq 0xe29000002b800000 ; SSY 0x3298 ;
    dq 0x041fc000ffa007ed ; [control word]
    dq 0x4b6c038005a70807 ; ISETP.GE.U32.AND P0, PT, R8, c[0x0][0x168], PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5c18010007d77e09 ; ISCADD R9, R126, R125, 0x2 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x30a0 ;
    dq 0x5b6c038000070907 ; ISETP.GE.U32.AND P0, PT, R9, R0, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe200fe1 ; [control word]
    dq 0x5b00040000270906 ; XMAD R6, R9, R2, R8 ;
    dq 0x5b007fa800270904 ; XMAD.MRG R4, R9, R2.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30031800470906 ; XMAD.PSL.CBCC R6, R9.H1, R4.H1, R6 ;
    dq 0x3828000001e70604 ; SHR.U32 R4, R6.reuse, 0x1e ;
    dq 0x4c18810005070606 ; ISCADD R6.CC, R6, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170407 ; IADD.X R7, R4, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x3090 ;
    dq 0xeed4200000070605 ; LDG.E R5, [R6] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000574040 ; FADD R64, R64, R5 ;
    dq 0xeedc200000070640 ; STG.E [R6], R64 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec00ff0 ; [control word]
    dq 0x1c00000000170905 ; IADD32I R5, R9, 0x1 ;
    dq 0xe290000009800000 ; SSY 0x3150 ;
    dq 0x5b6c038000070507 ; ISETP.GE.U32.AND P0, PT, R5, R0, PT ;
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
    dq 0xe24000000189000f ; @!P1 BRA 0x3138 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x5c58000000673f3f ; FADD R63, R63, R6 ;
    dq 0xeedc20000007043f ; STG.E [R4], R63 ;
    dq 0x001fd801fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000270905 ; IADD32I R5, R9, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x31f8 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038000070507 ; ISETP.GE.U32.AND P0, PT, R5, R0, PT ;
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
    dq 0xe24000000109000f ; @!P1 BRA 0x31e0 ;
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x5c58000000674747 ; FADD R71, R71, R6 ;
    dq 0x001fd800ffa000f1 ; [control word]
    dq 0xeedc200000070447 ; STG.E [R4], R71 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000370909 ; IADD32I R9, R9, 0x3 ;
    dq 0x003f8400ffa007ed ; [control word]
    dq 0x5b6c038000070907 ; ISETP.GE.U32.AND P0, PT, R9, R0, PT ;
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
    dq 0xe24000000109000f ; @!P1 BRA 0x3280 ;
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x5c58000000676b6b ; FADD R107, R107, R6 ;
    dq 0x003fc000ffa000f1 ; [control word]
    dq 0xeedc20000007046b ; STG.E [R4], R107 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000570307 ; IADD32I R7, R3, 0x5 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe29000002b000000 ; SSY 0x3560 ;
    dq 0x4b6c038005a70707 ; ISETP.GE.U32.AND P0, PT, R7, c[0x0][0x168], PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001fb400fec107f0 ; [control word]
    dq 0x5c18010007d77e09 ; ISCADD R9, R126, R125, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x3370 ;
    dq 0x5b6c038000070907 ; ISETP.GE.U32.AND P0, PT, R9, R0, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00038000270904 ; XMAD R4, R9, R2, R7 ;
    dq 0x5b007fa800270906 ; XMAD.MRG R6, R9, R2.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800670904 ; XMAD.PSL.CBCC R4, R9.H1, R6.H1, R4 ;
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x3358 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x5c58000000673737 ; FADD R55, R55, R6 ;
    dq 0xeedc200000070437 ; STG.E [R4], R55 ;
    dq 0x001fd801fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000170905 ; IADD32I R5, R9, 0x1 ;
    dq 0xe290000009800000 ; SSY 0x3418 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038000070507 ; ISETP.GE.U32.AND P0, PT, R5, R0, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00038000270504 ; XMAD R4, R5, R2, R7 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800270506 ; XMAD.MRG R6, R5, R2.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800670504 ; XMAD.PSL.CBCC R4, R5.H1, R6.H1, R4 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x3400 ;
    dq 0xeed4200000070408 ; LDG.E R8, [R4] ;
    dq 0x5c58000000873636 ; FADD R54, R54, R8 ;
    dq 0x003fc000ffa000f1 ; [control word]
    dq 0xeedc200000070436 ; STG.E [R4], R54 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000270905 ; IADD32I R5, R9, 0x2 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x34c0 ;
    dq 0x5b6c038000070507 ; ISETP.GE.U32.AND P0, PT, R5, R0, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x5b00038000270504 ; XMAD R4, R5, R2, R7 ;
    dq 0x5b007fa800270506 ; XMAD.MRG R6, R5, R2.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30021800670504 ; XMAD.PSL.CBCC R4, R5.H1, R6.H1, R4 ;
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x34b0 ;
    dq 0xeed4200000070408 ; LDG.E R8, [R4] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000876a6a ; FADD R106, R106, R8 ;
    dq 0xeedc20000007046a ; STG.E [R4], R106 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0x1c00000000370909 ; IADD32I R9, R9, 0x3 ;
    dq 0x5b6c038000070907 ; ISETP.GE.U32.AND P0, PT, R9, R0, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe200fe1 ; [control word]
    dq 0x5b00038000270904 ; XMAD R4, R9, R2, R7 ;
    dq 0x5b007fa800270906 ; XMAD.MRG R6, R9, R2.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30021800670904 ; XMAD.PSL.CBCC R4, R9.H1, R6.H1, R4 ;
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x3550 ;
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000676969 ; FADD R105, R105, R6 ;
    dq 0xeedc200000070469 ; STG.E [R4], R105 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec007f0 ; [control word]
    dq 0x1c00000000670308 ; IADD32I R8, R3, 0x6 ;
    dq 0xe29000002b800000 ; SSY 0x3830 ;
    dq 0x4b6c038005a70807 ; ISETP.GE.U32.AND P0, PT, R8, c[0x0][0x168], PT ;
    dq 0x001fd820fe0007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5c18010007d77e09 ; ISCADD R9, R126, R125, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x3638 ;
    dq 0x003f8400ffa007ed ; [control word]
    dq 0x5b6c038000070907 ; ISETP.GE.U32.AND P0, PT, R9, R0, PT ;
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
    dq 0xe24000000109000f ; @!P1 BRA 0x3620 ;
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x5c58000000673535 ; FADD R53, R53, R6 ;
    dq 0x003fc000ffa000f1 ; [control word]
    dq 0xeedc200000070435 ; STG.E [R4], R53 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000170905 ; IADD32I R5, R9, 0x1 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x36e0 ;
    dq 0x5b6c038000070507 ; ISETP.GE.U32.AND P0, PT, R5, R0, PT ;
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
    dq 0xe24000000189000f ; @!P1 BRA 0x36d0 ;
    dq 0xeed4200000070407 ; LDG.E R7, [R4] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000774646 ; FADD R70, R70, R7 ;
    dq 0xeedc200000070446 ; STG.E [R4], R70 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec00ff0 ; [control word]
    dq 0x1c00000000270905 ; IADD32I R5, R9, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x3790 ;
    dq 0x5b6c038000070507 ; ISETP.GE.U32.AND P0, PT, R5, R0, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00040000270506 ; XMAD R6, R5, R2, R8 ;
    dq 0x5b007fa800270504 ; XMAD.MRG R4, R5, R2.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30031800470506 ; XMAD.PSL.CBCC R6, R5.H1, R4.H1, R6 ;
    dq 0x3828000001e70604 ; SHR.U32 R4, R6.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070606 ; ISCADD R6.CC, R6, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170407 ; IADD.X R7, R4, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x3778 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070605 ; LDG.E R5, [R6] ;
    dq 0x5c58000000576868 ; FADD R104, R104, R5 ;
    dq 0xeedc200000070668 ; STG.E [R6], R104 ;
    dq 0x001fb400fec007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000370909 ; IADD32I R9, R9, 0x3 ;
    dq 0x5b6c038000070907 ; ISETP.GE.U32.AND P0, PT, R9, R0, PT ;
    dq 0x003fc400fc2007fd ; [control word]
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
    dq 0xe24000000189000f ; @!P1 BRA 0x3818 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x5c58000000676767 ; FADD R103, R103, R6 ;
    dq 0xeedc200000070467 ; STG.E [R4], R103 ;
    dq 0x001fb400fec007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000770303 ; IADD32I R3, R3, 0x7 ;
    dq 0x4b6c038005a70307 ; ISETP.GE.U32.AND P0, PT, R3, c[0x0][0x168], PT ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x5c18010007d77e7d ; ISCADD R125, R126, R125, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x38f8 ;
    dq 0x003f8400ffa107ed ; [control word]
    dq 0x5b6c038000077d07 ; ISETP.GE.U32.AND P0, PT, R125, R0, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00018000277d06 ; XMAD R6, R125, R2, R3 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800277d04 ; XMAD.MRG R4, R125, R2.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30031800477d06 ; XMAD.PSL.CBCC R6, R125.H1, R4.H1, R6 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70604 ; SHR.U32 R4, R6.reuse, 0x1e ;
    dq 0x4c18810005070606 ; ISCADD R6.CC, R6, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170407 ; IADD.X R7, R4, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x38e0 ;
    dq 0xeed4200000070605 ; LDG.E R5, [R6] ;
    dq 0x5c58000000573434 ; FADD R52, R52, R5 ;
    dq 0x003fc000ffa000f1 ; [control word]
    dq 0xeedc200000070634 ; STG.E [R6], R52 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000177d05 ; IADD32I R5, R125, 0x1 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x39a0 ;
    dq 0x5b6c038000070507 ; ISETP.GE.U32.AND P0, PT, R5, R0, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x5b00018000270504 ; XMAD R4, R5, R2, R3 ;
    dq 0x5b007fa800270506 ; XMAD.MRG R6, R5, R2.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30021800670504 ; XMAD.PSL.CBCC R4, R5.H1, R6.H1, R4 ;
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x3990 ;
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000674545 ; FADD R69, R69, R6 ;
    dq 0xeedc200000070445 ; STG.E [R4], R69 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec00ff0 ; [control word]
    dq 0x1c00000000277d05 ; IADD32I R5, R125, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x3a50 ;
    dq 0x5b6c038000070507 ; ISETP.GE.U32.AND P0, PT, R5, R0, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00018000270506 ; XMAD R6, R5, R2, R3 ;
    dq 0x5b007fa800270504 ; XMAD.MRG R4, R5, R2.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30031800470506 ; XMAD.PSL.CBCC R6, R5.H1, R4.H1, R6 ;
    dq 0x3828000001e70604 ; SHR.U32 R4, R6.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070606 ; ISCADD R6.CC, R6, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170407 ; IADD.X R7, R4, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x3a38 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070605 ; LDG.E R5, [R6] ;
    dq 0x5c58000000575050 ; FADD R80, R80, R5 ;
    dq 0xeedc200000070650 ; STG.E [R6], R80 ;
    dq 0x001fb400fec007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000377d7d ; IADD32I R125, R125, 0x3 ;
    dq 0x5b6c038000077d07 ; ISETP.GE.U32.AND P0, PT, R125, R0, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x5b00018000277d03 ; XMAD R3, R125, R2, R3 ;
    dq 0x5b007fa800277d02 ; XMAD.MRG R2, R125, R2.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30019800277d02 ; XMAD.PSL.CBCC R2, R125.H1, R2.H1, R3 ;
    dq 0x3828000001e70200 ; SHR.U32 R0, R2.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170003 ; IADD.X R3, R0, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x3ad8 ;
    dq 0x001fc420fec007b2 ; [control word]
    dq 0xeed4200000070200 ; LDG.E R0, [R2] ;
    dq 0x5c58000000074f4f ; FADD R79, R79, R0 ;
    dq 0xeedc20000007024f ; STG.E [R2], R79 ;
    dq 0x001ffc00fce007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0x001f8000fc0007ff ; [control word]
    dq 0xe2400fffff07000f ; BRA 0x3b00 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
