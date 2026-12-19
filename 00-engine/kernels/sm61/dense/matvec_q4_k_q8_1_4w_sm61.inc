; ============================================================================
; matvec_q4_k_q8_1_4w_sm61.inc - SM61 SASS for k_matvec_q4_k_q8_1_4w
; Generated from /tmp/matvec_q4_k_q8_1_4w_sm61.cubin (4544 bytes)
; ============================================================================
align 256
k_matvec_q4_k_q8_1_4w_sm61:
    dq 0x001c5800fe0007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x4c98078005770005 ; MOV R5, c[0x0][0x15c] ;
    dq 0xf0c8000002170000 ; S2R R0, SR_TID.X ;
    dq 0x003fc000e7e007f0 ; [control word]
    dq 0x3828000000870502 ; SHR.U32 R2, R5, 0x8 ;
    dq 0xf0c8000002570004 ; S2R R4, SR_CTAID.X ;
    dq 0x3828000000570003 ; SHR.U32 R3, R0, 0x5 ;
    dq 0x001fb000fc2007f6 ; [control word]
    dq 0xe2900000f9000000 ; SSY 0xfe0 ;
    dq 0x5b6c038000270307 ; ISETP.GE.U32.AND P0, PT, R3, R2, PT ;
    dq 0x5c9807800ff70011 ; MOV R17, RZ ;
    dq 0x005fc000ffa007f0 ; [control word]
    dq 0x0400000001f70000 ; LOP32I.AND R0, R0, 0x1f ;
    dq 0xe2400000f600000f ; @P0 BRA 0xfd8 ;
    dq 0x4c98078005870006 ; MOV R6, c[0x0][0x160] ;
    dq 0x001f8400fc2007f6 ; [control word]
    dq 0xe290000036800000 ; SSY 0x3f8 ;
    dq 0x5b007f800067040b ; XMAD R11, R4, R6, RZ ;
    dq 0x5b007f8000670407 ; XMAD R7, R4, R6, RZ ;
    dq 0x001f8400fc6007e1 ; [control word]
    dq 0x5b007fa800670409 ; XMAD.MRG R9, R4, R6.H1, RZ ;
    dq 0x5b007f8800670408 ; XMAD R8, R4, R6.H1, RZ ;
    dq 0x5b2805800067040b ; XMAD.CHI R11, R4.H1, R6, R11 ;
    dq 0x001f8400fea007e1 ; [control word]
    dq 0x5b207f8800670406 ; XMAD R6, R4.H1, R6.H1, RZ ;
    dq 0x5b30039800970409 ; XMAD.PSL.CBCC R9, R4.H1, R9.H1, R7 ;
    dq 0x5cc0032000870b06 ; IADD3.RS R6, R11, R8, R6 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x4c10800005270909 ; IADD R9.CC, R9, c[0x0][0x148] ;
    dq 0x3848000000270007 ; SHL R7, R0, 0x2 ;
    dq 0x384800000077030e ; SHL R14, R3, 0x7 ;
    dq 0x081fc400fe2007e3 ; [control word]
    dq 0x3828000000170505 ; SHR.U32 R5, R5, 0x1 ;
    dq 0x4c1008000537060a ; IADD.X R10, R6, c[0x0][0x14c] ;
    dq 0x3828000000370006 ; SHR.U32 R6, R0.reuse, 0x3 ;
    dq 0x081fc400fe2007f1 ; [control word]
    dq 0x5cc0838000970e0e ; IADD3 R14.CC, R14, R9, R7 ;
    dq 0x3828000001e70008 ; SHR.U32 R8, R0, 0x1e ;
    dq 0x3828000001970307 ; SHR.U32 R7, R3.reuse, 0x19 ;
    dq 0x001fc400fe6007e2 ; [control word]
    dq 0x384800000057030c ; SHL R12, R3, 0x5 ;
    dq 0x5c18018000570605 ; ISCADD R5, R6, R5, 0x3 ;
    dq 0x5cc1040000a70707 ; IADD3.X R7, R7, R10, R8 ;
    dq 0x001fc400fc2007f2 ; [control word]
    dq 0x3828000001b7030f ; SHR.U32 R15, R3, 0x1b ;
    dq 0x5cc0828000970c0c ; IADD3 R12.CC, R12, R9, R5 ;
    dq 0x5c98078000370005 ; MOV R5, R3 ;
    dq 0x001fc800fe6207f1 ; [control word]
    dq 0x5c18028000070310 ; ISCADD R16, R3.reuse, R0, 0x5 ;
    dq 0x5c18010000670306 ; ISCADD R6, R3, R6, 0x2 ;
    dq 0x5cc17f8000a70f0f ; IADD3.X R15, R15, R10, RZ ;
    dq 0x001f9000fc2007f1 ; [control word]
    dq 0x4c18818005471010 ; ISCADD R16.CC, R16, c[0x0][0x150], 0x3 ;
    dq 0x5b6c03800027050f ; ISETP.GE.U32.AND P1, PT, R5, R2, PT ;
    dq 0x50900380e0077007 ; PSETP.AND.AND P0, PT, PT, PT, PT ;
    dq 0x001fc000fce007f1 ; [control word]
    dq 0x4c1008000557ff0d ; IADD.X R13, RZ, c[0x0][0x154] ;
    dq 0x4c18820005a7061e ; ISCADD R30.CC, R6, c[0x0][0x168], 0x4 ;
    dq 0x4c10080005b7ff1f ; IADD.X R31, RZ, c[0x0][0x16c] ;
    dq 0x001fc800fe0007f6 ; [control word]
    dq 0xf0f800000009000f ; @!P1 SYNC ;
    dq 0x5c98078000e70006 ; MOV R6, R14 ;
    dq 0xeed6200000071e08 ; LDG.E.128 R8, [R30] ;
    dq 0x001fc800162007f0 ; [control word]
    dq 0x5c98078001070012 ; MOV R18, R16 ;
    dq 0xeed4200000070606 ; LDG.E R6, [R6] ;
    dq 0x5c98078000d70013 ; MOV R19, R13 ;
    dq 0x001fc800f62007f0 ; [control word]
    dq 0x5c98078000c70014 ; MOV R20, R12 ;
    dq 0xeed5200000071212 ; LDG.E.64 R18, [R18] ;
    dq 0x5c98078000f70015 ; MOV R21, R15 ;
    dq 0x001fc400fcc007b1 ; [control word]
    dq 0xeed5200000071414 ; LDG.E.64 R20, [R20] ;
    dq 0x1c10000008070c0c ; IADD32I R12.CC, R12, 0x80 ;
    dq 0x5c10080000f7ff0f ; IADD.X R15, RZ, R15 ;
    dq 0x001fc401fe2007f6 ; [control word]
    dq 0x1c10000020070e0e ; IADD32I R14.CC, R14, 0x200 ;
    dq 0x5c1008000077ff07 ; IADD.X R7, RZ, R7 ;
    dq 0x1c10000040071010 ; IADD32I R16.CC, R16, 0x400 ;
    dq 0x001fc400fc2007f5 ; [control word]
    dq 0x50900380e007f007 ; PSETP.AND.AND P0, PT, !PT, PT, PT ;
    dq 0x5c10080000d7ff0d ; IADD.X R13, RZ, R13 ;
    dq 0x1c10000010071e1e ; IADD32I R30.CC, R30, 0x100 ;
    dq 0x0c1fc400fee007f5 ; [control word]
    dq 0x1c00000000470505 ; IADD32I R5, R5, 0x4 ;
    dq 0x5c10080001f7ff1f ; IADD.X R31, RZ, R31 ;
    dq 0x3828000000470616 ; SHR.U32 R22, R6.reuse, 0x4 ;
    dq 0x001fc400fc2007f5 ; [control word]
    dq 0x0400f0f0f0f70617 ; LOP32I.AND R23, R6, 0xf0f0f0f ;
    dq 0x0400f0f0f0f71616 ; LOP32I.AND R22, R22, 0xf0f0f0f ;
    dq 0x53faff8001271717 ; IDP.4A.S8.S8 R23, R23, R18, RZ ;
    dq 0x001fc400fe2207f4 ; [control word]
    dq 0x040000000ff71506 ; LOP32I.AND R6, R21.reuse, 0xff ;
    dq 0x53faff8001371618 ; IDP.4A.S8.S8 R24, R22, R19, RZ ;
    dq 0x36c07f8444171516 ; PRMT R22, R21, 0x4441, RZ ;
    dq 0x181fc400fc8607f1 ; [control word]
    dq 0x5b007f8000671712 ; XMAD R18, R23.reuse, R6.reuse, RZ ;
    dq 0x5b007fa800671719 ; XMAD.MRG R25, R23, R6.H1, RZ ;
    dq 0x5b007f8001671806 ; XMAD R6, R24.reuse, R22.reuse, RZ ;
    dq 0x001c4400fe4207f1 ; [control word]
    dq 0x5b007fa801671813 ; XMAD.MRG R19, R24.reuse, R22.H1, RZ ;
    dq 0x5b30091801971717 ; XMAD.PSL.CBCC R23, R23.H1, R25.H1, R18 ;
    dq 0x5cb8000001772a17 ; I2F.F32.S32 R23, R23 ;
    dq 0x001cc400fc4007f2 ; [control word]
    dq 0x010470000007f016 ; MOV32I R22, 0x47000000 ;
    dq 0x5b30031801371818 ; XMAD.PSL.CBCC R24, R24.H1, R19.H1, R6 ;
    dq 0x5cb8000001872a18 ; I2F.F32.S32 R24, R24 ;
    dq 0x003fc000ffa007f1 ; [control word]
    dq 0x0104b0000007f012 ; MOV32I R18, 0x4b000000 ;
    dq 0x36c00b0763471506 ; PRMT R6, R21, 0x7634, R22 ;
    dq 0x5c68000001770813 ; FMUL R19, R8, R23 ;
    dq 0x001fd000fe200711 ; [control word]
    dq 0x5ca8018001470608 ; F2F.F32.F16.RZ R8, R20 ;
    dq 0x3958004700070606 ; FADD R6, R6, -32768 ;
    dq 0x36c0090765271515 ; PRMT R21, R21, 0x7652, R18 ;
    dq 0x001f8400e62017f0 ; [control word]
    dq 0x5980098001870a13 ; FFMA R19, R10, R24, R19 ;
    dq 0x5ca803800147060a ; F2F.F32.F16.RZ R10, R20.H1 ;
    dq 0x5c68000000670b0b ; FMUL R11, R11, R6 ;
    dq 0x001fd801fe4007f4 ; [control word]
    dq 0x3958004b00071506 ; FADD R6, R21, -8388608 ;
    dq 0x5980088001370808 ; FFMA R8, R8, R19, R17 ;
    dq 0x5980058000670909 ; FFMA R9, R9, R6, R11 ;
    dq 0x181fc000ffa017f0 ; [control word]
    dq 0x5981040000970a11 ; FFMA R17, R10, -R9, R8 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x5b6803800057020f ; ISETP.GT.U32.AND P1, PT, R2.reuse, R5.reuse, PT ;
    dq 0x001fb400fd8007f1 ; [control word]
    dq 0xe290000068000000 ; SSY 0xa90 ;
    dq 0x5c11000000570206 ; IADD R6, R2, -R5 ;
    dq 0x3666248000c7060f ; ISETP.LE.U32.OR P1, PT, R6, 0xc, !P1 ;
    dq 0x001fb000fe2007fd ; [control word]
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x50900380e007f007 ; PSETP.AND.AND P0, PT, !PT, PT, PT ;
    dq 0x1c0fffffff470206 ; IADD32I R6, R2, -0xc ;
    dq 0x001ec400fe4007f1 ; [control word]
    dq 0x5c98078000e70022 ; MOV R34, R14 ;
    dq 0x5c98078000770023 ; MOV R35, R7 ;
    dq 0xeed4200000072207 ; LDG.E R7, [R34] ;
    dq 0x001fc000fe2007f0 ; [control word]
    dq 0x5c98078001070016 ; MOV R22, R16 ;
    dq 0xeed4200020072221 ; LDG.E R33, [R34+0x200] ;
    dq 0x5c98078000d70017 ; MOV R23, R13 ;
    dq 0x001ec400fe0007f2 ; [control word]
    dq 0xeed4200040072220 ; LDG.E R32, [R34+0x400] ;
    dq 0x5c98078000c70024 ; MOV R36, R12 ;
    dq 0xeed5200000071608 ; LDG.E.64 R8, [R22] ;
    dq 0x001fc000fe4007f0 ; [control word]
    dq 0x5c98078000f70025 ; MOV R37, R15 ;
    dq 0xeed520008007161a ; LDG.E.64 R26, [R22+0x800] ;
    dq 0x5c98078001e70012 ; MOV R18, R30 ;
    dq 0x001fc400fe0007b1 ; [control word]
    dq 0xeed520000007241c ; LDG.E.64 R28, [R36] ;
    dq 0x5c98078001f70013 ; MOV R19, R31 ;
    dq 0xeed520004007161e ; LDG.E.64 R30, [R22+0x400] ;
    dq 0x001fc000ffa007f0 ; [control word]
    dq 0x1c00000001070505 ; IADD32I R5, R5, 0x10 ;
    dq 0xeed5200008072414 ; LDG.E.64 R20, [R36+0x80] ;
    dq 0x5b6c03800067050f ; ISETP.GE.U32.AND P1, PT, R5, R6, PT ;
    dq 0x001f8400fe6007ad ; [control word]
    dq 0xeed620000007120c ; LDG.E.128 R12, [R18] ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x0400f0f0f0f7070a ; LOP32I.AND R10, R7, 0xf0f0f0f ;
    dq 0x001fc400fe2007f5 ; [control word]
    dq 0x3828000000470707 ; SHR.U32 R7, R7, 0x4 ;
    dq 0x53faff8000870a27 ; IDP.4A.S8.S8 R39, R10, R8, RZ ;
    dq 0x0400f0f0f0f70707 ; LOP32I.AND R7, R7, 0xf0f0f0f ;
    dq 0x001f8400fe2007f5 ; [control word]
    dq 0x040000000ff71d08 ; LOP32I.AND R8, R29, 0xff ;
    dq 0x53faff8000970726 ; IDP.4A.S8.S8 R38, R7, R9, RZ ;
    dq 0x5b007f8000872710 ; XMAD R16, R39, R8, RZ ;
    dq 0x001fd400f62207f0 ; [control word]
    dq 0x5b007fa800872719 ; XMAD.MRG R25, R39.reuse, R8.H1, RZ ;
    dq 0xeed6200010071208 ; LDG.E.128 R8, [R18+0x100] ;
    dq 0x36c07f8444171d07 ; PRMT R7, R29, 0x4441, RZ ;
    dq 0x001c44c0fe0007f2 ; [control word]
    dq 0x5b30081801972727 ; XMAD.PSL.CBCC R39, R39.H1, R25.H1, R16 ;
    dq 0x5b007f8000772610 ; XMAD R16, R38.reuse, R7.reuse, RZ ;
    dq 0x5cb8000002772a27 ; I2F.F32.S32 R39, R39 ;
    dq 0x001fc400fca007f1 ; [control word]
    dq 0x5b007fa800772619 ; XMAD.MRG R25, R38, R7.H1, RZ ;
    dq 0x010470000007f007 ; MOV32I R7, 0x47000000 ;
    dq 0x5b30081801972626 ; XMAD.PSL.CBCC R38, R38.H1, R25.H1, R16 ;
    dq 0x001fc400fea207f1 ; [control word]
    dq 0x36c0038763471d18 ; PRMT R24, R29.reuse, 0x7634, R7 ;
    dq 0x0104b0000007f010 ; MOV32I R16, 0x4b000000 ;
    dq 0x3958004700071818 ; FADD R24, R24, -32768 ;
    dq 0x001f8400fea007f0 ; [control word]
    dq 0x36c0080765271d1d ; PRMT R29, R29, 0x7652, R16 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x5c68000001870f18 ; FMUL R24, R15, R24 ;
    dq 0x001ec400fe0007f6 ; [control word]
    dq 0x3958004b00071d0f ; FADD R15, R29, -8388608 ;
    dq 0x59800c0000f70d0d ; FFMA R13, R13, R15, R24 ;
    dq 0xeed5200010072418 ; LDG.E.64 R24, [R36+0x100] ;
    dq 0x003fc000e3a00ff0 ; [control word]
    dq 0x5c68000002770c0f ; FMUL R15, R12, R39 ;
    dq 0x5cb8000002672a0c ; I2F.F32.S32 R12, R38 ;
    dq 0x5980078000c70e0e ; FFMA R14, R14, R12, R15 ;
    dq 0x001fd440fe200711 ; [control word]
    dq 0x5ca8018001c7060c ; F2F.F32.F16.RZ R12, R28 ;
    dq 0x0400f0f0f0f7210f ; LOP32I.AND R15, R33.reuse, 0xf0f0f0f ;
    dq 0x3828000000472121 ; SHR.U32 R33, R33, 0x4 ;
    dq 0x001fc401fe2007e1 ; [control word]
    dq 0x53faff8001e70f0f ; IDP.4A.S8.S8 R15, R15, R30, RZ ;
    dq 0x5980088000e70c0c ; FFMA R12, R12, R14, R17 ;
    dq 0x040000000ff7150e ; LOP32I.AND R14, R21, 0xff ;
    dq 0x001fc0c0fe2007f5 ; [control word]
    dq 0x0400f0f0f0f72121 ; LOP32I.AND R33, R33, 0xf0f0f0f ;
    dq 0x5b007f8000e70f1e ; XMAD R30, R15.reuse, R14.reuse, RZ ;
    dq 0x5b007fa800e70f11 ; XMAD.MRG R17, R15, R14.H1, RZ ;
    dq 0x001fc800fca00711 ; [control word]
    dq 0x5ca8038001c7060e ; F2F.F32.F16.RZ R14, R28.H1 ;
    dq 0x53faff8001f7211f ; IDP.4A.S8.S8 R31, R33, R31, RZ ;
    dq 0x5b300f1801170f1e ; XMAD.PSL.CBCC R30, R15.H1, R17.H1, R30 ;
    dq 0x081fc400e62207f0 ; [control word]
    dq 0x36c07f8444171511 ; PRMT R17, R21.reuse, 0x4441, RZ ;
    dq 0x5cb8000001e72a1e ; I2F.F32.S32 R30, R30 ;
    dq 0x36c003876347150f ; PRMT R15, R21.reuse, 0x7634, R7 ;
    dq 0x001f84c0fe2007f4 ; [control word]
    dq 0x36c0080765271515 ; PRMT R21, R21, 0x7652, R16 ;
    dq 0x5b007f8001171f21 ; XMAD R33, R31.reuse, R17.reuse, RZ ;
    dq 0x5b007fa801171f26 ; XMAD.MRG R38, R31, R17.H1, RZ ;
    dq 0x001fc800fe8007f1 ; [control word]
    dq 0x3958004700070f11 ; FADD R17, R15, -32768 ;
    dq 0x3958004b0007150f ; FADD R15, R21, -8388608 ;
    dq 0x5b30109802671f21 ; XMAD.PSL.CBCC R33, R31.H1, R38.H1, R33 ;
    dq 0x001fc000fe600751 ; [control word]
    dq 0x5cb8000002172a1d ; I2F.F32.S32 R29, R33 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x5c68000001170b26 ; FMUL R38, R11, R17 ;
    dq 0x005fc001fc2007f1 ; [control word]
    dq 0xeed4200060072211 ; LDG.E R17, [R34+0x600] ;
    dq 0x5981060000d70e0b ; FFMA R11, R14, -R13, R12 ;
    dq 0x5c68000001e70808 ; FMUL R8, R8, R30 ;
    dq 0x001ec800fe0007f4 ; [control word]
    dq 0xeed52000c007161e ; LDG.E.64 R30, [R22+0xc00] ;
    dq 0x5980130000f70915 ; FFMA R21, R9, R15, R38 ;
    dq 0xeed620002007120c ; LDG.E.128 R12, [R18+0x200] ;
    dq 0x001ef400e22027f0 ; [control word]
    dq 0x5980040001d70a08 ; FFMA R8, R10, R29, R8 ;
    dq 0x5ca8018001470626 ; F2F.F32.F16.RZ R38, R20 ;
    dq 0xeed520001807241c ; LDG.E.64 R28, [R36+0x180] ;
    dq 0x081fc400e2200ff0 ; [control word]
    dq 0x5980058000872626 ; FFMA R38, R38, R8, R11 ;
    dq 0x5ca8038001470614 ; F2F.F32.F16.RZ R20, R20.H1 ;
    dq 0x3828000000472008 ; SHR.U32 R8, R32.reuse, 0x4 ;
    dq 0x001fd400fe2007e5 ; [control word]
    dq 0x0400f0f0f0f72020 ; LOP32I.AND R32, R32, 0xf0f0f0f ;
    dq 0x0400f0f0f0f70808 ; LOP32I.AND R8, R8, 0xf0f0f0f ;
    dq 0x53faff8001a7201a ; IDP.4A.S8.S8 R26, R32, R26, RZ ;
    dq 0x081fc400fe6007f0 ; [control word]
    dq 0x53faff8001b7080a ; IDP.4A.S8.S8 R10, R8, R27, RZ ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x040000000ff71908 ; LOP32I.AND R8, R25.reuse, 0xff ;
    dq 0x181fc400fc2007f5 ; [control word]
    dq 0x36c07f8444171909 ; PRMT R9, R25, 0x4441, RZ ;
    dq 0x5b007f8000871a1b ; XMAD R27, R26, R8, RZ ;
    dq 0x5b007f8000970a20 ; XMAD R32, R10.reuse, R9.reuse, RZ ;
    dq 0x001fc440fea207f1 ; [control word]
    dq 0x5b007fa800871a08 ; XMAD.MRG R8, R26.reuse, R8.H1, RZ ;
    dq 0x5b007fa800970a09 ; XMAD.MRG R9, R10.reuse, R9.H1, RZ ;
    dq 0x5b300d9800871a1b ; XMAD.PSL.CBCC R27, R26.H1, R8.H1, R27 ;
    dq 0x003fc000f62007f0 ; [control word]
    dq 0x5b30101800970a20 ; XMAD.PSL.CBCC R32, R10.H1, R9.H1, R32 ;
    dq 0xeed6200030071208 ; LDG.E.128 R8, [R18+0x300] ;
    dq 0x5981130001571415 ; FFMA R21, R20, -R21, R38 ;
    dq 0x001fcc00e6200711 ; [control word]
    dq 0x5cb8000001b72a1b ; I2F.F32.S32 R27, R27 ;
    dq 0x5cb8000002072a20 ; I2F.F32.S32 R32, R32 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x001fd040fe200fe1 ; [control word]
    dq 0x5c68000001b70c21 ; FMUL R33, R12, R27 ;
    dq 0x0400f0f0f0f7110c ; LOP32I.AND R12, R17.reuse, 0xf0f0f0f ;
    dq 0x3828000000471111 ; SHR.U32 R17, R17, 0x4 ;
    dq 0x001fc400fe2017f1 ; [control word]
    dq 0x5980108002070e1a ; FFMA R26, R14, R32, R33 ;
    dq 0x53faff8001e70c1e ; IDP.4A.S8.S8 R30, R12, R30, RZ ;
    dq 0x040000000ff71d21 ; LOP32I.AND R33, R29, 0xff ;
    dq 0x181fc400fe8007e1 ; [control word]
    dq 0x0400f0f0f0f71111 ; LOP32I.AND R17, R17, 0xf0f0f0f ;
    dq 0x36c003876347190c ; PRMT R12, R25, 0x7634, R7 ;
    dq 0x5b007f8002171e14 ; XMAD R20, R30.reuse, R33.reuse, RZ ;
    dq 0x001fc400fe0007f1 ; [control word]
    dq 0x5b007fa802171e21 ; XMAD.MRG R33, R30, R33.H1, RZ ;
    dq 0x53faff8001f7111f ; IDP.4A.S8.S8 R31, R17, R31, RZ ;
    dq 0x5ca8038001870611 ; F2F.F32.F16.RZ R17, R24.H1 ;
    dq 0x001fc800fc2007f1 ; [control word]
    dq 0x36c07f8444171d20 ; PRMT R32, R29, 0x4441, RZ ;
    dq 0x3958004700070c0c ; FADD R12, R12, -32768 ;
    dq 0x36c0080765271919 ; PRMT R25, R25, 0x7652, R16 ;
    dq 0x181fc400e24007f0 ; [control word]
    dq 0x5b300a1802171e21 ; XMAD.PSL.CBCC R33, R30.H1, R33.H1, R20 ;
    dq 0x5ca8018001870614 ; F2F.F32.F16.RZ R20, R24 ;
    dq 0x5b007f8002071f1e ; XMAD R30, R31.reuse, R32.reuse, RZ ;
    dq 0x001fc000fe2007f1 ; [control word]
    dq 0x5b007fa802071f20 ; XMAD.MRG R32, R31, R32.H1, RZ ;
    dq 0x5c68000000c70f0e ; FMUL R14, R15, R12 ;
    dq 0x3958004b0007191b ; FADD R27, R25, -8388608 ;
    dq 0x001fc800fc200731 ; [control word]
    dq 0x5cb8000002172a19 ; I2F.F32.S32 R25, R33 ;
    dq 0x1c1000002007240c ; IADD32I R12.CC, R36, 0x200 ;
    dq 0x36c0038763471d07 ; PRMT R7, R29, 0x7634, R7 ;
    dq 0x003fc000fe2007f2 ; [control word]
    dq 0x5b300f1802071f1e ; XMAD.PSL.CBCC R30, R31.H1, R32.H1, R30 ;
    dq 0x5980070001b70d1b ; FFMA R27, R13, R27, R14 ;
    dq 0x59800a8001a71414 ; FFMA R20, R20, R26, R21 ;
    dq 0x001f8400fe200711 ; [control word]
    dq 0x5cb8000001e72a15 ; I2F.F32.S32 R21, R30 ;
    dq 0x5c1008000257ff0f ; IADD.X R15, RZ, R37 ;
    dq 0x1c1000008007220e ; IADD32I R14.CC, R34, 0x800 ;
    dq 0x001fc000fe4007f1 ; [control word]
    dq 0x395800470007070d ; FADD R13, R7, -32768 ;
    dq 0x36c0080765271d1d ; PRMT R29, R29, 0x7652, R16 ;
    dq 0x59810a0001b71111 ; FFMA R17, R17, -R27, R20 ;
    dq 0x001fc422fe200759 ; [control word]
    dq 0x5ca8018001c70614 ; F2F.F32.F16.RZ R20, R28 ;
    dq 0x5c68000001970818 ; FMUL R24, R8, R25 ;
    dq 0x5c1008000237ff07 ; IADD.X R7, RZ, R35 ;
    dq 0x001f8400e62007f0 ; [control word]
    dq 0x5c68000000d70b1a ; FMUL R26, R11, R13 ;
    dq 0x5ca8038001c7060b ; F2F.F32.F16.RZ R11, R28.H1 ;
    dq 0x1c10000100071610 ; IADD32I R16.CC, R22, 0x1000 ;
    dq 0x001fc401fe6007f2 ; [control word]
    dq 0x3958004b00071d08 ; FADD R8, R29, -8388608 ;
    dq 0x59800c0001570a0a ; FFMA R10, R10, R21, R24 ;
    dq 0x5c1008000177ff0d ; IADD.X R13, RZ, R23 ;
    dq 0x009f9400fe2007f1 ; [control word]
    dq 0x59800d0000870908 ; FFMA R8, R9, R8, R26 ;
    dq 0x1c1000004007121e ; IADD32I R30.CC, R18, 0x400 ;
    dq 0x5980088000a71411 ; FFMA R17, R20, R10, R17 ;
    dq 0x001fd802fe0007f1 ; [control word]
    dq 0x5c1008000137ff1f ; IADD.X R31, RZ, R19 ;
    dq 0x5981088000870b11 ; FFMA R17, R11, -R8, R17 ;
    dq 0xe2400fff9c09000f ; @!P1 BRA 0x440 ;
    dq 0x001fc4c0fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x5b6803800057020f ; ISETP.GT.U32.AND P1, PT, R2.reuse, R5.reuse, PT ;
    dq 0xe290000039000000 ; SSY 0xe30 ;
    dq 0x001ff400fda007ec ; [control word]
    dq 0x5c11000000570206 ; IADD R6, R2, -R5 ;
    dq 0x366624800047060f ; ISETP.LE.U32.OR P1, PT, R6, 0x4, !P1 ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x001fc000fe2007f0 ; [control word]
    dq 0x5c98078000e70020 ; MOV R32, R14 ;
    dq 0xeed6200000071e08 ; LDG.E.128 R8, [R30] ;
    dq 0x5c98078000770021 ; MOV R33, R7 ;
    dq 0x001ec400fe0007f2 ; [control word]
    dq 0xeed6200010071e14 ; LDG.E.128 R20, [R30+0x100] ;
    dq 0x5c98078001070022 ; MOV R34, R16 ;
    dq 0xeed4200000072006 ; LDG.E R6, [R32] ;
    dq 0x001fc0001e4007f0 ; [control word]
    dq 0x5c98078000d70023 ; MOV R35, R13 ;
    dq 0xeed4200020072024 ; LDG.E R36, [R32+0x200] ;
    dq 0x50900380e007f007 ; PSETP.AND.AND P0, PT, !PT, PT, PT ;
    dq 0x001fc400fe0007b1 ; [control word]
    dq 0xeed5200000072212 ; LDG.E.64 R18, [R34] ;
    dq 0x1c00000000870505 ; IADD32I R5, R5, 0x8 ;
    dq 0xeed520004007221a ; LDG.E.64 R26, [R34+0x400] ;
    dq 0x001ec480fe400fe1 ; [control word]
    dq 0x5c98078000c70020 ; MOV R32, R12 ;
    dq 0x5c98078000f70021 ; MOV R33, R15.reuse ;
    dq 0xeed5200000072018 ; LDG.E.64 R24, [R32] ;
    dq 0x001fc400fec007b1 ; [control word]
    dq 0xeed520000807201c ; LDG.E.64 R28, [R32+0x80] ;
    dq 0x1c10000010070c0c ; IADD32I R12.CC, R12, 0x100 ;
    dq 0x5c10080000f7ff0f ; IADD.X R15, RZ, R15 ;
    dq 0x001fd800fe2007e6 ; [control word]
    dq 0x1c10000040070e0e ; IADD32I R14.CC, R14, 0x400 ;
    dq 0x5c1008000077ff07 ; IADD.X R7, RZ, R7 ;
    dq 0x1c10000080071010 ; IADD32I R16.CC, R16, 0x800 ;
    dq 0x001fdc00fec007f1 ; [control word]
    dq 0x5c10080000d7ff0d ; IADD.X R13, RZ, R13 ;
    dq 0x1c10000020071e1e ; IADD32I R30.CC, R30, 0x200 ;
    dq 0x5c10080001f7ff1f ; IADD.X R31, RZ, R31 ;
    dq 0x001fd400fc2007f3 ; [control word]
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x0400f0f0f0f70625 ; LOP32I.AND R37, R6, 0xf0f0f0f ;
    dq 0x3828000000470606 ; SHR.U32 R6, R6, 0x4 ;
    dq 0x001fc440fe2007f1 ; [control word]
    dq 0x53faff8001272512 ; IDP.4A.S8.S8 R18, R37, R18, RZ ;
    dq 0x0400f0f0f0f72425 ; LOP32I.AND R37, R36.reuse, 0xf0f0f0f ;
    dq 0x3828000000472424 ; SHR.U32 R36, R36, 0x4 ;
    dq 0x001fc400fc2107f5 ; [control word]
    dq 0x040000000ff71923 ; LOP32I.AND R35, R25, 0xff ;
    dq 0x0400f0f0f0f72424 ; LOP32I.AND R36, R36, 0xf0f0f0f ;
    dq 0x53faff8001a7251a ; IDP.4A.S8.S8 R26, R37, R26, RZ ;
    dq 0x001fc4c0fe2007f1 ; [control word]
    dq 0x040000000ff71d21 ; LOP32I.AND R33, R29, 0xff ;
    dq 0x5b007f8002371220 ; XMAD R32, R18.reuse, R35.reuse, RZ ;
    dq 0x5b007fa802371223 ; XMAD.MRG R35, R18, R35.H1, RZ ;
    dq 0x181fc800fc4007f1 ; [control word]
    dq 0x0400f0f0f0f70606 ; LOP32I.AND R6, R6, 0xf0f0f0f ;
    dq 0x53faff8001b7241b ; IDP.4A.S8.S8 R27, R36, R27, RZ ;
    dq 0x5b007fa802171a24 ; XMAD.MRG R36, R26.reuse, R33.H1.reuse, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5b30101802371220 ; XMAD.PSL.CBCC R32, R18.H1, R35.H1, R32 ;
    dq 0x5b007f8002171a23 ; XMAD R35, R26, R33, RZ ;
    dq 0x36c07f8444171d21 ; PRMT R33, R29, 0x4441, RZ ;
    dq 0x001fc800fc6007f1 ; [control word]
    dq 0x53faff8001370613 ; IDP.4A.S8.S8 R19, R6, R19, RZ ;
    dq 0x36c07f8444171912 ; PRMT R18, R25, 0x4441, RZ ;
    dq 0x5b30119802471a06 ; XMAD.PSL.CBCC R6, R26.H1, R36.H1, R35 ;
    dq 0x001fc000fe2607f0 ; [control word]
    dq 0x5b007f8002171b1a ; XMAD R26, R27.reuse, R33.reuse, RZ ;
    dq 0x5cb8000000672a06 ; I2F.F32.S32 R6, R6 ;
    dq 0x5b007fa802171b25 ; XMAD.MRG R37, R27, R33.H1, RZ ;
    dq 0x001fc4c0fe200711 ; [control word]
    dq 0x5cb8000002072a21 ; I2F.F32.S32 R33, R32 ;
    dq 0x5b007f8001271322 ; XMAD R34, R19.reuse, R18.reuse, RZ ;
    dq 0x5b007fa801271324 ; XMAD.MRG R36, R19, R18.H1, RZ ;
    dq 0x001fc000fe4007e5 ; [control word]
    dq 0x010470000007f012 ; MOV32I R18, 0x47000000 ;
    dq 0x5b30111802471322 ; XMAD.PSL.CBCC R34, R19.H1, R36.H1, R34 ;
    dq 0x5b300d1802571b13 ; XMAD.PSL.CBCC R19, R27.H1, R37.H1, R26 ;
    dq 0x001fc400fe000732 ; [control word]
    dq 0x5cb8000002272a23 ; I2F.F32.S32 R35, R34 ;
    dq 0x36c009076347191b ; PRMT R27, R25, 0x7634, R18 ;
    dq 0x5cb8000001372a13 ; I2F.F32.S32 R19, R19 ;
    dq 0x001c5001fe0007f1 ; [control word]
    dq 0x0104b0000007f01a ; MOV32I R26, 0x4b000000 ;
    dq 0x5c68000002170824 ; FMUL R36, R8, R33 ;
    dq 0x5ca8018001870608 ; F2F.F32.F16.RZ R8, R24 ;
    dq 0x081fc500fe2007e1 ; [control word]
    dq 0x3958004700071b21 ; FADD R33, R27, -32768 ;
    dq 0x36c00d0765271919 ; PRMT R25, R25, 0x7652, R26.reuse ;
    dq 0x36c0090763471d12 ; PRMT R18, R29.reuse, 0x7634, R18 ;
    dq 0x001cc400fe0017f3 ; [control word]
    dq 0x5980120002370a23 ; FFMA R35, R10, R35, R36 ;
    dq 0x5c68000002170b1b ; FMUL R27, R11, R33 ;
    dq 0x5ca803800187060b ; F2F.F32.F16.RZ R11, R24.H1 ;
    dq 0x001d4400fe0007f1 ; [control word]
    dq 0x3958004b0007190a ; FADD R10, R25, -8388608 ;
    dq 0x5c68000000671414 ; FMUL R20, R20, R6 ;
    dq 0x5ca8018001c70606 ; F2F.F32.F16.RZ R6, R28 ;
    dq 0x003fc000fe2007e1 ; [control word]
    dq 0x36c00d0765271d1a ; PRMT R26, R29, 0x7652, R26 ;
    dq 0x3958004700071212 ; FADD R18, R18, -32768 ;
    dq 0x5980088002370808 ; FFMA R8, R8, R35, R17 ;
    dq 0x001fc400fe200712 ; [control word]
    dq 0x5ca8038001c70611 ; F2F.F32.F16.RZ R17, R28.H1 ;
    dq 0x59800d8000a70909 ; FFMA R9, R9, R10, R27 ;
    dq 0x59800a0001371613 ; FFMA R19, R22, R19, R20 ;
    dq 0x005fcc00fc6007f1 ; [control word]
    dq 0x3958004b00071a1a ; FADD R26, R26, -8388608 ;
    dq 0x5c68000001271717 ; FMUL R23, R23, R18 ;
    dq 0x5981040000970b08 ; FFMA R8, R11, -R9, R8 ;
    dq 0x003fc004ffa007f3 ; [control word]
    dq 0x59800b8001a71517 ; FFMA R23, R21, R26, R23 ;
    dq 0x5980040001370606 ; FFMA R6, R6, R19, R8 ;
    dq 0x5981030001771111 ; FFMA R17, R17, -R23, R6 ;
    dq 0x001fc400fe2007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x5b5c8380002705ff ; ISET.GE.U32.AND RZ.CC, R5, R2, PT ;
    dq 0x5c98078000c70012 ; MOV R18, R12 ;
    dq 0x001fc000ff4007f1 ; [control word]
    dq 0x5c98078000f70013 ; MOV R19, R15 ;
    dq 0x5c9807800077000f ; MOV R15, R7 ;
    dq 0x5c9807800107000c ; MOV R12, R16 ;
    dq 0x001ec400f62007fd ; [control word]
    dq 0xe24000001688000d ; @!P0 BRA CC.NEU, 0xfd8 ;
    dq 0xeed4200000070e0e ; LDG.E R14, [R14] ;
    dq 0xeed5200000070c0c ; LDG.E.64 R12, [R12] ;
    dq 0x001fcc00f62007b1 ; [control word]
    dq 0xeed5200000071206 ; LDG.E.64 R6, [R18] ;
    dq 0xeed6200000071e08 ; LDG.E.128 R8, [R30] ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x001fc400fea007e1 ; [control word]
    dq 0x3828000000470e02 ; SHR.U32 R2, R14, 0x4 ;
    dq 0x0400f0f0f0f70e05 ; LOP32I.AND R5, R14, 0xf0f0f0f ;
    dq 0x0400f0f0f0f70202 ; LOP32I.AND R2, R2, 0xf0f0f0f ;
    dq 0x001fcc00fe2007f1 ; [control word]
    dq 0x53faff8000c70510 ; IDP.4A.S8.S8 R16, R5, R12, RZ ;
    dq 0x040000000ff70705 ; LOP32I.AND R5, R7, 0xff ;
    dq 0x0104b0000007f00c ; MOV32I R12, 0x4b000000 ;
    dq 0x181fc400fe2007e1 ; [control word]
    dq 0x53faff8000d70214 ; IDP.4A.S8.S8 R20, R2, R13, RZ ;
    dq 0x36c07f8444170702 ; PRMT R2, R7, 0x4441, RZ ;
    dq 0x5b007f800057100e ; XMAD R14, R16.reuse, R5.reuse, RZ ;
    dq 0x001fc4c0fe2207f4 ; [control word]
    dq 0x5b007fa800571005 ; XMAD.MRG R5, R16.reuse, R5.H1, RZ ;
    dq 0x5b007f800027140d ; XMAD R13, R20.reuse, R2.reuse, RZ ;
    dq 0x5b007fa800271402 ; XMAD.MRG R2, R20, R2.H1, RZ ;
    dq 0x001c4c00fe0007e2 ; [control word]
    dq 0x5b30071800571010 ; XMAD.PSL.CBCC R16, R16.H1, R5.H1, R14 ;
    dq 0x010470000007f00e ; MOV32I R14, 0x47000000 ;
    dq 0x5cb8000001072a05 ; I2F.F32.S32 R5, R16 ;
    dq 0x081fc400e62007f2 ; [control word]
    dq 0x5b30069800271414 ; XMAD.PSL.CBCC R20, R20.H1, R2.H1, R13 ;
    dq 0x5cb8000001472a14 ; I2F.F32.S32 R20, R20 ;
    dq 0x36c0070763470702 ; PRMT R2, R7.reuse, 0x7634, R14 ;
    dq 0x001f8400eaa007f0 ; [control word]
    dq 0x36c0060765270707 ; PRMT R7, R7, 0x7652, R12 ;
    dq 0x5ca801800067060c ; F2F.F32.F16.RZ R12, R6 ;
    dq 0x3958004700070202 ; FADD R2, R2, -32768 ;
    dq 0x001fc000fe810ff1 ; [control word]
    dq 0x5c68000000570805 ; FMUL R5, R8, R5 ;
    dq 0x3958004b00070707 ; FADD R7, R7, -8388608 ;
    dq 0x5c68000000270b08 ; FMUL R8, R11, R2 ;
    dq 0x001fc402fea00711 ; [control word]
    dq 0x5ca8038000670602 ; F2F.F32.F16.RZ R2, R6.H1 ;
    dq 0x5980028001470a0a ; FFMA R10, R10, R20, R5 ;
    dq 0x5980040000770907 ; FFMA R7, R9, R7, R8 ;
    dq 0x005ff401fec027e6 ; [control word]
    dq 0x5980088000a70c0c ; FFMA R12, R12, R10, R17 ;
    dq 0x5981060000770211 ; FFMA R17, R2, -R7, R12 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x003f9000e3a007ed ; [control word]
    dq 0x5b6a03800ff70007 ; ISETP.NE.U32.AND P0, PT, R0, RZ, PT ;
    dq 0xef17007cf1071102 ; SHFL.BFLY PT, R2, R17, 0x10, 0x1f ;
    dq 0x5c58000001170202 ; FADD R2, R2, R17 ;
    dq 0x001c7c01fc80071f ; [control word]
    dq 0xef17007cf0870205 ; SHFL.BFLY PT, R5, R2, 0x8, 0x1f ;
    dq 0x5c58000000570205 ; FADD R5, R2, R5 ;
    dq 0xef17007cf0470506 ; SHFL.BFLY PT, R6, R5, 0x4, 0x1f ;
    dq 0x001fb400e2200fe4 ; [control word]
    dq 0x5c58000000670506 ; FADD R6, R5, R6 ;
    dq 0xef17007cf0270607 ; SHFL.BFLY PT, R7, R6, 0x2, 0x1f ;
    dq 0x5b6a03800ff7030f ; ISETP.NE.U32.AND P1, PT, R3, RZ, PT ;
    dq 0x001c4400fc8007fd ; [control word]
    dq 0xf0f0000000070001 ; DEPBAR {0} ;
    dq 0x5c58000000770607 ; FADD R7, R6, R7 ;
    dq 0xef17007cf0170708 ; SHFL.BFLY PT, R8, R7, 0x1, 0x1f ;
    dq 0x001fc401fc8007ff ; [control word]
    dq 0x3848000000270309 ; SHL R9, R3, 0x2 ;
    dq 0x5c58000000870708 ; FADD R8, R7, R8 ;
    dq 0xef5c000000080908 ; @!P0 STS [R9], R8 ;
    dq 0x001fbc00fea007ff ; [control word]
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001fa000fde007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001fbc00fda007fd ; [control word]
    dq 0xe30000000001000f ; @P1 EXIT ;
    dq 0x5b6a03800ff70007 ; ISETP.NE.U32.AND P0, PT, R0, RZ, PT ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001ff400fde007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x081fc400e22007f0 ; [control word]
    dq 0x4b6a03800597ff07 ; ISETP.NE.U32.AND P0, PT, RZ, c[0x0][0x164], PT ;
    dq 0xef4e10000007ff08 ; LDS.U.128 R8, [RZ] ;
    dq 0x3828000001e70400 ; SHR.U32 R0, R4.reuse, 0x1e ;
    dq 0x001ec400fca007e6 ; [control word]
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170005 ; IADD.X R5, R0, c[0x0][0x144] ;
    dq 0xeed4200000000400 ; @P0 LDG.E R0, [R4] ;
    dq 0x001f9800fcc00fe1 ; [control word]
    dq 0x5c58000000970808 ; FADD R8, R8, R9 ;
    dq 0x5c58000000b70a0a ; FADD R10, R10, R11 ;
    dq 0x5c58000000a7080a ; FADD R10, R8, R10 ;
    dq 0x001fbc00fe2107e2 ; [control word]
    dq 0x5c58000000a0000a ; @P0 FADD R10, R0, R10 ;
    dq 0xeedc20000007040a ; STG.E [R4], R10 ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001ffc00ffe007e4 ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x1198 ;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
