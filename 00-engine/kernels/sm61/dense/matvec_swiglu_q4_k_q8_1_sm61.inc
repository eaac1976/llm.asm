; ============================================================================
; matvec_swiglu_q4_k_q8_1_sm61.inc - SM61 SASS for k_matvec_swiglu_q4_k_q8_1
; Generated from /tmp/matvec_swiglu_q4_k_q8_1_sm61.cubin (1920 bytes)
; ============================================================================
align 256
k_matvec_swiglu_q4_k_q8_1_sm61:
    dq 0x001cfc00e22007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0xf0c8000002170002 ; S2R R2, SR_TID.X ;
    dq 0xf0c8000002570003 ; S2R R3, SR_CTAID.X ;
    dq 0x001fb402fec00ff6 ; [control word]
    dq 0x3828000000570200 ; SHR.U32 R0, R2, 0x5 ;
    dq 0x5c18018000070300 ; ISCADD R0, R3, R0, 0x3 ;
    dq 0x4b6c038005670007 ; ISETP.GE.U32.AND P0, PT, R0, c[0x0][0x158], PT ;
    dq 0x001f8400ffa007eb ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x4c98078005870005 ; MOV R5, c[0x0][0x160] ;
    dq 0x001f8400fe2007e5 ; [control word]
    dq 0x0400000001f70202 ; LOP32I.AND R2, R2, 0x1f ;
    dq 0x5b007f8000570003 ; XMAD R3, R0, R5, RZ ;
    dq 0x4c18818005470210 ; ISCADD R16.CC, R2, c[0x0][0x150], 0x3 ;
    dq 0x001f8800fc2007e1 ; [control word]
    dq 0x5b007f8800570004 ; XMAD R4, R0, R5.H1, RZ ;
    dq 0x5b207f8800570009 ; XMAD R9, R0.H1, R5.H1, RZ ;
    dq 0x5b007f8000570006 ; XMAD R6, R0, R5, RZ ;
    dq 0x001f8400fc2007f1 ; [control word]
    dq 0x5b2801800057000a ; XMAD.CHI R10, R0.H1, R5, R3 ;
    dq 0x3828000000370203 ; SHR.U32 R3, R2, 0x3 ;
    dq 0x5b007fa800570007 ; XMAD.MRG R7, R0, R5.H1, RZ ;
    dq 0x001fc400fc2007f3 ; [control word]
    dq 0x4c1008000557ff1b ; IADD.X R27, RZ, c[0x0][0x154] ;
    dq 0x5cc004a000470a04 ; IADD3.RS R4, R10, R4, R9 ;
    dq 0x5b007f800057000a ; XMAD R10, R0, R5, RZ ;
    dq 0x001f8400fe2007e1 ; [control word]
    dq 0x3828000001c70319 ; SHR.U32 R25, R3, 0x1c ;
    dq 0x5b30031800770006 ; XMAD.PSL.CBCC R6, R0.H1, R7.H1, R6 ;
    dq 0x4c18820005c70318 ; ISCADD R24.CC, R3, c[0x0][0x170], 0x4 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5b007f8000570007 ; XMAD R7, R0, R5, RZ ;
    dq 0x5b007fa800570009 ; XMAD.MRG R9, R0, R5.H1, RZ ;
    dq 0x5b007f8800570008 ; XMAD R8, R0, R5.H1, RZ ;
    dq 0x001f8400fc2007e2 ; [control word]
    dq 0x5b2805000057000a ; XMAD.CHI R10, R0.H1, R5, R10 ;
    dq 0x4c10080005d71919 ; IADD.X R25, R25, c[0x0][0x174] ;
    dq 0x4c1080000527060e ; IADD R14.CC, R6, c[0x0][0x148] ;
    dq 0x001f8c00fe2007e1 ; [control word]
    dq 0x5b207f8800570005 ; XMAD R5, R0.H1, R5.H1, RZ ;
    dq 0x5b30039800970007 ; XMAD.PSL.CBCC R7, R0.H1, R9.H1, R7 ;
    dq 0x384800000027020c ; SHL R12, R2, 0x2 ;
    dq 0x001f8400fc2007f1 ; [control word]
    dq 0x4c1008000537040f ; IADD.X R15, R4, c[0x0][0x14c] ;
    dq 0x5cc002a000870a08 ; IADD3.RS R8, R10, R8, R5 ;
    dq 0x4c10800005a7071a ; IADD R26.CC, R7, c[0x0][0x168] ;
    dq 0x001f8400fc8007f1 ; [control word]
    dq 0x4c9807800577001c ; MOV R28, c[0x0][0x15c] ;
    dq 0x3828000001e70205 ; SHR.U32 R5, R2, 0x1e ;
    dq 0x4c10080005b70807 ; IADD.X R7, R8, c[0x0][0x16c] ;
    dq 0x001f9040fe2007f1 ; [control word]
    dq 0x5c10800000e70c08 ; IADD R8.CC, R12, R14 ;
    dq 0x3828000000171c04 ; SHR.U32 R4, R28.reuse, 0x1 ;
    dq 0x3828000000871c1c ; SHR.U32 R28, R28, 0x8 ;
    dq 0x001fc400fe2007e1 ; [control word]
    dq 0x5c10080000f70511 ; IADD.X R17, R5, R15 ;
    dq 0x5c10800001a70c0c ; IADD R12.CC, R12, R26 ;
    dq 0x5c18018000470304 ; ISCADD R4, R3, R4, 0x3 ;
    dq 0x001f9800fc2007e4 ; [control word]
    dq 0x5b6a03800ff71c07 ; ISETP.NE.U32.AND P0, PT, R28, RZ, PT ;
    dq 0x5c10080000770505 ; IADD.X R5, R5, R7 ;
    dq 0x5c10800000e7040e ; IADD R14.CC, R4, R14 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5c10080000f7ff0f ; IADD.X R15, RZ, R15 ;
    dq 0x5c10800001a7041a ; IADD R26.CC, R4, R26 ;
    dq 0x5c9807800ff70003 ; MOV R3, RZ ;
    dq 0x001fd800fe0007e4 ; [control word]
    dq 0x5c9807800ff70006 ; MOV R6, RZ ;
    dq 0x5c1008000077ff07 ; IADD.X R7, RZ, R7 ;
    dq 0xe24000003908000f ; @!P0 BRA 0x5d0 ;
    dq 0x001fc400fe0007f6 ; [control word]
    dq 0x5c98078000870004 ; MOV R4, R8 ;
    dq 0x5c98078000470014 ; MOV R20, R4 ;
    dq 0xeed5200000070e16 ; LDG.E.64 R22, [R14] ;
    dq 0x001fc000fe4007f0 ; [control word]
    dq 0x5c98078001170015 ; MOV R21, R17 ;
    dq 0xeed6200000071808 ; LDG.E.128 R8, [R24] ;
    dq 0x5c98078001070012 ; MOV R18, R16 ;
    dq 0x001ec800fe4007b1 ; [control word]
    dq 0xeed420000007140d ; LDG.E R13, [R20] ;
    dq 0x5c98078001b70013 ; MOV R19, R27 ;
    dq 0xeed5200000071212 ; LDG.E.64 R18, [R18] ;
    dq 0x001f9400fe2307f0 ; [control word]
    dq 0x0400f0f0f0f70d1d ; LOP32I.AND R29, R13.reuse, 0xf0f0f0f ;
    dq 0x5ca8018001670615 ; F2F.F32.F16.RZ R21, R22 ;
    dq 0x3828000000470d0d ; SHR.U32 R13, R13, 0x4 ;
    dq 0x001fd400fe2007f1 ; [control word]
    dq 0x53faff8001271d1e ; IDP.4A.S8.S8 R30, R29, R18, RZ ;
    dq 0x040000000ff7171d ; LOP32I.AND R29, R23, 0xff ;
    dq 0x0400f0f0f0f70d0d ; LOP32I.AND R13, R13, 0xf0f0f0f ;
    dq 0x001f8440fec607f1 ; [control word]
    dq 0x5b007f8001d71e1f ; XMAD R31, R30.reuse, R29.reuse, RZ ;
    dq 0x5b007fa801d71e14 ; XMAD.MRG R20, R30.reuse, R29.H1, RZ ;
    dq 0x5b300f9801471e14 ; XMAD.PSL.CBCC R20, R30.H1, R20.H1, R31 ;
    dq 0x181fc400fec007f1 ; [control word]
    dq 0x53faff8001370d1e ; IDP.4A.S8.S8 R30, R13, R19, RZ ;
    dq 0x36c07f844417170d ; PRMT R13, R23, 0x4441, RZ ;
    dq 0x5b007f8000d71e1d ; XMAD R29, R30.reuse, R13.reuse, RZ ;
    dq 0x001fc000e2c207f0 ; [control word]
    dq 0x5b007fa800d71e1f ; XMAD.MRG R31, R30.reuse, R13.H1, RZ ;
    dq 0x5cb8000001472a0d ; I2F.F32.S32 R13, R20 ;
    dq 0x5b300e9801f71e1d ; XMAD.PSL.CBCC R29, R30.H1, R31.H1, R29 ;
    dq 0x001c4401fe0007f2 ; [control word]
    dq 0x5ca8038001670614 ; F2F.F32.F16.RZ R20, R22.H1 ;
    dq 0x5c68000000d7081f ; FMUL R31, R8, R13 ;
    dq 0x5cb8000001d72a1d ; I2F.F32.S32 R29, R29 ;
    dq 0x001fc401fcc007fd ; [control word]
    dq 0x010470000007f00d ; MOV32I R13, 0x47000000 ;
    dq 0x59800f8001d70a1e ; FFMA R30, R10, R29, R31 ;
    dq 0x5980018001e71503 ; FFMA R3, R21, R30, R3 ;
    dq 0x001fc440fea007f1 ; [control word]
    dq 0x0104b0000007f01e ; MOV32I R30, 0x4b000000 ;
    dq 0x36c0068763471715 ; PRMT R21, R23.reuse, 0x7634, R13 ;
    dq 0x36c00f0765271717 ; PRMT R23, R23, 0x7652, R30 ;
    dq 0x001fd800fc2007f5 ; [control word]
    dq 0x3958004700071515 ; FADD R21, R21, -32768 ;
    dq 0x3958004b00071717 ; FADD R23, R23, -8388608 ;
    dq 0x5c68000001570b15 ; FMUL R21, R11, R21 ;
    dq 0x001fc400fe2007f6 ; [control word]
    dq 0x59800a8001770915 ; FFMA R21, R9, R23, R21 ;
    dq 0x5981018001571403 ; FFMA R3, R20, -R21, R3 ;
    dq 0x5c98078001a70014 ; MOV R20, R26 ;
    dq 0x041f9800f64007f2 ; [control word]
    dq 0x5c98078000770015 ; MOV R21, R7 ;
    dq 0xeed5200000071414 ; LDG.E.64 R20, [R20] ;
    dq 0x36c006876347150d ; PRMT R13, R21, 0x7634, R13 ;
    dq 0x001fc800fe2007f6 ; [control word]
    dq 0x3958004700070d0d ; FADD R13, R13, -32768 ;
    dq 0x5c68000000d70b0b ; FMUL R11, R11, R13 ;
    dq 0x5c9807800057000d ; MOV R13, R5 ;
    dq 0x001f9800fec000b1 ; [control word]
    dq 0xeed4200000070c0d ; LDG.E R13, [R12] ;
    dq 0x36c00f076527151e ; PRMT R30, R21, 0x7652, R30 ;
    dq 0x3958004b00071e1e ; FADD R30, R30, -8388608 ;
    dq 0x001fc440fe2007f1 ; [control word]
    dq 0x5980058001e7090b ; FFMA R11, R9, R30, R11 ;
    dq 0x040000000ff71509 ; LOP32I.AND R9, R21.reuse, 0xff ;
    dq 0x36c07f8444171515 ; PRMT R21, R21, 0x4441, RZ ;
    dq 0x001f9800fe2007f6 ; [control word]
    dq 0x1c10000002070e0e ; IADD32I R14.CC, R14, 0x20 ;
    dq 0x5c10080000f7ff0f ; IADD.X R15, RZ, R15 ;
    dq 0x1c10000008070404 ; IADD32I R4.CC, R4, 0x80 ;
    dq 0x001fd400fe2007f1 ; [control word]
    dq 0x5c1008000117ff11 ; IADD.X R17, RZ, R17 ;
    dq 0x1c10000010071010 ; IADD32I R16.CC, R16, 0x100 ;
    dq 0x1c0ffffffff71c1c ; IADD32I R28, R28, -0x1 ;
    dq 0x001f9400fe2007f1 ; [control word]
    dq 0x5c10080001b7ff1b ; IADD.X R27, RZ, R27 ;
    dq 0x1c10000004071818 ; IADD32I R24.CC, R24, 0x40 ;
    dq 0x5b6a03800ff71c07 ; ISETP.NE.U32.AND P0, PT, R28, RZ, PT ;
    dq 0x001fc400fec007f1 ; [control word]
    dq 0x5c1008000197ff19 ; IADD.X R25, RZ, R25 ;
    dq 0x1c10000002071a1a ; IADD32I R26.CC, R26, 0x20 ;
    dq 0x5c1008000077ff07 ; IADD.X R7, RZ, R7 ;
    dq 0x041f8400fee00ff6 ; [control word]
    dq 0x1c10000008070c0c ; IADD32I R12.CC, R12, 0x80 ;
    dq 0x5c1008000057ff05 ; IADD.X R5, RZ, R5 ;
    dq 0x0400f0f0f0f70d17 ; LOP32I.AND R23, R13, 0xf0f0f0f ;
    dq 0x001fd400fe2007f5 ; [control word]
    dq 0x3828000000470d16 ; SHR.U32 R22, R13, 0x4 ;
    dq 0x53faff8001271717 ; IDP.4A.S8.S8 R23, R23, R18, RZ ;
    dq 0x0400f0f0f0f71616 ; LOP32I.AND R22, R22, 0xf0f0f0f ;
    dq 0x001f9400fe2607f1 ; [control word]
    dq 0x5b007f8000971712 ; XMAD R18, R23.reuse, R9.reuse, RZ ;
    dq 0x5b007fa800971709 ; XMAD.MRG R9, R23, R9.H1, RZ ;
    dq 0x53faff8001371613 ; IDP.4A.S8.S8 R19, R22, R19, RZ ;
    dq 0x001c44c0fe0007f2 ; [control word]
    dq 0x5b30091800971717 ; XMAD.PSL.CBCC R23, R23.H1, R9.H1, R18 ;
    dq 0x5b007f8001571309 ; XMAD R9, R19.reuse, R21.reuse, RZ ;
    dq 0x5cb8000001772a17 ; I2F.F32.S32 R23, R23 ;
    dq 0x001cc400fe4207f6 ; [control word]
    dq 0x5b007fa801571312 ; XMAD.MRG R18, R19.reuse, R21.H1, RZ ;
    dq 0x5b30049801271313 ; XMAD.PSL.CBCC R19, R19.H1, R18.H1, R9 ;
    dq 0x5cb8000001372a13 ; I2F.F32.S32 R19, R19 ;
    dq 0x005fc000e3a00ff0 ; [control word]
    dq 0x5c68000001770809 ; FMUL R9, R8, R23 ;
    dq 0x5ca8018001470608 ; F2F.F32.F16.RZ R8, R20 ;
    dq 0x5980048001370a0d ; FFMA R13, R10, R19, R9 ;
    dq 0x005fc001fcc00736 ; [control word]
    dq 0x5ca8038001470609 ; F2F.F32.F16.RZ R9, R20.H1 ;
    dq 0x5980030000d70806 ; FFMA R6, R8, R13, R6 ;
    dq 0x5981030000b70906 ; FFMA R6, R9, -R11, R6 ;
    dq 0x001c3400fe0007fd ; [control word]
    dq 0xe2400fffc800000f ; @P0 BRA 0x250 ;
    dq 0x5b6a03800ff70207 ; ISETP.NE.U32.AND P0, PT, R2, RZ, PT ;
    dq 0xef17007cf1070304 ; SHFL.BFLY PT, R4, R3, 0x10, 0x1f ;
    dq 0x001c4401fe80073d ; [control word]
    dq 0xef17007cf1070605 ; SHFL.BFLY PT, R5, R6, 0x10, 0x1f ;
    dq 0x5c58000000370404 ; FADD R4, R4, R3 ;
    dq 0xef17007cf0870407 ; SHFL.BFLY PT, R7, R4, 0x8, 0x1f ;
    dq 0x003fd000e7e017f4 ; [control word]
    dq 0x5c58000000670505 ; FADD R5, R5, R6 ;
    dq 0xef17007cf0870508 ; SHFL.BFLY PT, R8, R5, 0x8, 0x1f ;
    dq 0x5c58000000770407 ; FADD R7, R4, R7 ;
    dq 0x001cfc02fc800711 ; [control word]
    dq 0xef17007cf0470709 ; SHFL.BFLY PT, R9, R7, 0x4, 0x1f ;
    dq 0x5c58000000870508 ; FADD R8, R5, R8 ;
    dq 0xef17007cf047080a ; SHFL.BFLY PT, R10, R8, 0x4, 0x1f ;
    dq 0x005fd000e2200ff4 ; [control word]
    dq 0x5c58000000970709 ; FADD R9, R7, R9 ;
    dq 0xef17007cf0270903 ; SHFL.BFLY PT, R3, R9, 0x2, 0x1f ;
    dq 0x5c58000000a7080a ; FADD R10, R8, R10 ;
    dq 0x001c4401fe80073f ; [control word]
    dq 0xef17007cf0270a0b ; SHFL.BFLY PT, R11, R10, 0x2, 0x1f ;
    dq 0x5c58000000370903 ; FADD R3, R9, R3 ;
    dq 0xef17007cf0170304 ; SHFL.BFLY PT, R4, R3, 0x1, 0x1f ;
    dq 0x003fc0002be017e4 ; [control word]
    dq 0x5c58000000b70a0b ; FADD R11, R10, R11 ;
    dq 0xef17007cf0170b05 ; SHFL.BFLY PT, R5, R11, 0x1, 0x1f ;
    dq 0x5c58000000470307 ; FADD R7, R3, R4 ;
    dq 0x001fd802fec007fd ; [control word]
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x1e0bfb8aa3b70702 ; FMUL32I R2, R7, -1.4426950216293334961 ;
    dq 0x396007c2a0070202 ; FMNMX R2, R2, -80, !PT ;
    dq 0x001fd800fda007f6 ; [control word]
    dq 0x386003c2a0070202 ; FMNMX R2, R2, 80, PT ;
    dq 0x37be03c2fc070207 ; FSETP.GEU.AND P0, PT, R2, -126, PT ;
    dq 0x3868003f00080202 ; @!P0 FMUL R2, R2, 0.5 ;
    dq 0x003f9800e3a007e2 ; [control word]
    dq 0x5c90008000270006 ; RRO.EX2 R6, R2 ;
    dq 0x5080000000270602 ; MUFU.EX2 R2, R6 ;
    dq 0x5c68000000280202 ; @!P0 FMUL R2, R2, R2 ;
    dq 0x001f8400e22007e2 ; [control word]
    dq 0x3858003f80070204 ; FADD R4, R2, 1 ;
    dq 0x5080000000470404 ; MUFU.RCP R4, R4 ;
    dq 0x3828000001e70003 ; SHR.U32 R3, R0, 0x1e ;
    dq 0x003f9400fc2027f1 ; [control word]
    dq 0x5c58000000570b05 ; FADD R5, R11, R5 ;
    dq 0x4c18810005070002 ; ISCADD R2.CC, R0, c[0x0][0x140], 0x2 ;
    dq 0x5c68000000470700 ; FMUL R0, R7, R4 ;
    dq 0x001fc400fc4007e1 ; [control word]
    dq 0x4c10080005170303 ; IADD.X R3, R3, c[0x0][0x144] ;
    dq 0x5c68000000070500 ; FMUL R0, R5, R0 ;
    dq 0xeedc200000070200 ; STG.E [R2], R0 ;
    dq 0x001f8000ffe007ff ; [control word]
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x770 ;
    dq 0x50b0000000070f00 ; NOP;
