; ============================================================================
; fused_qk_rope_gqa_bias_sm61.inc - SM61 SASS for k_fused_qk_rope_gqa_bias
; Generated from /tmp/fused_qk_rope_gqa_bias_sm61.cubin (6272 bytes)
; ============================================================================
align 256
k_fused_qk_rope_gqa_bias_sm61:
    dq 0x001c4400fe0007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x4c98078006470002 ; MOV R2, c[0x0][0x190] ;
    dq 0xf0c8000002570000 ; S2R R0, SR_CTAID.X ;
    dq 0x001cc400fe2007f0 ; [control word]
    dq 0x4c98078006570003 ; MOV R3, c[0x0][0x194] ;
    dq 0xe290000056800000 ; SSY 0x5a0 ;
    dq 0xf0c8000002170004 ; S2R R4, SR_TID.X ;
    dq 0x001fc401fc2002bf ; [control word]
    dq 0xeed4200000470214 ; LDG.E R20, [R2+0x4] ;
    dq 0x4e007f8006770012 ; XMAD R18, R0, c[0x0] [0x19c], RZ ;
    dq 0x4f107f8006770005 ; XMAD.MRG R5, R0, c[0x0] [0x19c].H1, RZ ;
    dq 0x001fd400fe2017e5 ; [control word]
    dq 0x3828000000570415 ; SHR.U32 R21, R4, 0x5 ;
    dq 0x5b30091800570012 ; XMAD.PSL.CBCC R18, R0.H1, R5.H1, R18 ;
    dq 0x366c038000271507 ; ISETP.GE.U32.AND P0, PT, R21, 0x2, PT ;
    dq 0x001f8404fca007e1 ; [control word]
    dq 0x3828000001071212 ; SHR.U32 R18, R18, 0x10 ;
    dq 0x0400000001f70402 ; LOP32I.AND R2, R4, 0x1f ;
    dq 0x4e007f8006b71213 ; XMAD R19, R18, c[0x0] [0x1ac], RZ ;
    dq 0x001fc000fca007f1 ; [control word]
    dq 0x4f107f8006b71205 ; XMAD.MRG R5, R18, c[0x0] [0x1ac].H1, RZ ;
    dq 0x3848000000470203 ; SHL R3, R2, 0x4 ;
    dq 0x5b30099800571213 ; XMAD.PSL.CBCC R19, R18.H1, R5.H1, R19 ;
    dq 0x001fc400fe2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b6a03800ff71507 ; ISETP.NE.U32.AND P0, PT, R21, RZ, PT ;
    dq 0x3848000000370216 ; SHL R22, R2, 0x3 ;
    dq 0x001fc4a0fe2007f9 ; [control word]
    dq 0x5b440a8001270017 ; ICMP.EQ.U32 R23, R0, R18, R21 ;
    dq 0x5c1804000167140e ; ISCADD R14, R20, R22.reuse, 0x8 ;
    dq 0x5c18048001671717 ; ISCADD R23, R23, R22, 0x9 ;
    dq 0x001fc400fe2007e4 ; [control word]
    dq 0x4c9807800528001a ; @!P0 MOV R26, c[0x0][0x148] ;
    dq 0x4c10800006070e0c ; IADD R12.CC, R14, c[0x0][0x180] ;
    dq 0x4c9807800540001a ; @P0 MOV R26, c[0x0][0x150] ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x4c98078005380005 ; @!P0 MOV R5, c[0x0][0x14c] ;
    dq 0x4c98078005500005 ; @P0 MOV R5, c[0x0][0x154] ;
    dq 0x4c98078006e80018 ; @!P0 MOV R24, c[0x0][0x1b8] ;
    dq 0x081fc000fe4007e1 ; [control word]
    dq 0x4c98078007000018 ; @P0 MOV R24, c[0x0][0x1c0] ;
    dq 0x4c1008000617ff0d ; IADD.X R13, RZ, c[0x0][0x184] ;
    dq 0x5c10800001a7171a ; IADD R26.CC, R23.reuse, R26 ;
    dq 0x001fd000fe2007f1 ; [control word]
    dq 0xeed5200000070c0c ; LDG.E.64 R12, [R12] ;
    dq 0x4c98078006f80004 ; @!P0 MOV R4, c[0x0][0x1bc] ;
    dq 0x4c98078007100004 ; @P0 MOV R4, c[0x0][0x1c4] ;
    dq 0x001fd800fe0007f2 ; [control word]
    dq 0x5c1008000057ff1b ; IADD.X R27, RZ, R5 ;
    dq 0x5c10800001871718 ; IADD R24.CC, R23, R24 ;
    dq 0xeed5200010071a08 ; LDG.E.64 R8, [R26+0x100] ;
    dq 0x001fc000fe4007f0 ; [control word]
    dq 0x5c1008000047ff19 ; IADD.X R25, RZ, R4 ;
    dq 0xeed5200000071a04 ; LDG.E.64 R4, [R26] ;
    dq 0x4c10800006270e0e ; IADD R14.CC, R14, c[0x0][0x188] ;
    dq 0x001ec800fe0007b6 ; [control word]
    dq 0xeed520001007180a ; LDG.E.64 R10, [R24+0x100] ;
    dq 0x4c1008000637ff0f ; IADD.X R15, RZ, c[0x0][0x18c] ;
    dq 0xeed5200000071806 ; LDG.E.64 R6, [R24] ;
    dq 0x001f8400f62007f0 ; [control word]
    dq 0x4c98078006470010 ; MOV R16, c[0x0][0x190] ;
    dq 0xeed5200000070e0e ; LDG.E.64 R14, [R14] ;
    dq 0x4b6a038006c7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x1b0], PT ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x4c98078005880010 ; @!P0 MOV R16, c[0x0][0x160] ;
    dq 0x4c98078005a00010 ; @P0 MOV R16, c[0x0][0x168] ;
    dq 0x4c98078006570011 ; MOV R17, c[0x0][0x194] ;
    dq 0x001f9800fe6007f1 ; [control word]
    dq 0x4c98078005980011 ; @!P0 MOV R17, c[0x0][0x164] ;
    dq 0x4c98078005b00011 ; @P0 MOV R17, c[0x0][0x16c] ;
    dq 0x5c10800001071610 ; IADD R16.CC, R22, R16 ;
    dq 0x001fc400fe6007f7 ; [control word]
    dq 0x5c1008000117ff11 ; IADD.X R17, RZ, R17 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x5c58000000a7081b ; FADD R27, R8, R10 ;
    dq 0x001fc000fe2007f1 ; [control word]
    dq 0x5c58000000b70908 ; FADD R8, R9, R11 ;
    dq 0x5c58000000670419 ; FADD R25, R4, R6 ;
    dq 0x5c58000000770518 ; FADD R24, R5, R7 ;
    dq 0x001ec400fe0007fd ; [control word]
    dq 0xe24000001289000f ; @!P1 BRA 0x3b8 ;
    dq 0x5c68000001971909 ; FMUL R9, R25, R25 ;
    dq 0xeed5200000071004 ; LDG.E.64 R4, [R16] ;
    dq 0x001fd000162007f0 ; [control word]
    dq 0x5c6800000187180a ; FMUL R10, R24, R24 ;
    dq 0xeed5200010071006 ; LDG.E.64 R6, [R16+0x100] ;
    dq 0x4c98078006a7001c ; MOV R28, c[0x0][0x1a8] ;
    dq 0x001f9000fec007f1 ; [control word]
    dq 0x5980048001b71b09 ; FFMA R9, R27, R27, R9 ;
    dq 0x598005000087080a ; FFMA R10, R8, R8, R10 ;
    dq 0x5c58000000a70909 ; FADD R9, R9, R10 ;
    dq 0x001cfc02fe80073f ; [control word]
    dq 0xef17007cf107090a ; SHFL.BFLY PT, R10, R9, 0x10, 0x1f ;
    dq 0x5c58000000a7090a ; FADD R10, R9, R10 ;
    dq 0xef17007cf0870a0b ; SHFL.BFLY PT, R11, R10, 0x8, 0x1f ;
    dq 0x005fd000e7e017f4 ; [control word]
    dq 0x5c58000000b70a0b ; FADD R11, R10, R11 ;
    dq 0xef17007cf0470b1a ; SHFL.BFLY PT, R26, R11, 0x4, 0x1f ;
    dq 0x5c58000001a70b1a ; FADD R26, R11, R26 ;
    dq 0x001c7c01fe800f1f ; [control word]
    dq 0xef17007cf0271a10 ; SHFL.BFLY PT, R16, R26, 0x2, 0x1f ;
    dq 0x5c58000001071a10 ; FADD R16, R26, R16 ;
    dq 0xef17007cf0171011 ; SHFL.BFLY PT, R17, R16, 0x1, 0x1f ;
    dq 0x001c4800fc400ff6 ; [control word]
    dq 0x5c58000001171011 ; FADD R17, R16, R17 ;
    dq 0x51800e0006971111 ; FFMA R17, R17, R28, c[0x0][0x1a4] ;
    dq 0x5080000000571111 ; MUFU.RSQ R17, R17 ;
    dq 0x101fc400fe210ff1 ; [control word]
    dq 0x5c68000001170404 ; FMUL R4, R4, R17 ;
    dq 0x5c68000001170505 ; FMUL R5, R5, R17 ;
    dq 0x5c68000001170606 ; FMUL R6, R6, R17.reuse ;
    dq 0x001fc400fc2007f3 ; [control word]
    dq 0x5c68000001170707 ; FMUL R7, R7, R17 ;
    dq 0x5c68000001970419 ; FMUL R25, R4, R25 ;
    dq 0x5c68000001870518 ; FMUL R24, R5, R24 ;
    dq 0x101fc400fec007f1 ; [control word]
    dq 0x5c68000001b7061b ; FMUL R27, R6, R27 ;
    dq 0x5c68000000870708 ; FMUL R8, R7, R8 ;
    dq 0x5c68000001b70c04 ; FMUL R4, R12, R27.reuse ;
    dq 0x001fc460fe2407f1 ; [control word]
    dq 0x5c68000000870d05 ; FMUL R5, R13, R8.reuse ;
    dq 0x5c68000001b70e1b ; FMUL R27, R14.reuse, R27 ;
    dq 0x5c68000000870f06 ; FMUL R6, R15, R8 ;
    dq 0x101fc400fc2007f2 ; [control word]
    dq 0x5b6a03800137000f ; ISETP.NE.U32.AND P1, PT, R0, R19, PT ;
    dq 0x5980020001970e04 ; FFMA R4, R14, R25, R4 ;
    dq 0x5980028001870f05 ; FFMA R5, R15, R24.reuse, R5 ;
    dq 0x001fc400fe6007f1 ; [control word]
    dq 0x59820d8001970c0c ; FFMA R12, R12, R25, -R27 ;
    dq 0x5982030001870d0d ; FFMA R13, R13, R24, -R6 ;
    dq 0x4c68000006880410 ; @!P0 FMUL R16, R4, c[0x0][0x1a0] ;
    dq 0x0003c400fe0007f4 ; [control word]
    dq 0x4c68000006880511 ; @!P0 FMUL R17, R5, c[0x0][0x1a0] ;
    dq 0x4c68000006880c08 ; @!P0 FMUL R8, R12, c[0x0][0x1a0] ;
    dq 0xef5d000218081610 ; @!P0 STS.64 [R22+0x2180], R16 ;
    dq 0x001ff4001e2007e4 ; [control word]
    dq 0x4c68000006880d09 ; @!P0 FMUL R9, R13, c[0x0][0x1a0] ;
    dq 0xef5d000208081608 ; @!P0 STS.64 [R22+0x2080], R8 ;
    dq 0xf0f800000008000f ; @!P0 SYNC ;
    dq 0x001fc0003ec207f0 ; [control word]
    dq 0x4c10800005671706 ; IADD R6.CC, R23.reuse, c[0x0][0x158] ;
    dq 0xef5d00022807160c ; STS.64 [R22+0x2280], R12 ;
    dq 0x4c1008000577ff07 ; IADD.X R7, RZ, c[0x0][0x15c] ;
    dq 0x003fd800fe0001f2 ; [control word]
    dq 0xef5d000238071604 ; STS.64 [R22+0x2380], R4 ;
    dq 0x4c1080000727170a ; IADD R10.CC, R23, c[0x0][0x1c8] ;
    dq 0xeed5200000070608 ; LDG.E.64 R8, [R6] ;
    dq 0x001ec400fe4007f0 ; [control word]
    dq 0x4c1008000737ff0b ; IADD.X R11, RZ, c[0x0][0x1cc] ;
    dq 0xeed5200010070610 ; LDG.E.64 R16, [R6+0x100] ;
    dq 0xeed5200000070a0e ; LDG.E.64 R14, [R10] ;
    dq 0x001fd020fc2007b4 ; [control word]
    dq 0xeed5200010070a1a ; LDG.E.64 R26, [R10+0x100] ;
    dq 0x5c58000000e70808 ; FADD R8, R8, R14 ;
    dq 0x5c58000000f70909 ; FADD R9, R9, R15 ;
    dq 0x001fd0003e2007f0 ; [control word]
    dq 0x5c58000001a71010 ; FADD R16, R16, R26 ;
    dq 0xef5d000248071608 ; STS.64 [R22+0x2480], R8 ;
    dq 0x5c58000001b71111 ; FADD R17, R17, R27 ;
    dq 0x001fc400ffa001f1 ; [control word]
    dq 0xef5d000258071610 ; STS.64 [R22+0x2580], R16 ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5c18048001671407 ; ISCADD R7, R20, R22, 0x9 ;
    dq 0x001fd840fec207f5 ; [control word]
    dq 0x4f107f8006671218 ; XMAD.MRG R24, R18.reuse, c[0x0] [0x198].H1, RZ ;
    dq 0x4e00038006671207 ; XMAD R7, R18.reuse, c[0x0] [0x198], R7 ;
    dq 0x5b3003980187120a ; XMAD.PSL.CBCC R10, R18.H1, R24.H1, R7 ;
    dq 0x001fc000fc4007f6 ; [control word]
    dq 0x4c10800005c70a06 ; IADD R6.CC, R10, c[0x0][0x170] ;
    dq 0x4c10080005d7ff07 ; IADD.X R7, RZ, c[0x0][0x174] ;
    dq 0x4c10800005e70a0a ; IADD R10.CC, R10, c[0x0][0x178] ;
    dq 0x0003c800fe0000f6 ; [control word]
    dq 0xeedd20000007060c ; STG.E.64 [R6], R12 ;
    dq 0x4c10080005f7ff0b ; IADD.X R11, RZ, c[0x0][0x17c] ;
    dq 0xeedd200010070604 ; STG.E.64 [R6+0x100], R4 ;
    dq 0x001fd4001e2000f1 ; [control word]
    dq 0xeedd200000070a08 ; STG.E.64 [R10], R8 ;
    dq 0xeedd200010070a10 ; STG.E.64 [R10+0x100], R16 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fd400ffe01ff0 ; [control word]
    dq 0x5c18048000371504 ; ISCADD R4, R21, R3, 0x9 ;
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x001fc000062207f0 ; [control word]
    dq 0x4f107f8006671205 ; XMAD.MRG R5, R18.reuse, c[0x0] [0x198].H1, RZ ;
    dq 0xef4e100208070308 ; LDS.U.128 R8, [R3+0x2080] ;
    dq 0x4e00020006671204 ; XMAD R4, R18, c[0x0] [0x198], R4 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0xe290000016800000 ; SSY 0x758 ;
    dq 0x5c98078001570016 ; MOV R22, R21 ;
    dq 0x5b6a03800ff71507 ; ISETP.NE.U32.AND P0, PT, R21, RZ, PT ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x010ff7fffff7f01b ; MOV32I R27, 0xff7fffff ;
    dq 0x5c9807800ff7001c ; MOV R28, RZ ;
    dq 0x5c9807800ff70006 ; MOV R6, RZ ;
    dq 0x001fc420fe2007f9 ; [control word]
    dq 0x5b30021800571212 ; XMAD.PSL.CBCC R18, R18.H1, R5.H1, R4 ;
    dq 0x5b6c03800147160f ; ISETP.GE.U32.AND P1, PT, R22, R20, PT ;
    dq 0x5c9807800ff70004 ; MOV R4, RZ ;
    dq 0x081fd800fc2007f1 ; [control word]
    dq 0x5c9807800ff70005 ; MOV R5, RZ ;
    dq 0x5c9807800ff70007 ; MOV R7, RZ ;
    dq 0x4c10800005c7121a ; IADD R26.CC, R18.reuse, c[0x0][0x170] ;
    dq 0x001fc000fec007f1 ; [control word]
    dq 0x4c10080005d7ff17 ; IADD.X R23, RZ, c[0x0][0x174] ;
    dq 0x4c10800005e71218 ; IADD R24.CC, R18, c[0x0][0x178] ;
    dq 0x4c10080005f7ff19 ; IADD.X R25, RZ, c[0x0][0x17c] ;
    dq 0x001c7c03fe0007f6 ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x0103f8000007f01c ; MOV32I R28, 0x3f800000 ;
    dq 0xef4e100228070304 ; LDS.U.128 R4, [R3+0x2280] ;
    dq 0x001fc400fea00ff1 ; [control word]
    dq 0x5c68000000470804 ; FMUL R4, R8, R4 ;
    dq 0x5c68000000570905 ; FMUL R5, R9, R5 ;
    dq 0x5980020000670a04 ; FFMA R4, R10, R6, R4 ;
    dq 0x001c7c00fe8007f6 ; [control word]
    dq 0x5980028000770b05 ; FFMA R5, R11, R7, R5 ;
    dq 0x5c5800000057040c ; FADD R12, R4, R5 ;
    dq 0xef17007cf1070c05 ; SHFL.BFLY PT, R5, R12, 0x10, 0x1f ;
    dq 0x003fd000e3e00fe4 ; [control word]
    dq 0x5c58000000570c0d ; FADD R13, R12, R5 ;
    dq 0xef17007cf0870d04 ; SHFL.BFLY PT, R4, R13, 0x8, 0x1f ;
    dq 0x5c58000000470d0e ; FADD R14, R13, R4 ;
    dq 0x001c7c01fe80071f ; [control word]
    dq 0xef17007cf0470e04 ; SHFL.BFLY PT, R4, R14, 0x4, 0x1f ;
    dq 0x5c58000000470e0f ; FADD R15, R14, R4 ;
    dq 0xef17007cf0270f04 ; SHFL.BFLY PT, R4, R15, 0x2, 0x1f ;
    dq 0x001c7c00fe800ff0 ; [control word]
    dq 0x5c58000000470f10 ; FADD R16, R15, R4 ;
    dq 0xef4e100248070304 ; LDS.U.128 R4, [R3+0x2480] ;
    dq 0xef17007cf017101b ; SHFL.BFLY PT, R27, R16, 0x1, 0x1f ;
    dq 0x007fc400ffa00ff0 ; [control word]
    dq 0x5c58000001b7101b ; FADD R27, R16, R27 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0xe290000021000000 ; SSY 0x970 ;
    dq 0x0003c400fe0007fd ; [control word]
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5c98078001a7000c ; MOV R12, R26 ;
    dq 0xeed6200000071810 ; LDG.E.128 R16, [R24] ;
    dq 0x001fc400f62007f2 ; [control word]
    dq 0x5c9807800177000d ; MOV R13, R23 ;
    dq 0xeed6200000070c0c ; LDG.E.128 R12, [R12] ;
    dq 0x1c00000001071616 ; IADD32I R22, R22, 0x10 ;
    dq 0x001fc400fc2007f5 ; [control word]
    dq 0x1c10000200071a1a ; IADD32I R26.CC, R26, 0x2000 ;
    dq 0x5b6c03800147160f ; ISETP.GE.U32.AND P1, PT, R22, R20, PT ;
    dq 0x5c1008000177ff17 ; IADD.X R23, RZ, R23 ;
    dq 0x041fc400fee00ff6 ; [control word]
    dq 0x1c10000200071818 ; IADD32I R24.CC, R24, 0x2000 ;
    dq 0x5c1008000197ff19 ; IADD.X R25, RZ, R25 ;
    dq 0x5c68000000c7081d ; FMUL R29, R8, R12 ;
    dq 0x001fd800fc2007f5 ; [control word]
    dq 0x5c68000000d7091e ; FMUL R30, R9, R13 ;
    dq 0x59800e8000e70a0e ; FFMA R14, R10, R14, R29 ;
    dq 0x59800f0000f70b0f ; FFMA R15, R11, R15, R30 ;
    dq 0x003fd000e3e007f4 ; [control word]
    dq 0x5c58000000f70e0e ; FADD R14, R14, R15 ;
    dq 0xef17007cf1070e0f ; SHFL.BFLY PT, R15, R14, 0x10, 0x1f ;
    dq 0x5c58000000f70e0f ; FADD R15, R14, R15 ;
    dq 0x001c7c01fe80071f ; [control word]
    dq 0xef17007cf0870f1d ; SHFL.BFLY PT, R29, R15, 0x8, 0x1f ;
    dq 0x5c58000001d70f1d ; FADD R29, R15, R29 ;
    dq 0xef17007cf0471d0c ; SHFL.BFLY PT, R12, R29, 0x4, 0x1f ;
    dq 0x003f9000e3e00ff4 ; [control word]
    dq 0x5c58000000c71d0d ; FADD R13, R29, R12 ;
    dq 0xef17007cf0270d0c ; SHFL.BFLY PT, R12, R13, 0x2, 0x1f ;
    dq 0x5c58000000c70d1e ; FADD R30, R13, R12 ;
    dq 0x081fd801fec0071f ; [control word]
    dq 0xef17007cf0171e0c ; SHFL.BFLY PT, R12, R30, 0x1, 0x1f ;
    dq 0x5c58000000c71e1f ; FADD R31, R30, R12 ;
    dq 0x5c60078001b71f0c ; FMNMX R12, R31.reuse, R27, !PT ;
    dq 0x001fc400fea007f1 ; [control word]
    dq 0x5c59000001b70c0e ; FADD R14, -R12, R27 ;
    dq 0x5c58200000c71f1f ; FADD R31, R31, -R12 ;
    dq 0x396007c2a0070e0e ; FMNMX R14, R14, -80, !PT ;
    dq 0x001fd400fe2007e5 ; [control word]
    dq 0x396007c2a0071f1f ; FMNMX R31, R31, -80, !PT ;
    dq 0x1e03fb8aa3b70e0e ; FMUL32I R14, R14, 1.4426950216293334961 ;
    dq 0x1e03fb8aa3b71f1f ; FMUL32I R31, R31, 1.4426950216293334961 ;
    dq 0x001fc800e22007f2 ; [control word]
    dq 0x5c90008000e7000d ; RRO.EX2 R13, R14 ;
    dq 0x5080000000270d0d ; MUFU.EX2 R13, R13 ;
    dq 0x5c90008001f7000e ; RRO.EX2 R14, R31 ;
    dq 0x081fc401fc20073d ; [control word]
    dq 0x5080000000270e0e ; MUFU.EX2 R14, R14 ;
    dq 0x5c68000000570d1b ; FMUL R27, R13, R5 ;
    dq 0x5c68000000470d0f ; FMUL R15, R13.reuse, R4 ;
    dq 0x005fc840fe2207f1 ; [control word]
    dq 0x5c68000000670d1d ; FMUL R29, R13.reuse, R6 ;
    dq 0x5c68000000770d07 ; FMUL R7, R13.reuse, R7 ;
    dq 0x5980070001c70d1c ; FFMA R28, R13, R28, R14 ;
    dq 0x101fc400fc2407f1 ; [control word]
    dq 0x59800d8000e71105 ; FFMA R5, R17, R14.reuse, R27 ;
    dq 0x5980078000e71004 ; FFMA R4, R16, R14, R15 ;
    dq 0x59800e8000e71206 ; FFMA R6, R18, R14.reuse, R29 ;
    dq 0x001ff400fe0007f1 ; [control word]
    dq 0x5980038000e71307 ; FFMA R7, R19, R14, R7 ;
    dq 0x5c98078000c7001b ; MOV R27, R12 ;
    dq 0xe2400fffe109000f ; @!P1 BRA 0x770 ;
    dq 0x001fc400fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x5b6a03800ff7020f ; ISETP.NE.U32.AND P1, PT, R2, RZ, PT ;
    dq 0xe290000007800000 ; SSY 0x9f8 ;
    dq 0x0003c400fc8007f6 ; [control word]
    dq 0x5c18038000271508 ; ISCADD R8, R21, R2, 0x7 ;
    dq 0x3848000000270808 ; SHL R8, R8, 0x2 ;
    dq 0xef5c000000070804 ; STS [R8], R4 ;
    dq 0x0003c4001e2000f1 ; [control word]
    dq 0xef5c000008070805 ; STS [R8+0x80], R5 ;
    dq 0xef5c000010070806 ; STS [R8+0x100], R6 ;
    dq 0xef5c000018070807 ; STS [R8+0x180], R7 ;
    dq 0x0007c400fc8007fd ; [control word]
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x3848000000271515 ; SHL R21, R21, 0x2 ;
    dq 0xef5c00020007151b ; STS [R21+0x2000], R27 ;
    dq 0x001ffc00ffa001f1 ; [control word]
    dq 0xef5c00020407151c ; STS [R21+0x2040], R28 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0x001fbc00fde007f5 ; [control word]
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001ff400fd0007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x001fb400fe800ff0 ; [control word]
    dq 0x36f07f8040270205 ; BFI R5, R2, 0x402, RZ ;
    dq 0xef4e10020007ff10 ; LDS.U.128 R16, [0x2000] ;
    dq 0x4c1280000747ffff ; IADD RZ.CC, -RZ, c[0x0][0x1d0] ;
    dq 0x003fc001e3e0071d ; [control word]
    dq 0xef4c100200070505 ; LDS.U.32 R5, [R5+0x2000] ;
    dq 0xef17007cf0870504 ; SHFL.BFLY PT, R4, R5, 0x8, 0x1f ;
    dq 0x5c60078000470506 ; FMNMX R6, R5, R4, !PT ;
    dq 0x001c7c00fe0007f4 ; [control word]
    dq 0xef4e10020107ff0c ; LDS.U.128 R12, [0x2010] ;
    dq 0x3848000000270205 ; SHL R5, R2, 0x2 ;
    dq 0xef17007cf0470604 ; SHFL.BFLY PT, R4, R6, 0x4, 0x1f ;
    dq 0x001fb402fe800ff0 ; [control word]
    dq 0x5c60078000470607 ; FMNMX R7, R6, R4, !PT ;
    dq 0xef4c10000007051c ; LDS.U.32 R28, [R5] ;
    dq 0x4b6a0b800757ff07 ; ISETP.NE.U32.X.AND P0, PT, RZ, c[0x0][0x1d4], PT ;
    dq 0x001fd001fe00071f ; [control word]
    dq 0xef17007cf0270704 ; SHFL.BFLY PT, R4, R7, 0x2, 0x1f ;
    dq 0x5c60078000470714 ; FMNMX R20, R7, R4, !PT ;
    dq 0xef4c10001007051b ; LDS.U.32 R27, [R5+0x100] ;
    dq 0x003fc000e3e007f0 ; [control word]
    dq 0x5c18048000370003 ; ISCADD R3, R0, R3, 0x9 ;
    dq 0xef17007cf0171409 ; SHFL.BFLY PT, R9, R20, 0x1, 0x1f ;
    dq 0x5c60078000971404 ; FMNMX R4, R20, R9, !PT ;
    dq 0x001fc440fe000716 ; [control word]
    dq 0xef4e10020407ff08 ; LDS.U.128 R8, [0x2040] ;
    dq 0x5c59000001070410 ; FADD R16, -R4.reuse, R16 ;
    dq 0xef4c100018070507 ; LDS.U.32 R7, [R5+0x180] ;
    dq 0x001fc000e6a207f0 ; [control word]
    dq 0x5c59000001170406 ; FADD R6, -R4.reuse, R17 ;
    dq 0xef4c100008070511 ; LDS.U.32 R17, [R5+0x80] ;
    dq 0x396007c2a0071010 ; FMNMX R16, R16, -80, !PT ;
    dq 0x001dc400fe000751 ; [control word]
    dq 0xef4c10002807051a ; LDS.U.32 R26, [R5+0x280] ;
    dq 0x5c59000001270412 ; FADD R18, -R4, R18 ;
    dq 0xef4c100020070519 ; LDS.U.32 R25, [R5+0x200] ;
    dq 0x001fc000f28007f0 ; [control word]
    dq 0x396007c2a0070606 ; FMNMX R6, R6, -80, !PT ;
    dq 0xef4c100030070515 ; LDS.U.32 R21, [R5+0x300] ;
    dq 0x1e03fb8aa3b71010 ; FMUL32I R16, R16, 1.4426950216293334961 ;
    dq 0x001fd000fc200731 ; [control word]
    dq 0xef4c100038070517 ; LDS.U.32 R23, [R5+0x380] ;
    dq 0x396007c2a0071214 ; FMNMX R20, R18, -80, !PT ;
    dq 0x1e03fb8aa3b70612 ; FMUL32I R18, R6, 1.4426950216293334961 ;
    dq 0x001fc400e22007e2 ; [control word]
    dq 0x5c90008001070006 ; RRO.EX2 R6, R16 ;
    dq 0x5080000000270606 ; MUFU.EX2 R6, R6 ;
    dq 0x1e03fb8aa3b71410 ; FMUL32I R16, R20, 1.4426950216293334961 ;
    dq 0x001fc000e6a007f0 ; [control word]
    dq 0x5c90008001270014 ; RRO.EX2 R20, R18 ;
    dq 0xef4c100040070512 ; LDS.U.32 R18, [R5+0x400] ;
    dq 0x5c90008001070010 ; RRO.EX2 R16, R16 ;
    dq 0x001c4401fe00075d ; [control word]
    dq 0x5080000000271414 ; MUFU.EX2 R20, R20 ;
    dq 0x59807f8000670816 ; FFMA R22, R8, R6, RZ ;
    dq 0x5080000000271010 ; MUFU.EX2 R16, R16 ;
    dq 0x001f8400fec007f0 ; [control word]
    dq 0x5c59000001370408 ; FADD R8, -R4, R19 ;
    dq 0xef4c100048070513 ; LDS.U.32 R19, [R5+0x480] ;
    dq 0x396007c2a0070808 ; FMNMX R8, R8, -80, !PT ;
    dq 0x001f8400fea027f0 ; [control word]
    dq 0x59800b0000971409 ; FFMA R9, R20, R9, R22 ;
    dq 0xef4c100058070516 ; LDS.U.32 R22, [R5+0x580] ;
    dq 0x1e03fb8aa3b70808 ; FMUL32I R8, R8, 1.4426950216293334961 ;
    dq 0x105fc000e2200ff0 ; [control word]
    dq 0x5980048000a71018 ; FFMA R24, R16, R10, R9 ;
    dq 0xef4c10005007050a ; LDS.U.32 R10, [R5+0x500] ;
    dq 0x59807f8000671109 ; FFMA R9, R17, R6.reuse, RZ ;
    dq 0x001fc480fe000731 ; [control word]
    dq 0xef4c100060070511 ; LDS.U.32 R17, [R5+0x600] ;
    dq 0x59807f8000671c1f ; FFMA R31, R28, R6.reuse, RZ ;
    dq 0xef4c10008807051c ; LDS.U.32 R28, [R5+0x880] ;
    dq 0x001d4400fe0007e1 ; [control word]
    dq 0x59807f8000671b1b ; FFMA R27, R27, R6, RZ ;
    dq 0x59807f800067071e ; FFMA R30, R7, R6, RZ ;
    dq 0xef4c100068070507 ; LDS.U.32 R7, [R5+0x680] ;
    dq 0x101fc000e64007f0 ; [control word]
    dq 0x5c90008000870006 ; RRO.EX2 R6, R8 ;
    dq 0xef4c100070070508 ; LDS.U.32 R8, [R5+0x700] ;
    dq 0x5980048001471a1a ; FFMA R26, R26, R20.reuse, R9 ;
    dq 0x001d4400fe000711 ; [control word]
    dq 0x5080000000270606 ; MUFU.EX2 R6, R6 ;
    dq 0x5c59000000c7040c ; FADD R12, -R4, R12 ;
    dq 0xef4c100078070509 ; LDS.U.32 R9, [R5+0x780] ;
    dq 0x001f8400fea047f0 ; [control word]
    dq 0x59800f8001471919 ; FFMA R25, R25, R20, R31 ;
    dq 0xef4c10008007051f ; LDS.U.32 R31, [R5+0x800] ;
    dq 0x396007c2a0070c0c ; FMNMX R12, R12, -80, !PT ;
    dq 0x001f8400fe2487f0 ; [control word]
    dq 0x59800d800147151d ; FFMA R29, R21, R20.reuse, R27 ;
    dq 0xef4c10009007051b ; LDS.U.32 R27, [R5+0x900] ;
    dq 0x59800f0001471717 ; FFMA R23, R23, R20, R30 ;
    dq 0x001f8400fe600ff0 ; [control word]
    dq 0x59800c0000b70615 ; FFMA R21, R6, R11, R24 ;
    dq 0xef4c100098070518 ; LDS.U.32 R24, [R5+0x980] ;
    dq 0x1e03fb8aa3b70c0b ; FMUL32I R11, R12, 1.4426950216293334961 ;
    dq 0x001f8400fe2407f0 ; [control word]
    dq 0x59800c8001071214 ; FFMA R20, R18, R16.reuse, R25 ;
    dq 0xef4c1000b0070519 ; LDS.U.32 R25, [R5+0xb00] ;
    dq 0x59800e8001070a1d ; FFMA R29, R10, R16, R29 ;
    dq 0x001f8800fe4007e1 ; [control word]
    dq 0x59800d000107130c ; FFMA R12, R19, R16, R26 ;
    dq 0x59800b800107160a ; FFMA R10, R22, R16, R23 ;
    dq 0x5c90008000b70016 ; RRO.EX2 R22, R11 ;
    dq 0x005fc000e22007f0 ; [control word]
    dq 0x5c59000000d7040b ; FADD R11, -R4, R13 ;
    dq 0x5080000000271616 ; MUFU.EX2 R22, R22 ;
    dq 0x59800a0000671114 ; FFMA R20, R17, R6, R20 ;
    dq 0x001fc484fe00071d ; [control word]
    dq 0xef4e10020507ff10 ; LDS.U.128 R16, [0x2050] ;
    dq 0x5980060000670717 ; FFMA R23, R7, R6.reuse, R12 ;
    dq 0xef4c1000a8070507 ; LDS.U.32 R7, [R5+0xa80] ;
    dq 0x001fc400fe2407f0 ; [control word]
    dq 0x59800e800067080c ; FFMA R12, R8, R6.reuse, R29 ;
    dq 0xef4c1000a007051d ; LDS.U.32 R29, [R5+0xa00] ;
    dq 0x598005000067090d ; FFMA R13, R9, R6, R10 ;
    dq 0x001f9400e62007f0 ; [control word]
    dq 0x396007c2a0070b06 ; FMNMX R6, R11, -80, !PT ;
    dq 0xef4e10020207ff08 ; LDS.U.128 R8, [0x2020] ;
    dq 0x5c59000000e7040e ; FADD R14, -R4, R14 ;
    dq 0x001f8800fea007f1 ; [control word]
    dq 0x1e03fb8aa3b70606 ; FMUL32I R6, R6, 1.4426950216293334961 ;
    dq 0x396007c2a0070e0e ; FMNMX R14, R14, -80, !PT ;
    dq 0x5c90008000670006 ; RRO.EX2 R6, R6 ;
    dq 0x003fc000fc200751 ; [control word]
    dq 0x5080000000270606 ; MUFU.EX2 R6, R6 ;
    dq 0x1e03fb8aa3b70e0e ; FMUL32I R14, R14, 1.4426950216293334961 ;
    dq 0x59800a8001671010 ; FFMA R16, R16, R22, R21 ;
    dq 0x001f8400fc2007f1 ; [control word]
    dq 0xef4c1000e0070515 ; LDS.U.32 R21, [R5+0xe00] ;
    dq 0x5c59000000f7040f ; FADD R15, -R4, R15 ;
    dq 0x5980068001671818 ; FFMA R24, R24, R22, R13 ;
    dq 0x001fc000e24407f0 ; [control word]
    dq 0x59800b8001671c1c ; FFMA R28, R28, R22.reuse, R23 ;
    dq 0xef4c1000b8070517 ; LDS.U.32 R23, [R5+0xb80] ;
    dq 0x5c90008000e7000d ; RRO.EX2 R13, R14 ;
    dq 0x001d4404fe0007f2 ; [control word]
    dq 0xef4c1000c807050e ; LDS.U.32 R14, [R5+0xc80] ;
    dq 0x5980080001170610 ; FFMA R16, R6, R17, R16 ;
    dq 0x5080000000270d0d ; MUFU.EX2 R13, R13 ;
    dq 0x001fc000fe2007f0 ; [control word]
    dq 0x396007c2a0070f11 ; FMNMX R17, R15, -80, !PT ;
    dq 0xef4c1000d007050f ; LDS.U.32 R15, [R5+0xd00] ;
    dq 0x5980060001671b1b ; FFMA R27, R27, R22, R12 ;
    dq 0x001fc000fc200775 ; [control word]
    dq 0xef4c1000c007050c ; LDS.U.32 R12, [R5+0xc00] ;
    dq 0x1e03fb8aa3b71111 ; FMUL32I R17, R17, 1.4426950216293334961 ;
    dq 0x59800a0001671f1f ; FFMA R31, R31, R22, R20 ;
    dq 0x001d7404fe000791 ; [control word]
    dq 0xef4c1000d8070514 ; LDS.U.32 R20, [R5+0xd80] ;
    dq 0x5980080001270d1a ; FFMA R26, R13, R18, R16 ;
    dq 0xef4c1000e8070512 ; LDS.U.32 R18, [R5+0xe80] ;
    dq 0x101fc000fe4007f0 ; [control word]
    dq 0x5c90008001170010 ; RRO.EX2 R16, R17 ;
    dq 0xef4c1000f8070511 ; LDS.U.32 R17, [R5+0xf80] ;
    dq 0x59800d800067191e ; FFMA R30, R25, R6.reuse, R27 ;
    dq 0x001fc402fe000771 ; [control word]
    dq 0x5080000000271010 ; MUFU.EX2 R16, R16 ;
    dq 0x5c59000000870419 ; FADD R25, -R4, R8 ;
    dq 0xef4c100100070508 ; LDS.U.32 R8, [R5+0x1000] ;
    dq 0x001fd001fe0007e1 ; [control word]
    dq 0x59800f8000671d16 ; FFMA R22, R29, R6, R31 ;
    dq 0x59800c000067171b ; FFMA R27, R23, R6, R24 ;
    dq 0xef4c100110070517 ; LDS.U.32 R23, [R5+0x1100] ;
    dq 0x001c4400fe0007e1 ; [control word]
    dq 0x396007c2a0071918 ; FMNMX R24, R25, -80, !PT ;
    dq 0x59800e000067071c ; FFMA R28, R7, R6, R28 ;
    dq 0xef4c1000f0070507 ; LDS.U.32 R7, [R5+0xf00] ;
    dq 0x001f8c00e62047f0 ; [control word]
    dq 0x59800d0001371006 ; FFMA R6, R16, R19, R26 ;
    dq 0xef4c100108070513 ; LDS.U.32 R19, [R5+0x1080] ;
    dq 0x59800b0000d70c1a ; FFMA R26, R12, R13, R22 ;
    dq 0x001fc000fea007e1 ; [control word]
    dq 0x1e03fb8aa3b71816 ; FMUL32I R22, R24, 1.4426950216293334961 ;
    dq 0x5c59000000970418 ; FADD R24, -R4, R9 ;
    dq 0x5c90008001670009 ; RRO.EX2 R9, R22 ;
    dq 0x001c4480fe000772 ; [control word]
    dq 0xef4c100118070516 ; LDS.U.32 R22, [R5+0x1180] ;
    dq 0x59800e0000d70e19 ; FFMA R25, R14, R13.reuse, R28 ;
    dq 0x5080000000270909 ; MUFU.EX2 R9, R9 ;
    dq 0x001e4410fe0007e1 ; [control word]
    dq 0x59800f0000d70f1e ; FFMA R30, R15, R13, R30 ;
    dq 0x59800d8000d7141b ; FFMA R27, R20, R13, R27 ;
    dq 0xef4e10020607ff0c ; LDS.U.128 R12, [0x2060] ;
    dq 0x001fc000ee2407f0 ; [control word]
    dq 0x59800d000107151a ; FFMA R26, R21, R16.reuse, R26 ;
    dq 0xef4c100120070514 ; LDS.U.32 R20, [R5+0x1200] ;
    dq 0x396007c2a0071818 ; FMNMX R24, R24, -80, !PT ;
    dq 0x003fc004fc200792 ; [control word]
    dq 0xef4c100128070515 ; LDS.U.32 R21, [R5+0x1280] ;
    dq 0x59800c8001071212 ; FFMA R18, R18, R16, R25 ;
    dq 0x59800f000107071e ; FFMA R30, R7, R16, R30 ;
    dq 0x001d4400fe000712 ; [control word]
    dq 0xef4c100130070507 ; LDS.U.32 R7, [R5+0x1300] ;
    dq 0x59800d0000970819 ; FFMA R25, R8, R9, R26 ;
    dq 0xef4c100138070508 ; LDS.U.32 R8, [R5+0x1380] ;
    dq 0x001ff400fc2007e1 ; [control word]
    dq 0x1e03fb8aa3b71818 ; FMUL32I R24, R24, 1.4426950216293334961 ;
    dq 0x59800d800107111b ; FFMA R27, R17, R16, R27 ;
    dq 0x5c59000000a70410 ; FADD R16, -R4, R10 ;
    dq 0x001c4400fe0007e2 ; [control word]
    dq 0x5c9000800187001d ; RRO.EX2 R29, R24 ;
    dq 0x59800f0000971718 ; FFMA R24, R23, R9, R30 ;
    dq 0x5080000000271d17 ; MUFU.EX2 R23, R29 ;
    dq 0x001cc482fe0007e1 ; [control word]
    dq 0x396007c2a007101c ; FMNMX R28, R16, -80, !PT ;
    dq 0x598009000097130a ; FFMA R10, R19, R9.reuse, R18 ;
    dq 0xef4e10020307ff10 ; LDS.U.128 R16, [0x2030] ;
    dq 0x021fc000ee2447f0 ; [control word]
    dq 0x59800d800097161a ; FFMA R26, R22, R9.reuse, R27 ;
    dq 0xef4c100140070516 ; LDS.U.32 R22, [R5+0x1400] ;
    dq 0x5980030000970c0c ; FFMA R12, R12, R9, R6 ;
    dq 0x001f8400fc200793 ; [control word]
    dq 0xef4c100148070506 ; LDS.U.32 R6, [R5+0x1480] ;
    dq 0x1e03fb8aa3b71c1c ; FMUL32I R28, R28, 1.4426950216293334961 ;
    dq 0x5c59000000b7040b ; FADD R11, -R4, R11 ;
    dq 0x001f8400e2240ff0 ; [control word]
    dq 0x59800c8001771414 ; FFMA R20, R20, R23.reuse, R25 ;
    dq 0xef4c100158070519 ; LDS.U.32 R25, [R5+0x1580] ;
    dq 0x5980050001771515 ; FFMA R21, R21, R23, R10 ;
    dq 0x001f8800fe4007f0 ; [control word]
    dq 0x5980060000d7170d ; FFMA R13, R23, R13, R12 ;
    dq 0xef4c10015007050c ; LDS.U.32 R12, [R5+0x1500] ;
    dq 0x5c90008001c7001b ; RRO.EX2 R27, R28 ;
    dq 0x009fc000ee2407f0 ; [control word]
    dq 0x59800c000177071d ; FFMA R29, R7, R23.reuse, R24 ;
    dq 0x5080000000271b1b ; MUFU.EX2 R27, R27 ;
    dq 0x59800d000177081a ; FFMA R26, R8, R23, R26 ;
    dq 0x001ff400fe000751 ; [control word]
    dq 0xef4c100160070507 ; LDS.U.32 R7, [R5+0x1600] ;
    dq 0x396007c2a0070b17 ; FMNMX R23, R11, -80, !PT ;
    dq 0xef4e10020707ff08 ; LDS.U.128 R8, [0x2070] ;
    dq 0x011fc002fc2007e1 ; [control word]
    dq 0x1e03fb8aa3b71717 ; FMUL32I R23, R23, 1.4426950216293334961 ;
    dq 0x5c59000001070410 ; FADD R16, -R4, R16 ;
    dq 0x5980068000e71b0d ; FFMA R13, R27, R14, R13 ;
    dq 0x001dcc00fe000731 ; [control word]
    dq 0xef4c10016807050e ; LDS.U.32 R14, [R5+0x1680] ;
    dq 0x59800a0001b71614 ; FFMA R20, R22, R27, R20 ;
    dq 0xef4c100170070516 ; LDS.U.32 R22, [R5+0x1700] ;
    dq 0x001d4490fe0007e2 ; [control word]
    dq 0x5c90008001770018 ; RRO.EX2 R24, R23 ;
    dq 0x59800a8001b70615 ; FFMA R21, R6, R27.reuse, R21 ;
    dq 0x5080000000271818 ; MUFU.EX2 R24, R24 ;
    dq 0x003fc000f22007f0 ; [control word]
    dq 0x396007c2a0071017 ; FMNMX R23, R16, -80, !PT ;
    dq 0xef4c100178070506 ; LDS.U.32 R6, [R5+0x1780] ;
    dq 0x59800d0001b71919 ; FFMA R25, R25, R27, R26 ;
    dq 0x001fd000fe0007f1 ; [control word]
    dq 0xef4c100188070510 ; LDS.U.32 R16, [R5+0x1880] ;
    dq 0x5c5900000117041a ; FADD R26, -R4, R17 ;
    dq 0xef4c100198070511 ; LDS.U.32 R17, [R5+0x1980] ;
    dq 0x001fc404fc2007e1 ; [control word]
    dq 0x1e03fb8aa3b71717 ; FMUL32I R23, R23, 1.4426950216293334961 ;
    dq 0x59800a0001870707 ; FFMA R7, R7, R24, R20 ;
    dq 0x5c59000001270414 ; FADD R20, -R4, R18 ;
    dq 0x001fc000fc2007f3 ; [control word]
    dq 0x396007c2a0071a1a ; FMNMX R26, R26, -80, !PT ;
    dq 0x5c90008001770012 ; RRO.EX2 R18, R23 ;
    dq 0x59800e8001b70c1d ; FFMA R29, R12, R27, R29 ;
    dq 0x001d4400fe000711 ; [control word]
    dq 0xef4c10018007050c ; LDS.U.32 R12, [R5+0x1800] ;
    dq 0x396007c2a007141b ; FMNMX R27, R20, -80, !PT ;
    dq 0x5080000000271212 ; MUFU.EX2 R18, R18 ;
    dq 0x001fc000fe2007f0 ; [control word]
    dq 0x1e03fb8aa3b71a1a ; FMUL32I R26, R26, 1.4426950216293334961 ;
    dq 0xef4c1001a8070514 ; LDS.U.32 R20, [R5+0x1a80] ;
    dq 0x5980068000f7180f ; FFMA R15, R24, R15, R13 ;
    dq 0x001fc882fe000711 ; [control word]
    dq 0xef4c10019007050d ; LDS.U.32 R13, [R5+0x1900] ;
    dq 0x59800a8001870e0e ; FFMA R14, R14, R24.reuse, R21 ;
    dq 0xef4c1001a0070515 ; LDS.U.32 R21, [R5+0x1a00] ;
    dq 0x021fc000e7a047f0 ; [control word]
    dq 0x59800e8001871617 ; FFMA R23, R22, R24, R29 ;
    dq 0xef4c1001b0070516 ; LDS.U.32 R22, [R5+0x1b00] ;
    dq 0x59800c8001870618 ; FFMA R24, R6, R24, R25 ;
    dq 0x001fc000fc400771 ; [control word]
    dq 0xef4c1001b8070506 ; LDS.U.32 R6, [R5+0x1b80] ;
    dq 0x5c90008001a7001c ; RRO.EX2 R28, R26 ;
    dq 0x1e03fb8aa3b71b19 ; FMUL32I R25, R27, 1.4426950216293334961 ;
    dq 0x001fc484fe000791 ; [control word]
    dq 0x5080000000271c1b ; MUFU.EX2 R27, R28 ;
    dq 0x598007800127081a ; FFMA R26, R8, R18.reuse, R15 ;
    dq 0xef4c1001c007050f ; LDS.U.32 R15, [R5+0x1c00] ;
    dq 0x001fc000fe8007f0 ; [control word]
    dq 0x5c59000001370404 ; FADD R4, -R4, R19 ;
    dq 0xef4c1001c8070513 ; LDS.U.32 R19, [R5+0x1c80] ;
    dq 0x5c90008001970008 ; RRO.EX2 R8, R25 ;
    dq 0x001cc400fe000752 ; [control word]
    dq 0xef4c1001d0070519 ; LDS.U.32 R25, [R5+0x1d00] ;
    dq 0x396007c2a0070404 ; FMNMX R4, R4, -80, !PT ;
    dq 0x5080000000270808 ; MUFU.EX2 R8, R8 ;
    dq 0x003fc000f22087f0 ; [control word]
    dq 0x59800d0000971b1d ; FFMA R29, R27, R9, R26 ;
    dq 0xef4c1001d8070509 ; LDS.U.32 R9, [R5+0x1d80] ;
    dq 0x5980038001270c1a ; FFMA R26, R12, R18, R7 ;
    dq 0x001fc402fe00071d ; [control word]
    dq 0xef4c1001f0070507 ; LDS.U.32 R7, [R5+0x1f00] ;
    dq 0x59800e8000a7081c ; FFMA R28, R8, R10, R29 ;
    dq 0xef4c1001e807050c ; LDS.U.32 R12, [R5+0x1e80] ;
    dq 0x001fc000e62007f0 ; [control word]
    dq 0x1e03fb8aa3b7040a ; FMUL32I R10, R4, 1.4426950216293334961 ;
    dq 0xef4c1001e0070504 ; LDS.U.32 R4, [R5+0x1e00] ;
    dq 0x59800b8001270d0d ; FFMA R13, R13, R18, R23 ;
    dq 0x001c4400fc400035 ; [control word]
    dq 0xef4c1001f807051d ; LDS.U.32 R29, [R5+0x1f80] ;
    dq 0x5c90008000a7000a ; RRO.EX2 R10, R10 ;
    dq 0x5080000000270a0a ; MUFU.EX2 R10, R10 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x598007000127100e ; FFMA R14, R16, R18, R14 ;
    dq 0x59800c0001271111 ; FFMA R17, R17, R18, R24 ;
    dq 0x5980068001b71616 ; FFMA R22, R22, R27, R13 ;
    dq 0x011f8400fc2007e3 ; [control word]
    dq 0x59800d0001b71515 ; FFMA R21, R21, R27, R26 ;
    dq 0x5980070001b7140e ; FFMA R14, R20, R27, R14 ;
    dq 0x5980088001b70606 ; FFMA R6, R6, R27, R17 ;
    dq 0x003f8800fc2027e1 ; [control word]
    dq 0x59800b0000871919 ; FFMA R25, R25, R8, R22 ;
    dq 0x59800a8000870f0f ; FFMA R15, R15, R8, R21 ;
    dq 0x59800e0000b70a0b ; FFMA R11, R10, R11, R28 ;
    dq 0x021f8400e22407f0 ; [control word]
    dq 0x5980070000871305 ; FFMA R5, R19, R8.reuse, R14 ;
    dq 0x5080000000470b0b ; MUFU.RCP R11, R11 ;
    dq 0x5980030000870910 ; FFMA R16, R9, R8, R6 ;
    dq 0x005f8800fc2007e1 ; [control word]
    dq 0x59800c8000a70706 ; FFMA R6, R7, R10, R25 ;
    dq 0x4c10800005080308 ; @!P0 IADD R8.CC, R3, c[0x0][0x140] ;
    dq 0x5980078000a70404 ; FFMA R4, R4, R10, R15 ;
    dq 0x001f8400fc4007e1 ; [control word]
    dq 0x5980028000a70c05 ; FFMA R5, R12, R10, R5 ;
    dq 0x5980080000a71d07 ; FFMA R7, R29, R10, R16 ;
    dq 0x4c1008000518ff09 ; @!P0 IADD.X R9, RZ, c[0x0][0x144] ;
    dq 0x001f8400fc200fe2 ; [control word]
    dq 0x5c68000000b70404 ; FMUL R4, R4, R11 ;
    dq 0x5c68000000b70505 ; FMUL R5, R5, R11 ;
    dq 0x5c68000000b70606 ; FMUL R6, R6, R11 ;
    dq 0x001ff4001e2007e2 ; [control word]
    dq 0x5c68000000b70707 ; FMUL R7, R7, R11 ;
    dq 0xeede200000080804 ; @!P0 STG.E.128 [R8], R4 ;
    dq 0xe30000000008000f ; @!P0 EXIT ;
    dq 0x001fc001fe2007f0 ; [control word]
    dq 0x5c62478000570403 ; FMNMX R3, |R4|, |R5|, !PT ;
    dq 0xef17007cf0470609 ; SHFL.BFLY PT, R9, R6, 0x4, 0x1f ;
    dq 0x5c62478000770608 ; FMNMX R8, |R6|, |R7|, !PT ;
    dq 0x001fd000fe0007f6 ; [control word]
    dq 0xef17007cf047070c ; SHFL.BFLY PT, R12, R7, 0x4, 0x1f ;
    dq 0x5c6007800087030b ; FMNMX R11, R3, R8, !PT ;
    dq 0xef17007cf0470403 ; SHFL.BFLY PT, R3, R4, 0x4, 0x1f ;
    dq 0x003f9000e7e00711 ; [control word]
    dq 0xef17007cf0470b0a ; SHFL.BFLY PT, R10, R11, 0x4, 0x1f ;
    dq 0xef17007cf0470508 ; SHFL.BFLY PT, R8, R5, 0x4, 0x1f ;
    dq 0x5c60078000a70b10 ; FMNMX R16, R11, R10, !PT ;
    dq 0x001fc000fc800711 ; [control word]
    dq 0xef17007cf027100e ; SHFL.BFLY PT, R14, R16, 0x2, 0x1f ;
    dq 0x5c5800000097060a ; FADD R10, R6, R9 ;
    dq 0x5c58000000370403 ; FADD R3, R4, R3 ;
    dq 0x001cd002fe000754 ; [control word]
    dq 0xef17007cf0270a0f ; SHFL.BFLY PT, R15, R10, 0x2, 0x1f ;
    dq 0x5c58000000870509 ; FADD R9, R5, R8 ;
    dq 0xef17007cf027030d ; SHFL.BFLY PT, R13, R3, 0x2, 0x1f ;
    dq 0x003fc000efa007f0 ; [control word]
    dq 0x5c58000000c7070c ; FADD R12, R7, R12 ;
    dq 0xef17007cf027090b ; SHFL.BFLY PT, R11, R9, 0x2, 0x1f ;
    dq 0x5c60078000e71011 ; FMNMX R17, R16, R14, !PT ;
    dq 0x001d5004fe000714 ; [control word]
    dq 0xef17007cf0270c0e ; SHFL.BFLY PT, R14, R12, 0x2, 0x1f ;
    dq 0x5c58000000f70a0f ; FADD R15, R10, R15 ;
    dq 0xef17007cf0171112 ; SHFL.BFLY PT, R18, R17, 0x1, 0x1f ;
    dq 0x011fc000fe8017f0 ; [control word]
    dq 0x5c58000000d70308 ; FADD R8, R3, R13 ;
    dq 0xef17007cf0170f10 ; SHFL.BFLY PT, R16, R15, 0x1, 0x1f ;
    dq 0x5c58000000b7090b ; FADD R11, R9, R11 ;
    dq 0x001c5001fe00073d ; [control word]
    dq 0xef17007cf017080d ; SHFL.BFLY PT, R13, R8, 0x1, 0x1f ;
    dq 0x5c58000000e70c0e ; FADD R14, R12, R14 ;
    dq 0xef17007cf0170b0a ; SHFL.BFLY PT, R10, R11, 0x1, 0x1f ;
    dq 0x081fc000ea4027f0 ; [control word]
    dq 0x5c60078001271103 ; FMNMX R3, R17, R18, !PT ;
    dq 0xef17007cf0170e0c ; SHFL.BFLY PT, R12, R14, 0x1, 0x1f ;
    dq 0x3828000000170212 ; SHR.U32 R18, R2.reuse, 0x1 ;
    dq 0x001fd800fca00771 ; [control word]
    dq 0x5080000000470309 ; MUFU.RCP R9, R3 ;
    dq 0x0400000001070211 ; LOP32I.AND R17, R2, 0x10 ;
    dq 0x0400000000471213 ; LOP32I.AND R19, R18, 0x4 ;
    dq 0x005f8408fc2007e1 ; [control word]
    dq 0x5c18010001371113 ; ISCADD R19, R17, R19, 0x2 ;
    dq 0x38680042fe070911 ; FMUL R17, R9, 127 ;
    dq 0x5c58000000d7080d ; FADD R13, R8, R13 ;
    dq 0x003fc800fc2007e1 ; [control word]
    dq 0x5c58000001070f10 ; FADD R16, R15, R16 ;
    dq 0x0400000000770212 ; LOP32I.AND R18, R2, 0x7 ;
    dq 0x5c58000000a70b0a ; FADD R10, R11, R10 ;
    dq 0x001f9004fc2007e1 ; [control word]
    dq 0x5ba401800ff71111 ; FCMP R17, R17, RZ, R3 ;
    dq 0x5c58000000c70e0c ; FADD R12, R14, R12 ;
    dq 0x5c58000001070d0d ; FADD R13, R13, R16 ;
    dq 0x001c4400fe0007f2 ; [control word]
    dq 0x5c68000001170505 ; FMUL R5, R5, R17 ;
    dq 0x5c18018001371209 ; ISCADD R9, R18, R19, 0x3 ;
    dq 0x5cb0000000571a05 ; F2I.S32.F32 R5, R5 ;
    dq 0x001f8800fc2007f1 ; [control word]
    dq 0x5c58000000c70a0a ; FADD R10, R10, R12 ;
    dq 0x3828000000370202 ; SHR.U32 R2, R2, 0x3 ;
    dq 0x5c68000001170408 ; FMUL R8, R4, R17 ;
    dq 0x001fc000e64407f0 ; [control word]
    dq 0x5c68000001170606 ; FMUL R6, R6, R17.reuse ;
    dq 0x5cb0000000871a08 ; F2I.S32.F32 R8, R8 ;
    dq 0x5c68000001170707 ; FMUL R7, R7, R17 ;
    dq 0x0009c800fe000752 ; [control word]
    dq 0x5cb0000000671a06 ; F2I.S32.F32 R6, R6 ;
    dq 0x5c58000000a70d0a ; FADD R10, R13, R10 ;
    dq 0x5cb0000000771a0b ; F2I.S32.F32 R11, R7 ;
    dq 0x001f8400f22207f0 ; [control word]
    dq 0x5c18010000270002 ; ISCADD R2, R0.reuse, R2, 0x2 ;
    dq 0x5ca8000000a7090a ; F2F.F16.F32 R10, R10 ;
    dq 0x5c18038000970004 ; ISCADD R4, R0, R9, 0x7 ;
    dq 0x003fc400f22007e2 ; [control word]
    dq 0x1e03c01020470300 ; FMUL32I R0, R3, 0.0078740157186985015869 ;
    dq 0x5ca8000000070900 ; F2F.F16.F32 R0, R0 ;
    dq 0x3821038007f70503 ; IMNMX R3, R5, 0x7f, PT ;
    dq 0x005fc400fe2207f1 ; [control word]
    dq 0x3828000001d70209 ; SHR.U32 R9, R2.reuse, 0x1d ;
    dq 0x4c18818007670202 ; ISCADD R2.CC, R2, c[0x0][0x1d8], 0x3 ;
    dq 0x3821038007f70808 ; IMNMX R8, R8, 0x7f, PT ;
    dq 0x001f8808fe2027e1 ; [control word]
    dq 0x3821038007f70607 ; IMNMX R7, R6, 0x7f, PT ;
    dq 0x3821038007f70b0b ; IMNMX R11, R11, 0x7f, PT ;
    dq 0x392107fff8170306 ; IMNMX R6, R3, -0x7f, !PT ;
    dq 0x001fc010e22007f0 ; [control word]
    dq 0x4c10080007770903 ; IADD.X R3, R9, c[0x0][0x1dc] ;
    dq 0x5ca8018000a70609 ; F2F.F32.F16.RZ R9, R10 ;
    dq 0x392107fff8170805 ; IMNMX R5, R8, -0x7f, !PT ;
    dq 0x001fc400fe200731 ; [control word]
    dq 0x5ca8018000070608 ; F2F.F32.F16.RZ R8, R0 ;
    dq 0x5b6a03800ff71207 ; ISETP.NE.U32.AND P0, PT, R18, RZ, PT ;
    dq 0x392107fff8170707 ; IMNMX R7, R7, -0x7f, !PT ;
    dq 0x001fcc00fe4007e1 ; [control word]
    dq 0x392107fff8170b0c ; IMNMX R12, R11, -0x7f, !PT ;
    dq 0x4c10800007470404 ; IADD R4.CC, R4, c[0x0][0x1d0] ;
    dq 0x36c0030004070506 ; PRMT R6, R5, 0x40, R6 ;
    dq 0x001fc001fc8007e1 ; [control word]
    dq 0x36c0060004070707 ; PRMT R7, R7, 0x40, R12 ;
    dq 0x3868003e00070909 ; FMUL R9, R9, 0.125 ;
    dq 0x4c1008000757ff05 ; IADD.X R5, RZ, c[0x0][0x1d4] ;
    dq 0x001fc400fc4017f1 ; [control word]
    dq 0xeedd200000080208 ; @!P0 STG.E.64 [R2], R8 ;
    dq 0x36c0038541070606 ; PRMT R6, R6, 0x5410, R7 ;
    dq 0xeedc200000070406 ; STG.E [R4], R6 ;
    dq 0x001f8000ffe007ff ; [control word]
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x1850 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
