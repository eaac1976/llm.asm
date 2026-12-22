; ============================================================================
; causal_gqa_batch_f16_sm61.inc - SM61 SASS for k_causal_gqa_batch_f16
; Generated from causal_gqa_batch_f16_sm61.ptx (0 c[0x2])
; ============================================================================
align 256
k_causal_gqa_batch_f16_sm61:
    dq 0x001c4400fe0007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x4c98078005a70006 ; MOV R6, c[0x0][0x168] ;
    dq 0xf0c8000002170003 ; S2R R3, SR_TID.X ;
    dq 0x001fc000e64007f0 ; [control word]
    dq 0x4c98078005b70007 ; MOV R7, c[0x0][0x16c] ;
    dq 0xf0c8000002670002 ; S2R R2, SR_CTAID.Y ;
    dq 0x4c98078006170004 ; MOV R4, c[0x0][0x184] ;
    dq 0x000afc00fe0007b1 ; [control word]
    dq 0xeed4200001070600 ; LDG.E R0, [R6+0x10] ;
    dq 0x5c9807800ff7000a ; MOV R10, RZ ;
    dq 0xeed420000147061e ; LDG.E R30, [R6+0x14] ;
    dq 0x001fd800e2c00ff0 ; [control word]
    dq 0x3828000000570321 ; SHR.U32 R33, R3, 0x5 ;
    dq 0xf0c8000002570005 ; S2R R5, SR_CTAID.X ;
    dq 0x040000000037211f ; LOP32I.AND R31, R33, 0x3 ;
    dq 0x003f8400ffa017e1 ; [control word]
    dq 0x5c18010001f7021f ; ISCADD R31, R2, R31, 0x2 ;
    dq 0x3828000000770303 ; SHR.U32 R3, R3, 0x7 ;
    dq 0x5c18008000370520 ; ISCADD R32, R5, R3, 0x1 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x4f107f800617050e ; XMAD.MRG R14, R5, c[0x0] [0x184].H1, RZ ;
    dq 0x5c9807800ff7000b ; MOV R11, RZ ;
    dq 0x010ff8000007f022 ; MOV32I R34, 0xff800000 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5c9807800ff7001b ; MOV R27, RZ ;
    dq 0x5c9807800ff7001a ; MOV R26, RZ ;
    dq 0x5c9807800ff70018 ; MOV R24, RZ ;
    dq 0x001fc400fda007f3 ; [control word]
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x5b6c038000071f07 ; ISETP.GE.U32.AND P0, PT, R31, R0, PT ;
    dq 0x5b6404000ff7030f ; ISETP.EQ.U32.AND P1, PT, R3, RZ, !P0 ;
    dq 0x001fc040fe2007ec ; [control word]
    dq 0x366a040000170407 ; ISETP.NE.U32.AND P0, PT, R4, 0x1, !P0 ;
    dq 0x3664008000170417 ; ISETP.EQ.U32.AND P2, PT, R4.reuse, 0x1, P1 ;
    dq 0x366a03800017040f ; ISETP.NE.U32.AND P1, PT, R4, 0x1, PT ;
    dq 0x001fb000fe20070c ; [control word]
    dq 0xf0c8000000070004 ; S2R R4, SR_LANEID ;
    dq 0x5090038001072007 ; PSETP.OR.AND P0, PT, P2, P0, PT ;
    dq 0x5ca0048002070520 ; SEL R32, R5, R32, !P1 ;
    dq 0x001ff400fcc007e1 ; [control word]
    dq 0x4e007f8005c01f08 ; @P0 XMAD R8, R31, c[0x0] [0x170], RZ ;
    dq 0x4f107f8005c01f09 ; @P0 XMAD.MRG R9, R31, c[0x0] [0x170].H1, RZ ;
    dq 0x5b30041800901f03 ; @P0 XMAD.PSL.CBCC R3, R31.H1, R9.H1, R8 ;
    dq 0x081fc401fec007f6 ; [control word]
    dq 0x5c18038000302003 ; @P0 ISCADD R3, R32, R3, 0x7 ;
    dq 0x5c18010000300403 ; @P0 ISCADD R3, R4, R3, 0x2 ;
    dq 0x3828000001e00308 ; @P0 SHR.U32 R8, R3.reuse, 0x1e ;
    dq 0x001f9800fcc007e1 ; [control word]
    dq 0x4c1881000540030c ; @P0 ISCADD R12.CC, R3, c[0x0][0x150], 0x2 ;
    dq 0x4e007f8006170503 ; XMAD R3, R5, c[0x0] [0x184], RZ ;
    dq 0x5b30019800e70503 ; XMAD.PSL.CBCC R3, R5.H1, R14.H1, R3 ;
    dq 0x001f8404fcc007e1 ; [control word]
    dq 0x4e007f8005f70305 ; XMAD R5, R3, c[0x0] [0x17c], RZ ;
    dq 0x4f107f8005f70306 ; XMAD.MRG R6, R3, c[0x0] [0x17c].H1, RZ ;
    dq 0x5b30029800670303 ; XMAD.PSL.CBCC R3, R3.H1, R6.H1, R5 ;
    dq 0x001f8400fc2007f5 ; [control word]
    dq 0x4c98078005e70005 ; MOV R5, c[0x0][0x178] ;
    dq 0x3828000001070303 ; SHR.U32 R3, R3, 0x10 ;
    dq 0x4c1008000550080d ; @P0 IADD.X R13, R8, c[0x0][0x154] ;
    dq 0x0002cc00fe0007e1 ; [control word]
    dq 0x5c9807800ff70008 ; MOV R8, RZ ;
    dq 0x5c9807800ff70009 ; MOV R9, RZ ;
    dq 0xeed6200000000c08 ; @P0 LDG.E.128 R8, [R12] ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5b007f800057030e ; XMAD R14, R3, R5, RZ ;
    dq 0x5b007f8000570306 ; XMAD R6, R3, R5, RZ ;
    dq 0x5b007f8800570307 ; XMAD R7, R3, R5.H1, RZ ;
    dq 0x003f8400fc2007e3 ; [control word]
    dq 0x5b007f8000570310 ; XMAD R16, R3, R5, RZ ;
    dq 0x5b2807000057030e ; XMAD.CHI R14, R3.H1, R5, R14 ;
    dq 0x5b007fa80057030c ; XMAD.MRG R12, R3, R5.H1, RZ ;
    dq 0x001f8400fc8007e1 ; [control word]
    dq 0x5b207f880057030d ; XMAD R13, R3.H1, R5.H1, RZ ;
    dq 0x5b007fa800570311 ; XMAD.MRG R17, R3, R5.H1, RZ ;
    dq 0x5b30031800c70306 ; XMAD.PSL.CBCC R6, R3.H1, R12.H1, R6 ;
    dq 0x001f8400fc2007f1 ; [control word]
    dq 0x5b007f800057030c ; XMAD R12, R3, R5, RZ ;
    dq 0x5cc006a000770e0d ; IADD3.RS R13, R14, R7, R13 ;
    dq 0x5b28080000570310 ; XMAD.CHI R16, R3.H1, R5, R16 ;
    dq 0x001fcc00fc2007e2 ; [control word]
    dq 0x5b207f880057030e ; XMAD R14, R3.H1, R5.H1, RZ ;
    dq 0x4c10800005670605 ; IADD R5.CC, R6, c[0x0][0x158] ;
    dq 0x5b3006180117030c ; XMAD.PSL.CBCC R12, R3.H1, R17.H1, R12 ;
    dq 0x001fc400fc2007e2 ; [control word]
    dq 0x5cc007200077100e ; IADD3.RS R14, R16, R7, R14 ;
    dq 0x4c10080005770d0d ; IADD.X R13, R13, c[0x0][0x15c] ;
    dq 0x4c10800005870c0c ; IADD R12.CC, R12, c[0x0][0x160] ;
    dq 0x001f8400fc8007e1 ; [control word]
    dq 0x3848000000370407 ; SHL R7, R4, 0x3 ;
    dq 0x1c0ffffffff70006 ; IADD32I R6, R0, -0x1 ;
    dq 0x4c10080005970e19 ; IADD.X R25, R14, c[0x0][0x164] ;
    dq 0x001f9000fe2007f1 ; [control word]
    dq 0x5c10800000570703 ; IADD R3.CC, R7, R5 ;
    dq 0x3818010000370205 ; ISCADD R5, R2, 0x3, 0x2 ;
    dq 0x5c1802800047211c ; ISCADD R28, R33, R4, 0x5 ;
    dq 0x001f8400fc2007f1 ; [control word]
    dq 0x5c10080000d7ff02 ; IADD.X R2, RZ, R13 ;
    dq 0x5c2003800067051d ; IMNMX.U32 R29, R5, R6, PT ;
    dq 0x5c10800000c70700 ; IADD R0.CC, R7, R12 ;
    dq 0x001fc400fc2007e1 ; [control word]
    dq 0x5c9807800ff70005 ; MOV R5, RZ ;
    dq 0x5c9807800ff70006 ; MOV R6, RZ ;
    dq 0x5c9807800ff70007 ; MOV R7, RZ ;
    dq 0x001f8400fe6007e9 ; [control word]
    dq 0x3848000000471c1c ; SHL R28, R28, 0x4 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x5c10000001d71e1d ; IADD R29, R30, R29 ;
    dq 0x001fc000fcc007e1 ; [control word]
    dq 0x5c10000001f71e1e ; IADD R30, R30, R31 ;
    dq 0x5c1008000197ff19 ; IADD.X R25, RZ, R25 ;
    dq 0x5c10000001872113 ; IADD R19, R33, R24 ;
    dq 0x081fd800fc2007f6 ; [control word]
    dq 0xe29000003e000000 ; SSY 0x770 ;
    dq 0x5b68038001d71317 ; ISETP.GT.U32.AND P2, PT, R19, R29, PT ;
    dq 0x1c0000000087130c ; IADD32I R12, R19.reuse, 0x8 ;
    dq 0x001f9440fe2007f6 ; [control word]
    dq 0x5b68038001d70c0f ; ISETP.GT.U32.AND P1, PT, R12, R29, PT ;
    dq 0x38480000008a1311 ; @!P2 SHL R17, R19.reuse, 0x8 ;
    dq 0x38280000018a1313 ; @!P2 SHR.U32 R19, R19, 0x18 ;
    dq 0x001ec400fc4007e6 ; [control word]
    dq 0x5c108000003a110e ; @!P2 IADD R14.CC, R17, R3 ;
    dq 0x5c100800002a130f ; @!P2 IADD.X R15, R19, R2 ;
    dq 0xeed52000000a0e0e ; @!P2 LDG.E.64 R14, [R14] ;
    dq 0x001f9040fe2007f1 ; [control word]
    dq 0x5c108000000a1110 ; @!P2 IADD R16.CC, R17, R0 ;
    dq 0x3848000000890c16 ; @!P1 SHL R22, R12.reuse, 0x8 ;
    dq 0x3828000001890c0c ; @!P1 SHR.U32 R12, R12, 0x18 ;
    dq 0x001ed800fe0007e2 ; [control word]
    dq 0x5c100800019a1311 ; @!P2 IADD.X R17, R19, R25 ;
    dq 0x5c10800000391612 ; @!P1 IADD R18.CC, R22, R3 ;
    dq 0xeed52000000a1010 ; @!P2 LDG.E.64 R16, [R16] ;
    dq 0x001ed800fe0007e2 ; [control word]
    dq 0x5c10080000290c13 ; @!P1 IADD.X R19, R12, R2 ;
    dq 0x5c10800000091616 ; @!P1 IADD R22.CC, R22, R0 ;
    dq 0xeed5200000091212 ; @!P1 LDG.E.64 R18, [R18] ;
    dq 0x001fcc00f6a007e2 ; [control word]
    dq 0x5c10080001990c17 ; @!P1 IADD.X R23, R12, R25 ;
    dq 0xeed5200000091616 ; @!P1 LDG.E.64 R22, [R22] ;
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x001fc800fe4007f1 ; [control word]
    dq 0x5ca8018000ea060c ; @!P2 F2F.F32.F16.RZ R12, R14 ;
    dq 0x5ca8038000ea060d ; @!P2 F2F.F32.F16.RZ R13, R14.H1 ;
    dq 0x5ca8018000fa060e ; @!P2 F2F.F32.F16.RZ R14, R15 ;
    dq 0x043fc4011e400712 ; [control word]
    dq 0x5ca8038000fa060f ; @!P2 F2F.F32.F16.RZ R15, R15.H1 ;
    dq 0xef5e0000000a1c0c ; @!P2 STS.128 [R28], R12 ;
    dq 0x5ca80180010a060c ; @!P2 F2F.F32.F16.RZ R12, R16 ;
    dq 0x001c4400fe2007f1 ; [control word]
    dq 0x5ca80380010a060d ; @!P2 F2F.F32.F16.RZ R13, R16.H1 ;
    dq 0x5ca80180011a060e ; @!P2 F2F.F32.F16.RZ R14, R17 ;
    dq 0x5ca80380011a060f ; @!P2 F2F.F32.F16.RZ R15, R17.H1 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5ca8018001290610 ; @!P1 F2F.F32.F16.RZ R16, R18 ;
    dq 0x5ca8038001290611 ; @!P1 F2F.F32.F16.RZ R17, R18.H1 ;
    dq 0x5ca8018001690614 ; @!P1 F2F.F32.F16.RZ R20, R22 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5ca8038001690615 ; @!P1 F2F.F32.F16.RZ R21, R22.H1 ;
    dq 0x5ca8018001390612 ; @!P1 F2F.F32.F16.RZ R18, R19 ;
    dq 0x5ca8018001790616 ; @!P1 F2F.F32.F16.RZ R22, R23 ;
    dq 0x003fd800ea200731 ; [control word]
    dq 0x5ca8038001390613 ; @!P1 F2F.F32.F16.RZ R19, R19.H1 ;
    dq 0x5ca8038001790617 ; @!P1 F2F.F32.F16.RZ R23, R23.H1 ;
    dq 0xef5e0002000a1c0c ; @!P2 STS.128 [R28+0x2000], R12 ;
    dq 0x009fe402fe2007f0 ; [control word]
    dq 0x5b68240001e71817 ; ISETP.GT.U32.OR P2, PT, R24, R30, !P0 ;
    dq 0xef5e000100091c10 ; @!P1 STS.128 [R28+0x1000], R16 ;
    dq 0xef5e000300091c14 ; @!P1 STS.128 [R28+0x3000], R20 ;
    dq 0x001ff400fea007ff ; [control word]
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0xf0f800000002000f ; @P2 SYNC ;
    dq 0x001fd000fc2007f1 ; [control word]
    dq 0x38c20c0000171e13 ; IADD3 R19, R30, 0x1, -R24 ;
    dq 0x3848000000470410 ; SHL R16, R4, 0x4 ;
    dq 0x5c9807800ff70011 ; MOV R17, RZ ;
    dq 0x001fc000fcc007e1 ; [control word]
    dq 0x3820038001071313 ; IMNMX.U32 R19, R19, 0x10, PT ;
    dq 0x1c00000200071012 ; IADD32I R18, R16, 0x2000 ;
    dq 0x37bd03ff8007220f ; FSETP.NEU.AND P1, PT, R34, -INF , PT ;
    dq 0x003ff400fd800031 ; [control word]
    dq 0xef4e10000007100c ; LDS.U.128 R12, [R16] ;
    dq 0x1c00000000171111 ; IADD32I R17, R17, 0x1 ;
    dq 0x1c00000020071010 ; IADD32I R16, R16, 0x200 ;
    dq 0x001fd800fec017f6 ; [control word]
    dq 0x5c68000000870c0c ; FMUL R12, R12, R8 ;
    dq 0x5980060000970d0c ; FFMA R12, R13, R9, R12 ;
    dq 0x5980060000a70e0c ; FFMA R12, R14, R10, R12 ;
    dq 0x003fd000e3e007e4 ; [control word]
    dq 0x5980060000b70f0c ; FFMA R12, R15, R11, R12 ;
    dq 0xef17007cf1070c0d ; SHFL.BFLY PT, R13, R12, 0x10, 0x1f ;
    dq 0x5c58000000d70c0d ; FADD R13, R12, R13 ;
    dq 0x001c7c01fe80071f ; [control word]
    dq 0xef17007cf0870d0e ; SHFL.BFLY PT, R14, R13, 0x8, 0x1f ;
    dq 0x5c58000000e70d0e ; FADD R14, R13, R14 ;
    dq 0xef17007cf0470e0f ; SHFL.BFLY PT, R15, R14, 0x4, 0x1f ;
    dq 0x003fd000e3e00ff4 ; [control word]
    dq 0x5c58000000f70e0f ; FADD R15, R14, R15 ;
    dq 0xef17007cf0270f14 ; SHFL.BFLY PT, R20, R15, 0x2, 0x1f ;
    dq 0x5c58000001470f15 ; FADD R21, R15, R20 ;
    dq 0x001f9801fec0071f ; [control word]
    dq 0xef17007cf0171514 ; SHFL.BFLY PT, R20, R21, 0x1, 0x1f ;
    dq 0x5c58000001471514 ; FADD R20, R21, R20 ;
    dq 0x4c68000006071417 ; FMUL R23, R20, c[0x0][0x180] ;
    dq 0x001fd400fe2207f6 ; [control word]
    dq 0x5c60078002271714 ; FMNMX R20, R23.reuse, R34, !PT ;
    dq 0x5c5900000227140c ; FADD R12, -R20, R34 ;
    dq 0x5c58200001471717 ; FADD R23, R23, -R20 ;
    dq 0x001fc000fea007f1 ; [control word]
    dq 0x1e03fb8aa3b70c0c ; FMUL32I R12, R12, 1.4426950216293334961 ;
    dq 0x1e03fb8aa3b71717 ; FMUL32I R23, R23, 1.4426950216293334961 ;
    dq 0x5c90008000c70023 ; RRO.EX2 R35, R12 ;
    dq 0x001d7400fe000032 ; [control word]
    dq 0xef4e10000007120c ; LDS.U.128 R12, [R18] ;
    dq 0x5c90008001770015 ; RRO.EX2 R21, R23 ;
    dq 0x5080000000272316 ; MUFU.EX2 R22, R35 ;
    dq 0x009f8400e2200ff0 ; [control word]
    dq 0x1c00000020071212 ; IADD32I R18, R18, 0x200 ;
    dq 0x5080000000271515 ; MUFU.EX2 R21, R21 ;
    dq 0x5ca000800ff71624 ; SEL R36, R22, RZ, P1 ;
    dq 0x081fc440fe2007f5 ; [control word]
    dq 0x5b6c03800137110f ; ISETP.GE.U32.AND P1, PT, R17, R19, PT ;
    dq 0x5c68000000772422 ; FMUL R34, R36.reuse, R7 ;
    dq 0x5c68000001a7241a ; FMUL R26, R36.reuse, R26 ;
    dq 0x003f8840fe2207f1 ; [control word]
    dq 0x5c68000000572416 ; FMUL R22, R36.reuse, R5 ;
    dq 0x5c68000000672417 ; FMUL R23, R36.reuse, R6 ;
    dq 0x59800a8001b7241b ; FFMA R27, R36, R27, R21 ;
    dq 0x081fc440fe2217f1 ; [control word]
    dq 0x5980110000f71507 ; FFMA R7, R21.reuse, R15, R34 ;
    dq 0x59800d0000c7151a ; FFMA R26, R21.reuse, R12, R26 ;
    dq 0x59800b0000d71505 ; FFMA R5, R21.reuse, R13, R22 ;
    dq 0x001ff400fe0007f1 ; [control word]
    dq 0x59800b8000e71506 ; FFMA R6, R21, R14, R23 ;
    dq 0x5c98078001470022 ; MOV R34, R20 ;
    dq 0xe2400fffe389000f ; @!P1 BRA 0x598 ;
    dq 0x001fbc00fde007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001ffc00fe0007e8 ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x1c00000001071818 ; IADD32I R24, R24, 0x10 ;
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0x001ff400fda007f5 ; [control word]
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x5b68038001d7180f ; ISETP.GT.U32.AND P1, PT, R24, R29, PT ;
    dq 0xe2400fffbb89000f ; @!P1 BRA 0x378 ;
    dq 0x001f9000fde007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001c7400fe0007fd ; [control word]
    dq 0xe30000000008000f ; @!P0 EXIT ;
    dq 0x4f107f8005d71f0a ; XMAD.MRG R10, R31, c[0x0] [0x174].H1, RZ ;
    dq 0x5080000000471b00 ; MUFU.RCP R0, R27 ;
    dq 0x001fd400fc200fe1 ; [control word]
    dq 0x5c68000000071a1a ; FMUL R26, R26, R0 ;
    dq 0x5c68000000070505 ; FMUL R5, R5, R0 ;
    dq 0x5c68000000070606 ; FMUL R6, R6, R0 ;
    dq 0x001fd800fea007e1 ; [control word]
    dq 0x5c62478000571a03 ; FMNMX R3, |R26|, |R5|, !PT ;
    dq 0x5c68000000070707 ; FMUL R7, R7, R0 ;
    dq 0x5c60478000370600 ; FMNMX R0, |R6|, R3, !PT ;
    dq 0x003f9000e3e007e4 ; [control word]
    dq 0x5c60478000070702 ; FMNMX R2, |R7|, R0, !PT ;
    dq 0xef17007cf0470200 ; SHFL.BFLY PT, R0, R2, 0x4, 0x1f ;
    dq 0x5c60078000070203 ; FMNMX R3, R2, R0, !PT ;
    dq 0x001c7c01fc80071f ; [control word]
    dq 0xef17007cf0270300 ; SHFL.BFLY PT, R0, R3, 0x2, 0x1f ;
    dq 0x5c60078000070308 ; FMNMX R8, R3, R0, !PT ;
    dq 0xef17007cf0170809 ; SHFL.BFLY PT, R9, R8, 0x1, 0x1f ;
    dq 0x003f9800e3a00fe2 ; [control word]
    dq 0x5c60078000970800 ; FMNMX R0, R8, R9, !PT ;
    dq 0x5080000000470009 ; MUFU.RCP R9, R0 ;
    dq 0x5ba400000ff70909 ; FCMP R9, R9, RZ, R0 ;
    dq 0x001c4400fc4007e6 ; [control word]
    dq 0x38680042fe07090c ; FMUL R12, R9, 127 ;
    dq 0x5c68000000c71a1a ; FMUL R26, R26, R12 ;
    dq 0x5cb0000001a71a1a ; F2I.S32.F32 R26, R26 ;
    dq 0x001cc880fe0007e2 ; [control word]
    dq 0x5c68000000c70505 ; FMUL R5, R5, R12 ;
    dq 0x5c68000000c70606 ; FMUL R6, R6, R12.reuse ;
    dq 0x5cb0000000571a05 ; F2I.S32.F32 R5, R5 ;
    dq 0x001f8800ea2007f0 ; [control word]
    dq 0x5c18028000472002 ; ISCADD R2, R32, R4, 0x5 ;
    dq 0x5cb0000000671a06 ; F2I.S32.F32 R6, R6 ;
    dq 0x5c68000000c70707 ; FMUL R7, R7, R12 ;
    dq 0x003fc400fe200773 ; [control word]
    dq 0x5cb0000000771a07 ; F2I.S32.F32 R7, R7 ;
    dq 0x3848000000270208 ; SHL R8, R2, 0x2 ;
    dq 0x3821038007f71a02 ; IMNMX R2, R26, 0x7f, PT ;
    dq 0x001fc400fe2017e4 ; [control word]
    dq 0x3821038007f70503 ; IMNMX R3, R5, 0x7f, PT ;
    dq 0x4e00040005d71f09 ; XMAD R9, R31, c[0x0] [0x174], R8 ;
    dq 0x392107fff8170208 ; IMNMX R8, R2, -0x7f, !PT ;
    dq 0x001fc400fc8027f1 ; [control word]
    dq 0x3821038007f70602 ; IMNMX R2, R6, 0x7f, PT ;
    dq 0x392107fff8170305 ; IMNMX R5, R3, -0x7f, !PT ;
    dq 0x040000000ff70808 ; LOP32I.AND R8, R8, 0xff ;
    dq 0x001fcc00fc2047f1 ; [control word]
    dq 0x3821038007f70703 ; IMNMX R3, R7, 0x7f, PT ;
    dq 0x392107fff8170206 ; IMNMX R6, R2, -0x7f, !PT ;
    dq 0x5b30049800a71f09 ; XMAD.PSL.CBCC R9, R31.H1, R10.H1, R9 ;
    dq 0x001f8400fc2007f1 ; [control word]
    dq 0x36f0040080870508 ; BFI R8, R5, 0x808, R8 ;
    dq 0x392107fff8170305 ; IMNMX R5, R3, -0x7f, !PT ;
    dq 0x040000000ff70606 ; LOP32I.AND R6, R6, 0xff ;
    dq 0x001f8400fc6007e1 ; [control word]
    dq 0x38403000007704ff ; LOP.AND.NZ P0, RZ, R4, 0x7 ;
    dq 0x4c10800005070902 ; IADD R2.CC, R9, c[0x0][0x140] ;
    dq 0x040000000ff70505 ; LOP32I.AND R5, R5, 0xff ;
    dq 0x001f8800fe8007e2 ; [control word]
    dq 0x3600041000170606 ; XMAD.PSL R6, R6, 0x1, R8 ;
    dq 0x4c1008000517ff03 ; IADD.X R3, RZ, c[0x0][0x144] ;
    dq 0x5c180c0000670505 ; ISCADD R5, R5, R6, 0x18 ;
    dq 0x003fd800ffa000f1 ; [control word]
    dq 0xeedc200000070205 ; STG.E [R2], R5 ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x4c98078005d70002 ; MOV R2, c[0x0][0x174] ;
    dq 0x001f9800fc2007e6 ; [control word]
    dq 0x3828000000570202 ; SHR.U32 R2, R2, 0x5 ;
    dq 0x5b007f8000271f05 ; XMAD R5, R31, R2, RZ ;
    dq 0x5b007fa800271f02 ; XMAD.MRG R2, R31, R2.H1, RZ ;
    dq 0x001fd800fec007f6 ; [control word]
    dq 0x5b30029800271f1f ; XMAD.PSL.CBCC R31, R31.H1, R2.H1, R5 ;
    dq 0x5c18010001f7201f ; ISCADD R31, R32, R31, 0x2 ;
    dq 0x5bdf7f81d1f7041f ; LEA.HI R31, R4, R31, RZ, 0x1d ;
    dq 0x001f9400fc2207f1 ; [control word]
    dq 0x3828000001e71f03 ; SHR.U32 R3, R31.reuse, 0x1e ;
    dq 0x4c18810005271f02 ; ISCADD R2.CC, R31, c[0x0][0x148], 0x2 ;
    dq 0x1e03c01020470000 ; FMUL32I R0, R0, 0.0078740157186985015869 ;
    dq 0x001ffc00fea007e2 ; [control word]
    dq 0x4c10080005370303 ; IADD.X R3, R3, c[0x0][0x14c] ;
    dq 0xeedc200000070200 ; STG.E [R2], R0 ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0x001f8000fc0007ff ; [control word]
    dq 0xe2400fffff07000f ; BRA 0xa80 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
