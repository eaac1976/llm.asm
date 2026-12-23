; ============================================================================
; gemm_dp4a_q4_k_128x64_sm61.inc - SM61 SASS for k_gemm_dp4a_q4_k_128x64
; Generated from /tmp/inst_gemm_dp4a_q4_k_128x64.cubin (13696 bytes)
; ============================================================================
align 256
k_gemm_dp4a_q4_k_128x64_sm61:
    dq 0x001c4400fe0007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x4c98078005b7000e ; MOV R14, c[0x0][0x16c] ;
    dq 0xf0c8000002670004 ; S2R R4, SR_CTAID.Y ;
    dq 0x001fc000e62007f0 ; [control word]
    dq 0x4c98078005870002 ; MOV R2, c[0x0][0x160] ;
    dq 0xf0c800000217007d ; S2R R125, SR_TID.X ;
    dq 0x4c98078005970003 ; MOV R3, c[0x0][0x164] ;
    dq 0x000ec800fe000752 ; [control word]
    dq 0xf0c800000257007e ; S2R R126, SR_CTAID.X ;
    dq 0x4c98078005c70005 ; MOV R5, c[0x0][0x170] ;
    dq 0xeed4200001070200 ; LDG.E R0, [R2+0x10] ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x3828000000570e14 ; SHR.U32 R20, R14, 0x5 ;
    dq 0x5c9807800ff7006f ; MOV R111, RZ ;
    dq 0x5c9807800ff7006e ; MOV R110, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff70041 ; MOV R65, RZ ;
    dq 0x5c9807800ff70040 ; MOV R64, RZ ;
    dq 0x5c9807800ff7003f ; MOV R63, RZ ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5b6a03800ff71407 ; ISETP.NE.U32.AND P0, PT, R20, RZ, PT ;
    dq 0x5c9807800ff70011 ; MOV R17, RZ ;
    dq 0x5c9807800ff7003e ; MOV R62, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff70013 ; MOV R19, RZ ;
    dq 0x5c9807800ff70074 ; MOV R116, RZ ;
    dq 0x5c9807800ff7006d ; MOV R109, RZ ;
    dq 0x001fc401fc2007f1 ; [control word]
    dq 0x5c9807800ff7006c ; MOV R108, RZ ;
    dq 0x3848000000770406 ; SHL R6, R4, 0x7 ;
    dq 0x5c9807800ff7004e ; MOV R78, RZ ;
    dq 0x005fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff7004d ; MOV R77, RZ ;
    dq 0x5c9807800ff7004c ; MOV R76, RZ ;
    dq 0x3828000000277d7f ; SHR.U32 R127, R125, 0x2 ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c9807800ff7004b ; MOV R75, RZ ;
    dq 0x5c9807800ff7004a ; MOV R74, RZ ;
    dq 0x5c9807800ff70049 ; MOV R73, RZ ;
    dq 0x001fc400fe2027f1 ; [control word]
    dq 0x3848000000677e7e ; SHL R126, R126, 0x6 ;
    dq 0x5c9807800ff70048 ; MOV R72, RZ ;
    dq 0x5c10000000677f7b ; IADD R123, R127, R6 ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c9807800ff70047 ; MOV R71, RZ ;
    dq 0x5c9807800ff70046 ; MOV R70, RZ ;
    dq 0x5c9807800ff70045 ; MOV R69, RZ ;
    dq 0x191fc400fe2007f1 ; [control word]
    dq 0x5c10000007e77f0b ; IADD R11, R127, R126 ;
    dq 0x5c9807800ff70044 ; MOV R68, RZ ;
    dq 0x5b007f8000577b02 ; XMAD R2, R123.reuse, R5.reuse, RZ ;
    dq 0x081fc400fc2607f1 ; [control word]
    dq 0x5b007f8800577b03 ; XMAD R3, R123.reuse, R5.H1.reuse, RZ ;
    dq 0x5b207f8800577b04 ; XMAD R4, R123.H1, R5.H1, RZ ;
    dq 0x1c00000004077b7c ; IADD32I R124, R123.reuse, 0x40 ;
    dq 0x001fc4c0fe2607f1 ; [control word]
    dq 0x5b007f8001470b08 ; XMAD R8, R11.reuse, R20.reuse, RZ ;
    dq 0x5b007f8801470b07 ; XMAD R7, R11.reuse, R20.H1.reuse, RZ ;
    dq 0x5b28010000577b02 ; XMAD.CHI R2, R123.H1, R5, R2 ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5b207f8801470b09 ; XMAD R9, R11.H1, R20.H1, RZ ;
    dq 0x5b007f8000b7141c ; XMAD R28, R20, R11, RZ ;
    dq 0x5b007fa800b71406 ; XMAD.MRG R6, R20, R11.H1, RZ ;
    dq 0x001fc400fe2207f1 ; [control word]
    dq 0x5b28040001470b08 ; XMAD.CHI R8, R11.H1.reuse, R20, R8 ;
    dq 0x5b007f8000e70b0a ; XMAD R10, R11, R14, RZ ;
    dq 0x5cc0022000370275 ; IADD3.RS R117, R2, R3, R4 ;
    dq 0x001fc400fc2407f1 ; [control word]
    dq 0x5b007f8000577b04 ; XMAD R4, R123, R5.reuse, RZ ;
    dq 0x5b007f8000577c03 ; XMAD R3, R124, R5, RZ ;
    dq 0x5b300e180067141c ; XMAD.PSL.CBCC R28, R20.H1, R6.H1, R28 ;
    dq 0x101fc400fe2007f1 ; [control word]
    dq 0x5cc004a000770802 ; IADD3.RS R2, R8, R7, R9 ;
    dq 0x5b007f8000e70b08 ; XMAD R8, R11, R14, RZ ;
    dq 0x5b007fa800577b06 ; XMAD.MRG R6, R123, R5.H1.reuse, RZ ;
    dq 0x001fc400fc2607f1 ; [control word]
    dq 0x5b007f8800577c07 ; XMAD R7, R124.reuse, R5.H1.reuse, RZ ;
    dq 0x5b28018000577c09 ; XMAD.CHI R9, R124.H1, R5, R3 ;
    dq 0x4bd7810005671c0f ; LEA R15.CC, R28, c[0x0][0x158], 0x2 ;
    dq 0x001fc4c0fe2607f1 ; [control word]
    dq 0x5b007fa800e70b0c ; XMAD.MRG R12, R11.reuse, R14.H1.reuse, RZ ;
    dq 0x5b28040000e70b12 ; XMAD.CHI R18, R11.H1.reuse, R14.reuse, R8 ;
    dq 0x5b207f8800577c08 ; XMAD R8, R124.H1, R5.H1, RZ ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5b30021800677b76 ; XMAD.PSL.CBCC R118, R123.H1, R6.H1, R4 ;
    dq 0x5b007f8800e70b0d ; XMAD R13, R11, R14.H1, RZ ;
    dq 0x1a17010005771c1c ; LEA.HI.X R28, R28, c[0x0][0x15c], R2, 0x2 ;
    dq 0x001fc400fe2207f1 ; [control word]
    dq 0x5b207f8800e70b10 ; XMAD R16, R11.H1.reuse, R14.H1, RZ ;
    dq 0x5b007fa800577c05 ; XMAD.MRG R5, R124, R5.H1, RZ ;
    dq 0x5cc0042000770977 ; IADD3.RS R119, R9, R7, R8 ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x4c10800005277676 ; IADD R118.CC, R118, c[0x0][0x148] ;
    dq 0x5b30051800c70b09 ; XMAD.PSL.CBCC R9, R11.H1, R12.H1, R10 ;
    dq 0x0400000000377d08 ; LOP32I.AND R8, R125, 0x3 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5cc0082000d7120d ; IADD3.RS R13, R18, R13, R16 ;
    dq 0x5b30019800577c78 ; XMAD.PSL.CBCC R120, R124.H1, R5.H1, R3 ;
    dq 0x5c9807800ff70012 ; MOV R18, RZ ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x4c10080005377575 ; IADD.X R117, R117, c[0x0][0x14c] ;
    dq 0x4c10800005470909 ; IADD R9.CC, R9, c[0x0][0x150] ;
    dq 0x3848000000370818 ; SHL R24, R8, 0x3 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff70010 ; MOV R16, RZ ;
    dq 0x5c9807800ff70006 ; MOV R6, RZ ;
    dq 0x5c9807800ff70003 ; MOV R3, RZ ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c9807800ff70005 ; MOV R5, RZ ;
    dq 0x4c10080005570d0a ; IADD.X R10, R13, c[0x0][0x154] ;
    dq 0x4c10800005277878 ; IADD R120.CC, R120, c[0x0][0x148] ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff70002 ; MOV R2, RZ ;
    dq 0x5c9807800ff70004 ; MOV R4, RZ ;
    dq 0x5c9807800ff70007 ; MOV R7, RZ ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c9807800ff70043 ; MOV R67, RZ ;
    dq 0x5c9807800ff70042 ; MOV R66, RZ ;
    dq 0x4c10080005377777 ; IADD.X R119, R119, c[0x0][0x14c] ;
    dq 0x001fc000fea007f1 ; [control word]
    dq 0x5c10800000971809 ; IADD R9.CC, R24, R9 ;
    dq 0x0400000000f77d7d ; LOP32I.AND R125, R125, 0xf ;
    dq 0x5c10080000a7ff0a ; IADD.X R10, RZ, R10 ;
    dq 0x001fc420fe0007f6 ; [control word]
    dq 0xe2400001ac88000f ; @!P0 BRA 0x1eb8 ;
    dq 0x5b6c038000070b07 ; ISETP.GE.U32.AND P0, PT, R11, R0, PT ;
    dq 0xe29000003f800000 ; SSY 0x7f8 ;
    dq 0x001f8400fd6007e1 ; [control word]
    dq 0x5c9807800ff70014 ; MOV R20, RZ ;
    dq 0x5c9807800ff70015 ; MOV R21, RZ ;
    dq 0x5c9807800098000c ; @!P0 MOV R12, R9 ;
    dq 0x001fc400f62007e2 ; [control word]
    dq 0x5c98078000a8000d ; @!P0 MOV R13, R10 ;
    dq 0xeed5200000080c14 ; @!P0 LDG.E.64 R20, [R12] ;
    dq 0x5c10800007671816 ; IADD R22.CC, R24, R118 ;
    dq 0x001f8c00fe2007f1 ; [control word]
    dq 0x5b6a03800ff70817 ; ISETP.NE.U32.AND P2, PT, R8, RZ, PT ;
    dq 0x4b6c038005a77b1f ; ISETP.GE.U32.AND P3, PT, R123, c[0x0][0x168], PT ;
    dq 0x4b6c038005a77c0f ; ISETP.GE.U32.AND P1, PT, R124, c[0x0][0x168], PT ;
    dq 0x001f8400fe2007e1 ; [control word]
    dq 0x5c1008000757ff17 ; IADD.X R23, RZ, R117 ;
    dq 0x5c10800007871818 ; IADD R24.CC, R24, R120 ;
    dq 0x3828000000170e1f ; SHR.U32 R31, R14, 0x1 ;
    dq 0x001fc400fc2007e4 ; [control word]
    dq 0x5c9807800ff7001a ; MOV R26, RZ ;
    dq 0x5c1008000777ff19 ; IADD.X R25, RZ, R119 ;
    dq 0x5c10800007671f0e ; IADD R14.CC, R31, R118 ;
    dq 0x001ec400fe0007e1 ; [control word]
    dq 0x4b62050005a77c27 ; ISETP.LT.U32.AND P4, PT, R124, c[0x0][0x168], !P2 ;
    dq 0x5c9807800ff7001b ; MOV R27, RZ ;
    dq 0xeed52000000b161a ; @!P3 LDG.E.64 R26, [R22] ;
    dq 0x0002c400fe0007e1 ; [control word]
    dq 0x5c9807800ff7003c ; MOV R60, RZ ;
    dq 0x5c9807800ff7003d ; MOV R61, RZ ;
    dq 0xeed520000009183c ; @!P1 LDG.E.64 R60, [R24] ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5b62050000070b1f ; ISETP.LT.U32.AND P3, PT, R11, R0, !P2 ;
    dq 0x5c98078000f7000b ; MOV R11, R15 ;
    dq 0x5c1008000757ff0f ; IADD.X R15, RZ, R117 ;
    dq 0x003f8400fc2007e6 ; [control word]
    dq 0x5c10800007871f1e ; IADD R30.CC, R31, R120 ;
    dq 0x5c1008000777ff1f ; IADD.X R31, RZ, R119 ;
    dq 0x5c9807800ff70018 ; MOV R24, RZ ;
    dq 0x001fc400f62007f0 ; [control word]
    dq 0x5c9807800ff70019 ; MOV R25, RZ ;
    dq 0xeed5200000041e18 ; @P4 LDG.E.64 R24, [R30] ;
    dq 0x5c98078001c7000c ; MOV R12, R28 ;
    dq 0x001f8c00fc2007e1 ; [control word]
    dq 0x4b62050005a77b2f ; ISETP.LT.U32.AND P5, PT, R123, c[0x0][0x168], !P2 ;
    dq 0x5c98078000b3001c ; @P3 MOV R28, R11 ;
    dq 0x5c9807800ff7000d ; MOV R13, RZ ;
    dq 0x001f9400162007e2 ; [control word]
    dq 0x5c98078000c3001d ; @P3 MOV R29, R12 ;
    dq 0xeed4200000031c0d ; @P3 LDG.E R13, [R28] ;
    dq 0x5c9807800ff70016 ; MOV R22, RZ ;
    dq 0x181fc400362007f0 ; [control word]
    dq 0x5c9807800ff70017 ; MOV R23, RZ ;
    dq 0xeed5200000050e16 ; @P5 LDG.E.64 R22, [R14] ;
    dq 0x5c18040007f70879 ; ISCADD R121, R8.reuse, R127.reuse, 0x8 ;
    dq 0x001f8400fe2007fd ; [control word]
    dq 0x5c18038007f7087a ; ISCADD R122, R8, R127, 0x7 ;
    dq 0x3848000000277979 ; SHL R121, R121, 0x2 ;
    dq 0x3848000000277a7a ; SHL R122, R122, 0x2 ;
    dq 0x081fc400fe6007e1 ; [control word]
    dq 0x5c9807800ff70008 ; MOV R8, RZ ;
    dq 0xf0f0000034570000 ; DEPBAR.LE SB5, 0x5 ;
    dq 0x36c07f8888071420 ; PRMT R32, R20.reuse, 0x8880, RZ ;
    dq 0x001fc440fec207f1 ; [control word]
    dq 0x36c07f8999171421 ; PRMT R33, R20.reuse, 0x9991, RZ ;
    dq 0x36c07f8aaa271422 ; PRMT R34, R20.reuse, 0xaaa2, RZ ;
    dq 0x5cc0108002072220 ; IADD3 R32, R34, R32, R33 ;
    dq 0x083fd440fe2007e1 ; [control word]
    dq 0x36c07f8bbb371421 ; PRMT R33, R20, 0xbbb3, RZ ;
    dq 0x36c07f8888071522 ; PRMT R34, R21.reuse, 0x8880, RZ ;
    dq 0x36c07f899917151d ; PRMT R29, R21.reuse, 0x9991, RZ ;
    dq 0x005fd440fe2007f1 ; [control word]
    dq 0x5cc0108002072220 ; IADD3 R32, R34, R32, R33 ;
    dq 0x36c07f8aaa271522 ; PRMT R34, R21.reuse, 0xaaa2, RZ ;
    dq 0x36c07f8bbb37150e ; PRMT R14, R21, 0xbbb3, RZ ;
    dq 0x001fd000fe0007fd ; [control word]
    dq 0x5cc00e800207221d ; IADD3 R29, R34, R32, R29 ;
    dq 0x5c10000000e71d0e ; IADD R14, R29, R14 ;
    dq 0xf0f0000034470000 ; DEPBAR.LE SB5, 0x4 ;
    dq 0x003fc000ffe00711 ; [control word]
    dq 0xef17007cf0270e0f ; SHFL.BFLY PT, R15, R14, 0x2, 0x1f ;
    dq 0x0400f0f0f0f71a1a ; LOP32I.AND R26, R26, 0xf0f0f0f ;
    dq 0x5c10000000f70e0f ; IADD R15, R14, R15 ;
    dq 0x001fcc00fe0007f1 ; [control word]
    dq 0xef5c00000007791a ; STS [R121], R26 ;
    dq 0x0400f0f0f0f71b1b ; LOP32I.AND R27, R27, 0xf0f0f0f ;
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x0007d000fe000711 ; [control word]
    dq 0xef17007cf0170f1c ; SHFL.BFLY PT, R28, R15, 0x1, 0x1f ;
    dq 0x0400f0f0f0f73c3c ; LOP32I.AND R60, R60, 0xf0f0f0f ;
    dq 0xef5c00002007791b ; STS [R121+0x200], R27 ;
    dq 0x001fc0003e8007f0 ; [control word]
    dq 0x0400f0f0f0f73d3d ; LOP32I.AND R61, R61, 0xf0f0f0f ;
    dq 0xef5c00001007793c ; STS [R121+0x100], R60 ;
    dq 0x5c9807800ff7000e ; MOV R14, RZ ;
    dq 0x0007c401fe0001fd ; [control word]
    dq 0xef5c00003007793d ; STS [R121+0x300], R61 ;
    dq 0x5c10000001c70f1c ; IADD R28, R15, R28 ;
    dq 0xef5c000100077a14 ; STS [R122+0x1000], R20 ;
    dq 0x001fc000ffa001f1 ; [control word]
    dq 0xef5c000110077a15 ; STS [R122+0x1100], R21 ;
    dq 0xf0f800000002000f ; @P2 SYNC ;
    dq 0x3848000000277f0f ; SHL R15, R127, 0x2 ;
    dq 0x001fc400e22107f1 ; [control word]
    dq 0x5cb800000177021d ; I2F.F32.U8 R29, R23 ;
    dq 0x5ca801800167061f ; F2F.F32.F16.RZ R31, R22 ;
    dq 0x5cb8000001c72a24 ; I2F.F32.S32 R36, R28 ;
    dq 0x001fc400ea2007f1 ; [control word]
    dq 0x5cb804000177021e ; I2F.F32.U8 R30, R23.B2 ;
    dq 0x5ca8038001670620 ; F2F.F32.F16.RZ R32, R22.H1 ;
    dq 0x5cb8000001970221 ; I2F.F32.U8 R33, R25 ;
    dq 0x0013c400fe200771 ; [control word]
    dq 0x5ca8018001870622 ; F2F.F32.F16.RZ R34, R24 ;
    dq 0x5ca803800187061c ; F2F.F32.F16.RZ R28, R24.H1 ;
    dq 0xef5c0001c0070f0d ; STS [R15+0x1c00], R13 ;
    dq 0x009fc000e2200ff0 ; [control word]
    dq 0x5c68000001f71d1d ; FMUL R29, R29, R31 ;
    dq 0x5cb804000197021f ; I2F.F32.U8 R31, R25.B2 ;
    dq 0x5c68000002071e1e ; FMUL R30, R30, R32 ;
    dq 0x0013f408fe0004f3 ; [control word]
    dq 0xef5c0001d0070f24 ; STS [R15+0x1d00], R36 ;
    dq 0x5c68000002272121 ; FMUL R33, R33, R34 ;
    dq 0xef5c000180070f1d ; STS [R15+0x1800], R29 ;
    dq 0x0013cc009e200ff0 ; [control word]
    dq 0x5c68000001c71f1c ; FMUL R28, R31, R28 ;
    dq 0xef5c0001a0070f1e ; STS [R15+0x1a00], R30 ;
    dq 0xef5c000190070f21 ; STS [R15+0x1900], R33 ;
    dq 0x001ffc00ffa004f1 ; [control word]
    dq 0xef5c0001b0070f1c ; STS [R15+0x1b00], R28 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0x021c5000fe0007f5 ; [control word]
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x5c18020000e77d38 ; ISCADD R56, R125, R14, 0x4 ;
    dq 0xf0c800000217000f ; S2R R15, SR_TID.X ;
    dq 0x001fc400fe2007f0 ; [control word]
    dq 0x1c00000000170808 ; IADD32I R8, R8, 0x1 ;
    dq 0xef4e100100073824 ; LDS.U.128 R36, [R56+0x1000] ;
    dq 0xef4e10011007381c ; LDS.U.128 R28, [R56+0x1100] ;
    dq 0x001fd001fec007fd ; [control word]
    dq 0xef4e10012007382c ; LDS.U.128 R44, [R56+0x1200] ;
    dq 0x3828000000470f0f ; SHR.U32 R15, R15, 0x4 ;
    dq 0x5c18028000e70f0f ; ISCADD R15, R15, R14, 0x5 ;
    dq 0x001dfc00ea200711 ; [control word]
    dq 0xef4e100000070f20 ; LDS.U.128 R32, [R15] ;
    dq 0xef4e100020070f34 ; LDS.U.128 R52, [R15+0x200] ;
    dq 0xef4e100040070f30 ; LDS.U.128 R48, [R15+0x400] ;
    dq 0x181fc4c0fe200fe1 ; [control word]
    dq 0x53faff8002472029 ; IDP.4A.S8.S8 R41, R32, R36, RZ ;
    dq 0x53faff800257202a ; IDP.4A.S8.S8 R42, R32.reuse, R37.reuse, RZ ;
    dq 0x53faff800267202b ; IDP.4A.S8.S8 R43, R32.reuse, R38.reuse, RZ ;
    dq 0x001fc440fe2007f1 ; [control word]
    dq 0x53faff8002772039 ; IDP.4A.S8.S8 R57, R32, R39, RZ ;
    dq 0x53faff8002572128 ; IDP.4A.S8.S8 R40, R33.reuse, R37, RZ ;
    dq 0x53faff800267213b ; IDP.4A.S8.S8 R59, R33, R38, RZ ;
    dq 0x081fc440fe2027e1 ; [control word]
    dq 0x53fa948001c73457 ; IDP.4A.S8.S8 R87, R52, R28, R41 ;
    dq 0x53fa950001d7345a ; IDP.4A.S8.S8 R90, R52.reuse, R29, R42 ;
    dq 0x53fa958001e73459 ; IDP.4A.S8.S8 R89, R52.reuse, R30, R43 ;
    dq 0x001fc4c0fe2007f1 ; [control word]
    dq 0x53fa9c8001f7345d ; IDP.4A.S8.S8 R93, R52, R31, R57 ;
    dq 0x53faff800247213a ; IDP.4A.S8.S8 R58, R33.reuse, R36.reuse, RZ ;
    dq 0x53faff8002772150 ; IDP.4A.S8.S8 R80, R33, R39, RZ ;
    dq 0x181fc4c0fe2007e1 ; [control word]
    dq 0x53faff800247224f ; IDP.4A.S8.S8 R79, R34, R36, RZ ;
    dq 0x53faff8002572253 ; IDP.4A.S8.S8 R83, R34.reuse, R37.reuse, RZ ;
    dq 0x53faff8002672251 ; IDP.4A.S8.S8 R81, R34.reuse, R38.reuse, RZ ;
    dq 0x081fc440fe2007f1 ; [control word]
    dq 0x53faff8002772254 ; IDP.4A.S8.S8 R84, R34, R39, RZ ;
    dq 0x53faff8002472352 ; IDP.4A.S8.S8 R82, R35.reuse, R36, RZ ;
    dq 0x53faff8002572356 ; IDP.4A.S8.S8 R86, R35.reuse, R37, RZ ;
    dq 0x001fc400fe0007e1 ; [control word]
    dq 0x53faff8002672355 ; IDP.4A.S8.S8 R85, R35, R38, RZ ;
    dq 0x53faff8002772358 ; IDP.4A.S8.S8 R88, R35, R39, RZ ;
    dq 0xef4e100060070f20 ; LDS.U.128 R32, [R15+0x600] ;
    dq 0x081fc400e22207f0 ; [control word]
    dq 0x53fa940001d73534 ; IDP.4A.S8.S8 R52, R53.reuse, R29, R40 ;
    dq 0xef4e100130073828 ; LDS.U.128 R40, [R56+0x1300] ;
    dq 0x53fa9d8001e7355b ; IDP.4A.S8.S8 R91, R53.reuse, R30, R59 ;
    dq 0x001f8400fe2607f1 ; [control word]
    dq 0x53fa9d0001c7353a ; IDP.4A.S8.S8 R58, R53.reuse, R28.reuse, R58 ;
    dq 0x53faa80001f73550 ; IDP.4A.S8.S8 R80, R53, R31, R80 ;
    dq 0x53faa78001c7364f ; IDP.4A.S8.S8 R79, R54, R28, R79 ;
    dq 0x001fc4c0fe2607f1 ; [control word]
    dq 0x53faa98001d7363b ; IDP.4A.S8.S8 R59, R54.reuse, R29.reuse, R83 ;
    dq 0x53faa88001e73639 ; IDP.4A.S8.S8 R57, R54.reuse, R30.reuse, R81 ;
    dq 0x53faaa0001f73654 ; IDP.4A.S8.S8 R84, R54, R31, R84 ;
    dq 0x001f8440fe2207f1 ; [control word]
    dq 0x53faa90001c73752 ; IDP.4A.S8.S8 R82, R55.reuse, R28, R82 ;
    dq 0x53faab0001d73756 ; IDP.4A.S8.S8 R86, R55.reuse, R29, R86 ;
    dq 0x53faaa8001e73755 ; IDP.4A.S8.S8 R85, R55, R30, R85 ;
    dq 0x001d4488fe0007f1 ; [control word]
    dq 0x53faac0001f73758 ; IDP.4A.S8.S8 R88, R55, R31, R88 ;
    dq 0x53fa9a0002d73160 ; IDP.4A.S8.S8 R96, R49, R45.reuse, R52 ;
    dq 0xef4e100001070f34 ; LDS.U.128 R52, [R15+0x10] ;
    dq 0x081fc440fe2207f1 ; [control word]
    dq 0x53faab8002c73057 ; IDP.4A.S8.S8 R87, R48.reuse, R44, R87 ;
    dq 0x53faad0002d7305a ; IDP.4A.S8.S8 R90, R48.reuse, R45, R90 ;
    dq 0x53faac8002e73059 ; IDP.4A.S8.S8 R89, R48.reuse, R46, R89 ;
    dq 0x181fc4c0fe2007e1 ; [control word]
    dq 0x53faae8002f73062 ; IDP.4A.S8.S8 R98, R48, R47, R93 ;
    dq 0x53fa9d0002c7313a ; IDP.4A.S8.S8 R58, R49.reuse, R44.reuse, R58 ;
    dq 0x53faad8002e7315b ; IDP.4A.S8.S8 R91, R49.reuse, R46.reuse, R91 ;
    dq 0x081fc440fe2007f1 ; [control word]
    dq 0x53faa80002f73150 ; IDP.4A.S8.S8 R80, R49, R47, R80 ;
    dq 0x53faa78002c7324f ; IDP.4A.S8.S8 R79, R50.reuse, R44, R79 ;
    dq 0x53fa9d8002d7323b ; IDP.4A.S8.S8 R59, R50.reuse, R45, R59 ;
    dq 0x081fc480fe2007e1 ; [control word]
    dq 0x53fa9c8002e73239 ; IDP.4A.S8.S8 R57, R50, R46, R57 ;
    dq 0x53faaa0002f73254 ; IDP.4A.S8.S8 R84, R50, R47.reuse, R84 ;
    dq 0x53faa90002c73352 ; IDP.4A.S8.S8 R82, R51.reuse, R44, R82 ;
    dq 0x001fc040fe2207f1 ; [control word]
    dq 0x53faab0002d73356 ; IDP.4A.S8.S8 R86, R51.reuse, R45, R86 ;
    dq 0x53faaa8002e73355 ; IDP.4A.S8.S8 R85, R51.reuse, R46, R85 ;
    dq 0x53faac0002f73358 ; IDP.4A.S8.S8 R88, R51, R47, R88 ;
    dq 0x181fc401fc200771 ; [control word]
    dq 0xef4e100021070f30 ; LDS.U.128 R48, [R15+0x210] ;
    dq 0x53faab800287205d ; IDP.4A.S8.S8 R93, R32, R40, R87 ;
    dq 0x53fa9d8002972263 ; IDP.4A.S8.S8 R99, R34.reuse, R41.reuse, R59 ;
    dq 0x001fc400fe2607f1 ; [control word]
    dq 0x53fa9c8002a72264 ; IDP.4A.S8.S8 R100, R34.reuse, R42.reuse, R57 ;
    dq 0x53faab0002972368 ; IDP.4A.S8.S8 R104, R35, R41, R86 ;
    dq 0x53faa80002b72166 ; IDP.4A.S8.S8 R102, R33, R43, R80 ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x53faac8002a7205c ; IDP.4A.S8.S8 R92, R32, R42, R89 ;
    dq 0x53faa78002872265 ; IDP.4A.S8.S8 R101, R34, R40, R79 ;
    dq 0x53faaa8002a7236a ; IDP.4A.S8.S8 R106, R35, R42, R85 ;
    dq 0x101fc480fe2227f1 ; [control word]
    dq 0x53faff8002473556 ; IDP.4A.S8.S8 R86, R53.reuse, R36, RZ ;
    dq 0x53faff800267343b ; IDP.4A.S8.S8 R59, R52, R38.reuse, RZ ;
    dq 0x53faff8002673557 ; IDP.4A.S8.S8 R87, R53, R38.reuse, RZ ;
    dq 0x081fc400fc2407f1 ; [control word]
    dq 0x53faff8002673653 ; IDP.4A.S8.S8 R83, R54, R38.reuse, RZ ;
    dq 0x53faff8002673739 ; IDP.4A.S8.S8 R57, R55, R38, RZ ;
    dq 0x53faff8002573550 ; IDP.4A.S8.S8 R80, R53.reuse, R37, RZ ;
    dq 0x101fc480fe2007f1 ; [control word]
    dq 0x53faff8002773526 ; IDP.4A.S8.S8 R38, R53, R39, RZ ;
    dq 0x53faff8002473455 ; IDP.4A.S8.S8 R85, R52, R36.reuse, RZ ;
    dq 0x53faff800247364f ; IDP.4A.S8.S8 R79, R54, R36.reuse, RZ ;
    dq 0x101fc400fc2007f1 ; [control word]
    dq 0x53faff8002473759 ; IDP.4A.S8.S8 R89, R55, R36, RZ ;
    dq 0x53faad000297205e ; IDP.4A.S8.S8 R94, R32, R41, R90 ;
    dq 0x53fab10002b72062 ; IDP.4A.S8.S8 R98, R32, R43.reuse, R98 ;
    dq 0x001fc440fe2607f1 ; [control word]
    dq 0x53fa9d0002872161 ; IDP.4A.S8.S8 R97, R33.reuse, R40.reuse, R58 ;
    dq 0x53fab00002972160 ; IDP.4A.S8.S8 R96, R33.reuse, R41, R96 ;
    dq 0x53faad8002a7215f ; IDP.4A.S8.S8 R95, R33, R42, R91 ;
    dq 0x001fc000fc2007f1 ; [control word]
    dq 0x53faaa0002b72267 ; IDP.4A.S8.S8 R103, R34, R43, R84 ;
    dq 0x53faa90002872369 ; IDP.4A.S8.S8 R105, R35, R40, R82 ;
    dq 0x53faac0002b7236b ; IDP.4A.S8.S8 R107, R35, R43, R88 ;
    dq 0x081fc4c0fe200711 ; [control word]
    dq 0xef4e100041070f20 ; LDS.U.128 R32, [R15+0x410] ;
    dq 0x53faff8002573624 ; IDP.4A.S8.S8 R36, R54.reuse, R37.reuse, RZ ;
    dq 0x53faff8002573752 ; IDP.4A.S8.S8 R82, R55.reuse, R37, RZ ;
    dq 0x011f8400fe2407f1 ; [control word]
    dq 0x53faff8002773735 ; IDP.4A.S8.S8 R53, R55, R39.reuse, RZ ;
    dq 0x53faff8002773658 ; IDP.4A.S8.S8 R88, R54, R39, RZ ;
    dq 0x53faab0001c73137 ; IDP.4A.S8.S8 R55, R49, R28, R86 ;
    dq 0x001fc440fe2207f1 ; [control word]
    dq 0x53faa80001d73156 ; IDP.4A.S8.S8 R86, R49.reuse, R29, R80 ;
    dq 0x53faab8001e73157 ; IDP.4A.S8.S8 R87, R49.reuse, R30, R87 ;
    dq 0x53fa930001f73136 ; IDP.4A.S8.S8 R54, R49, R31, R38 ;
    dq 0x001f8480fe2407f1 ; [control word]
    dq 0x53faaa8001c73055 ; IDP.4A.S8.S8 R85, R48, R28.reuse, R85 ;
    dq 0x53faa78001c7324f ; IDP.4A.S8.S8 R79, R50, R28.reuse, R79 ;
    dq 0x53faac8001c73331 ; IDP.4A.S8.S8 R49, R51, R28, R89 ;
    dq 0x101fc000fe2207f1 ; [control word]
    dq 0x53faff800257343a ; IDP.4A.S8.S8 R58, R52.reuse, R37, RZ ;
    dq 0x53faff8002773451 ; IDP.4A.S8.S8 R81, R52, R39, RZ ;
    dq 0x53fa920001d7321c ; IDP.4A.S8.S8 R28, R50, R29.reuse, R36 ;
    dq 0x081fc480fe200751 ; [control word]
    dq 0xef4e100061070f24 ; LDS.U.128 R36, [R15+0x610] ;
    dq 0x53fa9d8001e7303b ; IDP.4A.S8.S8 R59, R48, R30.reuse, R59 ;
    dq 0x53fa9c8001e73334 ; IDP.4A.S8.S8 R52, R51.reuse, R30, R57 ;
    dq 0x101fc440fe2007e1 ; [control word]
    dq 0x53faa90001d73352 ; IDP.4A.S8.S8 R82, R51, R29, R82 ;
    dq 0x53fa9d0001d7303a ; IDP.4A.S8.S8 R58, R48.reuse, R29, R58 ;
    dq 0x53faa88001f73051 ; IDP.4A.S8.S8 R81, R48, R31.reuse, R81 ;
    dq 0x001fc480fe2207f1 ; [control word]
    dq 0x53faa98001e73253 ; IDP.4A.S8.S8 R83, R50.reuse, R30, R83 ;
    dq 0x53faac0001f73258 ; IDP.4A.S8.S8 R88, R50, R31.reuse, R88 ;
    dq 0x53fa9a8001f73335 ; IDP.4A.S8.S8 R53, R51, R31, R53 ;
    dq 0x181fc4c0fe200fe1 ; [control word]
    dq 0x53faaa8002c72039 ; IDP.4A.S8.S8 R57, R32, R44, R85 ;
    dq 0x53fa9d0002d7203a ; IDP.4A.S8.S8 R58, R32.reuse, R45.reuse, R58 ;
    dq 0x53fa9d8002e7203b ; IDP.4A.S8.S8 R59, R32.reuse, R46.reuse, R59 ;
    dq 0x081fc440fe2007f1 ; [control word]
    dq 0x53faa88002f72051 ; IDP.4A.S8.S8 R81, R32, R47, R81 ;
    dq 0x53fa9b8002c72137 ; IDP.4A.S8.S8 R55, R33.reuse, R44, R55 ;
    dq 0x53faab0002d72156 ; IDP.4A.S8.S8 R86, R33.reuse, R45, R86 ;
    dq 0x001fc000fe2007e1 ; [control word]
    dq 0x53faab8002e72157 ; IDP.4A.S8.S8 R87, R33, R46, R87 ;
    dq 0x53fa9b0002f72136 ; IDP.4A.S8.S8 R54, R33, R47, R54 ;
    dq 0x53fa988002c72321 ; IDP.4A.S8.S8 R33, R35, R44, R49 ;
    dq 0x001c44c0fe0007fd ; [control word]
    dq 0xef4e100080070f30 ; LDS.U.128 R48, [R15+0x800] ;
    dq 0x53fa8e0002d72220 ; IDP.4A.S8.S8 R32, R34.reuse, R45.reuse, R28 ;
    dq 0xef4e10014007381c ; LDS.U.128 R28, [R56+0x1400] ;
    dq 0x001f8404fe2007f1 ; [control word]
    dq 0x53faa78002c7224f ; IDP.4A.S8.S8 R79, R34, R44, R79 ;
    dq 0x53faa88002b72454 ; IDP.4A.S8.S8 R84, R36, R43, R81 ;
    dq 0x53faa90002d72352 ; IDP.4A.S8.S8 R82, R35, R45, R82 ;
    dq 0x081fc480fe2607f1 ; [control word]
    dq 0x53faa98002e72253 ; IDP.4A.S8.S8 R83, R34.reuse, R46.reuse, R83 ;
    dq 0x53faac0002f72258 ; IDP.4A.S8.S8 R88, R34, R47.reuse, R88 ;
    dq 0x53fa9a0002e72334 ; IDP.4A.S8.S8 R52, R35.reuse, R46, R52 ;
    dq 0x101fc400fe2007f0 ; [control word]
    dq 0x53fa9a8002f72335 ; IDP.4A.S8.S8 R53, R35, R47, R53 ;
    dq 0xef4e1000a0070f2c ; LDS.U.128 R44, [R15+0xa00] ;
    dq 0x53fa908002872750 ; IDP.4A.S8.S8 R80, R39, R40.reuse, R33 ;
    dq 0x001f8400ea2007f0 ; [control word]
    dq 0x53fa900002972651 ; IDP.4A.S8.S8 R81, R38, R41, R32 ;
    dq 0xef4e100150073820 ; LDS.U.128 R32, [R56+0x1500] ;
    dq 0x53fa9c8002872439 ; IDP.4A.S8.S8 R57, R36, R40, R57 ;
    dq 0x181fc480fe2607f1 ; [control word]
    dq 0x53fa9d000297243a ; IDP.4A.S8.S8 R58, R36.reuse, R41.reuse, R58 ;
    dq 0x53fa9d8002a7243b ; IDP.4A.S8.S8 R59, R36, R42.reuse, R59 ;
    dq 0x53faab0002972556 ; IDP.4A.S8.S8 R86, R37.reuse, R41.reuse, R86 ;
    dq 0x001f8440fe2007f1 ; [control word]
    dq 0x53faa90002972752 ; IDP.4A.S8.S8 R82, R39, R41, R82 ;
    dq 0x53fa9b8002872555 ; IDP.4A.S8.S8 R85, R37.reuse, R40, R55 ;
    dq 0x53faab8002a72557 ; IDP.4A.S8.S8 R87, R37, R42, R87 ;
    dq 0x181fc440fe2407f1 ; [control word]
    dq 0x53fa9b0002b72559 ; IDP.4A.S8.S8 R89, R37, R43.reuse, R54 ;
    dq 0x53faa7800287264f ; IDP.4A.S8.S8 R79, R38.reuse, R40, R79 ;
    dq 0x53faa98002a72653 ; IDP.4A.S8.S8 R83, R38.reuse, R42.reuse, R83 ;
    dq 0x003f8400fe2007f1 ; [control word]
    dq 0x53faac0002b72658 ; IDP.4A.S8.S8 R88, R38, R43, R88 ;
    dq 0x53fa9a0002a7275a ; IDP.4A.S8.S8 R90, R39, R42, R52 ;
    dq 0x53fab10001f73024 ; IDP.4A.S8.S8 R36, R48, R31, R98 ;
    dq 0x181fc400fe2007f0 ; [control word]
    dq 0x53fa9a8002b7275b ; IDP.4A.S8.S8 R91, R39, R43, R53 ;
    dq 0xef4e1001a0070f34 ; LDS.U.128 R52, [R15+0x1a00] ;
    dq 0x53fab08001c73161 ; IDP.4A.S8.S8 R97, R49.reuse, R28.reuse, R97 ;
    dq 0x001fc480fe2007f1 ; [control word]
    dq 0x53fab00001d73160 ; IDP.4A.S8.S8 R96, R49, R29, R96 ;
    dq 0x53fab28001c73265 ; IDP.4A.S8.S8 R101, R50, R28.reuse, R101 ;
    dq 0x53fab50001e73329 ; IDP.4A.S8.S8 R41, R51, R30, R106 ;
    dq 0x101fc4c0fe2007e1 ; [control word]
    dq 0x53faae8001c7305d ; IDP.4A.S8.S8 R93, R48, R28, R93 ;
    dq 0x53faaf0001d7305e ; IDP.4A.S8.S8 R94, R48.reuse, R29.reuse, R94 ;
    dq 0x53faae0001e7305c ; IDP.4A.S8.S8 R92, R48, R30.reuse, R92 ;
    dq 0x081fc400fe2607f1 ; [control word]
    dq 0x53faaf8001e7315f ; IDP.4A.S8.S8 R95, R49.reuse, R30.reuse, R95 ;
    dq 0x53fab30001f73128 ; IDP.4A.S8.S8 R40, R49, R31, R102 ;
    dq 0x53fab18001d73270 ; IDP.4A.S8.S8 R112, R50.reuse, R29, R99 ;
    dq 0x081fc480fe2007e1 ; [control word]
    dq 0x53fab20001e73271 ; IDP.4A.S8.S8 R113, R50, R30, R100 ;
    dq 0x53fab38001f73273 ; IDP.4A.S8.S8 R115, R50, R31.reuse, R103 ;
    dq 0x53fab48001c73362 ; IDP.4A.S8.S8 R98, R51.reuse, R28, R105 ;
    dq 0x001ff400fe0207f1 ; [control word]
    dq 0x53fab40001d7332a ; IDP.4A.S8.S8 R42, R51.reuse, R29, R104 ;
    dq 0x53fab58001f7332b ; IDP.4A.S8.S8 R43, R51, R31, R107 ;
    dq 0xef4e1000c0070f30 ; LDS.U.128 R48, [R15+0xc00] ;
    dq 0x001f8400e22027f0 ; [control word]
    dq 0x53fa920002372c6a ; IDP.4A.S8.S8 R106, R44, R35, R36 ;
    dq 0xef4e100160073824 ; LDS.U.128 R36, [R56+0x1600] ;
    dq 0x53fab08002072d69 ; IDP.4A.S8.S8 R105, R45, R32, R97 ;
    dq 0x081fc480fe2607f1 ; [control word]
    dq 0x53fab00002172d67 ; IDP.4A.S8.S8 R103, R45.reuse, R33.reuse, R96 ;
    dq 0x53fab28002072e72 ; IDP.4A.S8.S8 R114, R46, R32.reuse, R101 ;
    dq 0x53faae8002072c66 ; IDP.4A.S8.S8 R102, R44.reuse, R32, R93 ;
    dq 0x001f8480fe2207f1 ; [control word]
    dq 0x53faaf0002172c64 ; IDP.4A.S8.S8 R100, R44.reuse, R33, R94 ;
    dq 0x53faae0002272c63 ; IDP.4A.S8.S8 R99, R44, R34.reuse, R92 ;
    dq 0x53faaf8002272d68 ; IDP.4A.S8.S8 R104, R45, R34, R95 ;
    dq 0x081fc4c0fe2407f1 ; [control word]
    dq 0x53fa940002372d6b ; IDP.4A.S8.S8 R107, R45, R35.reuse, R40 ;
    dq 0x53fab80002172e70 ; IDP.4A.S8.S8 R112, R46.reuse, R33.reuse, R112 ;
    dq 0x53fab88002272e71 ; IDP.4A.S8.S8 R113, R46.reuse, R34, R113 ;
    dq 0x001f8440fe2007f1 ; [control word]
    dq 0x53fab98002372e73 ; IDP.4A.S8.S8 R115, R46, R35, R115 ;
    dq 0x53fab10002072f62 ; IDP.4A.S8.S8 R98, R47.reuse, R32, R98 ;
    dq 0x53fa950002172f61 ; IDP.4A.S8.S8 R97, R47, R33, R42 ;
    dq 0x001ff400fe0207f1 ; [control word]
    dq 0x53fa948002272f60 ; IDP.4A.S8.S8 R96, R47.reuse, R34, R41 ;
    dq 0x53fa958002372f65 ; IDP.4A.S8.S8 R101, R47, R35, R43 ;
    dq 0xef4e100170073828 ; LDS.U.128 R40, [R56+0x1700] ;
    dq 0x081fc400e2260ff0 ; [control word]
    dq 0x53fab30002473066 ; IDP.4A.S8.S8 R102, R48.reuse, R36.reuse, R102 ;
    dq 0xef4e1000e0070f2c ; LDS.U.128 R44, [R15+0xe00] ;
    dq 0x53fab20002573064 ; IDP.4A.S8.S8 R100, R48.reuse, R37, R100 ;
    dq 0x001f8400fe2207f1 ; [control word]
    dq 0x53fab18002673063 ; IDP.4A.S8.S8 R99, R48.reuse, R38, R99 ;
    dq 0x53fab5000277306a ; IDP.4A.S8.S8 R106, R48, R39, R106 ;
    dq 0x53fab48002473169 ; IDP.4A.S8.S8 R105, R49, R36, R105 ;
    dq 0x001fc4c0fe2607f1 ; [control word]
    dq 0x53fab38002573167 ; IDP.4A.S8.S8 R103, R49.reuse, R37.reuse, R103 ;
    dq 0x53fab40002673168 ; IDP.4A.S8.S8 R104, R49.reuse, R38.reuse, R104 ;
    dq 0x53fab5800277316b ; IDP.4A.S8.S8 R107, R49, R39, R107 ;
    dq 0x001f8440fe2207f1 ; [control word]
    dq 0x53fab90002473272 ; IDP.4A.S8.S8 R114, R50.reuse, R36, R114 ;
    dq 0x53fab80002573270 ; IDP.4A.S8.S8 R112, R50.reuse, R37, R112 ;
    dq 0x53fab88002673271 ; IDP.4A.S8.S8 R113, R50, R38, R113 ;
    dq 0x081fc440fe2407f1 ; [control word]
    dq 0x53fab98002773273 ; IDP.4A.S8.S8 R115, R50, R39.reuse, R115 ;
    dq 0x53fab10002473362 ; IDP.4A.S8.S8 R98, R51.reuse, R36, R98 ;
    dq 0x53fab08002573361 ; IDP.4A.S8.S8 R97, R51.reuse, R37, R97 ;
    dq 0x001ff400fe0207f1 ; [control word]
    dq 0x53fab00002673360 ; IDP.4A.S8.S8 R96, R51.reuse, R38, R96 ;
    dq 0x53fab28002773365 ; IDP.4A.S8.S8 R101, R51, R39, R101 ;
    dq 0xef4e1001d0073830 ; LDS.U.128 R48, [R56+0x1d00] ;
    dq 0x001c48c0fe060ff2 ; [control word]
    dq 0x53fab30002872c66 ; IDP.4A.S8.S8 R102, R44.reuse, R40.reuse, R102 ;
    dq 0x53fab20002972c64 ; IDP.4A.S8.S8 R100, R44.reuse, R41.reuse, R100 ;
    dq 0x5cb8000006672a66 ; I2F.F32.S32 R102, R102 ;
    dq 0x001fc000ea4207f0 ; [control word]
    dq 0x53fab18002a72c63 ; IDP.4A.S8.S8 R99, R44.reuse, R42, R99 ;
    dq 0x5cb8000006472a64 ; I2F.F32.S32 R100, R100 ;
    dq 0x53fab50002b72c6a ; IDP.4A.S8.S8 R106, R44, R43, R106 ;
    dq 0x001fc8c0fe0007f2 ; [control word]
    dq 0x5cb8000006372a63 ; I2F.F32.S32 R99, R99 ;
    dq 0x53fab48002872d69 ; IDP.4A.S8.S8 R105, R45.reuse, R40.reuse, R105 ;
    dq 0x5cb8000006a72a6a ; I2F.F32.S32 R106, R106 ;
    dq 0x081fc000fe4607f0 ; [control word]
    dq 0x53fab38002972d67 ; IDP.4A.S8.S8 R103, R45.reuse, R41.reuse, R103 ;
    dq 0x5cb8000006972a69 ; I2F.F32.S32 R105, R105 ;
    dq 0x53fab40002a72d68 ; IDP.4A.S8.S8 R104, R45.reuse, R42, R104 ;
    dq 0x001dc800fe0007f2 ; [control word]
    dq 0x5cb8000006772a67 ; I2F.F32.S32 R103, R103 ;
    dq 0x53fab58002b72d6b ; IDP.4A.S8.S8 R107, R45, R43, R107 ;
    dq 0x5cb8000006872a68 ; I2F.F32.S32 R104, R104 ;
    dq 0x001f8800fe2207f0 ; [control word]
    dq 0x53fab90002872e72 ; IDP.4A.S8.S8 R114, R46.reuse, R40, R114 ;
    dq 0x5cb8000006b72a6b ; I2F.F32.S32 R107, R107 ;
    dq 0x53fab80002972e70 ; IDP.4A.S8.S8 R112, R46, R41, R112 ;
    dq 0x101fc000fe4607f0 ; [control word]
    dq 0x53fab88002a72e71 ; IDP.4A.S8.S8 R113, R46.reuse, R42.reuse, R113 ;
    dq 0x5cb8000007072a70 ; I2F.F32.S32 R112, R112 ;
    dq 0x53fab98002b72e73 ; IDP.4A.S8.S8 R115, R46, R43.reuse, R115 ;
    dq 0x001cc440fe000792 ; [control word]
    dq 0x5cb8000007172a71 ; I2F.F32.S32 R113, R113 ;
    dq 0x53fab10002872f62 ; IDP.4A.S8.S8 R98, R47.reuse, R40, R98 ;
    dq 0x5cb8000007372a73 ; I2F.F32.S32 R115, R115 ;
    dq 0x001c4440fe0207f2 ; [control word]
    dq 0x53fab08002972f61 ; IDP.4A.S8.S8 R97, R47.reuse, R41, R97 ;
    dq 0x53fab00002a72f60 ; IDP.4A.S8.S8 R96, R47.reuse, R42, R96 ;
    dq 0x5cb8000006172a61 ; I2F.F32.S32 R97, R97 ;
    dq 0x001c4400e22007f0 ; [control word]
    dq 0x53fab28002b72f65 ; IDP.4A.S8.S8 R101, R47, R43, R101 ;
    dq 0xef4e1001c007382c ; LDS.U.128 R44, [R56+0x1c00] ;
    dq 0x5cb8000006072a60 ; I2F.F32.S32 R96, R96 ;
    dq 0x001fc401fc20071f ; [control word]
    dq 0x5cb8000006572a65 ; I2F.F32.S32 R101, R101 ;
    dq 0x5c68000003072c5c ; FMUL R92, R44, R48 ;
    dq 0x5c68000003172d5d ; FMUL R93, R45, R49 ;
    dq 0x101fc400fe6007f1 ; [control word]
    dq 0x5c68000003272e5e ; FMUL R94, R46, R50 ;
    dq 0x5c68000003372f5f ; FMUL R95, R47, R51 ;
    dq 0x5981378003475c6f ; FFMA R111, R92, -R52.reuse, R111 ;
    dq 0x081fc400fc2407f1 ; [control word]
    dq 0x5981370003475d6e ; FFMA R110, R93, -R52.reuse, R110 ;
    dq 0x5981208003475e41 ; FFMA R65, R94, -R52, R65 ;
    dq 0x5981200003475f40 ; FFMA R64, R95.reuse, -R52, R64 ;
    dq 0x101fc480fe2607f1 ; [control word]
    dq 0x59811f8003575c3f ; FFMA R63, R92.reuse, -R53.reuse, R63 ;
    dq 0x5981090003575d12 ; FFMA R18, R93, -R53.reuse, R18 ;
    dq 0x5981088003575e11 ; FFMA R17, R94, -R53.reuse, R17 ;
    dq 0x181fc400fc2007f1 ; [control word]
    dq 0x5981080003575f10 ; FFMA R16, R95, -R53, R16 ;
    dq 0x5981030003675c06 ; FFMA R6, R92, -R54, R6 ;
    dq 0x5981018003675d03 ; FFMA R3, R93.reuse, -R54.reuse, R3 ;
    dq 0x101fc400fe2607f1 ; [control word]
    dq 0x59811f0003675e3e ; FFMA R62, R94.reuse, -R54.reuse, R62 ;
    dq 0x5981028003675f05 ; FFMA R5, R95, -R54, R5 ;
    dq 0x5981010003775c02 ; FFMA R2, R92, -R55.reuse, R2 ;
    dq 0x001fc000fc2407f1 ; [control word]
    dq 0x5981020003775d04 ; FFMA R4, R93, -R55.reuse, R4 ;
    dq 0x5981098003775e13 ; FFMA R19, R94, -R55, R19 ;
    dq 0x5981038003775f07 ; FFMA R7, R95, -R55, R7 ;
    dq 0x101fc481fe20071f ; [control word]
    dq 0xef4e100180070f34 ; LDS.U.128 R52, [R15+0x1800] ;
    dq 0x5c68000003472c30 ; FMUL R48, R44, R52.reuse ;
    dq 0x5c68000003472d31 ; FMUL R49, R45, R52.reuse ;
    dq 0x001fc440fe6207f1 ; [control word]
    dq 0x5c68000003572e32 ; FMUL R50, R46.reuse, R53 ;
    dq 0x5c68000003672e38 ; FMUL R56, R46.reuse, R54 ;
    dq 0x598037800307666f ; FFMA R111, R102, R48, R111 ;
    dq 0x001fc004fe2007e1 ; [control word]
    dq 0x5c68000003472e30 ; FMUL R48, R46, R52 ;
    dq 0x598037000317646e ; FFMA R110, R100, R49, R110 ;
    dq 0x5c68000003472f31 ; FMUL R49, R47, R52 ;
    dq 0x001fc408fe200711 ; [control word]
    dq 0x5cb8000006272a34 ; I2F.F32.S32 R52, R98 ;
    dq 0x5980088003276811 ; FFMA R17, R104, R50, R17 ;
    dq 0x5c68000003672d32 ; FMUL R50, R45, R54 ;
    dq 0x081fc400fc2087f1 ; [control word]
    dq 0x59801f000387713e ; FFMA R62, R113, R56, R62 ;
    dq 0x5980208003076341 ; FFMA R65, R99, R48, R65 ;
    dq 0x5c68000003572c30 ; FMUL R48, R44.reuse, R53 ;
    dq 0x001fc480fe2007f1 ; [control word]
    dq 0x5980200003176a40 ; FFMA R64, R106, R49, R64 ;
    dq 0x5c68000003672c31 ; FMUL R49, R44, R54.reuse ;
    dq 0x5980018003277003 ; FFMA R3, R112, R50, R3 ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c68000003672f36 ; FMUL R54, R47, R54 ;
    dq 0x5c68000003772d63 ; FMUL R99, R45, R55 ;
    dq 0x59801f800307693f ; FFMA R63, R105, R48, R63 ;
    dq 0x101fc440fe2407f1 ; [control word]
    dq 0x5c68000003572d30 ; FMUL R48, R45, R53.reuse ;
    dq 0x5c68000003572f35 ; FMUL R53, R47.reuse, R53 ;
    dq 0x5c68000003772e66 ; FMUL R102, R46, R55.reuse ;
    dq 0x001fc400fc2017f1 ; [control word]
    dq 0x5980028003677305 ; FFMA R5, R115, R54, R5 ;
    dq 0x5c68000003772f38 ; FMUL R56, R47, R55 ;
    dq 0x5980020006376104 ; FFMA R4, R97, R99, R4 ;
    dq 0x001fc400e62007f0 ; [control word]
    dq 0x5980090003076712 ; FFMA R18, R103, R48, R18 ;
    dq 0x5cb8000007272a30 ; I2F.F32.S32 R48, R114 ;
    dq 0x5980080003576b10 ; FFMA R16, R107, R53, R16 ;
    dq 0x001f8400fe2007f1 ; [control word]
    dq 0x5c68000003772c35 ; FMUL R53, R44, R55 ;
    dq 0x5980098006676013 ; FFMA R19, R96, R102, R19 ;
    dq 0x5980038003876507 ; FFMA R7, R101, R56, R7 ;
    dq 0x001fcc01fe0007f3 ; [control word]
    dq 0x4c98078005b70064 ; MOV R100, c[0x0][0x16c] ;
    dq 0x5980010003573402 ; FFMA R2, R52, R53, R2 ;
    dq 0xef4e1000a1070f34 ; LDS.U.128 R52, [R15+0xa10] ;
    dq 0x001c7402fe0007f1 ; [control word]
    dq 0x3828000000576464 ; SHR.U32 R100, R100, 0x5 ;
    dq 0x5980030003173006 ; FFMA R6, R48, R49, R6 ;
    dq 0xef4e100081070f30 ; LDS.U.128 R48, [R15+0x810] ;
    dq 0x001f8441fe2007f1 ; [control word]
    dq 0x5b6c038006470827 ; ISETP.GE.U32.AND P4, PT, R8, R100, PT ;
    dq 0x53fa9c8001c73061 ; IDP.4A.S8.S8 R97, R48.reuse, R28, R57 ;
    dq 0x53fa9d0001d73062 ; IDP.4A.S8.S8 R98, R48, R29, R58 ;
    dq 0x101fc400e22607f0 ; [control word]
    dq 0x53fa9d8001e73063 ; IDP.4A.S8.S8 R99, R48.reuse, R30.reuse, R59 ;
    dq 0xef4e1000c1070f38 ; LDS.U.128 R56, [R15+0xc10] ;
    dq 0x53faaa0001f73065 ; IDP.4A.S8.S8 R101, R48, R31.reuse, R84 ;
    dq 0x081fc440fe2207f1 ; [control word]
    dq 0x53faaa8001c73166 ; IDP.4A.S8.S8 R102, R49.reuse, R28, R85 ;
    dq 0x53faab0001d73156 ; IDP.4A.S8.S8 R86, R49.reuse, R29, R86 ;
    dq 0x53faab8001e73157 ; IDP.4A.S8.S8 R87, R49.reuse, R30, R87 ;
    dq 0x181fc4c0fe2007e1 ; [control word]
    dq 0x53faac8001f73154 ; IDP.4A.S8.S8 R84, R49, R31, R89 ;
    dq 0x53faa78001c7324f ; IDP.4A.S8.S8 R79, R50.reuse, R28.reuse, R79 ;
    dq 0x53faa88001d73230 ; IDP.4A.S8.S8 R48, R50.reuse, R29.reuse, R81 ;
    dq 0x081fc400fe2207f1 ; [control word]
    dq 0x53faa98001e73253 ; IDP.4A.S8.S8 R83, R50.reuse, R30, R83 ;
    dq 0x53faac0001f73258 ; IDP.4A.S8.S8 R88, R50, R31, R88 ;
    dq 0x53faa80001c73331 ; IDP.4A.S8.S8 R49, R51.reuse, R28, R80 ;
    dq 0x001fc040fe2007e1 ; [control word]
    dq 0x53faa90001d73352 ; IDP.4A.S8.S8 R82, R51, R29, R82 ;
    dq 0x53faad0001e73350 ; IDP.4A.S8.S8 R80, R51.reuse, R30, R90 ;
    dq 0x53faad8001f73332 ; IDP.4A.S8.S8 R50, R51, R31, R91 ;
    dq 0x081fc440fe200731 ; [control word]
    dq 0xef4e1000e1070f1c ; LDS.U.128 R28, [R15+0xe10] ;
    dq 0x53fab08002073461 ; IDP.4A.S8.S8 R97, R52.reuse, R32, R97 ;
    dq 0x53fab10002173462 ; IDP.4A.S8.S8 R98, R52.reuse, R33, R98 ;
    dq 0x181fc400fc2207f1 ; [control word]
    dq 0x53fab18002273463 ; IDP.4A.S8.S8 R99, R52.reuse, R34, R99 ;
    dq 0x53fab28002373465 ; IDP.4A.S8.S8 R101, R52, R35, R101 ;
    dq 0x53fab30002073566 ; IDP.4A.S8.S8 R102, R53.reuse, R32.reuse, R102 ;
    dq 0x001fc440fe2607f1 ; [control word]
    dq 0x53faab0002173556 ; IDP.4A.S8.S8 R86, R53.reuse, R33.reuse, R86 ;
    dq 0x53faab8002273557 ; IDP.4A.S8.S8 R87, R53.reuse, R34, R87 ;
    dq 0x53faaa0002373554 ; IDP.4A.S8.S8 R84, R53, R35, R84 ;
    dq 0x181fc400fc2207f1 ; [control word]
    dq 0x53faa7800207364f ; IDP.4A.S8.S8 R79, R54.reuse, R32, R79 ;
    dq 0x53fa980002173630 ; IDP.4A.S8.S8 R48, R54, R33, R48 ;
    dq 0x53faa98002273653 ; IDP.4A.S8.S8 R83, R54.reuse, R34.reuse, R83 ;
    dq 0x081fc440fe2407f1 ; [control word]
    dq 0x53faac0002373658 ; IDP.4A.S8.S8 R88, R54, R35.reuse, R88 ;
    dq 0x53fa988002073731 ; IDP.4A.S8.S8 R49, R55.reuse, R32, R49 ;
    dq 0x53faa90002173752 ; IDP.4A.S8.S8 R82, R55.reuse, R33, R82 ;
    dq 0x001d4400fe0207f1 ; [control word]
    dq 0x53faa80002273750 ; IDP.4A.S8.S8 R80, R55.reuse, R34, R80 ;
    dq 0x53fa990002373732 ; IDP.4A.S8.S8 R50, R55, R35, R50 ;
    dq 0xef4e1001a1070f20 ; LDS.U.128 R32, [R15+0x1a10] ;
    dq 0x181fc4c0fe200fe1 ; [control word]
    dq 0x53fab08002473861 ; IDP.4A.S8.S8 R97, R56, R36, R97 ;
    dq 0x53fab10002573862 ; IDP.4A.S8.S8 R98, R56.reuse, R37.reuse, R98 ;
    dq 0x53fab18002673863 ; IDP.4A.S8.S8 R99, R56.reuse, R38.reuse, R99 ;
    dq 0x081fc440fe2007f1 ; [control word]
    dq 0x53fab28002773865 ; IDP.4A.S8.S8 R101, R56, R39, R101 ;
    dq 0x53fab30002473933 ; IDP.4A.S8.S8 R51, R57.reuse, R36, R102 ;
    dq 0x53faab0002573934 ; IDP.4A.S8.S8 R52, R57.reuse, R37, R86 ;
    dq 0x181fc480fe2007e1 ; [control word]
    dq 0x53faab8002673957 ; IDP.4A.S8.S8 R87, R57, R38, R87 ;
    dq 0x53faaa0002773954 ; IDP.4A.S8.S8 R84, R57, R39.reuse, R84 ;
    dq 0x53faa78002473a4f ; IDP.4A.S8.S8 R79, R58.reuse, R36.reuse, R79 ;
    dq 0x001fc440fe2207f1 ; [control word]
    dq 0x53fa980002573a37 ; IDP.4A.S8.S8 R55, R58.reuse, R37, R48 ;
    dq 0x53faa98002673a38 ; IDP.4A.S8.S8 R56, R58.reuse, R38, R83 ;
    dq 0x53faac0002773a58 ; IDP.4A.S8.S8 R88, R58, R39, R88 ;
    dq 0x081fc440fe2007e1 ; [control word]
    dq 0x53fa988002473b39 ; IDP.4A.S8.S8 R57, R59, R36, R49 ;
    dq 0x53faa90002573b52 ; IDP.4A.S8.S8 R82, R59.reuse, R37, R82 ;
    dq 0x53faa80002673b50 ; IDP.4A.S8.S8 R80, R59.reuse, R38, R80 ;
    dq 0x005ff4000e2007f0 ; [control word]
    dq 0x53fa990002773b3a ; IDP.4A.S8.S8 R58, R59, R39, R50 ;
    dq 0xef4e100181070f24 ; LDS.U.128 R36, [R15+0x1810] ;
    dq 0x53fab08002871c30 ; IDP.4A.S8.S8 R48, R28, R40, R97 ;
    dq 0x089fc001e24007f0 ; [control word]
    dq 0x53fa998002871d33 ; IDP.4A.S8.S8 R51, R29, R40, R51 ;
    dq 0x5cb8000003072a0f ; I2F.F32.S32 R15, R48 ;
    dq 0x59813a0002075c74 ; FFMA R116, R92.reuse, -R32, R116 ;
    dq 0x181fc400fc200731 ; [control word]
    dq 0x5cb8000003372a33 ; I2F.F32.S32 R51, R51 ;
    dq 0x5981268002175c4d ; FFMA R77, R92, -R33, R77 ;
    dq 0x5981368002075d6d ; FFMA R109, R93.reuse, -R32.reuse, R109 ;
    dq 0x101fc4c0fe2407f1 ; [control word]
    dq 0x5981260002175d4c ; FFMA R76, R93, -R33.reuse, R76 ;
    dq 0x5981360002075e6c ; FFMA R108, R94.reuse, -R32.reuse, R108 ;
    dq 0x5981258002175e4b ; FFMA R75, R94, -R33.reuse, R75 ;
    dq 0x181fc400fc2207f1 ; [control word]
    dq 0x5981270002075f4e ; FFMA R78, R95.reuse, -R32, R78 ;
    dq 0x5981250002175f4a ; FFMA R74, R95, -R33, R74 ;
    dq 0x53fab10002971c31 ; IDP.4A.S8.S8 R49, R28.reuse, R41.reuse, R98 ;
    dq 0x001fc440fe0407f2 ; [control word]
    dq 0x53fab18002a71c32 ; IDP.4A.S8.S8 R50, R28, R42.reuse, R99 ;
    dq 0x53fa9a0002971d34 ; IDP.4A.S8.S8 R52, R29.reuse, R41, R52 ;
    dq 0x5cb8000003272a32 ; I2F.F32.S32 R50, R50 ;
    dq 0x001fc800fe0007f2 ; [control word]
    dq 0x53faab8002a71d35 ; IDP.4A.S8.S8 R53, R29, R42, R87 ;
    dq 0x53faa78002871e36 ; IDP.4A.S8.S8 R54, R30, R40, R79 ;
    dq 0x5cb8000003572a35 ; I2F.F32.S32 R53, R53 ;
    dq 0x001f8400ea2247f0 ; [control word]
    dq 0x5c68000002472c21 ; FMUL R33, R44.reuse, R36 ;
    dq 0x5cb8000003672a36 ; I2F.F32.S32 R54, R54 ;
    dq 0x5c68000002572c20 ; FMUL R32, R44, R37 ;
    dq 0x001fc8c0fe0607f2 ; [control word]
    dq 0x53fa9b8002971e37 ; IDP.4A.S8.S8 R55, R30.reuse, R41.reuse, R55 ;
    dq 0x53fa9c0002a71e38 ; IDP.4A.S8.S8 R56, R30.reuse, R42.reuse, R56 ;
    dq 0x5cb8000003772a37 ; I2F.F32.S32 R55, R55 ;
    dq 0x081fc000fe4207f0 ; [control word]
    dq 0x53fa9c8002871f28 ; IDP.4A.S8.S8 R40, R31.reuse, R40, R57 ;
    dq 0x5cb8000003872a38 ; I2F.F32.S32 R56, R56 ;
    dq 0x53faa90002971f29 ; IDP.4A.S8.S8 R41, R31.reuse, R41, R82 ;
    dq 0x001fc840fe000772 ; [control word]
    dq 0x5cb8000002872a28 ; I2F.F32.S32 R40, R40 ;
    dq 0x53faa80002a71f2a ; IDP.4A.S8.S8 R42, R31.reuse, R42, R80 ;
    dq 0x5cb8000002972a29 ; I2F.F32.S32 R41, R41 ;
    dq 0x101fc000fe4407f0 ; [control word]
    dq 0x53fab28002b71c1c ; IDP.4A.S8.S8 R28, R28, R43.reuse, R101 ;
    dq 0x5cb8000002a72a2a ; I2F.F32.S32 R42, R42 ;
    dq 0x53faaa0002b71d1d ; IDP.4A.S8.S8 R29, R29, R43.reuse, R84 ;
    dq 0x001fc480fe0007f2 ; [control word]
    dq 0x5cb8000001c72a1c ; I2F.F32.S32 R28, R28 ;
    dq 0x53faac0002b71e1e ; IDP.4A.S8.S8 R30, R30, R43.reuse, R88 ;
    dq 0x5cb8000001d72a1d ; I2F.F32.S32 R29, R29 ;
    dq 0x001c4401fe0007e1 ; [control word]
    dq 0x53fa9d0002b71f1f ; IDP.4A.S8.S8 R31, R31, R43, R58 ;
    dq 0x59803a0002170f74 ; FFMA R116, R15, R33, R116 ;
    dq 0x5cb8000003172a0f ; I2F.F32.S32 R15, R49 ;
    dq 0x181fc000e62017f0 ; [control word]
    dq 0x598026800207334d ; FFMA R77, R51, R32, R77 ;
    dq 0x5cb8000003472a21 ; I2F.F32.S32 R33, R52 ;
    dq 0x5981248002275c49 ; FFMA R73, R92.reuse, -R34.reuse, R73 ;
    dq 0x001c4480fe000791 ; [control word]
    dq 0x5cb8000001e72a20 ; I2F.F32.S32 R32, R30 ;
    dq 0x5981228002375c45 ; FFMA R69, R92, -R35.reuse, R69 ;
    dq 0x5cb8000001f72a1f ; I2F.F32.S32 R31, R31 ;
    dq 0x181fc400fc2207f1 ; [control word]
    dq 0x5981240002275d48 ; FFMA R72, R93.reuse, -R34, R72 ;
    dq 0x5981220002375d44 ; FFMA R68, R93, -R35, R68 ;
    dq 0x5981238002275e47 ; FFMA R71, R94.reuse, -R34.reuse, R71 ;
    dq 0x001fc440fe2407f1 ; [control word]
    dq 0x5981218002375e43 ; FFMA R67, R94, -R35.reuse, R67 ;
    dq 0x5981230002275f46 ; FFMA R70, R95.reuse, -R34, R70 ;
    dq 0x5981210002375f42 ; FFMA R66, R95, -R35, R66 ;
    dq 0x181fc400fc2207f1 ; [control word]
    dq 0x5c68000002672c23 ; FMUL R35, R44.reuse, R38 ;
    dq 0x5c68000002772c22 ; FMUL R34, R44, R39 ;
    dq 0x5c68000002472d2c ; FMUL R44, R45.reuse, R36.reuse ;
    dq 0x001fc440fe2207f1 ; [control word]
    dq 0x5c68000002572d2b ; FMUL R43, R45.reuse, R37 ;
    dq 0x5c68000002672d39 ; FMUL R57, R45.reuse, R38 ;
    dq 0x5c68000002772d3a ; FMUL R58, R45, R39 ;
    dq 0x181fc400fc2407f1 ; [control word]
    dq 0x5c68000002472e2d ; FMUL R45, R46, R36.reuse ;
    dq 0x5c68000002472f3b ; FMUL R59, R47, R36 ;
    dq 0x5c68000002572e50 ; FMUL R80, R46.reuse, R37.reuse ;
    dq 0x101fc4c0fe2207f1 ; [control word]
    dq 0x5c68000002572f24 ; FMUL R36, R47.reuse, R37 ;
    dq 0x5c68000002672e51 ; FMUL R81, R46.reuse, R38.reuse ;
    dq 0x5c68000002772e54 ; FMUL R84, R46, R39.reuse ;
    dq 0x009fc400fc2207f1 ; [control word]
    dq 0x5c68000002672f25 ; FMUL R37, R47.reuse, R38 ;
    dq 0x5c68000002772f30 ; FMUL R48, R47, R39 ;
    dq 0x5980248002373649 ; FFMA R73, R54, R35, R73 ;
    dq 0x005fc401fe2047f1 ; [control word]
    dq 0x5980228002272845 ; FFMA R69, R40, R34, R69 ;
    dq 0x5980368002c70f6d ; FFMA R109, R15, R44, R109 ;
    dq 0x5980260002b7214c ; FFMA R76, R33, R43, R76 ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5980240003973748 ; FFMA R72, R55, R57, R72 ;
    dq 0x5980220003a72944 ; FFMA R68, R41, R58, R68 ;
    dq 0x5980360002d7326c ; FFMA R108, R50, R45, R108 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x598025800507354b ; FFMA R75, R53, R80, R75 ;
    dq 0x5980238005173847 ; FFMA R71, R56, R81, R71 ;
    dq 0x5980218005472a43 ; FFMA R67, R42, R84, R67 ;
    dq 0x021fc400fc2007f1 ; [control word]
    dq 0x5980270003b71c4e ; FFMA R78, R28, R59, R78 ;
    dq 0x5980250002471d4a ; FFMA R74, R29, R36, R74 ;
    dq 0x5980230002572046 ; FFMA R70, R32, R37, R70 ;
    dq 0x081fc020ffa007f0 ; [control word]
    dq 0x5980210003071f42 ; FFMA R66, R31, R48, R66 ;
    dq 0xe24000002184000f ; @P4 BRA 0x1bf0 ;
    dq 0x382800000037080f ; SHR.U32 R15, R8.reuse, 0x3 ;
    dq 0x001f8400fe200711 ; [control word]
    dq 0xf0c8000002170064 ; S2R R100, SR_TID.X ;
    dq 0x1c10000002070909 ; IADD32I R9.CC, R9, 0x20 ;
    dq 0x3800000020170814 ; BFE.U32 R20, R8, 0x201 ;
    dq 0x003fd800ffa007eb ; [control word]
    dq 0x4c98078005b70015 ; MOV R21, c[0x0][0x16c] ;
    dq 0x5c10080000a7ff0a ; IADD.X R10, RZ, R10 ;
    dq 0x0400000000376464 ; LOP32I.AND R100, R100, 0x3 ;
    dq 0x041f8400fda007e1 ; [control word]
    dq 0x3848000000376464 ; SHL R100, R100, 0x3 ;
    dq 0x1c10000000470b0b ; IADD32I R11.CC, R11, 0x4 ;
    dq 0x5c18038006470f0d ; ISCADD R13, R15, R100, 0x7 ;
    dq 0x001f9400fe2007f5 ; [control word]
    dq 0x5c10080000c7ff0c ; IADD.X R12, RZ, R12 ;
    dq 0x5c18028000d7141f ; ISCADD R31, R20, R13, 0x5 ;
    dq 0x382800000017150d ; SHR.U32 R13, R21, 0x1 ;
    dq 0x001f8400fca007f1 ; [control word]
    dq 0x5c10800007671f1c ; IADD R28.CC, R31, R118 ;
    dq 0x5c18028000d70f0d ; ISCADD R13, R15, R13, 0x5 ;
    dq 0x5c1008000757ff1d ; IADD.X R29, RZ, R117 ;
    dq 0x001f9000fe2007f1 ; [control word]
    dq 0x5c10800007871f1e ; IADD R30.CC, R31, R120 ;
    dq 0x5c18018000d71423 ; ISCADD R35, R20, R13, 0x3 ;
    dq 0x4b62050005a77c37 ; ISETP.LT.U32.AND P6, PT, R124, c[0x0][0x168], !P2 ;
    dq 0x001f8400fcc007e1 ; [control word]
    dq 0x5c1008000777ff1f ; IADD.X R31, RZ, R119 ;
    dq 0x5c10800007672320 ; IADD R32.CC, R35, R118 ;
    dq 0x5c1008000757ff21 ; IADD.X R33, RZ, R117 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5c10800007872322 ; IADD R34.CC, R35, R120 ;
    dq 0x5c98078000b30024 ; @P3 MOV R36, R11 ;
    dq 0x5c98078000c30025 ; @P3 MOV R37, R12 ;
    dq 0x001f8400fc4007e1 ; [control word]
    dq 0x5c98078000980026 ; @!P0 MOV R38, R9 ;
    dq 0x5c98078000a80027 ; @!P0 MOV R39, R10 ;
    dq 0x5c1008000777ff23 ; IADD.X R35, RZ, R119 ;
    dq 0x001f8400162007f0 ; [control word]
    dq 0x5c9807800ff7000d ; MOV R13, RZ ;
    dq 0xeed420000003240d ; @P3 LDG.E R13, [R36] ;
    dq 0x5c9807800ff70018 ; MOV R24, RZ ;
    dq 0x001f8400162007f0 ; [control word]
    dq 0x5c9807800ff70019 ; MOV R25, RZ ;
    dq 0xeed5200000062218 ; @P6 LDG.E.64 R24, [R34] ;
    dq 0x5c9807800ff7003c ; MOV R60, RZ ;
    dq 0x001f8400162007f0 ; [control word]
    dq 0x5c9807800ff7003d ; MOV R61, RZ ;
    dq 0xeed5200000091e3c ; @!P1 LDG.E.64 R60, [R30] ;
    dq 0x5c9807800ff70014 ; MOV R20, RZ ;
    dq 0x001fc400162007f0 ; [control word]
    dq 0x5c9807800ff70015 ; MOV R21, RZ ;
    dq 0xeed5200000082614 ; @!P0 LDG.E.64 R20, [R38] ;
    dq 0x50880380e0074028 ; PSET.AND.AND R40, P4, PT, PT ;
    dq 0x001f8400fc2207f1 ; [control word]
    dq 0x4b6c038005a77b27 ; ISETP.GE.U32.AND P4, PT, R123.reuse, c[0x0][0x168], PT ;
    dq 0x4b62050005a77b2f ; ISETP.LT.U32.AND P5, PT, R123, c[0x0][0x168], !P2 ;
    dq 0x5c9807800ff70016 ; MOV R22, RZ ;
    dq 0x001fc000fd2007e1 ; [control word]
    dq 0x5c9807800ff70017 ; MOV R23, RZ ;
    dq 0x5c9807800ff7001a ; MOV R26, RZ ;
    dq 0x5c9807800ff7001b ; MOV R27, RZ ;
    dq 0x0002c400fe0000b1 ; [control word]
    dq 0xeed52000000c1c1a ; @!P4 LDG.E.64 R26, [R28] ;
    dq 0x5b6b03800ff72827 ; ISETP.NE.AND P4, PT, R40, RZ, PT ;
    dq 0xeed5200000052016 ; @P5 LDG.E.64 R22, [R32] ;
    dq 0x001fcc00ffa007ed ; [control word]
    dq 0x38453000001708ff ; LOP.AND.NZ P5, RZ, R8, 0x1 ;
    dq 0xe24000002c04000f ; @P4 BRA 0x1eb8 ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x083fc400fe2207f0 ; [control word]
    dq 0x36c07f888807140f ; PRMT R15, R20.reuse, 0x8880, RZ ;
    dq 0xe290000027800000 ; SSY 0x1e90 ;
    dq 0x36c07f899917141c ; PRMT R28, R20.reuse, 0x9991, RZ ;
    dq 0x001f9000fe2207f1 ; [control word]
    dq 0x36c07f8aaa27141d ; PRMT R29, R20.reuse, 0xaaa2, RZ ;
    dq 0x36c07f8bbb37141e ; PRMT R30, R20, 0xbbb3, RZ ;
    dq 0x36c07f8888071520 ; PRMT R32, R21, 0x8880, RZ ;
    dq 0x081fd040fe2007f1 ; [control word]
    dq 0x5cc00e0000f71d0f ; IADD3 R15, R29, R15, R28 ;
    dq 0x36c07f899917151c ; PRMT R28, R21.reuse, 0x9991, RZ ;
    dq 0x36c07f8aaa27151d ; PRMT R29, R21.reuse, 0xaaa2, RZ ;
    dq 0x001ff400fea007f1 ; [control word]
    dq 0x5cc00f0000f7200f ; IADD3 R15, R32, R15, R30 ;
    dq 0x36c07f8bbb37151e ; PRMT R30, R21, 0xbbb3, RZ ;
    dq 0x5cc00e0000f71d0f ; IADD3 R15, R29, R15, R28 ;
    dq 0x001fc000e22007e4 ; [control word]
    dq 0x5c10000001e70f1e ; IADD R30, R15, R30 ;
    dq 0xef17007cf0271e0f ; SHFL.BFLY PT, R15, R30, 0x2, 0x1f ;
    dq 0x04400001e0070e20 ; LOP32I.XOR R32, R14, 0x1e00 ;
    dq 0x001fc400fe2007f3 ; [control word]
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x3828000000451a1a ; @P5 SHR.U32 R26, R26, 0x4 ;
    dq 0x3828000000451b1b ; @P5 SHR.U32 R27, R27, 0x4 ;
    dq 0x001c4401fc8007ff ; [control word]
    dq 0x3828000000453c3c ; @P5 SHR.U32 R60, R60, 0x4 ;
    dq 0x5c10000000f71e0f ; IADD R15, R30, R15 ;
    dq 0xef17007cf0170f1c ; SHFL.BFLY PT, R28, R15, 0x1, 0x1f ;
    dq 0x001f9000fc2007e1 ; [control word]
    dq 0x3828000000453d3d ; @P5 SHR.U32 R61, R61, 0x4 ;
    dq 0x5c1000000207790e ; IADD R14, R121, R32 ;
    dq 0x0400f0f0f0f71a1a ; LOP32I.AND R26, R26, 0xf0f0f0f ;
    dq 0x001fc0003e8007f0 ; [control word]
    dq 0x0400f0f0f0f71b1b ; LOP32I.AND R27, R27, 0xf0f0f0f ;
    dq 0xef5c000000070e1a ; STS [R14], R26 ;
    dq 0x0400f0f0f0f73c3c ; LOP32I.AND R60, R60, 0xf0f0f0f ;
    dq 0x0007d000fe0001f4 ; [control word]
    dq 0xef5c000020070e1b ; STS [R14+0x200], R27 ;
    dq 0x0400f0f0f0f73d3d ; LOP32I.AND R61, R61, 0xf0f0f0f ;
    dq 0xef5c000010070e3c ; STS [R14+0x100], R60 ;
    dq 0x003fc0003e8007f0 ; [control word]
    dq 0x5c10000002077a1e ; IADD R30, R122, R32 ;
    dq 0xef5c000030070e3d ; STS [R14+0x300], R61 ;
    dq 0x5c10000001c70f1c ; IADD R28, R15, R28 ;
    dq 0x001ff4003e2001f1 ; [control word]
    dq 0xef5c000100071e14 ; STS [R30+0x1000], R20 ;
    dq 0xef5c000110071e15 ; STS [R30+0x1100], R21 ;
    dq 0xf0f800000002000f ; @P2 SYNC ;
    dq 0x001fc000fe4107f0 ; [control word]
    dq 0x3828000000851717 ; @P5 SHR.U32 R23, R23, 0x8 ;
    dq 0x5ca801800167061d ; F2F.F32.F16.RZ R29, R22 ;
    dq 0x3828000000851919 ; @P5 SHR.U32 R25, R25, 0x8 ;
    dq 0x001ff402fe000714 ; [control word]
    dq 0x5cb800000177020f ; I2F.F32.U8 R15, R23 ;
    dq 0x380000008107170e ; BFE.U32 R14, R23, 0x810 ;
    dq 0x5ca8038001670623 ; F2F.F32.F16.RZ R35, R22.H1 ;
    dq 0x001fc000e2200ff0 ; [control word]
    dq 0x5c68000000f71d0f ; FMUL R15, R29, R15 ;
    dq 0x5cb8000000e70a0e ; I2F.F32.U32 R14, R14 ;
    dq 0x380000008107191d ; BFE.U32 R29, R25, 0x810 ;
    dq 0x001cc400fe0007f1 ; [control word]
    dq 0x5ca8018001870624 ; F2F.F32.F16.RZ R36, R24 ;
    dq 0x5c18010002077f21 ; ISCADD R33, R127, R32, 0x2 ;
    dq 0x5cb800000197021e ; I2F.F32.U8 R30, R25 ;
    dq 0x0001c400ea2007f1 ; [control word]
    dq 0x5ca8038001870622 ; F2F.F32.F16.RZ R34, R24.H1 ;
    dq 0x5cb8000001d70a1d ; I2F.F32.U32 R29, R29 ;
    dq 0x5cb8000001c72a1f ; I2F.F32.S32 R31, R28 ;
    dq 0x0013d001fe0004f1 ; [control word]
    dq 0xef5c00018007210f ; STS [R33+0x1800], R15 ;
    dq 0x5c68000000e7231c ; FMUL R28, R35, R14 ;
    dq 0xef5c0001c007210d ; STS [R33+0x1c00], R13 ;
    dq 0x009fc0009e2017f0 ; [control word]
    dq 0x5c68000001e7241e ; FMUL R30, R36, R30 ;
    dq 0xef5c0001a007211c ; STS [R33+0x1a00], R28 ;
    dq 0x5c68000001d7220e ; FMUL R14, R34, R29 ;
    dq 0x0013c4009e2044f3 ; [control word]
    dq 0xef5c0001d007211f ; STS [R33+0x1d00], R31 ;
    dq 0xef5c00019007211e ; STS [R33+0x1900], R30 ;
    dq 0xef5c0001b007210e ; STS [R33+0x1b00], R14 ;
    dq 0x001ffc12fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x5c9807800207000e ; MOV R14, R32 ;
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0x001fc000ffa007f5 ; [control word]
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0xe2400ffe9587000f ; BRA 0x810 ;
    dq 0x4c98078005a70008 ; MOV R8, c[0x0][0x168] ;
    dq 0x001fd800fe000f11 ; [control word]
    dq 0xf0c800000267001c ; S2R R28, SR_CTAID.Y ;
    dq 0x4c98078005e7000a ; MOV R10, c[0x0][0x178] ;
    dq 0xe29000002f000000 ; SSY 0x21d0 ;
    dq 0x003fc400e7e007f0 ; [control word]
    dq 0x4b44050005e70808 ; ICMP.EQ.U32 R8, R8, c[0x0][0x178], R10 ;
    dq 0xf0c800000217000f ; S2R R15, SR_TID.X ;
    dq 0x3848000000771c1c ; SHL R28, R28, 0x7 ;
    dq 0x001fb400fec017f6 ; [control word]
    dq 0x3828000000470f0f ; SHR.U32 R15, R15, 0x4 ;
    dq 0x5c18018001c70f09 ; ISCADD R9, R15, R28, 0x3 ;
    dq 0x4b6c038005a70907 ; ISETP.GE.U32.AND P0, PT, R9, c[0x0][0x168], PT ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5c18010007e77d0e ; ISCADD R14, R125, R126, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x1fd8 ;
    dq 0x001f8400ffa107ed ; [control word]
    dq 0x5b6c038000070e07 ; ISETP.GE.U32.AND P0, PT, R14, R0, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00048000870e0b ; XMAD R11, R14, R8, R9 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800870e0c ; XMAD.MRG R12, R14, R8.H1, RZ ;
    dq 0x4b6a038005d7ff27 ; ISETP.NE.U32.AND P4, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30059800c70e0a ; XMAD.PSL.CBCC R10, R14.H1, R12.H1, R11 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70a0b ; SHR.U32 R11, R10.reuse, 0x1e ;
    dq 0x4c18810005070a0a ; ISCADD R10.CC, R10, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170b0b ; IADD.X R11, R11, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe2400000010c000f ; @!P4 BRA 0x1fc0 ;
    dq 0xeed4200000070a0c ; LDG.E R12, [R10] ;
    dq 0x5c58000000c76f6f ; FADD R111, R111, R12 ;
    dq 0x003fc000ffa000f1 ; [control word]
    dq 0xeedc200000070a6f ; STG.E [R10], R111 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000170e0a ; IADD32I R10, R14, 0x1 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x2080 ;
    dq 0x5b6c038000070a07 ; ISETP.GE.U32.AND P0, PT, R10, R0, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x5b00048000870a0b ; XMAD R11, R10, R8, R9 ;
    dq 0x5b007fa800870a0c ; XMAD.MRG R12, R10, R8.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30059800c70a0a ; XMAD.PSL.CBCC R10, R10.H1, R12.H1, R11 ;
    dq 0x3828000001e70a0b ; SHR.U32 R11, R10.reuse, 0x1e ;
    dq 0x4c18810005070a0c ; ISCADD R12.CC, R10, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170b0d ; IADD.X R13, R11, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2070 ;
    dq 0xeed4200000070c0b ; LDG.E R11, [R12] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000b76e6e ; FADD R110, R110, R11 ;
    dq 0xeedc200000070c6e ; STG.E [R12], R110 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec007f0 ; [control word]
    dq 0x1c00000000270e0a ; IADD32I R10, R14, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x2130 ;
    dq 0x5b6c038000070a07 ; ISETP.GE.U32.AND P0, PT, R10, R0, PT ;
    dq 0x003fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00048000870a0b ; XMAD R11, R10, R8, R9 ;
    dq 0x5b007fa800870a0c ; XMAD.MRG R12, R10, R8.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30059800c70a0a ; XMAD.PSL.CBCC R10, R10.H1, R12.H1, R11 ;
    dq 0x3828000001e70a0b ; SHR.U32 R11, R10.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070a0a ; ISCADD R10.CC, R10, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170b0b ; IADD.X R11, R11, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2118 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070a0c ; LDG.E R12, [R10] ;
    dq 0x5c58000000c74141 ; FADD R65, R65, R12 ;
    dq 0xeedc200000070a41 ; STG.E [R10], R65 ;
    dq 0x001fb400fec007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000370e0e ; IADD32I R14, R14, 0x3 ;
    dq 0x5b6c038000070e07 ; ISETP.GE.U32.AND P0, PT, R14, R0, PT ;
    dq 0x001fc401fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00048000870e0b ; XMAD R11, R14, R8, R9 ;
    dq 0x5b007fa800870e0c ; XMAD.MRG R12, R14, R8.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30059800c70e0a ; XMAD.PSL.CBCC R10, R14.H1, R12.H1, R11 ;
    dq 0x3828000001e70a0b ; SHR.U32 R11, R10.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070a0a ; ISCADD R10.CC, R10, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170b0b ; IADD.X R11, R11, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x21b8 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070a0d ; LDG.E R13, [R10] ;
    dq 0x5c58000000d74040 ; FADD R64, R64, R13 ;
    dq 0xeedc200000070a40 ; STG.E [R10], R64 ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c0000000017090e ; IADD32I R14, R9, 0x1 ;
    dq 0xe29000002b800000 ; SSY 0x2498 ;
    dq 0x001fc000ffa007ed ; [control word]
    dq 0x4b6c038005a70e07 ; ISETP.GE.U32.AND P0, PT, R14, c[0x0][0x168], PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5c18010007e77d0f ; ISCADD R15, R125, R126, 0x2 ;
    dq 0x001ff420fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x22a0 ;
    dq 0x5b6c038000070f07 ; ISETP.GE.U32.AND P0, PT, R15, R0, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe200fe1 ; [control word]
    dq 0x5b00070000870f0a ; XMAD R10, R15, R8, R14 ;
    dq 0x5b007fa800870f0c ; XMAD.MRG R12, R15, R8.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30051800c70f0a ; XMAD.PSL.CBCC R10, R15.H1, R12.H1, R10 ;
    dq 0x3828000001e70a0b ; SHR.U32 R11, R10.reuse, 0x1e ;
    dq 0x4c18810005070a0a ; ISCADD R10.CC, R10, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170b0b ; IADD.X R11, R11, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2290 ;
    dq 0xeed4200000070a0c ; LDG.E R12, [R10] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000c73f3f ; FADD R63, R63, R12 ;
    dq 0xeedc200000070a3f ; STG.E [R10], R63 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec00ff0 ; [control word]
    dq 0x1c00000000170f0b ; IADD32I R11, R15, 0x1 ;
    dq 0xe290000009800000 ; SSY 0x2350 ;
    dq 0x5b6c038000070b07 ; ISETP.GE.U32.AND P0, PT, R11, R0, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00070000870b0c ; XMAD R12, R11, R8, R14 ;
    dq 0x5b007fa800870b0a ; XMAD.MRG R10, R11, R8.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30061800a70b0c ; XMAD.PSL.CBCC R12, R11.H1, R10.H1, R12 ;
    dq 0x3828000001e70c0a ; SHR.U32 R10, R12.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070c0c ; ISCADD R12.CC, R12, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170a0d ; IADD.X R13, R10, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2338 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070c0b ; LDG.E R11, [R12] ;
    dq 0x5c58000000b71212 ; FADD R18, R18, R11 ;
    dq 0xeedc200000070c12 ; STG.E [R12], R18 ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000270f0b ; IADD32I R11, R15, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x23f8 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038000070b07 ; ISETP.GE.U32.AND P0, PT, R11, R0, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00070000870b0a ; XMAD R10, R11, R8, R14 ;
    dq 0x001fd800fca00ff1 ; [control word]
    dq 0x5b007fa800870b0c ; XMAD.MRG R12, R11, R8.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30051800c70b0a ; XMAD.PSL.CBCC R10, R11.H1, R12.H1, R10 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70a0b ; SHR.U32 R11, R10.reuse, 0x1e ;
    dq 0x4c18810005070a0a ; ISCADD R10.CC, R10, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170b0b ; IADD.X R11, R11, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x23e0 ;
    dq 0xeed4200000070a0c ; LDG.E R12, [R10] ;
    dq 0x5c58000000c71111 ; FADD R17, R17, R12 ;
    dq 0x001fd800ffa000f1 ; [control word]
    dq 0xeedc200000070a11 ; STG.E [R10], R17 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000370f0f ; IADD32I R15, R15, 0x3 ;
    dq 0x003f8400ffa007ed ; [control word]
    dq 0x5b6c038000070f07 ; ISETP.GE.U32.AND P0, PT, R15, R0, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00070000870f0a ; XMAD R10, R15, R8, R14 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800870f0c ; XMAD.MRG R12, R15, R8.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30051800c70f0a ; XMAD.PSL.CBCC R10, R15.H1, R12.H1, R10 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70a0b ; SHR.U32 R11, R10.reuse, 0x1e ;
    dq 0x4c18810005070a0a ; ISCADD R10.CC, R10, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170b0b ; IADD.X R11, R11, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x2480 ;
    dq 0xeed4200000070a0d ; LDG.E R13, [R10] ;
    dq 0x5c58000000d71010 ; FADD R16, R16, R13 ;
    dq 0x001fc000ffa000f1 ; [control word]
    dq 0xeedc200000070a10 ; STG.E [R10], R16 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c0000000027090e ; IADD32I R14, R9, 0x2 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe29000002b000000 ; SSY 0x2760 ;
    dq 0x4b6c038005a70e07 ; ISETP.GE.U32.AND P0, PT, R14, c[0x0][0x168], PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x041fb400fec007f0 ; [control word]
    dq 0x5c18010007e77d0f ; ISCADD R15, R125, R126, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x2570 ;
    dq 0x5b6c038000070f07 ; ISETP.GE.U32.AND P0, PT, R15, R0, PT ;
    dq 0x001fc401fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00070000870f0c ; XMAD R12, R15, R8, R14 ;
    dq 0x5b007fa800870f0a ; XMAD.MRG R10, R15, R8.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30061800a70f0c ; XMAD.PSL.CBCC R12, R15.H1, R10.H1, R12 ;
    dq 0x3828000001e70c0a ; SHR.U32 R10, R12.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070c0c ; ISCADD R12.CC, R12, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170a0d ; IADD.X R13, R10, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2558 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070c0b ; LDG.E R11, [R12] ;
    dq 0x5c58000000b70606 ; FADD R6, R6, R11 ;
    dq 0xeedc200000070c06 ; STG.E [R12], R6 ;
    dq 0x001fd801fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000170f0b ; IADD32I R11, R15, 0x1 ;
    dq 0xe290000009800000 ; SSY 0x2618 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038000070b07 ; ISETP.GE.U32.AND P0, PT, R11, R0, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00070000870b0a ; XMAD R10, R11, R8, R14 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800870b0c ; XMAD.MRG R12, R11, R8.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30051800c70b0a ; XMAD.PSL.CBCC R10, R11.H1, R12.H1, R10 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70a06 ; SHR.U32 R6, R10.reuse, 0x1e ;
    dq 0x4c18810005070a0a ; ISCADD R10.CC, R10, c[0x0][0x140], 0x2 ;
    dq 0x4c1008000517060b ; IADD.X R11, R6, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x2600 ;
    dq 0xeed4200000070a06 ; LDG.E R6, [R10] ;
    dq 0x5c58000000670303 ; FADD R3, R3, R6 ;
    dq 0x003fc000ffa000f1 ; [control word]
    dq 0xeedc200000070a03 ; STG.E [R10], R3 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000270f03 ; IADD32I R3, R15, 0x2 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x26c0 ;
    dq 0x5b6c038000070307 ; ISETP.GE.U32.AND P0, PT, R3, R0, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x5b0007000087030c ; XMAD R12, R3, R8, R14 ;
    dq 0x5b007fa800870306 ; XMAD.MRG R6, R3, R8.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b3006180067030c ; XMAD.PSL.CBCC R12, R3.H1, R6.H1, R12 ;
    dq 0x3828000001e70c03 ; SHR.U32 R3, R12.reuse, 0x1e ;
    dq 0x4c18810005070c0c ; ISCADD R12.CC, R12, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c1008000517030d ; IADD.X R13, R3, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x26b0 ;
    dq 0xeed4200000070c03 ; LDG.E R3, [R12] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000373e3e ; FADD R62, R62, R3 ;
    dq 0xeedc200000070c3e ; STG.E [R12], R62 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0x1c00000000370f0f ; IADD32I R15, R15, 0x3 ;
    dq 0x5b6c038000070f07 ; ISETP.GE.U32.AND P0, PT, R15, R0, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9401fe2007e1 ; [control word]
    dq 0x5b00070000870f0a ; XMAD R10, R15, R8, R14 ;
    dq 0x5b007fa800870f0c ; XMAD.MRG R12, R15, R8.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30051800c70f0a ; XMAD.PSL.CBCC R10, R15.H1, R12.H1, R10 ;
    dq 0x3828000001e70a03 ; SHR.U32 R3, R10.reuse, 0x1e ;
    dq 0x4c18810005070a0a ; ISCADD R10.CC, R10, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c1008000517030b ; IADD.X R11, R3, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2750 ;
    dq 0xeed4200000070a03 ; LDG.E R3, [R10] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000370505 ; FADD R5, R5, R3 ;
    dq 0xeedc200000070a05 ; STG.E [R10], R5 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec00ff0 ; [control word]
    dq 0x1c00000000370905 ; IADD32I R5, R9, 0x3 ;
    dq 0xe29000002b800000 ; SSY 0x2a30 ;
    dq 0x4b6c038005a70507 ; ISETP.GE.U32.AND P0, PT, R5, c[0x0][0x168], PT ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5c18010007e77d0a ; ISCADD R10, R125, R126, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x2838 ;
    dq 0x001f8400ffa107ed ; [control word]
    dq 0x5b6c038000070a07 ; ISETP.GE.U32.AND P0, PT, R10, R0, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00028000870a0c ; XMAD R12, R10, R8, R5 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800870a03 ; XMAD.MRG R3, R10, R8.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30061800370a0c ; XMAD.PSL.CBCC R12, R10.H1, R3.H1, R12 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70c03 ; SHR.U32 R3, R12.reuse, 0x1e ;
    dq 0x4c18810005070c0c ; ISCADD R12.CC, R12, c[0x0][0x140], 0x2 ;
    dq 0x4c1008000517030d ; IADD.X R13, R3, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x2820 ;
    dq 0xeed4200000070c03 ; LDG.E R3, [R12] ;
    dq 0x5c58000000370202 ; FADD R2, R2, R3 ;
    dq 0x001fc000ffa000f1 ; [control word]
    dq 0xeedc200000070c02 ; STG.E [R12], R2 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000170a03 ; IADD32I R3, R10, 0x1 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x28e0 ;
    dq 0x5b6c038000070307 ; ISETP.GE.U32.AND P0, PT, R3, R0, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe200fe1 ; [control word]
    dq 0x5b00028000870302 ; XMAD R2, R3, R8, R5 ;
    dq 0x5b007fa80087030c ; XMAD.MRG R12, R3, R8.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30011800c70302 ; XMAD.PSL.CBCC R2, R3.H1, R12.H1, R2 ;
    dq 0x3828000001e70203 ; SHR.U32 R3, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170303 ; IADD.X R3, R3, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x28d0 ;
    dq 0xeed4200000070206 ; LDG.E R6, [R2] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000670404 ; FADD R4, R4, R6 ;
    dq 0xeedc200000070204 ; STG.E [R2], R4 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec00ff0 ; [control word]
    dq 0x1c00000000270a03 ; IADD32I R3, R10, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x2990 ;
    dq 0x5b6c038000070307 ; ISETP.GE.U32.AND P0, PT, R3, R0, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00028000870302 ; XMAD R2, R3, R8, R5 ;
    dq 0x5b007fa800870304 ; XMAD.MRG R4, R3, R8.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30011800470302 ; XMAD.PSL.CBCC R2, R3.H1, R4.H1, R2 ;
    dq 0x3828000001e70203 ; SHR.U32 R3, R2.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170303 ; IADD.X R3, R3, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2978 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070204 ; LDG.E R4, [R2] ;
    dq 0x5c58000000471313 ; FADD R19, R19, R4 ;
    dq 0xeedc200000070213 ; STG.E [R2], R19 ;
    dq 0x001fb401fec007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000370a03 ; IADD32I R3, R10, 0x3 ;
    dq 0x5b6c038000070307 ; ISETP.GE.U32.AND P0, PT, R3, R0, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00028000870302 ; XMAD R2, R3, R8, R5 ;
    dq 0x5b007fa800870304 ; XMAD.MRG R4, R3, R8.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30011800470302 ; XMAD.PSL.CBCC R2, R3.H1, R4.H1, R2 ;
    dq 0x3828000001e70203 ; SHR.U32 R3, R2.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170303 ; IADD.X R3, R3, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2a18 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070204 ; LDG.E R4, [R2] ;
    dq 0x5c58000000470707 ; FADD R7, R7, R4 ;
    dq 0xeedc200000070207 ; STG.E [R2], R7 ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000470905 ; IADD32I R5, R9, 0x4 ;
    dq 0xe29000002b800000 ; SSY 0x2cf8 ;
    dq 0x003fc000ffa007ed ; [control word]
    dq 0x4b6c038005a70507 ; ISETP.GE.U32.AND P0, PT, R5, c[0x0][0x168], PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5c18010007e77d07 ; ISCADD R7, R125, R126, 0x2 ;
    dq 0x001ff420fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x2b00 ;
    dq 0x5b6c038000070707 ; ISETP.GE.U32.AND P0, PT, R7, R0, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x5b00028000870702 ; XMAD R2, R7, R8, R5 ;
    dq 0x5b007fa800870704 ; XMAD.MRG R4, R7, R8.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30011800470702 ; XMAD.PSL.CBCC R2, R7.H1, R4.H1, R2 ;
    dq 0x3828000001e70203 ; SHR.U32 R3, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170303 ; IADD.X R3, R3, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2af0 ;
    dq 0xeed4200000070206 ; LDG.E R6, [R2] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000677474 ; FADD R116, R116, R6 ;
    dq 0xeedc200000070274 ; STG.E [R2], R116 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec00ff0 ; [control word]
    dq 0x1c00000000170703 ; IADD32I R3, R7, 0x1 ;
    dq 0xe290000009800000 ; SSY 0x2bb0 ;
    dq 0x5b6c038000070307 ; ISETP.GE.U32.AND P0, PT, R3, R0, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00028000870302 ; XMAD R2, R3, R8, R5 ;
    dq 0x5b007fa800870304 ; XMAD.MRG R4, R3, R8.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30011800470302 ; XMAD.PSL.CBCC R2, R3.H1, R4.H1, R2 ;
    dq 0x3828000001e70203 ; SHR.U32 R3, R2.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170303 ; IADD.X R3, R3, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2b98 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070204 ; LDG.E R4, [R2] ;
    dq 0x5c58000000476d6d ; FADD R109, R109, R4 ;
    dq 0xeedc20000007026d ; STG.E [R2], R109 ;
    dq 0x001fd801fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000270703 ; IADD32I R3, R7, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x2c58 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038000070307 ; ISETP.GE.U32.AND P0, PT, R3, R0, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00028000870302 ; XMAD R2, R3, R8, R5 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800870304 ; XMAD.MRG R4, R3, R8.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30011800470302 ; XMAD.PSL.CBCC R2, R3.H1, R4.H1, R2 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70203 ; SHR.U32 R3, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170303 ; IADD.X R3, R3, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x2c40 ;
    dq 0xeed4200000070206 ; LDG.E R6, [R2] ;
    dq 0x5c58000000676c6c ; FADD R108, R108, R6 ;
    dq 0x001fd800ffa000f1 ; [control word]
    dq 0xeedc20000007026c ; STG.E [R2], R108 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000370707 ; IADD32I R7, R7, 0x3 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038000070707 ; ISETP.GE.U32.AND P0, PT, R7, R0, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00028000870704 ; XMAD R4, R7, R8, R5 ;
    dq 0x001fd800fca00ff1 ; [control word]
    dq 0x5b007fa800870702 ; XMAD.MRG R2, R7, R8.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800270704 ; XMAD.PSL.CBCC R4, R7.H1, R2.H1, R4 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70402 ; SHR.U32 R2, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170205 ; IADD.X R5, R2, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x2ce0 ;
    dq 0xeed4200000070403 ; LDG.E R3, [R4] ;
    dq 0x5c58000000374e4e ; FADD R78, R78, R3 ;
    dq 0x003fc000ffa000f1 ; [control word]
    dq 0xeedc20000007044e ; STG.E [R4], R78 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000570905 ; IADD32I R5, R9, 0x5 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe29000002b000000 ; SSY 0x2fc0 ;
    dq 0x4b6c038005a70507 ; ISETP.GE.U32.AND P0, PT, R5, c[0x0][0x168], PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x041fb400fec007f0 ; [control word]
    dq 0x5c18010007e77d07 ; ISCADD R7, R125, R126, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x2dd0 ;
    dq 0x5b6c038000070707 ; ISETP.GE.U32.AND P0, PT, R7, R0, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00028000870702 ; XMAD R2, R7, R8, R5 ;
    dq 0x5b007fa800870704 ; XMAD.MRG R4, R7, R8.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30011800470702 ; XMAD.PSL.CBCC R2, R7.H1, R4.H1, R2 ;
    dq 0x3828000001e70203 ; SHR.U32 R3, R2.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170303 ; IADD.X R3, R3, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2db8 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070204 ; LDG.E R4, [R2] ;
    dq 0x5c58000000474d4d ; FADD R77, R77, R4 ;
    dq 0xeedc20000007024d ; STG.E [R2], R77 ;
    dq 0x001fd801fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000170703 ; IADD32I R3, R7, 0x1 ;
    dq 0xe290000009800000 ; SSY 0x2e78 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038000070307 ; ISETP.GE.U32.AND P0, PT, R3, R0, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00028000870302 ; XMAD R2, R3, R8, R5 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800870304 ; XMAD.MRG R4, R3, R8.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30011800470302 ; XMAD.PSL.CBCC R2, R3.H1, R4.H1, R2 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70203 ; SHR.U32 R3, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170303 ; IADD.X R3, R3, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x2e60 ;
    dq 0xeed4200000070206 ; LDG.E R6, [R2] ;
    dq 0x5c58000000674c4c ; FADD R76, R76, R6 ;
    dq 0x003fc000ffa000f1 ; [control word]
    dq 0xeedc20000007024c ; STG.E [R2], R76 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000270703 ; IADD32I R3, R7, 0x2 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x2f20 ;
    dq 0x5b6c038000070307 ; ISETP.GE.U32.AND P0, PT, R3, R0, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x5b00028000870302 ; XMAD R2, R3, R8, R5 ;
    dq 0x5b007fa800870304 ; XMAD.MRG R4, R3, R8.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30011800470302 ; XMAD.PSL.CBCC R2, R3.H1, R4.H1, R2 ;
    dq 0x3828000001e70203 ; SHR.U32 R3, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170303 ; IADD.X R3, R3, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2f10 ;
    dq 0xeed4200000070204 ; LDG.E R4, [R2] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000474b4b ; FADD R75, R75, R4 ;
    dq 0xeedc20000007024b ; STG.E [R2], R75 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0x1c00000000370707 ; IADD32I R7, R7, 0x3 ;
    dq 0x5b6c038000070707 ; ISETP.GE.U32.AND P0, PT, R7, R0, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9401fe2007e1 ; [control word]
    dq 0x5b00028000870704 ; XMAD R4, R7, R8, R5 ;
    dq 0x5b007fa800870702 ; XMAD.MRG R2, R7, R8.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30021800270704 ; XMAD.PSL.CBCC R4, R7.H1, R2.H1, R4 ;
    dq 0x3828000001e70402 ; SHR.U32 R2, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170205 ; IADD.X R5, R2, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2fb0 ;
    dq 0xeed4200000070403 ; LDG.E R3, [R4] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000374a4a ; FADD R74, R74, R3 ;
    dq 0xeedc20000007044a ; STG.E [R4], R74 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec00ff0 ; [control word]
    dq 0x1c00000000670905 ; IADD32I R5, R9, 0x6 ;
    dq 0xe29000002b800000 ; SSY 0x3290 ;
    dq 0x4b6c038005a70507 ; ISETP.GE.U32.AND P0, PT, R5, c[0x0][0x168], PT ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5c18010007e77d07 ; ISCADD R7, R125, R126, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x3098 ;
    dq 0x001f8400ffa107ed ; [control word]
    dq 0x5b6c038000070707 ; ISETP.GE.U32.AND P0, PT, R7, R0, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00028000870702 ; XMAD R2, R7, R8, R5 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800870704 ; XMAD.MRG R4, R7, R8.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30011800470702 ; XMAD.PSL.CBCC R2, R7.H1, R4.H1, R2 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70203 ; SHR.U32 R3, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170303 ; IADD.X R3, R3, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x3080 ;
    dq 0xeed4200000070204 ; LDG.E R4, [R2] ;
    dq 0x5c58000000474949 ; FADD R73, R73, R4 ;
    dq 0x003fc000ffa000f1 ; [control word]
    dq 0xeedc200000070249 ; STG.E [R2], R73 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000170703 ; IADD32I R3, R7, 0x1 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x3140 ;
    dq 0x5b6c038000070307 ; ISETP.GE.U32.AND P0, PT, R3, R0, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x5b00028000870302 ; XMAD R2, R3, R8, R5 ;
    dq 0x5b007fa800870304 ; XMAD.MRG R4, R3, R8.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30011800470302 ; XMAD.PSL.CBCC R2, R3.H1, R4.H1, R2 ;
    dq 0x3828000001e70203 ; SHR.U32 R3, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170303 ; IADD.X R3, R3, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x3130 ;
    dq 0xeed4200000070206 ; LDG.E R6, [R2] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000674848 ; FADD R72, R72, R6 ;
    dq 0xeedc200000070248 ; STG.E [R2], R72 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec00ff0 ; [control word]
    dq 0x1c00000000270703 ; IADD32I R3, R7, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x31f0 ;
    dq 0x5b6c038000070307 ; ISETP.GE.U32.AND P0, PT, R3, R0, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00028000870302 ; XMAD R2, R3, R8, R5 ;
    dq 0x5b007fa800870304 ; XMAD.MRG R4, R3, R8.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30011800470302 ; XMAD.PSL.CBCC R2, R3.H1, R4.H1, R2 ;
    dq 0x3828000001e70203 ; SHR.U32 R3, R2.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170303 ; IADD.X R3, R3, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x31d8 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070204 ; LDG.E R4, [R2] ;
    dq 0x5c58000000474747 ; FADD R71, R71, R4 ;
    dq 0xeedc200000070247 ; STG.E [R2], R71 ;
    dq 0x001fb400fec007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000370707 ; IADD32I R7, R7, 0x3 ;
    dq 0x5b6c038000070707 ; ISETP.GE.U32.AND P0, PT, R7, R0, PT ;
    dq 0x003fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00028000870704 ; XMAD R4, R7, R8, R5 ;
    dq 0x5b007fa800870702 ; XMAD.MRG R2, R7, R8.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800270704 ; XMAD.PSL.CBCC R4, R7.H1, R2.H1, R4 ;
    dq 0x3828000001e70402 ; SHR.U32 R2, R4.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170205 ; IADD.X R5, R2, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x3278 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070403 ; LDG.E R3, [R4] ;
    dq 0x5c58000000374646 ; FADD R70, R70, R3 ;
    dq 0xeedc200000070446 ; STG.E [R4], R70 ;
    dq 0x001fb400fec007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000770909 ; IADD32I R9, R9, 0x7 ;
    dq 0x4b6c038005a70907 ; ISETP.GE.U32.AND P0, PT, R9, c[0x0][0x168], PT ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x5c18010007e77d07 ; ISCADD R7, R125, R126, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x3358 ;
    dq 0x003f8400ffa107ed ; [control word]
    dq 0x5b6c038000070707 ; ISETP.GE.U32.AND P0, PT, R7, R0, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00048000870702 ; XMAD R2, R7, R8, R9 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800870704 ; XMAD.MRG R4, R7, R8.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30011800470702 ; XMAD.PSL.CBCC R2, R7.H1, R4.H1, R2 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70203 ; SHR.U32 R3, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170303 ; IADD.X R3, R3, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x3340 ;
    dq 0xeed4200000070204 ; LDG.E R4, [R2] ;
    dq 0x5c58000000474545 ; FADD R69, R69, R4 ;
    dq 0x003fc000ffa000f1 ; [control word]
    dq 0xeedc200000070245 ; STG.E [R2], R69 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000170703 ; IADD32I R3, R7, 0x1 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x3400 ;
    dq 0x5b6c038000070307 ; ISETP.GE.U32.AND P0, PT, R3, R0, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x5b00048000870302 ; XMAD R2, R3, R8, R9 ;
    dq 0x5b007fa800870304 ; XMAD.MRG R4, R3, R8.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30011800470302 ; XMAD.PSL.CBCC R2, R3.H1, R4.H1, R2 ;
    dq 0x3828000001e70203 ; SHR.U32 R3, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170303 ; IADD.X R3, R3, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x33f0 ;
    dq 0xeed4200000070205 ; LDG.E R5, [R2] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000574444 ; FADD R68, R68, R5 ;
    dq 0xeedc200000070244 ; STG.E [R2], R68 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec00ff0 ; [control word]
    dq 0x1c00000000270703 ; IADD32I R3, R7, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x34b0 ;
    dq 0x5b6c038000070307 ; ISETP.GE.U32.AND P0, PT, R3, R0, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00048000870302 ; XMAD R2, R3, R8, R9 ;
    dq 0x5b007fa800870304 ; XMAD.MRG R4, R3, R8.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30011800470302 ; XMAD.PSL.CBCC R2, R3.H1, R4.H1, R2 ;
    dq 0x3828000001e70203 ; SHR.U32 R3, R2.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170303 ; IADD.X R3, R3, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x3498 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070204 ; LDG.E R4, [R2] ;
    dq 0x5c58000000474343 ; FADD R67, R67, R4 ;
    dq 0xeedc200000070243 ; STG.E [R2], R67 ;
    dq 0x001fb400fec007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000370707 ; IADD32I R7, R7, 0x3 ;
    dq 0x5b6c038000070707 ; ISETP.GE.U32.AND P0, PT, R7, R0, PT ;
    dq 0x003fc400fc2007fd ; [control word]
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x5b00048000870704 ; XMAD R4, R7, R8, R9 ;
    dq 0x5b007fa800870702 ; XMAD.MRG R2, R7, R8.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800270704 ; XMAD.PSL.CBCC R4, R7.H1, R2.H1, R4 ;
    dq 0x3828000001e70400 ; SHR.U32 R0, R4.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170005 ; IADD.X R5, R0, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x3538 ;
    dq 0x001fc420fec007b2 ; [control word]
    dq 0xeed4200000070400 ; LDG.E R0, [R4] ;
    dq 0x5c58000000074242 ; FADD R66, R66, R0 ;
    dq 0xeedc200000070442 ; STG.E [R4], R66 ;
    dq 0x001ffc00fce007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0x001f8000fc0007ff ; [control word]
    dq 0xe2400fffff07000f ; BRA 0x3560 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
