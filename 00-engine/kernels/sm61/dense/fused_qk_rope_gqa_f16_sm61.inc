; ============================================================================
; fused_qk_rope_gqa_f16_sm61.inc - SM61 SASS for k_fused_qk_rope_gqa_f16
; Generated from /tmp/fused_qk_rope_gqa_f16_sm61.cubin (6272 bytes)
; ============================================================================
align 256
k_fused_qk_rope_gqa_f16_sm61:
    dq 0x001c4400fe0007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x4c98078006470002 ; MOV R2, c[0x0][0x190] ;
    dq 0xf0c8000002570000 ; S2R R0, SR_CTAID.X ;
    dq 0x001cc400fe2007f0 ; [control word]
    dq 0x4c98078006570003 ; MOV R3, c[0x0][0x194] ;
    dq 0xe290000051800000 ; SSY 0x550 ;
    dq 0xf0c8000002170004 ; S2R R4, SR_TID.X ;
    dq 0x001fc401fc2002bf ; [control word]
    dq 0xeed420000047020c ; LDG.E R12, [R2+0x4] ;
    dq 0x4e007f800677000a ; XMAD R10, R0, c[0x0] [0x19c], RZ ;
    dq 0x4f107f8006770005 ; XMAD.MRG R5, R0, c[0x0] [0x19c].H1, RZ ;
    dq 0x001fd400fe2017e5 ; [control word]
    dq 0x382800000057040d ; SHR.U32 R13, R4, 0x5 ;
    dq 0x5b3005180057000a ; XMAD.PSL.CBCC R10, R0.H1, R5.H1, R10 ;
    dq 0x366c038000270d07 ; ISETP.GE.U32.AND P0, PT, R13, 0x2, PT ;
    dq 0x001f8404fca007e1 ; [control word]
    dq 0x3828000001070a0a ; SHR.U32 R10, R10, 0x10 ;
    dq 0x0400000001f70402 ; LOP32I.AND R2, R4, 0x1f ;
    dq 0x4e007f8006b70a05 ; XMAD R5, R10, c[0x0] [0x1ac], RZ ;
    dq 0x001fc000fca007f1 ; [control word]
    dq 0x4f107f8006b70a07 ; XMAD.MRG R7, R10, c[0x0] [0x1ac].H1, RZ ;
    dq 0x3848000000470203 ; SHL R3, R2, 0x4 ;
    dq 0x5b30029800770a12 ; XMAD.PSL.CBCC R18, R10.H1, R7.H1, R5 ;
    dq 0x001fc400fe2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x384800000037020b ; SHL R11, R2, 0x3 ;
    dq 0x5b6a03800ff70d07 ; ISETP.NE.U32.AND P0, PT, R13, RZ, PT ;
    dq 0x001fc4a0fec007fb ; [control word]
    dq 0x5b44068000a70006 ; ICMP.EQ.U32 R6, R0, R10, R13 ;
    dq 0x5c18040000b70c08 ; ISCADD R8, R12, R11.reuse, 0x8 ;
    dq 0x4c10800006070804 ; IADD R4.CC, R8, c[0x0][0x180] ;
    dq 0x001fcc00fe2007e1 ; [control word]
    dq 0x5c18048000b70613 ; ISCADD R19, R6, R11, 0x9 ;
    dq 0x4c98078005280010 ; @!P0 MOV R16, c[0x0][0x148] ;
    dq 0x4c98078005400010 ; @P0 MOV R16, c[0x0][0x150] ;
    dq 0x001ec400fe0007f2 ; [control word]
    dq 0x4c1008000617ff05 ; IADD.X R5, RZ, c[0x0][0x184] ;
    dq 0x4c10800006270808 ; IADD R8.CC, R8, c[0x0][0x188] ;
    dq 0xeed5200000070404 ; LDG.E.64 R4, [R4] ;
    dq 0x001fc800fc8007f1 ; [control word]
    dq 0x4c98078005380006 ; @!P0 MOV R6, c[0x0][0x14c] ;
    dq 0x4c98078005500006 ; @P0 MOV R6, c[0x0][0x154] ;
    dq 0x4c1008000637ff09 ; IADD.X R9, RZ, c[0x0][0x18c] ;
    dq 0x001fc800f6c007f0 ; [control word]
    dq 0x5c10800001071310 ; IADD R16.CC, R19, R16 ;
    dq 0xeed5200000070808 ; LDG.E.64 R8, [R8] ;
    dq 0x5c1008000067ff11 ; IADD.X R17, RZ, R6 ;
    dq 0x001f8400162000b1 ; [control word]
    dq 0xeed5200000071006 ; LDG.E.64 R6, [R16] ;
    dq 0xeed520001007100e ; LDG.E.64 R14, [R16+0x100] ;
    dq 0x4c98078006470016 ; MOV R22, c[0x0][0x190] ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x4b6a038006c7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x1b0], PT ;
    dq 0x4c98078005880016 ; @!P0 MOV R22, c[0x0][0x160] ;
    dq 0x4c98078005a00016 ; @P0 MOV R22, c[0x0][0x168] ;
    dq 0x001f8c00fe2007f1 ; [control word]
    dq 0x4c98078006570014 ; MOV R20, c[0x0][0x194] ;
    dq 0x4c98078005980014 ; @!P0 MOV R20, c[0x0][0x164] ;
    dq 0x4c98078005b00014 ; @P0 MOV R20, c[0x0][0x16c] ;
    dq 0x001fd800fe0007f6 ; [control word]
    dq 0x5c10800001670b16 ; IADD R22.CC, R11, R22 ;
    dq 0x5c1008000147ff17 ; IADD.X R23, RZ, R20 ;
    dq 0xe24000001309000f ; @!P1 BRA 0x330 ;
    dq 0x001fc000f6210ff0 ; [control word]
    dq 0x5c68000000670618 ; FMUL R24, R6, R6 ;
    dq 0xeed5200000071610 ; LDG.E.64 R16, [R22] ;
    dq 0x5c68000000770719 ; FMUL R25, R7, R7 ;
    dq 0x001fc400fe8000b1 ; [control word]
    dq 0xeed5200010071614 ; LDG.E.64 R20, [R22+0x100] ;
    dq 0x4c98078006a7001c ; MOV R28, c[0x0][0x1a8] ;
    dq 0x59800c0000e70e18 ; FFMA R24, R14, R14, R24 ;
    dq 0x001cfc00fc8007f6 ; [control word]
    dq 0x59800c8000f70f19 ; FFMA R25, R15, R15, R25 ;
    dq 0x5c58000001971818 ; FADD R24, R24, R25 ;
    dq 0xef17007cf1071819 ; SHFL.BFLY PT, R25, R24, 0x10, 0x1f ;
    dq 0x005fd000e7e017f4 ; [control word]
    dq 0x5c58000001971819 ; FADD R25, R24, R25 ;
    dq 0xef17007cf087191a ; SHFL.BFLY PT, R26, R25, 0x8, 0x1f ;
    dq 0x5c58000001a7191a ; FADD R26, R25, R26 ;
    dq 0x003c7c02fe80073f ; [control word]
    dq 0xef17007cf0471a1b ; SHFL.BFLY PT, R27, R26, 0x4, 0x1f ;
    dq 0x5c58000001b71a1b ; FADD R27, R26, R27 ;
    dq 0xef17007cf0271b16 ; SHFL.BFLY PT, R22, R27, 0x2, 0x1f ;
    dq 0x003fd800e3e00ff4 ; [control word]
    dq 0x5c58000001671b16 ; FADD R22, R27, R22 ;
    dq 0xef17007cf0171617 ; SHFL.BFLY PT, R23, R22, 0x1, 0x1f ;
    dq 0x5c58000001771617 ; FADD R23, R22, R23 ;
    dq 0x043fc400e24007e2 ; [control word]
    dq 0x51800e0006971717 ; FFMA R23, R23, R28, c[0x0][0x1a4] ;
    dq 0x5080000000571717 ; MUFU.RSQ R23, R23 ;
    dq 0x5c68000001771010 ; FMUL R16, R16, R23 ;
    dq 0x001fcc80fe2007f1 ; [control word]
    dq 0x5c68000001771111 ; FMUL R17, R17, R23 ;
    dq 0x5c68000001771414 ; FMUL R20, R20, R23.reuse ;
    dq 0x5c68000001771515 ; FMUL R21, R21, R23 ;
    dq 0x001fc400fe2007e1 ; [control word]
    dq 0x5c68000001070606 ; FMUL R6, R6, R16 ;
    dq 0x5c68000001170707 ; FMUL R7, R7, R17 ;
    dq 0x5c68000001470e0e ; FMUL R14, R14, R20 ;
    dq 0x081fc4a1fe2007f6 ; [control word]
    dq 0x5c68000001570f0f ; FMUL R15, R15, R21 ;
    dq 0x5c68000000e70415 ; FMUL R21, R4, R14.reuse ;
    dq 0x5c68000000e70811 ; FMUL R17, R8.reuse, R14 ;
    dq 0x001fc800fe2407f1 ; [control word]
    dq 0x5c68000000f70510 ; FMUL R16, R5, R15.reuse ;
    dq 0x5c68000000f7090e ; FMUL R14, R9, R15 ;
    dq 0x5b6a03800127000f ; ISETP.NE.U32.AND P1, PT, R0, R18, PT ;
    dq 0x101fc400fe2007e1 ; [control word]
    dq 0x59800a8000670808 ; FFMA R8, R8, R6, R21 ;
    dq 0x5982088000670404 ; FFMA R4, R4, R6, -R17 ;
    dq 0x5980080000770909 ; FFMA R9, R9, R7.reuse, R16 ;
    dq 0x001fc400fe2007f3 ; [control word]
    dq 0x5982070000770505 ; FFMA R5, R5, R7, -R14 ;
    dq 0x4c68000006880814 ; @!P0 FMUL R20, R8, c[0x0][0x1a0] ;
    dq 0x4c68000006880410 ; @!P0 FMUL R16, R4, c[0x0][0x1a0] ;
    dq 0x0003d000fe0007e4 ; [control word]
    dq 0x4c68000006880915 ; @!P0 FMUL R21, R9, c[0x0][0x1a0] ;
    dq 0x4c68000006880511 ; @!P0 FMUL R17, R5, c[0x0][0x1a0] ;
    dq 0xef5d000218080b14 ; @!P0 STS.64 [R11+0x2180], R20 ;
    dq 0x001fc000ffa000f1 ; [control word]
    dq 0xef5d000208080b10 ; @!P0 STS.64 [R11+0x2080], R16 ;
    dq 0xf0f800000008000f ; @!P0 SYNC ;
    dq 0x4c10800005671306 ; IADD R6.CC, R19, c[0x0][0x158] ;
    dq 0x0007c800fe0001f6 ; [control word]
    dq 0xef5d000228070b04 ; STS.64 [R11+0x2280], R4 ;
    dq 0x4c1008000577ff07 ; IADD.X R7, RZ, c[0x0][0x15c] ;
    dq 0xef5d000238070b08 ; STS.64 [R11+0x2380], R8 ;
    dq 0x0407c400f6800fb1 ; [control word]
    dq 0xeed5200000070610 ; LDG.E.64 R16, [R6] ;
    dq 0xeed5200010070614 ; LDG.E.64 R20, [R6+0x100] ;
    dq 0xef5d000248070b10 ; STS.64 [R11+0x2480], R16 ;
    dq 0x005fc000ffa001f1 ; [control word]
    dq 0xef5d000258070b14 ; STS.64 [R11+0x2580], R20 ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5c18048000b70c0b ; ISCADD R11, R12, R11, 0x9 ;
    dq 0x001c5440fe0007f1 ; [control word]
    dq 0x5ca8000000470904 ; F2F.F16.F32 R4, R4 ;
    dq 0x4f107f8006670a18 ; XMAD.MRG R24, R10.reuse, c[0x0] [0x198].H1, RZ ;
    dq 0x5ca8000000570905 ; F2F.F16.F32 R5, R5 ;
    dq 0x081fc000fec007f0 ; [control word]
    dq 0x3828000000170b0b ; SHR.U32 R11, R11, 0x1 ;
    dq 0x5ca8000000870908 ; F2F.F16.F32 R8, R8 ;
    dq 0x4e00058006670a0b ; XMAD R11, R10.reuse, c[0x0] [0x198], R11 ;
    dq 0x001fd401fe000731 ; [control word]
    dq 0x5ca8000000970909 ; F2F.F16.F32 R9, R9 ;
    dq 0x3604021000170504 ; XMAD.PSL.CLO R4, R5, 0x1, R4 ;
    dq 0x5ca8000001070910 ; F2F.F16.F32 R16, R16 ;
    dq 0x001fc000e2c007f0 ; [control word]
    dq 0x5b30059801870a0e ; XMAD.PSL.CBCC R14, R10.H1, R24.H1, R11 ;
    dq 0x5ca8000001170911 ; F2F.F16.F32 R17, R17 ;
    dq 0x4c10800005c70e06 ; IADD R6.CC, R14, c[0x0][0x170] ;
    dq 0x001cd402fe0007f1 ; [control word]
    dq 0x5ca8000001470914 ; F2F.F16.F32 R20, R20 ;
    dq 0x3604041000170908 ; XMAD.PSL.CLO R8, R9, 0x1, R8 ;
    dq 0x5ca8000001570915 ; F2F.F16.F32 R21, R21 ;
    dq 0x000bc400fe0007e2 ; [control word]
    dq 0x4c10080005d7ff07 ; IADD.X R7, RZ, c[0x0][0x174] ;
    dq 0x4c10800005e70e0e ; IADD R14.CC, R14, c[0x0][0x178] ;
    dq 0xeedc200000070604 ; STG.E [R6], R4 ;
    dq 0x001fc8005ea00ff0 ; [control word]
    dq 0x3604081000171110 ; XMAD.PSL.CLO R16, R17, 0x1, R16 ;
    dq 0xeedc200008070608 ; STG.E [R6+0x80], R8 ;
    dq 0x4c10080005f7ff0f ; IADD.X R15, RZ, c[0x0][0x17c] ;
    dq 0x000bc4005e4017f0 ; [control word]
    dq 0x36040a1000171514 ; XMAD.PSL.CLO R20, R21, 0x1, R20 ;
    dq 0xeedc200000070e10 ; STG.E [R14], R16 ;
    dq 0xeedc200008070e14 ; STG.E [R14+0x80], R20 ;
    dq 0x001ffc06fe0007f5 ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x5c18048000370d04 ; ISCADD R4, R13, R3, 0x9 ;
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0x001fc400fe0007f5 ; [control word]
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x4f107f8006670a05 ; XMAD.MRG R5, R10, c[0x0] [0x198].H1, RZ ;
    dq 0xe290000019000000 ; SSY 0x710 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x3828000000170404 ; SHR.U32 R4, R4, 0x1 ;
    dq 0x5c98078000d70013 ; MOV R19, R13 ;
    dq 0x5b6a03800ff70d07 ; ISETP.NE.U32.AND P0, PT, R13, RZ, PT ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x010ff7fffff7f018 ; MOV32I R24, 0xff7fffff ;
    dq 0x5c9807800ff70017 ; MOV R23, RZ ;
    dq 0x5c9807800ff70008 ; MOV R8, RZ ;
    dq 0x001fc420fe2207f9 ; [control word]
    dq 0x4e00020006670a04 ; XMAD R4, R10.reuse, c[0x0] [0x198], R4 ;
    dq 0x5b6c038000c7130f ; ISETP.GE.U32.AND P1, PT, R19, R12, PT ;
    dq 0x5c9807800ff70009 ; MOV R9, RZ ;
    dq 0x0000d800fe000ff1 ; [control word]
    dq 0x5c9807800ff7000b ; MOV R11, RZ ;
    dq 0x5b30021800570a0a ; XMAD.PSL.CBCC R10, R10.H1, R5.H1, R4 ;
    dq 0xef4e100208070304 ; LDS.U.128 R4, [R3+0x2080] ;
    dq 0x001fc400fe2007e6 ; [control word]
    dq 0x4c10800005c70a12 ; IADD R18.CC, R10, c[0x0][0x170] ;
    dq 0x4c10080005d7ff14 ; IADD.X R20, RZ, c[0x0][0x174] ;
    dq 0x4c10800005e70a15 ; IADD R21.CC, R10, c[0x0][0x178] ;
    dq 0x001fd800fe0007f5 ; [control word]
    dq 0x5c9807800ff7000a ; MOV R10, RZ ;
    dq 0x4c10080005f7ff16 ; IADD.X R22, RZ, c[0x0][0x17c] ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x007fc400e3e00ff0 ; [control word]
    dq 0x0103f8000007f017 ; MOV32I R23, 0x3f800000 ;
    dq 0xef4e100228070308 ; LDS.U.128 R8, [R3+0x2280] ;
    dq 0x5c68000000870408 ; FMUL R8, R4, R8 ;
    dq 0x001fd800fe2007f5 ; [control word]
    dq 0x5c68000000970509 ; FMUL R9, R5, R9 ;
    dq 0x5980040000a70608 ; FFMA R8, R6, R10, R8 ;
    dq 0x5980048000b70709 ; FFMA R9, R7, R11, R9 ;
    dq 0x003f9000e3e007f4 ; [control word]
    dq 0x5c5800000097080e ; FADD R14, R8, R9 ;
    dq 0xef17007cf1070e08 ; SHFL.BFLY PT, R8, R14, 0x10, 0x1f ;
    dq 0x5c58000000870e0f ; FADD R15, R14, R8 ;
    dq 0x001c7c01fe80071f ; [control word]
    dq 0xef17007cf0870f08 ; SHFL.BFLY PT, R8, R15, 0x8, 0x1f ;
    dq 0x5c58000000870f10 ; FADD R16, R15, R8 ;
    dq 0xef17007cf0471009 ; SHFL.BFLY PT, R9, R16, 0x4, 0x1f ;
    dq 0x003fc000e3e00ff4 ; [control word]
    dq 0x5c58000000971011 ; FADD R17, R16, R9 ;
    dq 0xef17007cf0271108 ; SHFL.BFLY PT, R8, R17, 0x2, 0x1f ;
    dq 0x5c58000000871119 ; FADD R25, R17, R8 ;
    dq 0x003fc000e3e007f4 ; [control word]
    dq 0xef4e100248070308 ; LDS.U.128 R8, [R3+0x2480] ;
    dq 0xef17007cf0171918 ; SHFL.BFLY PT, R24, R25, 0x1, 0x1f ;
    dq 0x5c58000001871918 ; FADD R24, R25, R24 ;
    dq 0x001ff401fe2007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0xe290000028000000 ; SSY 0x998 ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x001ec400fe4007f1 ; [control word]
    dq 0x5c9807800127000e ; MOV R14, R18 ;
    dq 0x5c9807800147000f ; MOV R15, R20 ;
    dq 0xeed5200000070e0e ; LDG.E.64 R14, [R14] ;
    dq 0x001ec400fe4007f1 ; [control word]
    dq 0x5c98078001570010 ; MOV R16, R21 ;
    dq 0x5c98078001670011 ; MOV R17, R22 ;
    dq 0xeed5200000071010 ; LDG.E.64 R16, [R16] ;
    dq 0x001fc400fea007e1 ; [control word]
    dq 0x1c00000001071313 ; IADD32I R19, R19, 0x10 ;
    dq 0x1c10000100071212 ; IADD32I R18.CC, R18, 0x1000 ;
    dq 0x5b6c038000c7130f ; ISETP.GE.U32.AND P1, PT, R19, R12, PT ;
    dq 0x001fdc00fec007f1 ; [control word]
    dq 0x5c1008000147ff14 ; IADD.X R20, RZ, R20 ;
    dq 0x1c10000100071515 ; IADD32I R21.CC, R21, 0x1000 ;
    dq 0x5c1008000167ff16 ; IADD.X R22, RZ, R22 ;
    dq 0x001d4400e22007f3 ; [control word]
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x5ca8018000e70619 ; F2F.F32.F16.RZ R25, R14 ;
    dq 0x5ca8038000e7061a ; F2F.F32.F16.RZ R26, R14.H1 ;
    dq 0x007f8400f3a00771 ; [control word]
    dq 0x5ca8018000f7061b ; F2F.F32.F16.RZ R27, R15 ;
    dq 0x5ca8038000f7061c ; F2F.F32.F16.RZ R28, R15.H1 ;
    dq 0x5c68000001970419 ; FMUL R25, R4, R25 ;
    dq 0x021fd808fe2027f5 ; [control word]
    dq 0x5c68000001a7051a ; FMUL R26, R5, R26 ;
    dq 0x59800c8001b70619 ; FFMA R25, R6, R27, R25 ;
    dq 0x59800d0001c7071a ; FFMA R26, R7, R28, R26 ;
    dq 0x003fd000e3e007f4 ; [control word]
    dq 0x5c58000001a71919 ; FADD R25, R25, R26 ;
    dq 0xef17007cf107191a ; SHFL.BFLY PT, R26, R25, 0x10, 0x1f ;
    dq 0x5c58000001a7191a ; FADD R26, R25, R26 ;
    dq 0x041fd001fe00071f ; [control word]
    dq 0xef17007cf0871a1b ; SHFL.BFLY PT, R27, R26, 0x8, 0x1f ;
    dq 0x5c58000001b71a1b ; FADD R27, R26, R27 ;
    dq 0x5ca803800107061a ; F2F.F32.F16.RZ R26, R16.H1 ;
    dq 0x001fd001fe00071f ; [control word]
    dq 0xef17007cf0471b0e ; SHFL.BFLY PT, R14, R27, 0x4, 0x1f ;
    dq 0x5c58000000e71b0f ; FADD R15, R27, R14 ;
    dq 0x5ca801800117061b ; F2F.F32.F16.RZ R27, R17 ;
    dq 0x001fd001fe00071f ; [control word]
    dq 0xef17007cf0270f0e ; SHFL.BFLY PT, R14, R15, 0x2, 0x1f ;
    dq 0x5c58000000e70f1c ; FADD R28, R15, R14 ;
    dq 0x5ca801800107060f ; F2F.F32.F16.RZ R15, R16 ;
    dq 0x001fd801fe00071f ; [control word]
    dq 0xef17007cf0171c0e ; SHFL.BFLY PT, R14, R28, 0x1, 0x1f ;
    dq 0x5c58000000e71c1d ; FADD R29, R28, R14 ;
    dq 0x5ca803800117061c ; F2F.F32.F16.RZ R28, R17.H1 ;
    dq 0x001fd400fe2007e6 ; [control word]
    dq 0x5c60078001871d0e ; FMNMX R14, R29, R24, !PT ;
    dq 0x5c59000001870e18 ; FADD R24, -R14, R24 ;
    dq 0x5c58200000e71d1d ; FADD R29, R29, -R14 ;
    dq 0x001fc400fea007f1 ; [control word]
    dq 0x396007c2a0071818 ; FMNMX R24, R24, -80, !PT ;
    dq 0x396007c2a0071d1d ; FMNMX R29, R29, -80, !PT ;
    dq 0x1e03fb8aa3b71818 ; FMUL32I R24, R24, 1.4426950216293334961 ;
    dq 0x001c4400fe4007e5 ; [control word]
    dq 0x1e03fb8aa3b71d1d ; FMUL32I R29, R29, 1.4426950216293334961 ;
    dq 0x5c90008001870018 ; RRO.EX2 R24, R24 ;
    dq 0x5080000000271818 ; MUFU.EX2 R24, R24 ;
    dq 0x083fc400e7a007f2 ; [control word]
    dq 0x5c90008001d70019 ; RRO.EX2 R25, R29 ;
    dq 0x5080000000271919 ; MUFU.EX2 R25, R25 ;
    dq 0x5c68000000871808 ; FMUL R8, R24.reuse, R8 ;
    dq 0x081fc400fc2207f1 ; [control word]
    dq 0x5c6800000097181f ; FMUL R31, R24.reuse, R9 ;
    dq 0x5c68000000a7180a ; FMUL R10, R24, R10 ;
    dq 0x5c68000000b7180b ; FMUL R11, R24.reuse, R11 ;
    dq 0x101fc400fe2017f1 ; [control word]
    dq 0x59800c8001771817 ; FFMA R23, R24, R23, R25 ;
    dq 0x5c98078000e70018 ; MOV R24, R14 ;
    dq 0x5980040001970f08 ; FFMA R8, R15, R25.reuse, R8 ;
    dq 0x001fc000fc2407f1 ; [control word]
    dq 0x59800f8001971a09 ; FFMA R9, R26, R25.reuse, R31 ;
    dq 0x5980050001971b0a ; FFMA R10, R27, R25, R10 ;
    dq 0x5980058001971c0b ; FFMA R11, R28, R25, R11 ;
    dq 0x001fc000ffa007fd ; [control word]
    dq 0xe2400fffd909000f ; @!P1 BRA 0x720 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x5b6a03800ff7020f ; ISETP.NE.U32.AND P1, PT, R2, RZ, PT ;
    dq 0x001f9002fec007f1 ; [control word]
    dq 0xe290000007000000 ; SSY 0xa20 ;
    dq 0x5c18038000270d04 ; ISCADD R4, R13, R2, 0x7 ;
    dq 0x3848000000270404 ; SHL R4, R4, 0x2 ;
    dq 0x0003c4001e2000f1 ; [control word]
    dq 0xef5c000000070408 ; STS [R4], R8 ;
    dq 0xef5c000008070409 ; STS [R4+0x80], R9 ;
    dq 0xef5c00001007040a ; STS [R4+0x100], R10 ;
    dq 0x001f9000ffa000f1 ; [control word]
    dq 0xef5c00001807040b ; STS [R4+0x180], R11 ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x3848000000270d0d ; SHL R13, R13, 0x2 ;
    dq 0x001ff4003e2001f1 ; [control word]
    dq 0xef5c000200070d18 ; STS [R13+0x2000], R24 ;
    dq 0xef5c000204070d17 ; STS [R13+0x2040], R23 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fbc00fea007ff ; [control word]
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001fa000fde007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x003fd040fe0007fd ; [control word]
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x36f07f804027020c ; BFI R12, R2.reuse, 0x402, RZ ;
    dq 0xef4e10020007ff08 ; LDS.U.128 R8, [0x2000] ;
    dq 0x003c7c00e3e007f0 ; [control word]
    dq 0x3848000000270211 ; SHL R17, R2, 0x2 ;
    dq 0xef4c100200070c0c ; LDS.U.32 R12, [R12+0x2000] ;
    dq 0xef17007cf0870c05 ; SHFL.BFLY PT, R5, R12, 0x8, 0x1f ;
    dq 0x001fb402fe800ff0 ; [control word]
    dq 0x5c60078000570c12 ; FMNMX R18, R12, R5, !PT ;
    dq 0xef4c100000071117 ; LDS.U.32 R23, [R17] ;
    dq 0x4c1280000747ffff ; IADD RZ.CC, -RZ, c[0x0][0x1d0] ;
    dq 0x001fd001fe00071f ; [control word]
    dq 0xef17007cf0471204 ; SHFL.BFLY PT, R4, R18, 0x4, 0x1f ;
    dq 0x5c60078000471213 ; FMNMX R19, R18, R4, !PT ;
    dq 0xef4c10000807111a ; LDS.U.32 R26, [R17+0x80] ;
    dq 0x003fc000e3e007ed ; [control word]
    dq 0x4b6a0b800757ff07 ; ISETP.NE.U32.X.AND P0, PT, RZ, c[0x0][0x1d4], PT ;
    dq 0xef17007cf0271304 ; SHFL.BFLY PT, R4, R19, 0x2, 0x1f ;
    dq 0x5c60078000471314 ; FMNMX R20, R19, R4, !PT ;
    dq 0x001c7c00fe0007f4 ; [control word]
    dq 0xef4c100010071118 ; LDS.U.32 R24, [R17+0x100] ;
    dq 0x5c18048000370003 ; ISCADD R3, R0, R3, 0x9 ;
    dq 0xef17007cf0171405 ; SHFL.BFLY PT, R5, R20, 0x1, 0x1f ;
    dq 0x081fc000e2c00ff0 ; [control word]
    dq 0x5c60078000571410 ; FMNMX R16, R20, R5, !PT ;
    dq 0xef4e10020407ff04 ; LDS.U.128 R4, [0x2040] ;
    dq 0x5c59000000871008 ; FADD R8, -R16.reuse, R8 ;
    dq 0x001fd440fe0007f1 ; [control word]
    dq 0xef4e10020107ff0c ; LDS.U.128 R12, [0x2010] ;
    dq 0x5c59000000971009 ; FADD R9, -R16.reuse, R9 ;
    dq 0xef4c100028071119 ; LDS.U.32 R25, [R17+0x280] ;
    dq 0x001fc000fe2007f0 ; [control word]
    dq 0x396007c2a0070808 ; FMNMX R8, R8, -80, !PT ;
    dq 0xef4c100040071115 ; LDS.U.32 R21, [R17+0x400] ;
    dq 0x5c59000000a7100a ; FADD R10, -R16, R10 ;
    dq 0x001fd000fe0007f1 ; [control word]
    dq 0xef4c100048071116 ; LDS.U.32 R22, [R17+0x480] ;
    dq 0x396007c2a0070909 ; FMNMX R9, R9, -80, !PT ;
    dq 0xef4c10008807111c ; LDS.U.32 R28, [R17+0x880] ;
    dq 0x001cc400fe0007e1 ; [control word]
    dq 0x1e03fb8aa3b70808 ; FMUL32I R8, R8, 1.4426950216293334961 ;
    dq 0x396007c2a0070a13 ; FMNMX R19, R10, -80, !PT ;
    dq 0xef4c10001807110a ; LDS.U.32 R10, [R17+0x180] ;
    dq 0x001fc800fe0007f4 ; [control word]
    dq 0x1e03fb8aa3b70912 ; FMUL32I R18, R9, 1.4426950216293334961 ;
    dq 0x5c90008000870009 ; RRO.EX2 R9, R8 ;
    dq 0xef4c100020071108 ; LDS.U.32 R8, [R17+0x200] ;
    dq 0x001fc000e22007f0 ; [control word]
    dq 0x1e03fb8aa3b71314 ; FMUL32I R20, R19, 1.4426950216293334961 ;
    dq 0x5080000000270909 ; MUFU.EX2 R9, R9 ;
    dq 0x5c90008001270012 ; RRO.EX2 R18, R18 ;
    dq 0x001d7400fe0007f5 ; [control word]
    dq 0xef4c100030071113 ; LDS.U.32 R19, [R17+0x300] ;
    dq 0x5c90008001470014 ; RRO.EX2 R20, R20 ;
    dq 0x5080000000271212 ; MUFU.EX2 R18, R18 ;
    dq 0x001fc000e2200ff0 ; [control word]
    dq 0x59807f800097041b ; FFMA R27, R4, R9, RZ ;
    dq 0x5080000000271414 ; MUFU.EX2 R20, R20 ;
    dq 0x5c59000000b7100b ; FADD R11, -R16, R11 ;
    dq 0x001fc004fc200775 ; [control word]
    dq 0xef4c100038071104 ; LDS.U.32 R4, [R17+0x380] ;
    dq 0x59800d8000571205 ; FFMA R5, R18, R5, R27 ;
    dq 0x59807f800097171f ; FFMA R31, R23, R9, RZ ;
    dq 0x001c4401fe000755 ; [control word]
    dq 0xef4c100058071117 ; LDS.U.32 R23, [R17+0x580] ;
    dq 0x598002800067141e ; FFMA R30, R20, R6, R5 ;
    dq 0xef4c100050071106 ; LDS.U.32 R6, [R17+0x500] ;
    dq 0x005f8400fc2007e1 ; [control word]
    dq 0x396007c2a0070b05 ; FMNMX R5, R11, -80, !PT ;
    dq 0x59807f8000971a0b ; FFMA R11, R26, R9, RZ ;
    dq 0x59807f8000970a1b ; FFMA R27, R10, R9, RZ ;
    dq 0x001fc000fe6007f0 ; [control word]
    dq 0x59807f800097181d ; FFMA R29, R24, R9, RZ ;
    dq 0xef4c100068071109 ; LDS.U.32 R9, [R17+0x680] ;
    dq 0x1e03fb8aa3b7050a ; FMUL32I R10, R5, 1.4426950216293334961 ;
    dq 0x101fc000fc200731 ; [control word]
    dq 0xef4c100060071105 ; LDS.U.32 R5, [R17+0x600] ;
    dq 0x5c59000000c71018 ; FADD R24, -R16, R12 ;
    dq 0x5980058001271919 ; FFMA R25, R25, R18.reuse, R11 ;
    dq 0x001fc488fe000791 ; [control word]
    dq 0xef4c10007807110b ; LDS.U.32 R11, [R17+0x780] ;
    dq 0x59800d800127040c ; FFMA R12, R4, R18.reuse, R27 ;
    dq 0xef4c10009007111b ; LDS.U.32 R27, [R17+0x900] ;
    dq 0x001fc000fc2007f3 ; [control word]
    dq 0x59800f800127081a ; FFMA R26, R8, R18, R31 ;
    dq 0x396007c2a0071804 ; FMNMX R4, R24, -80, !PT ;
    dq 0x59800e800127131d ; FFMA R29, R19, R18, R29 ;
    dq 0x001dd000fe0007f1 ; [control word]
    dq 0xef4c100080071112 ; LDS.U.32 R18, [R17+0x800] ;
    dq 0x5c90008000a70008 ; RRO.EX2 R8, R10 ;
    dq 0xef4c10007007110a ; LDS.U.32 R10, [R17+0x700] ;
    dq 0x001f8400e62007f0 ; [control word]
    dq 0x1e03fb8aa3b70404 ; FMUL32I R4, R4, 1.4426950216293334961 ;
    dq 0x5080000000270808 ; MUFU.EX2 R8, R8 ;
    dq 0x59800d000147151a ; FFMA R26, R21, R20, R26 ;
    dq 0x001d7404fe0007e1 ; [control word]
    dq 0x59800c8001471616 ; FFMA R22, R22, R20, R25 ;
    dq 0x5980060001471719 ; FFMA R25, R23, R20, R12 ;
    dq 0xef4c100098071117 ; LDS.U.32 R23, [R17+0x980] ;
    dq 0x001fc000fe4007f0 ; [control word]
    dq 0x5c90008000470015 ; RRO.EX2 R21, R4 ;
    dq 0xef4c1000a007110c ; LDS.U.32 R12, [R17+0xa00] ;
    dq 0x5c59000000d7100d ; FADD R13, -R16, R13 ;
    dq 0x005f8401fc200751 ; [control word]
    dq 0x5080000000271515 ; MUFU.EX2 R21, R21 ;
    dq 0x59800e800147061d ; FFMA R29, R6, R20, R29 ;
    dq 0x59800f0000770813 ; FFMA R19, R8, R7, R30 ;
    dq 0x001f8400e22407f0 ; [control word]
    dq 0x59800d0000870518 ; FFMA R24, R5, R8.reuse, R26 ;
    dq 0xef4e10020507ff04 ; LDS.U.128 R4, [0x2050] ;
    dq 0x59800b000087091a ; FFMA R26, R9, R8, R22 ;
    dq 0x001f8400fc2087f1 ; [control word]
    dq 0x59800c8000870b16 ; FFMA R22, R11, R8, R25 ;
    dq 0x396007c2a0070d0d ; FMNMX R13, R13, -80, !PT ;
    dq 0x5c59000000e71019 ; FADD R25, -R16, R14 ;
    dq 0x001fc000fe8047f0 ; [control word]
    dq 0x59800e8000870a14 ; FFMA R20, R10, R8, R29 ;
    dq 0xef4e10020207ff08 ; LDS.U.128 R8, [0x2020] ;
    dq 0x1e03fb8aa3b70d0e ; FMUL32I R14, R13, 1.4426950216293334961 ;
    dq 0x001fc004fe2007f1 ; [control word]
    dq 0xef4c1000a807110d ; LDS.U.32 R13, [R17+0xa80] ;
    dq 0x59800c000157121d ; FFMA R29, R18, R21, R24 ;
    dq 0x396007c2a0071918 ; FMNMX R24, R25, -80, !PT ;
    dq 0x001d4400fc400734 ; [control word]
    dq 0xef4c1000b0071119 ; LDS.U.32 R25, [R17+0xb00] ;
    dq 0x5c90008000e70012 ; RRO.EX2 R18, R14 ;
    dq 0x5080000000271212 ; MUFU.EX2 R18, R18 ;
    dq 0x001f8400fe2007f0 ; [control word]
    dq 0x1e03fb8aa3b7180e ; FMUL32I R14, R24, 1.4426950216293334961 ;
    dq 0xef4c1000d0071118 ; LDS.U.32 R24, [R17+0xd00] ;
    dq 0x5c59000000f7100f ; FADD R15, -R16, R15 ;
    dq 0x001fc000fe2407f0 ; [control word]
    dq 0x59800d0001571c1c ; FFMA R28, R28, R21.reuse, R26 ;
    dq 0xef4c1000d807111a ; LDS.U.32 R26, [R17+0xd80] ;
    dq 0x59800a0001571b1b ; FFMA R27, R27, R21, R20 ;
    dq 0x101fc000fc200773 ; [control word]
    dq 0xef4c1000b8071114 ; LDS.U.32 R20, [R17+0xb80] ;
    dq 0x5c90008000e7000e ; RRO.EX2 R14, R14 ;
    dq 0x59800b0001571717 ; FFMA R23, R23, R21.reuse, R22 ;
    dq 0x0000c401fe000791 ; [control word]
    dq 0xef4c1000c8071116 ; LDS.U.32 R22, [R17+0xc80] ;
    dq 0x5980098001570413 ; FFMA R19, R4, R21, R19 ;
    dq 0x5080000000270e15 ; MUFU.EX2 R21, R14 ;
    dq 0x009fc000efa007f0 ; [control word]
    dq 0x396007c2a0070f0f ; FMNMX R15, R15, -80, !PT ;
    dq 0xef4c1000c0071104 ; LDS.U.32 R4, [R17+0xc00] ;
    dq 0x5980098000571213 ; FFMA R19, R18, R5, R19 ;
    dq 0x005fc000fca00ff1 ; [control word]
    dq 0xef4c1000f807110e ; LDS.U.32 R14, [R17+0xf80] ;
    dq 0x1e03fb8aa3b70f0f ; FMUL32I R15, R15, 1.4426950216293334961 ;
    dq 0x5980098000671505 ; FFMA R5, R21, R6, R19 ;
    dq 0x001fc080fe200711 ; [control word]
    dq 0xef4c1000e0071113 ; LDS.U.32 R19, [R17+0xe00] ;
    dq 0x59800e8001270c06 ; FFMA R6, R12, R18.reuse, R29 ;
    dq 0x5c90008000f7000c ; RRO.EX2 R12, R15 ;
    dq 0x001cc480fe0007f2 ; [control word]
    dq 0xef4c1000e807110f ; LDS.U.32 R15, [R17+0xe80] ;
    dq 0x59800d800127191b ; FFMA R27, R25, R18.reuse, R27 ;
    dq 0x5080000000270c0c ; MUFU.EX2 R12, R12 ;
    dq 0x101fc000fe2007f0 ; [control word]
    dq 0x5c59000000871019 ; FADD R25, -R16, R8 ;
    dq 0xef4c100100071108 ; LDS.U.32 R8, [R17+0x1000] ;
    dq 0x59800e0001270d1c ; FFMA R28, R13, R18.reuse, R28 ;
    dq 0x001dc408fe000751 ; [control word]
    dq 0xef4c1000f007110d ; LDS.U.32 R13, [R17+0xf00] ;
    dq 0x59800b800127141f ; FFMA R31, R20, R18, R23 ;
    dq 0xef4c100110071117 ; LDS.U.32 R23, [R17+0x1100] ;
    dq 0x001f8400e66017f0 ; [control word]
    dq 0x5980028000770c12 ; FFMA R18, R12, R7, R5 ;
    dq 0xef4c100108071114 ; LDS.U.32 R20, [R17+0x1080] ;
    dq 0x396007c2a0071905 ; FMNMX R5, R25, -80, !PT ;
    dq 0x101fc000fc2087e1 ; [control word]
    dq 0x59800e000157161d ; FFMA R29, R22, R21, R28 ;
    dq 0x5980030001570419 ; FFMA R25, R4, R21, R6 ;
    dq 0x59800d800157181b ; FFMA R27, R24, R21.reuse, R27 ;
    dq 0x001e4400fe0007f3 ; [control word]
    dq 0xef4c100130071118 ; LDS.U.32 R24, [R17+0x1300] ;
    dq 0x1e03fb8aa3b70516 ; FMUL32I R22, R5, 1.4426950216293334961 ;
    dq 0xef4e10020607ff04 ; LDS.U.128 R4, [0x2060] ;
    dq 0x103fc000fc2007e1 ; [control word]
    dq 0x59800f8001571a1f ; FFMA R31, R26, R21, R31 ;
    dq 0x5c59000000971015 ; FADD R21, -R16, R9 ;
    dq 0x59800c8000c7131a ; FFMA R26, R19, R12.reuse, R25 ;
    dq 0x001c4800fe0007f3 ; [control word]
    dq 0xef4c100120071113 ; LDS.U.32 R19, [R17+0x1200] ;
    dq 0x5c90008001670009 ; RRO.EX2 R9, R22 ;
    dq 0xef4c100118071116 ; LDS.U.32 R22, [R17+0x1180] ;
    dq 0x109fc000ee2007f0 ; [control word]
    dq 0x396007c2a0071519 ; FMNMX R25, R21, -80, !PT ;
    dq 0x5080000000270909 ; MUFU.EX2 R9, R9 ;
    dq 0x59800d8000c70d1c ; FFMA R28, R13, R12.reuse, R27 ;
    dq 0x001f8400fc200751 ; [control word]
    dq 0xef4c100128071115 ; LDS.U.32 R21, [R17+0x1280] ;
    dq 0x59800e8000c70f0f ; FFMA R15, R15, R12, R29 ;
    dq 0x59800f8000c70e1b ; FFMA R27, R14, R12, R31 ;
    dq 0x001ff400e24007f0 ; [control word]
    dq 0x5c59000000a7100c ; FADD R12, -R16, R10 ;
    dq 0xef4c10013807110a ; LDS.U.32 R10, [R17+0x1380] ;
    dq 0x1e03fb8aa3b71919 ; FMUL32I R25, R25, 1.4426950216293334961 ;
    dq 0x001fc000fe4447f1 ; [control word]
    dq 0x59800e0000971717 ; FFMA R23, R23, R9.reuse, R28 ;
    dq 0x5c90008001970019 ; RRO.EX2 R25, R25 ;
    dq 0x396007c2a0070c1c ; FMNMX R28, R12, -80, !PT ;
    dq 0x105fc000fc200771 ; [control word]
    dq 0x5080000000271919 ; MUFU.EX2 R25, R25 ;
    dq 0x59800d0000970808 ; FFMA R8, R8, R9, R26 ;
    dq 0x598007800097141a ; FFMA R26, R20, R9.reuse, R15 ;
    dq 0x001e4c90fe000731 ; [control word]
    dq 0xef4e10020307ff0c ; LDS.U.128 R12, [0x2030] ;
    dq 0x5980090000970412 ; FFMA R18, R4, R9.reuse, R18 ;
    dq 0xef4c100148071104 ; LDS.U.32 R4, [R17+0x1480] ;
    dq 0x003fc000fe2007f0 ; [control word]
    dq 0x1e03fb8aa3b71c1c ; FMUL32I R28, R28, 1.4426950216293334961 ;
    dq 0xef4c100140071114 ; LDS.U.32 R20, [R17+0x1400] ;
    dq 0x59800d800097161b ; FFMA R27, R22, R9, R27 ;
    dq 0x001f8800fe800711 ; [control word]
    dq 0xef4c100158071116 ; LDS.U.32 R22, [R17+0x1580] ;
    dq 0x5c59000000b7100b ; FADD R11, -R16, R11 ;
    dq 0x5c90008001c7001c ; RRO.EX2 R28, R28 ;
    dq 0x001fc000ee2047f0 ; [control word]
    dq 0x5980090000571905 ; FFMA R5, R25, R5, R18 ;
    dq 0x5080000000271c1d ; MUFU.EX2 R29, R28 ;
    dq 0x59800b8001971817 ; FFMA R23, R24, R25, R23 ;
    dq 0x009fc000fc200711 ; [control word]
    dq 0xef4c100150071112 ; LDS.U.32 R18, [R17+0x1500] ;
    dq 0x396007c2a0070b18 ; FMNMX R24, R11, -80, !PT ;
    dq 0x59800d000197151a ; FFMA R26, R21, R25, R26 ;
    dq 0x001f8400fc200755 ; [control word]
    dq 0xef4c100160071115 ; LDS.U.32 R21, [R17+0x1600] ;
    dq 0x1e03fb8aa3b71818 ; FMUL32I R24, R24, 1.4426950216293334961 ;
    dq 0x59800d8001970a1b ; FFMA R27, R10, R25, R27 ;
    dq 0x005fcc00ee2047f0 ; [control word]
    dq 0x5980028000671d05 ; FFMA R5, R29, R6, R5 ;
    dq 0xef4c100168071106 ; LDS.U.32 R6, [R17+0x1680] ;
    dq 0x5c59000000c7100c ; FADD R12, -R16, R12 ;
    dq 0x001d4400fe0007e2 ; [control word]
    dq 0x5c90008001870018 ; RRO.EX2 R24, R24 ;
    dq 0x5980040001971313 ; FFMA R19, R19, R25, R8 ;
    dq 0x5080000000271818 ; MUFU.EX2 R24, R24 ;
    dq 0x103fc000e7a087f0 ; [control word]
    dq 0x59800d0001d70419 ; FFMA R25, R4, R29, R26 ;
    dq 0xef4c10017807111a ; LDS.U.32 R26, [R17+0x1780] ;
    dq 0x59800d8001d7161b ; FFMA R27, R22, R29.reuse, R27 ;
    dq 0x001fc400fe000711 ; [control word]
    dq 0xef4e10020707ff08 ; LDS.U.128 R8, [0x2070] ;
    dq 0x396007c2a0070c16 ; FMNMX R22, R12, -80, !PT ;
    dq 0xef4c100180071104 ; LDS.U.32 R4, [R17+0x1800] ;
    dq 0x001fc000f22407f0 ; [control word]
    dq 0x5980098001d71413 ; FFMA R19, R20, R29.reuse, R19 ;
    dq 0xef4c100170071114 ; LDS.U.32 R20, [R17+0x1700] ;
    dq 0x59800b8001d71212 ; FFMA R18, R18, R29, R23 ;
    dq 0x001fcc00fe000711 ; [control word]
    dq 0xef4c10018807110c ; LDS.U.32 R12, [R17+0x1880] ;
    dq 0x5c59000000d71017 ; FADD R23, -R16, R13 ;
    dq 0xef4c10019807110d ; LDS.U.32 R13, [R17+0x1980] ;
    dq 0x009f8800fe2007f0 ; [control word]
    dq 0x1e03fb8aa3b71616 ; FMUL32I R22, R22, 1.4426950216293334961 ;
    dq 0xef4c1001f807111d ; LDS.U.32 R29, [R17+0x1f80] ;
    dq 0x5980098001871513 ; FFMA R19, R21, R24, R19 ;
    dq 0x001fc000fe4007e1 ; [control word]
    dq 0x396007c2a0071717 ; FMNMX R23, R23, -80, !PT ;
    dq 0x5c59000000e71015 ; FADD R21, -R16, R14 ;
    dq 0x5c9000800167000e ; RRO.EX2 R14, R22 ;
    dq 0x001c4408fe0007f2 ; [control word]
    dq 0xef4c1001a0071116 ; LDS.U.32 R22, [R17+0x1a00] ;
    dq 0x59800c8001870606 ; FFMA R6, R6, R24, R25 ;
    dq 0x5080000000270e0e ; MUFU.EX2 R14, R14 ;
    dq 0x001fc400fe0007f1 ; [control word]
    dq 0x1e03fb8aa3b71717 ; FMUL32I R23, R23, 1.4426950216293334961 ;
    dq 0x396007c2a0071519 ; FMNMX R25, R21, -80, !PT ;
    dq 0xef4c1001a8071115 ; LDS.U.32 R21, [R17+0x1a80] ;
    dq 0x001f8800ea8007f0 ; [control word]
    dq 0x5980028000771807 ; FFMA R7, R24, R7, R5 ;
    dq 0xef4c100190071105 ; LDS.U.32 R5, [R17+0x1900] ;
    dq 0x5c90008001770017 ; RRO.EX2 R23, R23 ;
    dq 0x005f8400ee2007f0 ; [control word]
    dq 0x1e03fb8aa3b71919 ; FMUL32I R25, R25, 1.4426950216293334961 ;
    dq 0x5080000000271717 ; MUFU.EX2 R23, R23 ;
    dq 0x59800d8001871a1b ; FFMA R27, R26, R24, R27 ;
    dq 0x003fc000fe2007f0 ; [control word]
    dq 0x5c59000000f7100f ; FADD R15, -R16, R15 ;
    dq 0xef4c1001c8071110 ; LDS.U.32 R16, [R17+0x1c80] ;
    dq 0x5980038000e7081a ; FFMA R26, R8, R14, R7 ;
    dq 0x001fc800fe0007fd ; [control word]
    dq 0xef4c1001c0071108 ; LDS.U.32 R8, [R17+0x1c00] ;
    dq 0x5c90008001970007 ; RRO.EX2 R7, R25 ;
    dq 0xef4c1001d0071119 ; LDS.U.32 R25, [R17+0x1d00] ;
    dq 0x001fc000e22087f0 ; [control word]
    dq 0x5980090001871414 ; FFMA R20, R20, R24, R18 ;
    dq 0x5080000000270707 ; MUFU.EX2 R7, R7 ;
    dq 0x396007c2a0070f0f ; FMNMX R15, R15, -80, !PT ;
    dq 0x001dd408fe000731 ; [control word]
    dq 0xef4c1001b0071118 ; LDS.U.32 R24, [R17+0x1b00] ;
    dq 0x59800d000097171c ; FFMA R28, R23, R9, R26 ;
    dq 0xef4c1001b8071112 ; LDS.U.32 R18, [R17+0x1b80] ;
    dq 0x003fc000f22007f0 ; [control word]
    dq 0x1e03fb8aa3b70f0f ; FMUL32I R15, R15, 1.4426950216293334961 ;
    dq 0xef4c1001d8071109 ; LDS.U.32 R9, [R17+0x1d80] ;
    dq 0x59800e0000a7071a ; FFMA R26, R7, R10, R28 ;
    dq 0x001c5080fe000711 ; [control word]
    dq 0xef4c1001e007110a ; LDS.U.32 R10, [R17+0x1e00] ;
    dq 0x5980098000e7041c ; FFMA R28, R4, R14.reuse, R19 ;
    dq 0xef4c1001e8071113 ; LDS.U.32 R19, [R17+0x1e80] ;
    dq 0x101fc000e24007f0 ; [control word]
    dq 0x5c90008000f70004 ; RRO.EX2 R4, R15 ;
    dq 0xef4c1001f007110f ; LDS.U.32 R15, [R17+0x1f00] ;
    dq 0x5980030000e70c06 ; FFMA R6, R12, R14.reuse, R6 ;
    dq 0x001f8404fc200791 ; [control word]
    dq 0x5080000000270404 ; MUFU.EX2 R4, R4 ;
    dq 0x59800a0000e70505 ; FFMA R5, R5, R14, R20 ;
    dq 0x59800d8000e70d0d ; FFMA R13, R13, R14, R27 ;
    dq 0x005f8400fc2007e3 ; [control word]
    dq 0x59800e0001771616 ; FFMA R22, R22, R23, R28 ;
    dq 0x5980030001771506 ; FFMA R6, R21, R23, R6 ;
    dq 0x5980028001771818 ; FFMA R24, R24, R23, R5 ;
    dq 0x021f8800fc2047e1 ; [control word]
    dq 0x5980068001771212 ; FFMA R18, R18, R23, R13 ;
    dq 0x59800b0000770805 ; FFMA R5, R8, R7, R22 ;
    dq 0x59800d0000b7040b ; FFMA R11, R4, R11, R26 ;
    dq 0x001f8400e62407f0 ; [control word]
    dq 0x5980030000771006 ; FFMA R6, R16, R7.reuse, R6 ;
    dq 0x5080000000470b0c ; MUFU.RCP R12, R11 ;
    dq 0x59800c0000771919 ; FFMA R25, R25, R7, R24 ;
    dq 0x001f8801fc2007e1 ; [control word]
    dq 0x5980090000770907 ; FFMA R7, R9, R7, R18 ;
    dq 0x5980028000470a0a ; FFMA R10, R10, R4, R5 ;
    dq 0x4c10800005080308 ; @!P0 IADD R8.CC, R3, c[0x0][0x140] ;
    dq 0x001f8800fc2007e1 ; [control word]
    dq 0x5980030000471305 ; FFMA R5, R19, R4, R6 ;
    dq 0x59800c8000470f06 ; FFMA R6, R15, R4, R25 ;
    dq 0x5980038000471d07 ; FFMA R7, R29, R4, R7 ;
    dq 0x001f8402fc2007e1 ; [control word]
    dq 0x4c1008000518ff09 ; @!P0 IADD.X R9, RZ, c[0x0][0x144] ;
    dq 0x5c68000000c70a04 ; FMUL R4, R10, R12 ;
    dq 0x5c68000000c70505 ; FMUL R5, R5, R12 ;
    dq 0x0003c400fc4007e1 ; [control word]
    dq 0x5c68000000c70606 ; FMUL R6, R6, R12 ;
    dq 0x5c68000000c70707 ; FMUL R7, R7, R12 ;
    dq 0xeede200000080804 ; @!P0 STG.E.128 [R8], R4 ;
    dq 0x003fc400fe0007fd ; [control word]
    dq 0xe30000000008000f ; @!P0 EXIT ;
    dq 0x5c62478000570403 ; FMNMX R3, |R4|, |R5|, !PT ;
    dq 0xef17007cf0470609 ; SHFL.BFLY PT, R9, R6, 0x4, 0x1f ;
    dq 0x001fc000fec007f0 ; [control word]
    dq 0x5c62478000770608 ; FMNMX R8, |R6|, |R7|, !PT ;
    dq 0xef17007cf047070c ; SHFL.BFLY PT, R12, R7, 0x4, 0x1f ;
    dq 0x5c6007800087030b ; FMNMX R11, R3, R8, !PT ;
    dq 0x001cfc00e22007f4 ; [control word]
    dq 0xef17007cf0470403 ; SHFL.BFLY PT, R3, R4, 0x4, 0x1f ;
    dq 0xef17007cf0470b0a ; SHFL.BFLY PT, R10, R11, 0x4, 0x1f ;
    dq 0xef17007cf0470508 ; SHFL.BFLY PT, R8, R5, 0x4, 0x1f ;
    dq 0x001f9000e2200fe4 ; [control word]
    dq 0x5c60078000a70b10 ; FMNMX R16, R11, R10, !PT ;
    dq 0xef17007cf027100e ; SHFL.BFLY PT, R14, R16, 0x2, 0x1f ;
    dq 0x5c5800000097060a ; FADD R10, R6, R9 ;
    dq 0x005fc000ea8007f0 ; [control word]
    dq 0x5c58000000370403 ; FADD R3, R4, R3 ;
    dq 0xef17007cf0270a0f ; SHFL.BFLY PT, R15, R10, 0x2, 0x1f ;
    dq 0x5c58000000870509 ; FADD R9, R5, R8 ;
    dq 0x001df400fe000734 ; [control word]
    dq 0xef17007cf027030d ; SHFL.BFLY PT, R13, R3, 0x2, 0x1f ;
    dq 0x5c58000000c7070c ; FADD R12, R7, R12 ;
    dq 0xef17007cf027090b ; SHFL.BFLY PT, R11, R9, 0x2, 0x1f ;
    dq 0x009fc000e2800ff0 ; [control word]
    dq 0x5c60078000e71011 ; FMNMX R17, R16, R14, !PT ;
    dq 0xef17007cf0270c0e ; SHFL.BFLY PT, R14, R12, 0x2, 0x1f ;
    dq 0x5c58000000f70a0f ; FADD R15, R10, R15 ;
    dq 0x001fd002fe000754 ; [control word]
    dq 0xef17007cf0171112 ; SHFL.BFLY PT, R18, R17, 0x1, 0x1f ;
    dq 0x5c58000000d70308 ; FADD R8, R3, R13 ;
    dq 0xef17007cf0170f10 ; SHFL.BFLY PT, R16, R15, 0x1, 0x1f ;
    dq 0x003fc000e7a047f0 ; [control word]
    dq 0x5c58000000b7090b ; FADD R11, R9, R11 ;
    dq 0xef17007cf017080d ; SHFL.BFLY PT, R13, R8, 0x1, 0x1f ;
    dq 0x5c58000000e70c0e ; FADD R14, R12, R14 ;
    dq 0x001d4804fe000714 ; [control word]
    dq 0xef17007cf0170b0a ; SHFL.BFLY PT, R10, R11, 0x1, 0x1f ;
    dq 0x5c60078001271103 ; FMNMX R3, R17, R18, !PT ;
    dq 0xef17007cf0170e0c ; SHFL.BFLY PT, R12, R14, 0x1, 0x1f ;
    dq 0x001f9400ee2207f0 ; [control word]
    dq 0x3828000000170212 ; SHR.U32 R18, R2.reuse, 0x1 ;
    dq 0x5080000000470309 ; MUFU.RCP R9, R3 ;
    dq 0x0400000001070211 ; LOP32I.AND R17, R2, 0x10 ;
    dq 0x011f8400fc2007f6 ; [control word]
    dq 0x0400000000471213 ; LOP32I.AND R19, R18, 0x4 ;
    dq 0x5c18010001371113 ; ISCADD R19, R17, R19, 0x2 ;
    dq 0x38680042fe070911 ; FMUL R17, R9, 127 ;
    dq 0x001f8400fc2017e1 ; [control word]
    dq 0x5c58000000d7080d ; FADD R13, R8, R13 ;
    dq 0x5c58000001070f10 ; FADD R16, R15, R16 ;
    dq 0x0400000000770212 ; LOP32I.AND R18, R2, 0x7 ;
    dq 0x009f8400fc200ff2 ; [control word]
    dq 0x5c58000000a70b0a ; FADD R10, R11, R10 ;
    dq 0x5ba401800ff71111 ; FCMP R17, R17, RZ, R3 ;
    dq 0x5c58000000c70e0c ; FADD R12, R14, R12 ;
    dq 0x001fc000fe4007e4 ; [control word]
    dq 0x5c58000001070d0d ; FADD R13, R13, R16 ;
    dq 0x5c68000001170505 ; FMUL R5, R5, R17 ;
    dq 0x5c18018001371209 ; ISCADD R9, R18, R19, 0x3 ;
    dq 0x001f8400fe200711 ; [control word]
    dq 0x5cb0000000571a05 ; F2I.S32.F32 R5, R5 ;
    dq 0x5c58000000c70a0a ; FADD R10, R10, R12 ;
    dq 0x3828000000370202 ; SHR.U32 R2, R2, 0x3 ;
    dq 0x001cc880fe0007e2 ; [control word]
    dq 0x5c68000001170408 ; FMUL R8, R4, R17 ;
    dq 0x5c68000001170606 ; FMUL R6, R6, R17.reuse ;
    dq 0x5cb0000000871a08 ; F2I.S32.F32 R8, R8 ;
    dq 0x001fc000ea4007f0 ; [control word]
    dq 0x5c68000001170707 ; FMUL R7, R7, R17 ;
    dq 0x5cb0000000671a06 ; F2I.S32.F32 R6, R6 ;
    dq 0x5c58000000a70d0a ; FADD R10, R13, R10 ;
    dq 0x001e4440fe000272 ; [control word]
    dq 0x5cb0000000771a0b ; F2I.S32.F32 R11, R7 ;
    dq 0x5c18010000270002 ; ISCADD R2, R0.reuse, R2, 0x2 ;
    dq 0x5ca8000000a7090a ; F2F.F16.F32 R10, R10 ;
    dq 0x001e4400fc4007e1 ; [control word]
    dq 0x5c18038000970004 ; ISCADD R4, R0, R9, 0x7 ;
    dq 0x1e03c01020470300 ; FMUL32I R0, R3, 0.0078740157186985015869 ;
    dq 0x5ca8000000070900 ; F2F.F16.F32 R0, R0 ;
    dq 0x001fc440fe200ff1 ; [control word]
    dq 0x3821038007f70503 ; IMNMX R3, R5, 0x7f, PT ;
    dq 0x3828000001d70209 ; SHR.U32 R9, R2.reuse, 0x1d ;
    dq 0x4c18818007670202 ; ISCADD R2.CC, R2, c[0x0][0x1d8], 0x3 ;
    dq 0x011fc404fc2017f1 ; [control word]
    dq 0x3821038007f70808 ; IMNMX R8, R8, 0x7f, PT ;
    dq 0x3821038007f70607 ; IMNMX R7, R6, 0x7f, PT ;
    dq 0x3821038007f70b0b ; IMNMX R11, R11, 0x7f, PT ;
    dq 0x021c4400fe0007e2 ; [control word]
    dq 0x392107fff8170306 ; IMNMX R6, R3, -0x7f, !PT ;
    dq 0x4c10080007770903 ; IADD.X R3, R9, c[0x0][0x1dc] ;
    dq 0x5ca8018000a70609 ; F2F.F32.F16.RZ R9, R10 ;
    dq 0x001fc400e62007f0 ; [control word]
    dq 0x392107fff8170805 ; IMNMX R5, R8, -0x7f, !PT ;
    dq 0x5ca8018000070608 ; F2F.F32.F16.RZ R8, R0 ;
    dq 0x5b6a03800ff71207 ; ISETP.NE.U32.AND P0, PT, R18, RZ, PT ;
    dq 0x001fc800fc2007f1 ; [control word]
    dq 0x392107fff8170707 ; IMNMX R7, R7, -0x7f, !PT ;
    dq 0x392107fff8170b0c ; IMNMX R12, R11, -0x7f, !PT ;
    dq 0x4c10800007470404 ; IADD R4.CC, R4, c[0x0][0x1d0] ;
    dq 0x003f9000fc2007f3 ; [control word]
    dq 0x36c0030004070506 ; PRMT R6, R5, 0x40, R6 ;
    dq 0x36c0060004070707 ; PRMT R7, R7, 0x40, R12 ;
    dq 0x3868003e00070909 ; FMUL R9, R9, 0.125 ;
    dq 0x001f8802fe2007f0 ; [control word]
    dq 0x4c1008000757ff05 ; IADD.X R5, RZ, c[0x0][0x1d4] ;
    dq 0xeedd200000080208 ; @!P0 STG.E.64 [R2], R8 ;
    dq 0x36c0038541070606 ; PRMT R6, R6, 0x5410, R7 ;
    dq 0x001ffc00ffe007f1 ; [control word]
    dq 0xeedc200000070406 ; STG.E [R4], R6 ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x1878 ;
