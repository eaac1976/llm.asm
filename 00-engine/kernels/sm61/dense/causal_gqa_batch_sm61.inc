; ============================================================================
; causal_gqa_batch_sm61.inc - SM61 SASS for k_causal_gqa_batch
; Generated from causal_gqa_batch_sm61.ptx (0 c[0x2])
; ============================================================================
align 256
k_causal_gqa_batch_sm61:
    dq 0x001c4400fe0007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x4c98078005a70004 ; MOV R4, c[0x0][0x168] ;
    dq 0xf0c8000002170003 ; S2R R3, SR_TID.X ;
    dq 0x001fc000e64007f0 ; [control word]
    dq 0x4c98078005b70005 ; MOV R5, c[0x0][0x16c] ;
    dq 0xf0c8000002670002 ; S2R R2, SR_CTAID.Y ;
    dq 0x4c98078006170006 ; MOV R6, c[0x0][0x184] ;
    dq 0x000afc00fe0007b1 ; [control word]
    dq 0xeed4200001070400 ; LDG.E R0, [R4+0x10] ;
    dq 0x5c9807800ff70009 ; MOV R9, RZ ;
    dq 0xeed4200001470422 ; LDG.E R34, [R4+0x14] ;
    dq 0x001fc000e2c00ff0 ; [control word]
    dq 0x3828000000570325 ; SHR.U32 R37, R3, 0x5 ;
    dq 0xf0c800000257000d ; S2R R13, SR_CTAID.X ;
    dq 0x0400000000372523 ; LOP32I.AND R35, R37, 0x3 ;
    dq 0x001ff402fc200776 ; [control word]
    dq 0xf0c800000007001e ; S2R R30, SR_LANEID ;
    dq 0x5c18010002370223 ; ISCADD R35, R2, R35, 0x2 ;
    dq 0x3828000000770303 ; SHR.U32 R3, R3, 0x7 ;
    dq 0x009f8400fc200fe1 ; [control word]
    dq 0x5c18008000370d24 ; ISCADD R36, R13, R3, 0x1 ;
    dq 0x4f107f8006170d0c ; XMAD.MRG R12, R13, c[0x0] [0x184].H1, RZ ;
    dq 0x4c98078005e70004 ; MOV R4, c[0x0][0x178] ;
    dq 0x001fc400fe2007e1 ; [control word]
    dq 0x5c9807800ff7000a ; MOV R10, RZ ;
    dq 0x5c9807800ff7000b ; MOV R11, RZ ;
    dq 0x3818010000370202 ; ISCADD R2, R2, 0x3, 0x2 ;
    dq 0x001f8400fea047e1 ; [control word]
    dq 0x5c18028001e72520 ; ISCADD R32, R37, R30, 0x5 ;
    dq 0x010ff8000007f026 ; MOV32I R38, 0xff800000 ;
    dq 0x3848000000472020 ; SHL R32, R32, 0x4 ;
    dq 0x001fc400fda007f3 ; [control word]
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x5b6c038000072307 ; ISETP.GE.U32.AND P0, PT, R35, R0, PT ;
    dq 0x5b6404000ff7030f ; ISETP.EQ.U32.AND P1, PT, R3, RZ, !P0 ;
    dq 0x001fb040fe2007ec ; [control word]
    dq 0x366a040000170607 ; ISETP.NE.U32.AND P0, PT, R6, 0x1, !P0 ;
    dq 0x3664008000170617 ; ISETP.EQ.U32.AND P2, PT, R6.reuse, 0x1, P1 ;
    dq 0x366a03800017060f ; ISETP.NE.U32.AND P1, PT, R6, 0x1, PT ;
    dq 0x001f8400fd8007f1 ; [control word]
    dq 0x5090038001072007 ; PSETP.OR.AND P0, PT, P2, P0, PT ;
    dq 0x5ca0048002470d24 ; SEL R36, R13, R36, !P1 ;
    dq 0x4e007f8005c02306 ; @P0 XMAD R6, R35, c[0x0] [0x170], RZ ;
    dq 0x001ff400fec007e6 ; [control word]
    dq 0x4f107f8005c02308 ; @P0 XMAD.MRG R8, R35, c[0x0] [0x170].H1, RZ ;
    dq 0x5b30031800802303 ; @P0 XMAD.PSL.CBCC R3, R35.H1, R8.H1, R6 ;
    dq 0x5c18038000302403 ; @P0 ISCADD R3, R36, R3, 0x7 ;
    dq 0x001f8440fe2007f6 ; [control word]
    dq 0x5c18010000301e03 ; @P0 ISCADD R3, R30, R3, 0x2 ;
    dq 0x3828000001e00307 ; @P0 SHR.U32 R7, R3.reuse, 0x1e ;
    dq 0x4c18810005400306 ; @P0 ISCADD R6.CC, R3, c[0x0][0x150], 0x2 ;
    dq 0x001f8400fcc007e6 ; [control word]
    dq 0x4e007f8006170d03 ; XMAD R3, R13, c[0x0] [0x184], RZ ;
    dq 0x5b30019800c70d03 ; XMAD.PSL.CBCC R3, R13.H1, R12.H1, R3 ;
    dq 0x4e007f8005f7030c ; XMAD R12, R3, c[0x0] [0x17c], RZ ;
    dq 0x001fd400fc2007e6 ; [control word]
    dq 0x4f107f8005f70305 ; XMAD.MRG R5, R3, c[0x0] [0x17c].H1, RZ ;
    dq 0x5b30061800570303 ; XMAD.PSL.CBCC R3, R3.H1, R5.H1, R12 ;
    dq 0x4c10080005500707 ; @P0 IADD.X R7, R7, c[0x0][0x154] ;
    dq 0x0002d400fe0007e1 ; [control word]
    dq 0x3828000001070303 ; SHR.U32 R3, R3, 0x10 ;
    dq 0x5c9807800ff70008 ; MOV R8, RZ ;
    dq 0xeed6200000000608 ; @P0 LDG.E.128 R8, [R6] ;
    dq 0x001ff400fc2007e1 ; [control word]
    dq 0x5b007f800047030d ; XMAD R13, R3, R4, RZ ;
    dq 0x5b007f8000470305 ; XMAD R5, R3, R4, RZ ;
    dq 0x5b207f880047030c ; XMAD R12, R3.H1, R4.H1, RZ ;
    dq 0x001f8400fc200fe1 ; [control word]
    dq 0x5b007fa800470306 ; XMAD.MRG R6, R3, R4.H1, RZ ;
    dq 0x5b007f8800470307 ; XMAD R7, R3, R4.H1, RZ ;
    dq 0x5b2806800047030d ; XMAD.CHI R13, R3.H1, R4, R13 ;
    dq 0x001f8400fc4007e1 ; [control word]
    dq 0x5b007f800047030e ; XMAD R14, R3, R4, RZ ;
    dq 0x5b007fa800470310 ; XMAD.MRG R16, R3, R4.H1, RZ ;
    dq 0x5b30029800670305 ; XMAD.PSL.CBCC R5, R3.H1, R6.H1, R5 ;
    dq 0x001f8400fc2007f1 ; [control word]
    dq 0x5b007f8000470306 ; XMAD R6, R3, R4, RZ ;
    dq 0x5cc0062000770d07 ; IADD3.RS R7, R13, R7, R12 ;
    dq 0x5b007f880047030c ; XMAD R12, R3, R4.H1, RZ ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5b2807000047030e ; XMAD.CHI R14, R3.H1, R4, R14 ;
    dq 0x5b207f880047030d ; XMAD R13, R3.H1, R4.H1, RZ ;
    dq 0x4c1080000567051d ; IADD R29.CC, R5, c[0x0][0x158] ;
    dq 0x001f8400fc2007f4 ; [control word]
    dq 0x5b30031801070304 ; XMAD.PSL.CBCC R4, R3.H1, R16.H1, R6 ;
    dq 0x5cc006a000c70e0c ; IADD3.RS R12, R14, R12, R13 ;
    dq 0x4c1008000577071c ; IADD.X R28, R7, c[0x0][0x15c] ;
    dq 0x001f9000fc2007f1 ; [control word]
    dq 0x4c10800005870404 ; IADD R4.CC, R4, c[0x0][0x160] ;
    dq 0x3848000000471e07 ; SHL R7, R30, 0x4 ;
    dq 0x1c0ffffffff70000 ; IADD32I R0, R0, -0x1 ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x4c10080005970c1f ; IADD.X R31, R12, c[0x0][0x164] ;
    dq 0x5c10800001d7071d ; IADD R29.CC, R7, R29 ;
    dq 0x5c20038000070221 ; IMNMX.U32 R33, R2, R0, PT ;
    dq 0x001fcc00fda007e1 ; [control word]
    dq 0x5c10080001c7ff1c ; IADD.X R28, RZ, R28 ;
    dq 0x5c10800000470707 ; IADD R7.CC, R7, R4 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5c10000002172221 ; IADD R33, R34, R33 ;
    dq 0x5c9807800ff70006 ; MOV R6, RZ ;
    dq 0x5c9807800ff70005 ; MOV R5, RZ ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5c9807800ff70004 ; MOV R4, RZ ;
    dq 0x5c9807800ff70003 ; MOV R3, RZ ;
    dq 0x5c9807800ff70002 ; MOV R2, RZ ;
    dq 0x001f9800fc2007e1 ; [control word]
    dq 0x5c9807800ff70000 ; MOV R0, RZ ;
    dq 0x5c10000002372222 ; IADD R34, R34, R35 ;
    dq 0x5c10080001f7ff1f ; IADD.X R31, RZ, R31 ;
    dq 0x001f8400fec007f0 ; [control word]
    dq 0x5c1000000007250e ; IADD R14, R37, R0 ;
    dq 0xe290000033800000 ; SSY 0x6d0 ;
    dq 0x5b68038002170e17 ; ISETP.GT.U32.AND P2, PT, R14, R33, PT ;
    dq 0x081fc400fec207f6 ; [control word]
    dq 0x1c00000000870e12 ; IADD32I R18, R14.reuse, 0x8 ;
    dq 0x5b6803800217120f ; ISETP.GT.U32.AND P1, PT, R18, R33, PT ;
    dq 0x38480000009a0e10 ; @!P2 SHL R16, R14.reuse, 0x9 ;
    dq 0x001f9400fe2007e5 ; [control word]
    dq 0x38280000017a0e0e ; @!P2 SHR.U32 R14, R14, 0x17 ;
    dq 0x5c10800001da100c ; @!P2 IADD R12.CC, R16, R29 ;
    dq 0x3848000000991218 ; @!P1 SHL R24, R18, 0x9 ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x5c10080001ca0e0d ; @!P2 IADD.X R13, R14, R28 ;
    dq 0x5c108000007a1010 ; @!P2 IADD R16.CC, R16, R7 ;
    dq 0x3828000001791212 ; @!P1 SHR.U32 R18, R18, 0x17 ;
    dq 0x001f9800f62007f0 ; [control word]
    dq 0x5c10080001fa0e11 ; @!P2 IADD.X R17, R14, R31 ;
    dq 0xeed62000000a0c0c ; @!P2 LDG.E.128 R12, [R12] ;
    dq 0x5c10800001d91814 ; @!P1 IADD R20.CC, R24, R29 ;
    dq 0x001fd800fe0007e2 ; [control word]
    dq 0x5c10080001c91215 ; @!P1 IADD.X R21, R18, R28 ;
    dq 0x5c10800000791818 ; @!P1 IADD R24.CC, R24, R7 ;
    dq 0xeed6200000091414 ; @!P1 LDG.E.128 R20, [R20] ;
    dq 0x001ed400f64007f0 ; [control word]
    dq 0x5c10080001f91219 ; @!P1 IADD.X R25, R18, R31 ;
    dq 0xeed62000000a1010 ; @!P2 LDG.E.128 R16, [R16] ;
    dq 0xeed6200000091818 ; @!P1 LDG.E.128 R24, [R24] ;
    dq 0x041fc400fe2007f3 ; [control word]
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0xef5e0000000a200c ; @!P2 STS.128 [R32], R12 ;
    dq 0xef5e0002000a2010 ; @!P2 STS.128 [R32+0x2000], R16 ;
    dq 0x001fe400fe2007f0 ; [control word]
    dq 0x5b68240002270017 ; ISETP.GT.U32.OR P2, PT, R0, R34, !P0 ;
    dq 0xef5e000100092014 ; @!P1 STS.128 [R32+0x1000], R20 ;
    dq 0xef5e000300092018 ; @!P1 STS.128 [R32+0x3000], R24 ;
    dq 0x001ff400fea007ff ; [control word]
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0xf0f800000002000f ; @P2 SYNC ;
    dq 0x001fd000fc2007f1 ; [control word]
    dq 0x38c2000000172213 ; IADD3 R19, R34, 0x1, -R0 ;
    dq 0x3848000000471e10 ; SHL R16, R30, 0x4 ;
    dq 0x5c9807800ff70011 ; MOV R17, RZ ;
    dq 0x001fc000fcc007e1 ; [control word]
    dq 0x3820038001071313 ; IMNMX.U32 R19, R19, 0x10, PT ;
    dq 0x1c00000200071012 ; IADD32I R18, R16, 0x2000 ;
    dq 0x37bd03ff8007260f ; FSETP.NEU.AND P1, PT, R38, -INF , PT ;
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
    dq 0x001fc400fe2207f6 ; [control word]
    dq 0x5c60078002671714 ; FMNMX R20, R23.reuse, R38, !PT ;
    dq 0x5c5900000267140c ; FADD R12, -R20, R38 ;
    dq 0x5c58200001471717 ; FADD R23, R23, -R20 ;
    dq 0x001f9400fe2007f4 ; [control word]
    dq 0x5c98078001470026 ; MOV R38, R20 ;
    dq 0x1e03fb8aa3b70c0c ; FMUL32I R12, R12, 1.4426950216293334961 ;
    dq 0x1e03fb8aa3b71717 ; FMUL32I R23, R23, 1.4426950216293334961 ;
    dq 0x001fc000064007f0 ; [control word]
    dq 0x5c90008000c70016 ; RRO.EX2 R22, R12 ;
    dq 0xef4e10000007120c ; LDS.U.128 R12, [R18] ;
    dq 0x5c90008001770017 ; RRO.EX2 R23, R23 ;
    dq 0x001c4401fe00075d ; [control word]
    dq 0x5080000000271616 ; MUFU.EX2 R22, R22 ;
    dq 0x1c00000020071212 ; IADD32I R18, R18, 0x200 ;
    dq 0x5080000000271717 ; MUFU.EX2 R23, R23 ;
    dq 0x081fc400fea027f1 ; [control word]
    dq 0x5ca000800ff71615 ; SEL R21, R22, RZ, P1 ;
    dq 0x5b6c03800137110f ; ISETP.GE.U32.AND P1, PT, R17, R19, PT ;
    dq 0x5c68000000571505 ; FMUL R5, R21.reuse, R5 ;
    dq 0x081fc440fe2007e1 ; [control word]
    dq 0x5c68000000471504 ; FMUL R4, R21, R4 ;
    dq 0x5c68000000371518 ; FMUL R24, R21.reuse, R3 ;
    dq 0x5c68000000271502 ; FMUL R2, R21.reuse, R2 ;
    dq 0x081fc442fe200ff2 ; [control word]
    dq 0x59800b8000671506 ; FFMA R6, R21, R6, R23 ;
    dq 0x5980028000c71705 ; FFMA R5, R23.reuse, R12, R5 ;
    dq 0x5980020000d71704 ; FFMA R4, R23.reuse, R13, R4 ;
    dq 0x001ff400fe0007e1 ; [control word]
    dq 0x59800c0000e71703 ; FFMA R3, R23, R14, R24 ;
    dq 0x5980010000f71702 ; FFMA R2, R23, R15, R2 ;
    dq 0xe2400fffe389000f ; @!P1 BRA 0x4f8 ;
    dq 0x001fbc00fde007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001ffc00fe0007e8 ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x1c00000001070000 ; IADD32I R0, R0, 0x10 ;
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0x001ff400fda007f5 ; [control word]
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x5b6803800217000f ; ISETP.GT.U32.AND P1, PT, R0, R33, PT ;
    dq 0xe2400fffc609000f ; @!P1 BRA 0x380 ;
    dq 0x001f9000fde007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001c4800fe0007fd ; [control word]
    dq 0xe30000000008000f ; @!P0 EXIT ;
    dq 0x3840300000771eff ; LOP.AND.NZ P0, RZ, R30, 0x7 ;
    dq 0x5080000000470606 ; MUFU.RCP R6, R6 ;
    dq 0x001fd400fc200fe1 ; [control word]
    dq 0x5c68000000670505 ; FMUL R5, R5, R6 ;
    dq 0x5c68000000670404 ; FMUL R4, R4, R6 ;
    dq 0x5c68000000670303 ; FMUL R3, R3, R6 ;
    dq 0x001fd800fea007e1 ; [control word]
    dq 0x5c62478000470500 ; FMNMX R0, |R5|, |R4|, !PT ;
    dq 0x5c68000000670202 ; FMUL R2, R2, R6 ;
    dq 0x5c60478000070300 ; FMNMX R0, |R3|, R0, !PT ;
    dq 0x003f9000e3e007e4 ; [control word]
    dq 0x5c60478000070207 ; FMNMX R7, |R2|, R0, !PT ;
    dq 0xef17007cf0470700 ; SHFL.BFLY PT, R0, R7, 0x4, 0x1f ;
    dq 0x5c60078000070708 ; FMNMX R8, R7, R0, !PT ;
    dq 0x001c7c01fc80071f ; [control word]
    dq 0xef17007cf0270809 ; SHFL.BFLY PT, R9, R8, 0x2, 0x1f ;
    dq 0x5c60078000970809 ; FMNMX R9, R8, R9, !PT ;
    dq 0xef17007cf0170900 ; SHFL.BFLY PT, R0, R9, 0x1, 0x1f ;
    dq 0x003f9800e3a00fe2 ; [control word]
    dq 0x5c60078000070900 ; FMNMX R0, R9, R0, !PT ;
    dq 0x5080000000470006 ; MUFU.RCP R6, R0 ;
    dq 0x5ba400000ff70606 ; FCMP R6, R6, RZ, R0 ;
    dq 0x001c4400fc4007e6 ; [control word]
    dq 0x38680042fe070606 ; FMUL R6, R6, 127 ;
    dq 0x5c68000000670505 ; FMUL R5, R5, R6 ;
    dq 0x5cb0000000571a05 ; F2I.S32.F32 R5, R5 ;
    dq 0x001cc880fe0007e2 ; [control word]
    dq 0x5c68000000670404 ; FMUL R4, R4, R6 ;
    dq 0x5c68000000670303 ; FMUL R3, R3, R6.reuse ;
    dq 0x5cb0000000471a04 ; F2I.S32.F32 R4, R4 ;
    dq 0x001fc000ea4007f0 ; [control word]
    dq 0x5c68000000670202 ; FMUL R2, R2, R6 ;
    dq 0x5cb0000000371a03 ; F2I.S32.F32 R3, R3 ;
    dq 0x5c18028001e72407 ; ISCADD R7, R36, R30, 0x5 ;
    dq 0x001fc401fea00771 ; [control word]
    dq 0x5cb0000000271a02 ; F2I.S32.F32 R2, R2 ;
    dq 0x3821038007f70506 ; IMNMX R6, R5, 0x7f, PT ;
    dq 0x3848000000270708 ; SHL R8, R7, 0x2 ;
    dq 0x009f8400fe2017e1 ; [control word]
    dq 0x3821038007f70405 ; IMNMX R5, R4, 0x7f, PT ;
    dq 0x392107fff8170606 ; IMNMX R6, R6, -0x7f, !PT ;
    dq 0x3821038007f70304 ; IMNMX R4, R3, 0x7f, PT ;
    dq 0x001f8400fc2007f3 ; [control word]
    dq 0x4f107f8005d72309 ; XMAD.MRG R9, R35, c[0x0] [0x174].H1, RZ ;
    dq 0x392107fff8170505 ; IMNMX R5, R5, -0x7f, !PT ;
    dq 0x4e00040005d72308 ; XMAD R8, R35, c[0x0] [0x174], R8 ;
    dq 0x001f8c08fe2007f1 ; [control word]
    dq 0x040000000ff70606 ; LOP32I.AND R6, R6, 0xff ;
    dq 0x3821038007f70203 ; IMNMX R3, R2, 0x7f, PT ;
    dq 0x392107fff8170404 ; IMNMX R4, R4, -0x7f, !PT ;
    dq 0x001f8400fe2007f1 ; [control word]
    dq 0x5b30041800972307 ; XMAD.PSL.CBCC R7, R35.H1, R9.H1, R8 ;
    dq 0x36f0030080870506 ; BFI R6, R5, 0x808, R6 ;
    dq 0x392107fff8170305 ; IMNMX R5, R3, -0x7f, !PT ;
    dq 0x001f8400fc4007e3 ; [control word]
    dq 0x040000000ff70404 ; LOP32I.AND R4, R4, 0xff ;
    dq 0x4c10800005070702 ; IADD R2.CC, R7, c[0x0][0x140] ;
    dq 0x040000000ff70505 ; LOP32I.AND R5, R5, 0xff ;
    dq 0x001f8800fe6007e3 ; [control word]
    dq 0x3600031000170404 ; XMAD.PSL R4, R4, 0x1, R6 ;
    dq 0x4c1008000517ff03 ; IADD.X R3, RZ, c[0x0][0x144] ;
    dq 0x5c180c0000470504 ; ISCADD R4, R5, R4, 0x18 ;
    dq 0x003fd800ffa000f1 ; [control word]
    dq 0xeedc200000070204 ; STG.E [R2], R4 ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x4c98078005d70002 ; MOV R2, c[0x0][0x174] ;
    dq 0x001f9800fc2007e6 ; [control word]
    dq 0x3828000000570202 ; SHR.U32 R2, R2, 0x5 ;
    dq 0x5b007f8000272304 ; XMAD R4, R35, R2, RZ ;
    dq 0x5b007fa800272302 ; XMAD.MRG R2, R35, R2.H1, RZ ;
    dq 0x001fd800fec007f6 ; [control word]
    dq 0x5b30021800272323 ; XMAD.PSL.CBCC R35, R35.H1, R2.H1, R4 ;
    dq 0x5c18010002372423 ; ISCADD R35, R36, R35, 0x2 ;
    dq 0x5bdf7f81d2371e23 ; LEA.HI R35, R30, R35, RZ, 0x1d ;
    dq 0x001f9400fc2207f1 ; [control word]
    dq 0x3828000001e72303 ; SHR.U32 R3, R35.reuse, 0x1e ;
    dq 0x4c18810005272302 ; ISCADD R2.CC, R35, c[0x0][0x148], 0x2 ;
    dq 0x1e03c01020470000 ; FMUL32I R0, R0, 0.0078740157186985015869 ;
    dq 0x001ffc00fea007e2 ; [control word]
    dq 0x4c10080005370303 ; IADD.X R3, R3, c[0x0][0x14c] ;
    dq 0xeedc200000070200 ; STG.E [R2], R0 ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0x001f8000fc0007ff ; [control word]
    dq 0xe2400fffff07000f ; BRA 0x9e0 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
