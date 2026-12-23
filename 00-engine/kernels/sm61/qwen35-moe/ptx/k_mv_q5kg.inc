; ============================================================================
; k_mv_q5kg.inc - SM61 SASS for k_mv_q5kg (38 regs, 0B smem, 2112B)
; ============================================================================
align 256
k_mv_q5kg_sm61:
    dq 0x001cfc00e22007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0xf0c800000217001d ; S2R R29, SR_TID.X ;
    dq 0xf0c8000002570000 ; S2R R0, SR_CTAID.X ;
    dq 0x001fb402fec00ff6 ; [control word]
    dq 0x3828000000571d1e ; SHR.U32 R30, R29, 0x5 ;
    dq 0x5c18010001e7001e ; ISCADD R30, R0, R30, 0x2 ;
    dq 0x4b6c038005871e07 ; ISETP.GE.U32.AND P0, PT, R30, c[0x0][0x160], PT ;
    dq 0x001fc000ffa007eb ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x0400000001f71d1d ; LOP32I.AND R29, R29, 0x1f ;
    dq 0x001fd000fc2007f1 ; [control word]
    dq 0xe29000006d000000 ; SSY 0x740 ;
    dq 0x4e007f8005a71e04 ; XMAD R4, R30, c[0x0] [0x168], RZ ;
    dq 0x4f107f8005a71e05 ; XMAD.MRG R5, R30, c[0x0] [0x168].H1, RZ ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x3828000000371d02 ; SHR.U32 R2, R29, 0x3 ;
    dq 0x0400000000771d00 ; LOP32I.AND R0, R29, 0x7 ;
    dq 0x010000000b07f00b ; MOV32I R11, 0xb0 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x4e107f8005a71e06 ; XMAD R6, R30, c[0x0] [0x168].H1, RZ ;
    dq 0x4e307f8005a71e07 ; XMAD R7, R30.H1, c[0x0] [0x168].H1, RZ ;
    dq 0x4e28020005a71e08 ; XMAD.CHI R8, R30.H1, c[0x0] [0x168], R4 ;
    dq 0x001f8400fc2007f1 ; [control word]
    dq 0x36007f800b070209 ; XMAD R9, R2, 0xb0, RZ ;
    dq 0x3828000000170003 ; SHR.U32 R3, R0, 0x1 ;
    dq 0x5b30021800571e04 ; XMAD.PSL.CBCC R4, R30.H1, R5.H1, R4 ;
    dq 0x001f8400fe2007e1 ; [control word]
    dq 0x5b007f8800b7020a ; XMAD R10, R2, R11.H1, RZ ;
    dq 0x5b207f8800b7020b ; XMAD R11, R2.H1, R11.H1, RZ ;
    dq 0x5cc003a000670805 ; IADD3.RS R5, R8, R6, R7 ;
    dq 0x001f8440fe2007e1 ; [control word]
    dq 0x362804800b07020c ; XMAD.CHI R12, R2.H1, 0xb0, R9 ;
    dq 0x362004900b070206 ; XMAD.PSL R6, R2.H1.reuse, 0xb0, R9 ;
    dq 0x5c18010000370209 ; ISCADD R9, R2, R3, 0x2 ;
    dq 0x001f8400fe2007f3 ; [control word]
    dq 0x0400000000170000 ; LOP32I.AND R0, R0, 0x1 ;
    dq 0x5cc005a000a70c07 ; IADD3.RS R7, R12, R10, R11 ;
    dq 0x4cc082000527061a ; IADD3 R26.CC, R6, c[0x0][0x148], R4 ;
    dq 0x001fc400fe8007f1 ; [control word]
    dq 0x5c10000000970906 ; IADD R6, R9, R9 ;
    dq 0x3818020001070004 ; ISCADD R4, R0, 0x10, 0x4 ;
    dq 0x4cc1028005370707 ; IADD3.X R7, R7, c[0x0][0x14c], R5 ;
    dq 0x001f8400fea207f1 ; [control word]
    dq 0x4bd7818005670608 ; LEA R8.CC, R6.reuse, c[0x0][0x158], 0x3 ;
    dq 0x5c18008000070305 ; ISCADD R5, R3, R0, 0x1 ;
    dq 0x1a1f7f800577061f ; LEA.HI.X R31, R6, c[0x0][0x15c], RZ, 0x3 ;
    dq 0x001f9000fe2007f1 ; [control word]
    dq 0x5c10800001a70418 ; IADD R24.CC, R4, R26 ;
    dq 0x36d7020003070504 ; LEA R4, R5, 0x30, 0x4 ;
    dq 0x4b6c03800597020f ; ISETP.GE.U32.AND P1, PT, R2, c[0x0][0x164], PT ;
    dq 0x001fc400fe2007e1 ; [control word]
    dq 0x5c1008000077ff05 ; IADD.X R5, RZ, R7 ;
    dq 0x5c10800001a70406 ; IADD R6.CC, R4, R26 ;
    dq 0x5c18010000070909 ; ISCADD R9, R9, R0, 0x2 ;
    dq 0x001f8400fe2007e4 ; [control word]
    dq 0x5b6a03800ff70007 ; ISETP.NE.U32.AND P0, PT, R0, RZ, PT ;
    dq 0x5c1008000077ff00 ; IADD.X R0, RZ, R7 ;
    dq 0x4c18820005470920 ; ISCADD R32.CC, R9, c[0x0][0x150], 0x4 ;
    dq 0x001f8c00fc2007f1 ; [control word]
    dq 0x5c9807800ff7001b ; MOV R27, RZ ;
    dq 0x36f07f801047031c ; BFI R28, R3, 0x104, RZ ;
    dq 0x5c10000000370319 ; IADD R25, R3, R3 ;
    dq 0x001fc400fec007f0 ; [control word]
    dq 0x4c1008000557ff21 ; IADD.X R33, RZ, c[0x0][0x154] ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x366c03800027030f ; ISETP.GE.U32.AND P1, PT, R3, 0x2, PT ;
    dq 0x001fe800fe2007f1 ; [control word]
    dq 0x5c98078000070003 ; MOV R3, R0 ;
    dq 0x5c98078000870004 ; MOV R4, R8 ;
    dq 0x1c00000000171900 ; IADD32I R0, R25, 0x1 ;
    dq 0x001fc000fe2007f0 ; [control word]
    dq 0x5c98078001870008 ; MOV R8, R24 ;
    dq 0xeed6a00000072014 ; LDG.E.CI.128 R20, [R32] ;
    dq 0x5c98078000570009 ; MOV R9, R5 ;
    dq 0x003f840017a007f2 ; [control word]
    dq 0xe290000038000000 ; SSY 0x5f0 ;
    dq 0xeed6a0000007080c ; LDG.E.CI.128 R12, [R8] ;
    dq 0x5c98078000670008 ; MOV R8, R6 ;
    dq 0x001fcc00f62007e2 ; [control word]
    dq 0x5c98078000370009 ; MOV R9, R3 ;
    dq 0xeed6a00000070810 ; LDG.E.CI.128 R16, [R8] ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x001f8400fca407f1 ; [control word]
    dq 0x5c28000001970c0b ; SHR.U32 R11, R12, R25.reuse ;
    dq 0x5c28000001970d23 ; SHR.U32 R35, R13, R25 ;
    dq 0x0400101010170b0b ; LOP32I.AND R11, R11, 0x1010101 ;
    dq 0x001fd420fc2007e1 ; [control word]
    dq 0x0400101010172323 ; LOP32I.AND R35, R35, 0x1010101 ;
    dq 0x0400f0f0f0f7100a ; LOP32I.AND R10, R16, 0xf0f0f0f ;
    dq 0x0400f0f0f0f71122 ; LOP32I.AND R34, R17, 0xf0f0f0f ;
    dq 0x001fc400fca007f1 ; [control word]
    dq 0x5c18020000a70b0a ; ISCADD R10, R11, R10, 0x4 ;
    dq 0x5c18020002272323 ; ISCADD R35, R35, R34, 0x4 ;
    dq 0x53f8ff8001470a0a ; IDP.4A.U8.S8 R10, R10, R20, RZ ;
    dq 0x001ec400fe0007e5 ; [control word]
    dq 0x5c28000001970e14 ; SHR.U32 R20, R14, R25 ;
    dq 0x53f8850001572315 ; IDP.4A.U8.S8 R21, R35, R21, R10 ;
    dq 0xeed6a00002072008 ; LDG.E.CI.128 R8, [R32+0x20] ;
    dq 0x001fd400fe2007e1 ; [control word]
    dq 0x0400101010171422 ; LOP32I.AND R34, R20, 0x1010101 ;
    dq 0x0400f0f0f0f71214 ; LOP32I.AND R20, R18, 0xf0f0f0f ;
    dq 0x5c28000001970f23 ; SHR.U32 R35, R15, R25 ;
    dq 0x001f9000fc2007e1 ; [control word]
    dq 0x5c18020001472214 ; ISCADD R20, R34, R20, 0x4 ;
    dq 0x0400101010172323 ; LOP32I.AND R35, R35, 0x1010101 ;
    dq 0x0400f0f0f0f71322 ; LOP32I.AND R34, R19, 0xf0f0f0f ;
    dq 0x001fc400fc2007f2 ; [control word]
    dq 0x53f88a8001671414 ; IDP.4A.U8.S8 R20, R20, R22, R21 ;
    dq 0x5c18020002272322 ; ISCADD R34, R35, R34, 0x4 ;
    dq 0x5c98078000770015 ; MOV R21, R7 ;
    dq 0x001fc800fc2007e4 ; [control word]
    dq 0x5c28000000070c0c ; SHR.U32 R12, R12, R0 ;
    dq 0x53f88a0001772224 ; IDP.4A.U8.S8 R36, R34, R23, R20 ;
    dq 0x5c98078001a70014 ; MOV R20, R26 ;
    dq 0x001fc400f62007f0 ; [control word]
    dq 0x5c28000000070d0d ; SHR.U32 R13, R13, R0 ;
    dq 0xeed6a00000071414 ; LDG.E.CI.128 R20, [R20] ;
    dq 0x3828000000471010 ; SHR.U32 R16, R16, 0x4 ;
    dq 0x001f8400fc6007e1 ; [control word]
    dq 0x3828000000471111 ; SHR.U32 R17, R17, 0x4 ;
    dq 0x0400101010170c25 ; LOP32I.AND R37, R12, 0x1010101 ;
    dq 0x0400101010170d0c ; LOP32I.AND R12, R13, 0x1010101 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x0400f0f0f0f71010 ; LOP32I.AND R16, R16, 0xf0f0f0f ;
    dq 0x0400f0f0f0f71111 ; LOP32I.AND R17, R17, 0xf0f0f0f ;
    dq 0x5c98078000470022 ; MOV R34, R4 ;
    dq 0x001fc000fe2007f3 ; [control word]
    dq 0x5c98078001f70023 ; MOV R35, R31 ;
    dq 0x5c18020001072525 ; ISCADD R37, R37, R16, 0x4 ;
    dq 0x5c18020001170c1f ; ISCADD R31, R12, R17, 0x4 ;
    dq 0x0002c480fe0000b1 ; [control word]
    dq 0xeed5a0000007220c ; LDG.E.CI.64 R12, [R34] ;
    dq 0x5c28000000070e0e ; SHR.U32 R14, R14, R0.reuse ;
    dq 0xeed5a00000872210 ; LDG.E.CI.64 R16, [R34+0x8] ;
    dq 0x001f8400ffa007f1 ; [control word]
    dq 0x3828000000471212 ; SHR.U32 R18, R18, 0x4 ;
    dq 0x5c28000000070f0f ; SHR.U32 R15, R15, R0 ;
    dq 0x0400101010170e04 ; LOP32I.AND R4, R14, 0x1010101 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x3828000000471313 ; SHR.U32 R19, R19, 0x4 ;
    dq 0x0400f0f0f0f71212 ; LOP32I.AND R18, R18, 0xf0f0f0f ;
    dq 0x0400101010170f0f ; LOP32I.AND R15, R15, 0x1010101 ;
    dq 0x001fc400fcc007f3 ; [control word]
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x53f8ff8000872508 ; IDP.4A.U8.S8 R8, R37, R8, RZ ;
    dq 0x53f8840000971f09 ; IDP.4A.U8.S8 R9, R31, R9, R8 ;
    dq 0x001ff400fca007e1 ; [control word]
    dq 0x5c18020001270408 ; ISCADD R8, R4, R18, 0x4 ;
    dq 0x0400f0f0f0f71304 ; LOP32I.AND R4, R19, 0xf0f0f0f ;
    dq 0x53f8848000a70809 ; IDP.4A.U8.S8 R9, R8, R10, R9 ;
    dq 0x101fc400fe6007f0 ; [control word]
    dq 0x5c18020000470f04 ; ISCADD R4, R15, R4, 0x4 ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x5c28000001c9150e ; @!P1 SHR.U32 R14, R21, R28.reuse ;
    dq 0x001f8440fe2007e5 ; [control word]
    dq 0x5c28000001c91612 ; @!P1 SHR.U32 R18, R22, R28 ;
    dq 0x0400000003f90e08 ; @!P1 LOP32I.AND R8, R14.reuse, 0x3f ;
    dq 0x3800000060890e0f ; @!P1 BFE.U32 R15, R14, 0x608 ;
    dq 0x001ff400fe0207f1 ; [control word]
    dq 0x0400000003f9120e ; @!P1 LOP32I.AND R14, R18.reuse, 0x3f ;
    dq 0x380000006089120a ; @!P1 BFE.U32 R10, R18, 0x608 ;
    dq 0xf0f800000009000f ; @!P1 SYNC ;
    dq 0x001fd080fe240ff1 ; [control word]
    dq 0x5c28000001c71616 ; SHR.U32 R22, R22, R28.reuse ;
    dq 0x5c28000001c71717 ; SHR.U32 R23, R23, R28.reuse ;
    dq 0x5c28000001c7150f ; SHR.U32 R15, R21, R28 ;
    dq 0x001f8400fe2207f1 ; [control word]
    dq 0x3800000020671613 ; BFE.U32 R19, R22.reuse, 0x206 ;
    dq 0x3828000000871715 ; SHR.U32 R21, R23, 0x8 ;
    dq 0x3800000020e71616 ; BFE.U32 R22, R22, 0x20e ;
    dq 0x001f8800fe2207f1 ; [control word]
    dq 0x0400000000f71712 ; LOP32I.AND R18, R23.reuse, 0xf ;
    dq 0x3800000020670f08 ; BFE.U32 R8, R15, 0x206 ;
    dq 0x380000004047170e ; BFE.U32 R14, R23, 0x404 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x0400000000f71515 ; LOP32I.AND R21, R21, 0xf ;
    dq 0x3800000040c7170a ; BFE.U32 R10, R23, 0x40c ;
    dq 0x3800000020e70f0f ; BFE.U32 R15, R15, 0x20e ;
    dq 0x001f8c00fe2007f1 ; [control word]
    dq 0x3848000000471313 ; SHL R19, R19, 0x4 ;
    dq 0x3848000000471617 ; SHL R23, R22, 0x4 ;
    dq 0x5c18020001270808 ; ISCADD R8, R8, R18, 0x4 ;
    dq 0x001fc000fc2007e1 ; [control word]
    dq 0x5c18020001570f0f ; ISCADD R15, R15, R21, 0x4 ;
    dq 0x5c47020001370e0e ; LOP.OR R14, R14, R19 ;
    dq 0x5c47020001770a0a ; LOP.OR R10, R10, R23 ;
    dq 0x001fc401fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c10000040072020 ; IADD32I R32.CC, R32, 0x400 ;
    dq 0x5cb8000000870a08 ; I2F.F32.U32 R8, R8 ;
    dq 0x001fc000e22007f0 ; [control word]
    dq 0x53f8848000b7040b ; IDP.4A.U8.S8 R11, R4, R11, R9 ;
    dq 0x5cb8000002472a12 ; I2F.F32.S32 R18, R36 ;
    dq 0x1c00000000470202 ; IADD32I R2, R2, 0x4 ;
    dq 0x001cc400fe0007f4 ; [control word]
    dq 0x5cb8000000f70a0f ; I2F.F32.U32 R15, R15 ;
    dq 0x5c1008000217ff21 ; IADD.X R33, RZ, R33 ;
    dq 0x5cb8000000b72a09 ; I2F.F32.S32 R9, R11 ;
    dq 0x001fc000ea2007f0 ; [control word]
    dq 0x1c10000010072204 ; IADD32I R4.CC, R34, 0x100 ;
    dq 0x5cb8000000e80a0e ; @!P0 I2F.F32.U32 R14, R14 ;
    dq 0x4b6c038005970217 ; ISETP.GE.U32.AND P2, PT, R2, c[0x0][0x164], PT ;
    dq 0x003fc400fc200775 ; [control word]
    dq 0x5cb8000000a80a0a ; @!P0 I2F.F32.U32 R10, R10 ;
    dq 0x5c1008000237ff1f ; IADD.X R31, RZ, R35 ;
    dq 0x5c68000001270812 ; FMUL R18, R8, R18 ;
    dq 0x041fc002ff2007f1 ; [control word]
    dq 0x1c1000002c071a1a ; IADD32I R26.CC, R26, 0x2c0 ;
    dq 0x5c68000000970f09 ; FMUL R9, R15, R9 ;
    dq 0x5c68000001270c12 ; FMUL R18, R12, R18 ;
    dq 0x001cc404fe000711 ; [control word]
    dq 0x5ca801800147060c ; F2F.F32.F16.RZ R12, R20 ;
    dq 0x5c68000000e80d08 ; @!P0 FMUL R8, R13, R14 ;
    dq 0x5ca803800147060d ; F2F.F32.F16.RZ R13, R20.H1 ;
    dq 0x001fc400fe6007e1 ; [control word]
    dq 0x5c1008000077ff07 ; IADD.X R7, RZ, R7 ;
    dq 0x1c1000002c071818 ; IADD32I R24.CC, R24, 0x2c0 ;
    dq 0x5980090000971009 ; FFMA R9, R16, R9, R18 ;
    dq 0x001fc800fe2047f2 ; [control word]
    dq 0x5980040000a81108 ; @!P0 FFMA R8, R17, R10, R8 ;
    dq 0x5c1008000057ff05 ; IADD.X R5, RZ, R5 ;
    dq 0x1c1000002c070606 ; IADD32I R6.CC, R6, 0x2c0 ;
    dq 0x001fcc00fe600fe1 ; [control word]
    dq 0x59800d8000970c1b ; FFMA R27, R12, R9, R27 ;
    dq 0x3868004100080808 ; @!P0 FMUL R8, R8, 8 ;
    dq 0x5c1008000037ff03 ; IADD.X R3, RZ, R3 ;
    dq 0x001ff400fec017f0 ; [control word]
    dq 0x59810d8000880d1b ; @!P0 FFMA R27, R13, -R8, R27 ;
    dq 0xe2400fffb08a000f ; @!P2 BRA 0x240 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x003fd000e3a007ed ; [control word]
    dq 0x5b6a03800ff71d07 ; ISETP.NE.U32.AND P0, PT, R29, RZ, PT ;
    dq 0xef17007cf1071b00 ; SHFL.BFLY PT, R0, R27, 0x10, 0x1f ;
    dq 0x5c58000001b70000 ; FADD R0, R0, R27 ;
    dq 0x001c7c01fe80071f ; [control word]
    dq 0xef17007cf0870002 ; SHFL.BFLY PT, R2, R0, 0x8, 0x1f ;
    dq 0x5c58000000270002 ; FADD R2, R0, R2 ;
    dq 0xef17007cf0470203 ; SHFL.BFLY PT, R3, R2, 0x4, 0x1f ;
    dq 0x003fd000e3e00ff4 ; [control word]
    dq 0x5c58000000370203 ; FADD R3, R2, R3 ;
    dq 0xef17007cf0270304 ; SHFL.BFLY PT, R4, R3, 0x2, 0x1f ;
    dq 0x5c58000000470304 ; FADD R4, R3, R4 ;
    dq 0x001fc400ffa00031 ; [control word]
    dq 0xef17007cf0170405 ; SHFL.BFLY PT, R5, R4, 0x1, 0x1f ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x4b6a038005b7ff07 ; ISETP.NE.U32.AND P0, PT, RZ, c[0x0][0x16c], PT ;
    dq 0x001fc002ff6007e1 ; [control word]
    dq 0x4bd7810005071e02 ; LEA R2.CC, R30, c[0x0][0x140], 0x2 ;
    dq 0x5c58000000570405 ; FADD R5, R4, R5 ;
    dq 0x1a177f8005171e03 ; LEA.HI.X R3, R30, c[0x0][0x144], RZ, 0x2 ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000108000f ; @!P0 BRA 0x800 ;
    dq 0xeed4200000070200 ; LDG.E R0, [R2] ;
    dq 0x5c58000000570005 ; FADD R5, R0, R5 ;
    dq 0x001fb800fde007f1 ; [control word]
    dq 0xeedc200000070205 ; STG.E [R2], R5 ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001f8000ffe007ff ; [control word]
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x830 ;
    dq 0x50b0000000070f00 ; NOP;
