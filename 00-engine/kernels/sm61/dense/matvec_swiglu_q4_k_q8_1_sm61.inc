; ============================================================================
; matvec_swiglu_q4_k_q8_1_sm61.inc - SM61 SASS for k_matvec_swiglu_q4_k_q8_1
; Generated from /tmp/inst_matvec_swiglu_q4_k_q8_1.cubin (3520 bytes)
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
    dq 0x4c98078005870003 ; MOV R3, c[0x0][0x160] ;
    dq 0x001f8400fc2007e5 ; [control word]
    dq 0x0400000001f70202 ; LOP32I.AND R2, R2, 0x1f ;
    dq 0x5b007f8000370006 ; XMAD R6, R0, R3, RZ ;
    dq 0x5b007f8800370004 ; XMAD R4, R0, R3.H1, RZ ;
    dq 0x001fc400fc6007f1 ; [control word]
    dq 0x5b207f8800370009 ; XMAD R9, R0.H1, R3.H1, RZ ;
    dq 0x4c1881800547020a ; ISCADD R10.CC, R2, c[0x0][0x150], 0x3 ;
    dq 0x5b2803000037000b ; XMAD.CHI R11, R0.H1, R3, R6 ;
    dq 0x001fcc00fc2007e1 ; [control word]
    dq 0x3828000000370206 ; SHR.U32 R6, R2, 0x3 ;
    dq 0x5b007f8000370005 ; XMAD R5, R0, R3, RZ ;
    dq 0x5b007fa800370007 ; XMAD.MRG R7, R0, R3.H1, RZ ;
    dq 0x001fc400fc2007e1 ; [control word]
    dq 0x5cc004a000470b04 ; IADD3.RS R4, R11, R4, R9 ;
    dq 0x4c1008000557ff0b ; IADD.X R11, RZ, c[0x0][0x154] ;
    dq 0x5b007f8000370009 ; XMAD R9, R0, R3, RZ ;
    dq 0x001f8400fe2007e1 ; [control word]
    dq 0x3828000001c7061f ; SHR.U32 R31, R6, 0x1c ;
    dq 0x5b30029800770007 ; XMAD.PSL.CBCC R7, R0.H1, R7.H1, R5 ;
    dq 0x4c18820005c70618 ; ISCADD R24.CC, R6, c[0x0][0x170], 0x4 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5b007fa80037000e ; XMAD.MRG R14, R0, R3.H1, RZ ;
    dq 0x5b007f8800370008 ; XMAD R8, R0, R3.H1, RZ ;
    dq 0x5b28048000370009 ; XMAD.CHI R9, R0.H1, R3, R9 ;
    dq 0x001f8400fc2007e2 ; [control word]
    dq 0x5b207f8800370003 ; XMAD R3, R0.H1, R3.H1, RZ ;
    dq 0x4c10080005d71f1f ; IADD.X R31, R31, c[0x0][0x174] ;
    dq 0x4c10800005270707 ; IADD R7.CC, R7, c[0x0][0x148] ;
    dq 0x001f8400fc6007f2 ; [control word]
    dq 0x5b30029800e70005 ; XMAD.PSL.CBCC R5, R0.H1, R14.H1, R5 ;
    dq 0x5cc001a000870903 ; IADD3.RS R3, R9, R8, R3 ;
    dq 0x4c1008000537040e ; IADD.X R14, R4, c[0x0][0x14c] ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x4c10800005a70509 ; IADD R9.CC, R5, c[0x0][0x168] ;
    dq 0x3848000000270210 ; SHL R16, R2, 0x2 ;
    dq 0x4c9807800577000d ; MOV R13, c[0x0][0x15c] ;
    dq 0x001fc400fc2007e3 ; [control word]
    dq 0x3828000001e70211 ; SHR.U32 R17, R2, 0x1e ;
    dq 0x4c10080005b7030c ; IADD.X R12, R3, c[0x0][0x16c] ;
    dq 0x5c10800000771004 ; IADD R4.CC, R16, R7 ;
    dq 0x001fc400fc2007e5 ; [control word]
    dq 0x3828000000170d03 ; SHR.U32 R3, R13, 0x1 ;
    dq 0x5c10080000e71105 ; IADD.X R5, R17, R14 ;
    dq 0x5c10800000971010 ; IADD R16.CC, R16, R9 ;
    dq 0x001f8400fc8007f1 ; [control word]
    dq 0x5c18018000370608 ; ISCADD R8, R6, R3, 0x3 ;
    dq 0x3828000000870d03 ; SHR.U32 R3, R13, 0x8 ;
    dq 0x5c10080000c71111 ; IADD.X R17, R17, R12 ;
    dq 0x001f8400fca007f1 ; [control word]
    dq 0x5c10800000770806 ; IADD R6.CC, R8, R7 ;
    dq 0x366c038000270307 ; ISETP.GE.U32.AND P0, PT, R3, 0x2, PT ;
    dq 0x5c10080000e7ff07 ; IADD.X R7, RZ, R14 ;
    dq 0x001f9400fc2007e1 ; [control word]
    dq 0x5c10800000970808 ; IADD R8.CC, R8, R9 ;
    dq 0x5c9807800ff70017 ; MOV R23, RZ ;
    dq 0x5c9807800ff70009 ; MOV R9, RZ ;
    dq 0x001fc000fec007f0 ; [control word]
    dq 0x5c10080000c7ff19 ; IADD.X R25, RZ, R12 ;
    dq 0xe24000006408000f ; @!P0 BRA 0x878 ;
    dq 0x5c98078000470022 ; MOV R34, R4 ;
    dq 0x001fc800fe0007f1 ; [control word]
    dq 0xeed420000007100f ; LDG.E R15, [R16] ;
    dq 0x5c98078000570023 ; MOV R35, R5 ;
    dq 0xeed5200000070a0c ; LDG.E.64 R12, [R10] ;
    dq 0x001fc000f62007f0 ; [control word]
    dq 0x5c98078000670026 ; MOV R38, R6 ;
    dq 0xeed420000007220e ; LDG.E R14, [R34] ;
    dq 0x5c98078000770027 ; MOV R39, R7 ;
    dq 0x001ec400fe0007f2 ; [control word]
    dq 0xeed420000807221b ; LDG.E R27, [R34+0x80] ;
    dq 0x5c98078000870024 ; MOV R36, R8 ;
    dq 0xeed520000007261c ; LDG.E.64 R28, [R38] ;
    dq 0x001fc400f62007e2 ; [control word]
    dq 0x5c98078001970025 ; MOV R37, R25 ;
    dq 0xeed5200000072420 ; LDG.E.64 R32, [R36] ;
    dq 0x5c98078001870012 ; MOV R18, R24 ;
    dq 0x001fc400f62007f2 ; [control word]
    dq 0x5c98078001f70013 ; MOV R19, R31 ;
    dq 0xeed6200000071204 ; LDG.E.128 R4, [R18] ;
    dq 0x0104b0000007f01e ; MOV32I R30, 0x4b000000 ;
    dq 0x001fc400fc2007f3 ; [control word]
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x0400f0f0f0f70e15 ; LOP32I.AND R21, R14, 0xf0f0f0f ;
    dq 0x3828000000470e0e ; SHR.U32 R14, R14, 0x4 ;
    dq 0x001fc400fe8207f1 ; [control word]
    dq 0x0400f0f0f0f70f19 ; LOP32I.AND R25, R15.reuse, 0xf0f0f0f ;
    dq 0x040000000ff71d16 ; LOP32I.AND R22, R29, 0xff ;
    dq 0x0400f0f0f0f70e0e ; LOP32I.AND R14, R14, 0xf0f0f0f ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x53faff8000c71508 ; IDP.4A.S8.S8 R8, R21, R12, RZ ;
    dq 0x3828000000470f14 ; SHR.U32 R20, R15, 0x4 ;
    dq 0x36c07f8444171d0f ; PRMT R15, R29, 0x4441, RZ ;
    dq 0x181fc400fe2007f2 ; [control word]
    dq 0x53faff8000c7190c ; IDP.4A.S8.S8 R12, R25, R12, RZ ;
    dq 0x53faff8000d70e0e ; IDP.4A.S8.S8 R14, R14, R13, RZ ;
    dq 0x5b007f8001670819 ; XMAD R25, R8.reuse, R22.reuse, RZ ;
    dq 0x001fcc00fe0007f1 ; [control word]
    dq 0x5b007fa801670816 ; XMAD.MRG R22, R8, R22.H1, RZ ;
    dq 0x0400f0f0f0f71414 ; LOP32I.AND R20, R20, 0xf0f0f0f ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x001fc4c0fe2007e1 ; [control word]
    dq 0x040000000ff72115 ; LOP32I.AND R21, R33, 0xff ;
    dq 0x5b007f8000f70e18 ; XMAD R24, R14.reuse, R15.reuse, RZ ;
    dq 0x5b007fa800f70e0f ; XMAD.MRG R15, R14, R15.H1, RZ ;
    dq 0x181fc400fe4007f1 ; [control word]
    dq 0x5b300c9801670808 ; XMAD.PSL.CBCC R8, R8.H1, R22.H1, R25 ;
    dq 0x53faff8000d7140d ; IDP.4A.S8.S8 R13, R20, R13, RZ ;
    dq 0x5b007f8001570c19 ; XMAD R25, R12.reuse, R21.reuse, RZ ;
    dq 0x001fc000fe2007e1 ; [control word]
    dq 0x5b007fa801570c1a ; XMAD.MRG R26, R12, R21.H1, RZ ;
    dq 0x36c07f8444172114 ; PRMT R20, R33, 0x4441, RZ ;
    dq 0x5b300c1800f70e16 ; XMAD.PSL.CBCC R22, R14.H1, R15.H1, R24 ;
    dq 0x001ec400fe000714 ; [control word]
    dq 0x5cb8000000872a0e ; I2F.F32.S32 R14, R8 ;
    dq 0x5b300c9801a70c0f ; XMAD.PSL.CBCC R15, R12.H1, R26.H1, R25 ;
    dq 0xeed5200010070a18 ; LDG.E.64 R24, [R10+0x100] ;
    dq 0x001fc000e62607f0 ; [control word]
    dq 0x5b007f8001470d1a ; XMAD R26, R13.reuse, R20.reuse, RZ ;
    dq 0x5cb8000001672a0c ; I2F.F32.S32 R12, R22 ;
    dq 0x5b007fa801470d1f ; XMAD.MRG R31, R13, R20.H1, RZ ;
    dq 0x001fcc00fe0007bd ; [control word]
    dq 0xeed5200002072614 ; LDG.E.64 R20, [R38+0x20] ;
    dq 0x5b300d1801f70d1a ; XMAD.PSL.CBCC R26, R13.H1, R31.H1, R26 ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x001c5841fe000751 ; [control word]
    dq 0x5ca8018001c7060d ; F2F.F32.F16.RZ R13, R28 ;
    dq 0x5c68000000e7041f ; FMUL R31, R4.reuse, R14 ;
    dq 0x5cb8000000f72a0f ; I2F.F32.S32 R15, R15 ;
    dq 0x009fc000f6c217f0 ; [control word]
    dq 0x59800f8000c7060e ; FFMA R14, R6.reuse, R12, R31 ;
    dq 0xeed4200008071008 ; LDG.E R8, [R16+0x80] ;
    dq 0x59800b8000e70d1f ; FFMA R31, R13, R14, R23 ;
    dq 0x001ec401fe000151 ; [control word]
    dq 0x5cb8000001a72a0c ; I2F.F32.S32 R12, R26 ;
    dq 0x5c68000000f7040d ; FMUL R13, R4, R15 ;
    dq 0xeed5200002072416 ; LDG.E.64 R22, [R36+0x20] ;
    dq 0x009f8400fea017f0 ; [control word]
    dq 0x010470000007f01a ; MOV32I R26, 0x47000000 ;
    dq 0x5ca8038001c7061c ; F2F.F32.F16.RZ R28, R28.H1 ;
    dq 0x5980068000c70606 ; FFMA R6, R6, R12, R13 ;
    dq 0x001fc400feaa07f1 ; [control word]
    dq 0x36c00d0763471d04 ; PRMT R4, R29.reuse, 0x7634, R26.reuse ;
    dq 0x36c00d076347210c ; PRMT R12, R33, 0x7634, R26 ;
    dq 0x3958004700070404 ; FADD R4, R4, -32768 ;
    dq 0x001f8400fe8007f1 ; [control word]
    dq 0x3958004700070c0c ; FADD R12, R12, -32768 ;
    dq 0x36c00f0765271d1d ; PRMT R29, R29, 0x7652, R30 ;
    dq 0x5c68000000470704 ; FMUL R4, R7, R4 ;
    dq 0x001ff400e22007f0 ; [control word]
    dq 0x5c68000000c70707 ; FMUL R7, R7, R12 ;
    dq 0x5ca801800207060c ; F2F.F32.F16.RZ R12, R32 ;
    dq 0x3958004b00071d0e ; FADD R14, R29, -8388608 ;
    dq 0x001ec401fe0207f1 ; [control word]
    dq 0x5980020000e7051d ; FFMA R29, R5.reuse, R14, R4 ;
    dq 0x5980048000670c06 ; FFMA R6, R12, R6, R9 ;
    dq 0xeed620000407120c ; LDG.E.128 R12, [R18+0x40] ;
    dq 0x001fd800e2c007f0 ; [control word]
    dq 0x36c00f0765272121 ; PRMT R33, R33, 0x7652, R30 ;
    dq 0x5ca8038002070609 ; F2F.F32.F16.RZ R9, R32.H1 ;
    dq 0x3958004b00072121 ; FADD R33, R33, -8388608 ;
    dq 0x001fd040fe2007e1 ; [control word]
    dq 0x5980038002170507 ; FFMA R7, R5, R33, R7 ;
    dq 0x0400f0f0f0f71b05 ; LOP32I.AND R5, R27.reuse, 0xf0f0f0f ;
    dq 0x3828000000471b1b ; SHR.U32 R27, R27, 0x4 ;
    dq 0x001fc400fe200ff2 ; [control word]
    dq 0x5981030000770909 ; FFMA R9, R9, -R7, R6 ;
    dq 0x0400f0f0f0f71b1b ; LOP32I.AND R27, R27, 0xf0f0f0f ;
    dq 0x59810f8001d71c1d ; FFMA R29, R28, -R29, R31 ;
    dq 0x001fcc00fda007fd ; [control word]
    dq 0x1c0fffffffe70303 ; IADD32I R3, R3, -0x2 ;
    dq 0x366c038000270307 ; ISETP.GE.U32.AND P0, PT, R3, 0x2, PT ;
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x181fc400fec007e1 ; [control word]
    dq 0x53faff8001870505 ; IDP.4A.S8.S8 R5, R5, R24, RZ ;
    dq 0x040000000ff71504 ; LOP32I.AND R4, R21, 0xff ;
    dq 0x5b007f8000470506 ; XMAD R6, R5.reuse, R4.reuse, RZ ;
    dq 0x001fc000ffa007f1 ; [control word]
    dq 0x5b007fa800470504 ; XMAD.MRG R4, R5, R4.H1, RZ ;
    dq 0x53faff8001971b1b ; IDP.4A.S8.S8 R27, R27, R25, RZ ;
    dq 0x5b3003180047051c ; XMAD.PSL.CBCC R28, R5.H1, R4.H1, R6 ;
    dq 0x0000c400fe0007f3 ; [control word]
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x0400f0f0f0f70805 ; LOP32I.AND R5, R8, 0xf0f0f0f ;
    dq 0x5cb8000001c72a21 ; I2F.F32.S32 R33, R28 ;
    dq 0x181fc400fe2007e5 ; [control word]
    dq 0x36c07f8444171504 ; PRMT R4, R21, 0x4441, RZ ;
    dq 0x53faff8001870518 ; IDP.4A.S8.S8 R24, R5, R24, RZ ;
    dq 0x5b007f8000471b06 ; XMAD R6, R27.reuse, R4.reuse, RZ ;
    dq 0x001fd000fe2007f1 ; [control word]
    dq 0x040000000ff71705 ; LOP32I.AND R5, R23, 0xff ;
    dq 0x5b007fa800471b04 ; XMAD.MRG R4, R27, R4.H1, RZ ;
    dq 0x3828000000470808 ; SHR.U32 R8, R8, 0x4 ;
    dq 0x081fc000fe4007e1 ; [control word]
    dq 0x5b007f8000571807 ; XMAD R7, R24, R5, RZ ;
    dq 0x5b30031800471b1b ; XMAD.PSL.CBCC R27, R27.H1, R4.H1, R6 ;
    dq 0x5b007fa800571805 ; XMAD.MRG R5, R24.reuse, R5.H1, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5cb8000001b72a1b ; I2F.F32.S32 R27, R27 ;
    dq 0x1c10000004072606 ; IADD32I R6.CC, R38, 0x40 ;
    dq 0x0400f0f0f0f70820 ; LOP32I.AND R32, R8, 0xf0f0f0f ;
    dq 0x001fc400fc2007f3 ; [control word]
    dq 0x36c07f844417171f ; PRMT R31, R23, 0x4441, RZ ;
    dq 0x5b30039800571818 ; XMAD.PSL.CBCC R24, R24.H1, R5.H1, R7 ;
    dq 0x5c1008000277ff07 ; IADD.X R7, RZ, R39 ;
    dq 0x001fc400fea007f1 ; [control word]
    dq 0x1c10000010072204 ; IADD32I R4.CC, R34, 0x100 ;
    dq 0x53faff8001972020 ; IDP.4A.S8.S8 R32, R32, R25, RZ ;
    dq 0x5c1008000237ff05 ; IADD.X R5, RZ, R35 ;
    dq 0x001d4400fe0607f1 ; [control word]
    dq 0x5b007f8001f72022 ; XMAD R34, R32.reuse, R31.reuse, RZ ;
    dq 0x5b007fa801f72023 ; XMAD.MRG R35, R32, R31.H1, RZ ;
    dq 0x5cb8000001872a1f ; I2F.F32.S32 R31, R24 ;
    dq 0x201fc001fe4007e5 ; [control word]
    dq 0x1c10000004072408 ; IADD32I R8.CC, R36, 0x40 ;
    dq 0x5b3011180237201c ; XMAD.PSL.CBCC R28, R32.H1, R35.H1, R34 ;
    dq 0x36c00d0763471520 ; PRMT R32, R21, 0x7634, R26.reuse ;
    dq 0x001dc400fe000711 ; [control word]
    dq 0x5cb8000001c72a1c ; I2F.F32.S32 R28, R28 ;
    dq 0x36c00d0763471722 ; PRMT R34, R23, 0x7634, R26 ;
    dq 0x5ca801800147061a ; F2F.F32.F16.RZ R26, R20 ;
    dq 0x045fc400fda007f1 ; [control word]
    dq 0x5c1008000257ff19 ; IADD.X R25, RZ, R37 ;
    dq 0x1c10000010071010 ; IADD32I R16.CC, R16, 0x100 ;
    dq 0x5c68000002170c21 ; FMUL R33, R12, R33 ;
    dq 0x001fc400fe2007e1 ; [control word]
    dq 0x36c00f0765271515 ; PRMT R21, R21, 0x7652, R30 ;
    dq 0x3958004700072020 ; FADD R32, R32, -32768 ;
    dq 0x3958004700072222 ; FADD R34, R34, -32768 ;
    dq 0x001fc400e62027f0 ; [control word]
    dq 0x5c68000001f70c1f ; FMUL R31, R12, R31 ;
    dq 0x5ca801800167060c ; F2F.F32.F16.RZ R12, R22 ;
    dq 0x36c00f076527171e ; PRMT R30, R23, 0x7652, R30 ;
    dq 0x001fc400fe0007f1 ; [control word]
    dq 0x5c1008000117ff11 ; IADD.X R17, RZ, R17 ;
    dq 0x3958004b00071517 ; FADD R23, R21, -8388608 ;
    dq 0x5ca8038001670615 ; F2F.F32.F16.RZ R21, R22.H1 ;
    dq 0x001d4400fe0007e1 ; [control word]
    dq 0x5c68000002070f20 ; FMUL R32, R15, R32 ;
    dq 0x5c68000002270f18 ; FMUL R24, R15, R34 ;
    dq 0x5ca803800147060f ; F2F.F32.F16.RZ R15, R20.H1 ;
    dq 0x081fc400fe2007f1 ; [control word]
    dq 0x1c10000020070a0a ; IADD32I R10.CC, R10, 0x200 ;
    dq 0x3958004b00071e1e ; FADD R30, R30, -8388608 ;
    dq 0x5980108001b70e1b ; FFMA R27, R14.reuse, R27, R33 ;
    dq 0x001fc400fc400ff1 ; [control word]
    dq 0x59800f8001c70e1f ; FFMA R31, R14, R28, R31 ;
    dq 0x5980100001770d20 ; FFMA R32, R13, R23, R32 ;
    dq 0x5c10080000b7ff0b ; IADD.X R11, RZ, R11 ;
    dq 0x001fc408fe2007f1 ; [control word]
    dq 0x59800c0001e70d1e ; FFMA R30, R13, R30, R24 ;
    dq 0x59800e8001b71a1a ; FFMA R26, R26, R27, R29 ;
    dq 0x1c10000008071218 ; IADD32I R24.CC, R18, 0x80 ;
    dq 0x001fc404fc2017f4 ; [control word]
    dq 0x5980048001f70c0c ; FFMA R12, R12, R31, R9 ;
    dq 0x59810d0002070f17 ; FFMA R23, R15, -R32, R26 ;
    dq 0x5c1008000137ff1f ; IADD.X R31, RZ, R19 ;
    dq 0x001fb400fec007f0 ; [control word]
    dq 0x5981060001e71509 ; FFMA R9, R21, -R30, R12 ;
    dq 0xe2400fff9c00000f ; @P0 BRA 0x238 ;
    dq 0x5b6a03800ff70307 ; ISETP.NE.U32.AND P0, PT, R3, RZ, PT ;
    dq 0x001ec400fe0007fd ; [control word]
    dq 0xe24000003688000f ; @!P0 BRA 0xbf8 ;
    dq 0x5c9807800087001a ; MOV R26, R8 ;
    dq 0xeed4200000070416 ; LDG.E R22, [R4] ;
    dq 0x001fc000162007f0 ; [control word]
    dq 0x5c9807800197001b ; MOV R27, R25 ;
    dq 0xeed5200000070612 ; LDG.E.64 R18, [R6] ;
    dq 0x5c9807800187001e ; MOV R30, R24 ;
    dq 0x001ed800fe0001f1 ; [control word]
    dq 0xeed5200000070a14 ; LDG.E.64 R20, [R10] ;
    dq 0x1c0ffffffff70303 ; IADD32I R3, R3, -0x1 ;
    dq 0xeed420000007101c ; LDG.E R28, [R16] ;
    dq 0x003fc000f62007f0 ; [control word]
    dq 0x5b6a03800ff70307 ; ISETP.NE.U32.AND P0, PT, R3, RZ, PT ;
    dq 0xeed5200000071a1a ; LDG.E.64 R26, [R26] ;
    dq 0x1c10000002070606 ; IADD32I R6.CC, R6, 0x20 ;
    dq 0x001fd800fc2000b6 ; [control word]
    dq 0xeed6200000071e0c ; LDG.E.128 R12, [R30] ;
    dq 0x5c1008000077ff07 ; IADD.X R7, RZ, R7 ;
    dq 0x1c10000008070404 ; IADD32I R4.CC, R4, 0x80 ;
    dq 0x001fc402fec007f1 ; [control word]
    dq 0x5c1008000057ff05 ; IADD.X R5, RZ, R5 ;
    dq 0x1c10000010070a0a ; IADD32I R10.CC, R10, 0x100 ;
    dq 0x5c10080000b7ff0b ; IADD.X R11, RZ, R11 ;
    dq 0x001fd801fc2007f6 ; [control word]
    dq 0x1c10000004071818 ; IADD32I R24.CC, R24, 0x40 ;
    dq 0x5c10080001f7ff1f ; IADD.X R31, RZ, R31 ;
    dq 0x1c10000002070808 ; IADD32I R8.CC, R8, 0x20 ;
    dq 0x001fdc00fec007f1 ; [control word]
    dq 0x5c1008000197ff19 ; IADD.X R25, RZ, R25 ;
    dq 0x1c10000008071010 ; IADD32I R16.CC, R16, 0x80 ;
    dq 0x5c1008000117ff11 ; IADD.X R17, RZ, R17 ;
    dq 0x081fc400fc2007f3 ; [control word]
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x0400f0f0f0f7161d ; LOP32I.AND R29, R22, 0xf0f0f0f ;
    dq 0x040000000ff71320 ; LOP32I.AND R32, R19.reuse, 0xff ;
    dq 0x001fc400fe6007f1 ; [control word]
    dq 0x3828000000471616 ; SHR.U32 R22, R22, 0x4 ;
    dq 0x3828000000471c1e ; SHR.U32 R30, R28, 0x4 ;
    dq 0x53faff8001471d21 ; IDP.4A.S8.S8 R33, R29, R20, RZ ;
    dq 0x001fcc00fc2007f1 ; [control word]
    dq 0x36c07f844417131d ; PRMT R29, R19, 0x4441, RZ ;
    dq 0x0400f0f0f0f71616 ; LOP32I.AND R22, R22, 0xf0f0f0f ;
    dq 0x0400f0f0f0f71e1e ; LOP32I.AND R30, R30, 0xf0f0f0f ;
    dq 0x101fc440fe2607f1 ; [control word]
    dq 0x5b007f8002072122 ; XMAD R34, R33.reuse, R32.reuse, RZ ;
    dq 0x5b007fa802072120 ; XMAD.MRG R32, R33.reuse, R32.H1, RZ ;
    dq 0x53faff8001571616 ; IDP.4A.S8.S8 R22, R22, R21.reuse, RZ ;
    dq 0x001fc000fc4007f4 ; [control word]
    dq 0x53faff8001571e15 ; IDP.4A.S8.S8 R21, R30, R21, RZ ;
    dq 0x5b30111802072121 ; XMAD.PSL.CBCC R33, R33.H1, R32.H1, R34 ;
    dq 0x0400f0f0f0f71c22 ; LOP32I.AND R34, R28, 0xf0f0f0f ;
    dq 0x081fc0c0fe200711 ; [control word]
    dq 0x5cb8000002172a21 ; I2F.F32.S32 R33, R33 ;
    dq 0x5b007f8001d7161c ; XMAD R28, R22.reuse, R29.reuse, RZ ;
    dq 0x5b007fa801d71623 ; XMAD.MRG R35, R22.reuse, R29.H1, RZ ;
    dq 0x001fc800fe2007f3 ; [control word]
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x040000000ff71b1d ; LOP32I.AND R29, R27, 0xff ;
    dq 0x53faff8001472214 ; IDP.4A.S8.S8 R20, R34, R20, RZ ;
    dq 0x001cc800fe0007e2 ; [control word]
    dq 0x5b300e180237161c ; XMAD.PSL.CBCC R28, R22.H1, R35.H1, R28 ;
    dq 0x36c07f8444171b16 ; PRMT R22, R27, 0x4441, RZ ;
    dq 0x5cb8000001c72a1c ; I2F.F32.S32 R28, R28 ;
    dq 0x181fc440fe6607f1 ; [control word]
    dq 0x5b007f8001d7141e ; XMAD R30, R20.reuse, R29.reuse, RZ ;
    dq 0x5b007fa801d7141d ; XMAD.MRG R29, R20.reuse, R29.H1, RZ ;
    dq 0x5b007f8001671520 ; XMAD R32, R21.reuse, R22.reuse, RZ ;
    dq 0x043fc000fc4007f2 ; [control word]
    dq 0x5b007fa801671522 ; XMAD.MRG R34, R21, R22.H1, RZ ;
    dq 0x5b300f1801d7141e ; XMAD.PSL.CBCC R30, R20.H1, R29.H1, R30 ;
    dq 0x5c68000002170c1d ; FMUL R29, R12, R33 ;
    dq 0x001fc800fe200711 ; [control word]
    dq 0x5cb8000001e72a16 ; I2F.F32.S32 R22, R30 ;
    dq 0x010470000007f021 ; MOV32I R33, 0x47000000 ;
    dq 0x5b30101802271515 ; XMAD.PSL.CBCC R21, R21.H1, R34.H1, R32 ;
    dq 0x005fc400ea4007f0 ; [control word]
    dq 0x0104b0000007f020 ; MOV32I R32, 0x4b000000 ;
    dq 0x5cb8000001572a15 ; I2F.F32.S32 R21, R21 ;
    dq 0x59800e8001c70e14 ; FFMA R20, R14, R28, R29 ;
    dq 0x201fc440fe4007e1 ; [control word]
    dq 0x36c010876347131c ; PRMT R28, R19, 0x7634, R33 ;
    dq 0x36c0108763471b1d ; PRMT R29, R27.reuse, 0x7634, R33 ;
    dq 0x36c0100765271313 ; PRMT R19, R19, 0x7652, R32.reuse ;
    dq 0x001c4401fe0007f1 ; [control word]
    dq 0x36c0100765271b1b ; PRMT R27, R27, 0x7652, R32 ;
    dq 0x5c68000001670c20 ; FMUL R32, R12, R22 ;
    dq 0x5ca8018001270616 ; F2F.F32.F16.RZ R22, R18 ;
    dq 0x001f8800e62007f0 ; [control word]
    dq 0x3958004700071c1c ; FADD R28, R28, -32768 ;
    dq 0x5ca8018001a7060c ; F2F.F32.F16.RZ R12, R26 ;
    dq 0x3958004700071d1d ; FADD R29, R29, -32768 ;
    dq 0x009fc000fe2007f1 ; [control word]
    dq 0x3958004b00071313 ; FADD R19, R19, -8388608 ;
    dq 0x3958004b00071b1b ; FADD R27, R27, -8388608 ;
    dq 0x5980100001570e22 ; FFMA R34, R14, R21, R32 ;
    dq 0x001fc040fe200751 ; [control word]
    dq 0x5ca803800127060e ; F2F.F32.F16.RZ R14, R18.H1 ;
    dq 0x5c68000001c70f1c ; FMUL R28, R15.reuse, R28 ;
    dq 0x5c68000001d70f1e ; FMUL R30, R15, R29 ;
    dq 0x003fc400fc200775 ; [control word]
    dq 0x5ca8038001a7060f ; F2F.F32.F16.RZ R15, R26.H1 ;
    dq 0x59800e0001370d13 ; FFMA R19, R13, R19, R28 ;
    dq 0x59800b8001471614 ; FFMA R20, R22, R20, R23 ;
    dq 0x009fc802fe8007f1 ; [control word]
    dq 0x59800f0001b70d1e ; FFMA R30, R13, R27, R30 ;
    dq 0x5980048002270c09 ; FFMA R9, R12, R34, R9 ;
    dq 0x59810a0001370e17 ; FFMA R23, R14, -R19, R20 ;
    dq 0x001fc000ffa047f0 ; [control word]
    dq 0x5981048001e70f09 ; FFMA R9, R15, -R30, R9 ;
    dq 0xe2400fffc980000f ; @P0 BRA 0x890 ;
    dq 0x5b6a03800ff70207 ; ISETP.NE.U32.AND P0, PT, R2, RZ, PT ;
    dq 0x003fd000e7a0070d ; [control word]
    dq 0xef17007cf1071704 ; SHFL.BFLY PT, R4, R23, 0x10, 0x1f ;
    dq 0xef17007cf1070903 ; SHFL.BFLY PT, R3, R9, 0x10, 0x1f ;
    dq 0x5c58000001770404 ; FADD R4, R4, R23 ;
    dq 0x001cfc02fe800711 ; [control word]
    dq 0xef17007cf0870405 ; SHFL.BFLY PT, R5, R4, 0x8, 0x1f ;
    dq 0x5c58000000970303 ; FADD R3, R3, R9 ;
    dq 0xef17007cf0870306 ; SHFL.BFLY PT, R6, R3, 0x8, 0x1f ;
    dq 0x005f9000e2200ff4 ; [control word]
    dq 0x5c58000000570405 ; FADD R5, R4, R5 ;
    dq 0xef17007cf0470507 ; SHFL.BFLY PT, R7, R5, 0x4, 0x1f ;
    dq 0x5c58000000670306 ; FADD R6, R3, R6 ;
    dq 0x001c4401fe80073f ; [control word]
    dq 0xef17007cf0470608 ; SHFL.BFLY PT, R8, R6, 0x4, 0x1f ;
    dq 0x5c58000000770507 ; FADD R7, R5, R7 ;
    dq 0xef17007cf027070a ; SHFL.BFLY PT, R10, R7, 0x2, 0x1f ;
    dq 0x003fd000e7e017f4 ; [control word]
    dq 0x5c58000000870608 ; FADD R8, R6, R8 ;
    dq 0xef17007cf0270809 ; SHFL.BFLY PT, R9, R8, 0x2, 0x1f ;
    dq 0x5c58000000a7070a ; FADD R10, R7, R10 ;
    dq 0x00057c02fc800711 ; [control word]
    dq 0xef17007cf0170a04 ; SHFL.BFLY PT, R4, R10, 0x1, 0x1f ;
    dq 0x5c58000000970809 ; FADD R9, R8, R9 ;
    dq 0xef17007cf0170903 ; SHFL.BFLY PT, R3, R9, 0x1, 0x1f ;
    dq 0x005fd800ffa00ff0 ; [control word]
    dq 0x5c58000000470a0b ; FADD R11, R10, R4 ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x1e0bfb8aa3b70b02 ; FMUL32I R2, R11, -1.4426950216293334961 ;
    dq 0x001fb400fec007f6 ; [control word]
    dq 0x396007c2a0070202 ; FMNMX R2, R2, -80, !PT ;
    dq 0x386003c2a0070202 ; FMNMX R2, R2, 80, PT ;
    dq 0x37be03c2fc070207 ; FSETP.GEU.AND P0, PT, R2, -126, PT ;
    dq 0x001c7400fc4007f6 ; [control word]
    dq 0x3868003f00080202 ; @!P0 FMUL R2, R2, 0.5 ;
    dq 0x5c90008000270005 ; RRO.EX2 R5, R2 ;
    dq 0x5080000000270502 ; MUFU.EX2 R2, R5 ;
    dq 0x001c4400fc400fe6 ; [control word]
    dq 0x5c68000000280202 ; @!P0 FMUL R2, R2, R2 ;
    dq 0x3858003f80070204 ; FADD R4, R2, 1 ;
    dq 0x5080000000470404 ; MUFU.RCP R4, R4 ;
    dq 0x001f8404fe2007e1 ; [control word]
    dq 0x3828000001e70006 ; SHR.U32 R6, R0, 0x1e ;
    dq 0x5c58000000370909 ; FADD R9, R9, R3 ;
    dq 0x4c18810005070002 ; ISCADD R2.CC, R0, c[0x0][0x140], 0x2 ;
    dq 0x001f8800fc200fe5 ; [control word]
    dq 0x5c68000000470b00 ; FMUL R0, R11, R4 ;
    dq 0x4c10080005170603 ; IADD.X R3, R6, c[0x0][0x144] ;
    dq 0x5c68000000070900 ; FMUL R0, R9, R0 ;
    dq 0x001ffc00ffe007f1 ; [control word]
    dq 0xeedc200000070200 ; STG.E [R2], R0 ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0xd98 ;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
