; ============================================================================
; matvec_q4_k_q8_1_sm61.inc - SM61 SASS for k_matvec_q4_k_q8_1
; Generated from /tmp/matvec_q4_k_q8_1_sm61.cubin (4224 bytes)
; ============================================================================
align 256
k_matvec_q4_k_q8_1_sm61:
    dq 0x001cfc00e22007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0xf0c8000002170002 ; S2R R2, SR_TID.X ;
    dq 0xf0c8000002570003 ; S2R R3, SR_CTAID.X ;
    dq 0x001fb402fec00ff6 ; [control word]
    dq 0x3828000000570200 ; SHR.U32 R0, R2, 0x5 ;
    dq 0x5c18010000070300 ; ISCADD R0, R3, R0, 0x2 ;
    dq 0x4b6c038005670007 ; ISETP.GE.U32.AND P0, PT, R0, c[0x0][0x158], PT ;
    dq 0x001f8400ffa007eb ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x0400000001f70202 ; LOP32I.AND R2, R2, 0x1f ;
    dq 0x001fc400fc2007f5 ; [control word]
    dq 0x4c98078005870003 ; MOV R3, c[0x0][0x160] ;
    dq 0x4c18818005470210 ; ISCADD R16.CC, R2, c[0x0][0x150], 0x3 ;
    dq 0x5b007f8000370005 ; XMAD R5, R0, R3, RZ ;
    dq 0x001f8800fc2007e1 ; [control word]
    dq 0x3828000000370204 ; SHR.U32 R4, R2, 0x3 ;
    dq 0x5b007fa800370006 ; XMAD.MRG R6, R0, R3.H1, RZ ;
    dq 0x5b007f8000370009 ; XMAD R9, R0, R3, RZ ;
    dq 0x001f8400fe2007e1 ; [control word]
    dq 0x4c1008000557ff11 ; IADD.X R17, RZ, c[0x0][0x154] ;
    dq 0x5b007f8800370007 ; XMAD R7, R0, R3.H1, RZ ;
    dq 0x3828000001c70417 ; SHR.U32 R23, R4, 0x1c ;
    dq 0x001f8400fc2007f1 ; [control word]
    dq 0x5b30029800670006 ; XMAD.PSL.CBCC R6, R0.H1, R6.H1, R5 ;
    dq 0x4c18820005a70416 ; ISCADD R22.CC, R4, c[0x0][0x168], 0x4 ;
    dq 0x5b28048000370009 ; XMAD.CHI R9, R0.H1, R3, R9 ;
    dq 0x001f8400fc6007e1 ; [control word]
    dq 0x5b207f8800370008 ; XMAD R8, R0.H1, R3.H1, RZ ;
    dq 0x4c98078005770005 ; MOV R5, c[0x0][0x15c] ;
    dq 0x4c10080005b71717 ; IADD.X R23, R23, c[0x0][0x16c] ;
    dq 0x081fc400fe2007f1 ; [control word]
    dq 0x4c1080000527060c ; IADD R12.CC, R6, c[0x0][0x148] ;
    dq 0x5cc0042000770907 ; IADD3.RS R7, R9, R7, R8 ;
    dq 0x3828000000170503 ; SHR.U32 R3, R5.reuse, 0x1 ;
    dq 0x081fc400fe2007e4 ; [control word]
    dq 0x3828000000870505 ; SHR.U32 R5, R5, 0x8 ;
    dq 0x4c10080005370707 ; IADD.X R7, R7, c[0x0][0x14c] ;
    dq 0x3828000001e70209 ; SHR.U32 R9, R2.reuse, 0x1e ;
    dq 0x001f9000fe2007f1 ; [control word]
    dq 0x5c18810000c70208 ; ISCADD R8.CC, R2, R12, 0x2 ;
    dq 0x5b6a03800ff70507 ; ISETP.NE.U32.AND P0, PT, R5, RZ, PT ;
    dq 0x5c18018000370403 ; ISCADD R3, R4, R3, 0x3 ;
    dq 0x001f9400fc2007e2 ; [control word]
    dq 0x5c10080000770909 ; IADD.X R9, R9, R7 ;
    dq 0x5c10800000c70306 ; IADD R6.CC, R3, R12 ;
    dq 0x5c9807800ff70018 ; MOV R24, RZ ;
    dq 0x001fc400fec007f0 ; [control word]
    dq 0x5c1008000077ff07 ; IADD.X R7, RZ, R7 ;
    dq 0xe2400000dc08000f ; @!P0 BRA 0xf58 ;
    dq 0x5c98078000570003 ; MOV R3, R5 ;
    dq 0x001fcc00fe2007f1 ; [control word]
    dq 0x50900380e0077007 ; PSETP.AND.AND P0, PT, PT, PT, PT ;
    dq 0x5c98078000870004 ; MOV R4, R8 ;
    dq 0x5c98078000970005 ; MOV R5, R9 ;
    dq 0x001fc000ffa007ed ; [control word]
    dq 0x5b6803800ff7030f ; ISETP.GT.U32.AND P1, PT, R3, RZ, PT ;
    dq 0xe24000001d81000f ; @P1 BRA 0x3b0 ;
    dq 0x50900380e007f007 ; PSETP.AND.AND P0, PT, !PT, PT, PT ;
    dq 0x001ec400fe0007b1 ; [control word]
    dq 0xeed4200000070412 ; LDG.E R18, [R4] ;
    dq 0x1c0ffffffff70303 ; IADD32I R3, R3, -0x1 ;
    dq 0xeed520000007100c ; LDG.E.64 R12, [R16] ;
    dq 0x003fd800362000b1 ; [control word]
    dq 0xeed520000007060e ; LDG.E.64 R14, [R6] ;
    dq 0xeed6200000071608 ; LDG.E.128 R8, [R22] ;
    dq 0x1c10000002070606 ; IADD32I R6.CC, R6, 0x20 ;
    dq 0x001fc400fec007e1 ; [control word]
    dq 0x5c1008000077ff07 ; IADD.X R7, RZ, R7 ;
    dq 0x1c10000008070404 ; IADD32I R4.CC, R4, 0x80 ;
    dq 0x5c1008000057ff05 ; IADD.X R5, RZ, R5 ;
    dq 0x005fd800fe2007f6 ; [control word]
    dq 0x1c10000010071010 ; IADD32I R16.CC, R16, 0x100 ;
    dq 0x5c1008000117ff11 ; IADD.X R17, RZ, R17 ;
    dq 0x1c10000004071616 ; IADD32I R22.CC, R22, 0x40 ;
    dq 0x081fc400fe6007e7 ; [control word]
    dq 0x5c1008000177ff17 ; IADD.X R23, RZ, R23 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x3828000000471213 ; SHR.U32 R19, R18.reuse, 0x4 ;
    dq 0x001fc400fe2007f5 ; [control word]
    dq 0x0400f0f0f0f71212 ; LOP32I.AND R18, R18, 0xf0f0f0f ;
    dq 0x0400f0f0f0f71313 ; LOP32I.AND R19, R19, 0xf0f0f0f ;
    dq 0x53faff8000c71212 ; IDP.4A.S8.S8 R18, R18, R12, RZ ;
    dq 0x001fc400fe2007e4 ; [control word]
    dq 0x040000000ff70f0c ; LOP32I.AND R12, R15, 0xff ;
    dq 0x53faff8000d71313 ; IDP.4A.S8.S8 R19, R19, R13, RZ ;
    dq 0x36c07f8444170f0d ; PRMT R13, R15, 0x4441, RZ ;
    dq 0x181fc400fe8607f1 ; [control word]
    dq 0x5b007f8000c71214 ; XMAD R20, R18.reuse, R12.reuse, RZ ;
    dq 0x5b007fa800c71215 ; XMAD.MRG R21, R18, R12.H1, RZ ;
    dq 0x5b007f8000d7130c ; XMAD R12, R19.reuse, R13.reuse, RZ ;
    dq 0x001fc000fe4007e1 ; [control word]
    dq 0x5b007fa800d7130d ; XMAD.MRG R13, R19, R13.H1, RZ ;
    dq 0x5b300a1801571212 ; XMAD.PSL.CBCC R18, R18.H1, R21.H1, R20 ;
    dq 0x010470000007f014 ; MOV32I R20, 0x47000000 ;
    dq 0x001fc000fe400713 ; [control word]
    dq 0x5cb8000001272a12 ; I2F.F32.S32 R18, R18 ;
    dq 0x5b30061800d71313 ; XMAD.PSL.CBCC R19, R19.H1, R13.H1, R12 ;
    dq 0x0104b0000007f00d ; MOV32I R13, 0x4b000000 ;
    dq 0x001fc040fea00731 ; [control word]
    dq 0x5cb8000001372a13 ; I2F.F32.S32 R19, R19 ;
    dq 0x36c00a0763470f0c ; PRMT R12, R15.reuse, 0x7634, R20 ;
    dq 0x36c0068765270f0f ; PRMT R15, R15, 0x7652, R13 ;
    dq 0x043fd000fc200751 ; [control word]
    dq 0x5ca8018000e7060d ; F2F.F32.F16.RZ R13, R14 ;
    dq 0x3958004700070c0c ; FADD R12, R12, -32768 ;
    dq 0x5c68000001270808 ; FMUL R8, R8, R18 ;
    dq 0x005fc000fe2007f1 ; [control word]
    dq 0x3958004b00070f0f ; FADD R15, R15, -8388608 ;
    dq 0x5c68000000c70b0c ; FMUL R12, R11, R12 ;
    dq 0x5980040001370a0a ; FFMA R10, R10, R19, R8 ;
    dq 0x009f9800fe200715 ; [control word]
    dq 0x5ca8038000e70608 ; F2F.F32.F16.RZ R8, R14.H1 ;
    dq 0x5980060000f70909 ; FFMA R9, R9, R15, R12 ;
    dq 0x59800c0000a70d0a ; FFMA R10, R13, R10, R24 ;
    dq 0x001ff400fda00ff6 ; [control word]
    dq 0x5981050000970818 ; FFMA R24, R8, -R9, R10 ;
    dq 0x366903800037030f ; ISETP.GT.AND P1, PT, R3, 0x3, PT ;
    dq 0xe24000006509000f ; @!P1 BRA 0xa10 ;
    dq 0x001fc400fe0007ed ; [control word]
    dq 0x50900380e007f007 ; PSETP.AND.AND P0, PT, !PT, PT, PT ;
    dq 0x5c9807800047001c ; MOV R28, R4 ;
    dq 0xeed6200000071608 ; LDG.E.128 R8, [R22] ;
    dq 0x001fc000f62007f2 ; [control word]
    dq 0x5c9807800057001d ; MOV R29, R5 ;
    dq 0xeed4200000071c19 ; LDG.E R25, [R28] ;
    dq 0x5c98078001070014 ; MOV R20, R16 ;
    dq 0x001fc000fe4007f1 ; [control word]
    dq 0xeed4200008071c1a ; LDG.E R26, [R28+0x80] ;
    dq 0x5c98078001170015 ; MOV R21, R17 ;
    dq 0x5c9807800067001e ; MOV R30, R6 ;
    dq 0x001fc800fe0007b1 ; [control word]
    dq 0xeed5200000071404 ; LDG.E.64 R4, [R20] ;
    dq 0x5c9807800077001f ; MOV R31, R7 ;
    dq 0xeed520001007140c ; LDG.E.64 R12, [R20+0x100] ;
    dq 0x001fc000f62007f0 ; [control word]
    dq 0x0104b0000007f010 ; MOV32I R16, 0x4b000000 ;
    dq 0xeed5200000071e0e ; LDG.E.64 R14, [R30] ;
    dq 0x1c0fffffffc70303 ; IADD32I R3, R3, -0x4 ;
    dq 0x001f8400fe6007b1 ; [control word]
    dq 0xeed5200002071e12 ; LDG.E.64 R18, [R30+0x20] ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x0400f0f0f0f71906 ; LOP32I.AND R6, R25, 0xf0f0f0f ;
    dq 0x001fc400fe2007f5 ; [control word]
    dq 0x3828000000471919 ; SHR.U32 R25, R25, 0x4 ;
    dq 0x53faff8000470604 ; IDP.4A.S8.S8 R4, R6, R4, RZ ;
    dq 0x0400f0f0f0f71906 ; LOP32I.AND R6, R25, 0xf0f0f0f ;
    dq 0x001f8400fe2007f5 ; [control word]
    dq 0x040000000ff70f07 ; LOP32I.AND R7, R15, 0xff ;
    dq 0x53faff8000570605 ; IDP.4A.S8.S8 R5, R6, R5, RZ ;
    dq 0x5b007f800077041b ; XMAD R27, R4, R7, RZ ;
    dq 0x001fc800fea207f1 ; [control word]
    dq 0x5b007fa800770411 ; XMAD.MRG R17, R4.reuse, R7.H1, RZ ;
    dq 0x36c07f8444170f06 ; PRMT R6, R15, 0x4441, RZ ;
    dq 0x5b300d980117041b ; XMAD.PSL.CBCC R27, R4.H1, R17.H1, R27 ;
    dq 0x001fc400e22607f0 ; [control word]
    dq 0x5b007f8000670504 ; XMAD R4, R5.reuse, R6.reuse, RZ ;
    dq 0x5cb8000001b72a1b ; I2F.F32.S32 R27, R27 ;
    dq 0x5b007fa800670506 ; XMAD.MRG R6, R5, R6.H1, RZ ;
    dq 0x081fc000fe4007e5 ; [control word]
    dq 0x010470000007f011 ; MOV32I R17, 0x47000000 ;
    dq 0x5b30021800670519 ; XMAD.PSL.CBCC R25, R5.H1, R6.H1, R4 ;
    dq 0x36c0088763470f04 ; PRMT R4, R15.reuse, 0x7634, R17 ;
    dq 0x001fc400fea00731 ; [control word]
    dq 0x5cb8000001972a19 ; I2F.F32.S32 R25, R25 ;
    dq 0x36c0080765270f0f ; PRMT R15, R15, 0x7652, R16 ;
    dq 0x3958004700070404 ; FADD R4, R4, -32768 ;
    dq 0x001d7400fe0007f5 ; [control word]
    dq 0x3958004b00070f0f ; FADD R15, R15, -8388608 ;
    dq 0x5c68000000470b04 ; FMUL R4, R11, R4 ;
    dq 0x5ca8018000e7060b ; F2F.F32.F16.RZ R11, R14 ;
    dq 0x003f9800f62007f0 ; [control word]
    dq 0x5980020000f70909 ; FFMA R9, R9, R15, R4 ;
    dq 0xeed6200004071604 ; LDG.E.128 R4, [R22+0x40] ;
    dq 0x5c68000001b70808 ; FMUL R8, R8, R27 ;
    dq 0x009fc400e2c017f0 ; [control word]
    dq 0x5980040001970a0a ; FFMA R10, R10, R25, R8 ;
    dq 0x5ca8038000e70608 ; F2F.F32.F16.RZ R8, R14.H1 ;
    dq 0x59800c0000a70b0b ; FFMA R11, R11, R10, R24 ;
    dq 0x001fcc00fe0007f6 ; [control word]
    dq 0x3828000000471a0a ; SHR.U32 R10, R26, 0x4 ;
    dq 0x0400f0f0f0f70a0a ; LOP32I.AND R10, R10, 0xf0f0f0f ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x001ec400fe0007f3 ; [control word]
    dq 0x36c07f8444171318 ; PRMT R24, R19, 0x4441, RZ ;
    dq 0x53faff8000d70a0d ; IDP.4A.S8.S8 R13, R10, R13, RZ ;
    dq 0xeed4200010071c0a ; LDG.E R10, [R28+0x100] ;
    dq 0x181fc400fe800fe1 ; [control word]
    dq 0x598105800097080b ; FFMA R11, R8, -R9, R11 ;
    dq 0x0400f0f0f0f71a1a ; LOP32I.AND R26, R26, 0xf0f0f0f ;
    dq 0x5b007f8001870d08 ; XMAD R8, R13.reuse, R24.reuse, RZ ;
    dq 0x001ed400fe0207f1 ; [control word]
    dq 0x5b007fa801870d0e ; XMAD.MRG R14, R13.reuse, R24.H1, RZ ;
    dq 0x53faff8000c71a0c ; IDP.4A.S8.S8 R12, R26, R12, RZ ;
    dq 0xeed5200004071e1a ; LDG.E.64 R26, [R30+0x40] ;
    dq 0x001fc000f64007f0 ; [control word]
    dq 0x5b30041800e70d18 ; XMAD.PSL.CBCC R24, R13.H1, R14.H1, R8 ;
    dq 0xeed5200020071408 ; LDG.E.64 R8, [R20+0x200] ;
    dq 0x040000000ff7130f ; LOP32I.AND R15, R19, 0xff ;
    dq 0x081fd800fc2007fd ; [control word]
    dq 0x5cb8000001872a18 ; I2F.F32.S32 R24, R24 ;
    dq 0x5b007f8000f70c19 ; XMAD R25, R12, R15, RZ ;
    dq 0x5b007fa800f70c0f ; XMAD.MRG R15, R12.reuse, R15.H1, RZ ;
    dq 0x001c4440fe0007f2 ; [control word]
    dq 0x5b300c9800f70c19 ; XMAD.PSL.CBCC R25, R12.H1, R15.H1, R25 ;
    dq 0x36c008876347130c ; PRMT R12, R19.reuse, 0x7634, R17 ;
    dq 0x5cb8000001972a19 ; I2F.F32.S32 R25, R25 ;
    dq 0x001f8400fe2007f5 ; [control word]
    dq 0x36c0080765271313 ; PRMT R19, R19, 0x7652, R16 ;
    dq 0x3958004700070c0c ; FADD R12, R12, -32768 ;
    dq 0x3958004b00071313 ; FADD R19, R19, -8388608 ;
    dq 0x001fc000fec007f4 ; [control word]
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x5c68000000c7070c ; FMUL R12, R7, R12 ;
    dq 0x5980060001370505 ; FFMA R5, R5, R19, R12 ;
    dq 0x001c5801fe0007b1 ; [control word]
    dq 0xeed620000807160c ; LDG.E.128 R12, [R22+0x80] ;
    dq 0x5c68000001970407 ; FMUL R7, R4, R25 ;
    dq 0x5ca8018001270604 ; F2F.F32.F16.RZ R4, R18 ;
    dq 0x001fcc01fc2007f6 ; [control word]
    dq 0x5980038001870606 ; FFMA R6, R6, R24, R7 ;
    dq 0x598005800067040b ; FFMA R11, R4, R6, R11 ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x003fc440fe00003d ; [control word]
    dq 0x5ca8038001270604 ; F2F.F32.F16.RZ R4, R18.H1 ;
    dq 0x3828000000470a06 ; SHR.U32 R6, R10.reuse, 0x4 ;
    dq 0xeed5200006071e12 ; LDG.E.64 R18, [R30+0x60] ;
    dq 0x001fc000fe2007f5 ; [control word]
    dq 0x0400f0f0f0f70a0a ; LOP32I.AND R10, R10, 0xf0f0f0f ;
    dq 0x0400f0f0f0f70606 ; LOP32I.AND R6, R6, 0xf0f0f0f ;
    dq 0x040000000ff71b07 ; LOP32I.AND R7, R27, 0xff ;
    dq 0x001fc400fc4007f3 ; [control word]
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x53faff8000870a08 ; IDP.4A.S8.S8 R8, R10, R8, RZ ;
    dq 0x53faff8000970609 ; IDP.4A.S8.S8 R9, R6, R9, RZ ;
    dq 0x181fc402fe4007f1 ; [control word]
    dq 0x36c07f8444171b06 ; PRMT R6, R27, 0x4441, RZ ;
    dq 0x5981058000570418 ; FFMA R24, R4, -R5, R11 ;
    dq 0x5b007f8000770819 ; XMAD R25, R8.reuse, R7.reuse, RZ ;
    dq 0x081fc000fc2007f2 ; [control word]
    dq 0x5b007fa800770807 ; XMAD.MRG R7, R8, R7.H1, RZ ;
    dq 0x5b007f8000670904 ; XMAD R4, R9, R6, RZ ;
    dq 0x5b007fa80067090a ; XMAD.MRG R10, R9.reuse, R6.H1, RZ ;
    dq 0x001fc000fe6007b3 ; [control word]
    dq 0xeed4200018071c06 ; LDG.E R6, [R28+0x180] ;
    dq 0x5b300c9800770819 ; XMAD.PSL.CBCC R25, R8.H1, R7.H1, R25 ;
    dq 0x5b30021800a70907 ; XMAD.PSL.CBCC R7, R9.H1, R10.H1, R4 ;
    dq 0x001c4440fe0007b1 ; [control word]
    dq 0xeed5200030071404 ; LDG.E.64 R4, [R20+0x300] ;
    dq 0x36c0088763471b08 ; PRMT R8, R27.reuse, 0x7634, R17 ;
    dq 0x5cb8000001972a19 ; I2F.F32.S32 R25, R25 ;
    dq 0x001f8400e6a007f0 ; [control word]
    dq 0x36c0080765271b1b ; PRMT R27, R27, 0x7652, R16 ;
    dq 0x5cb8000000772a07 ; I2F.F32.S32 R7, R7 ;
    dq 0x3958004700070808 ; FADD R8, R8, -32768 ;
    dq 0x001fd800fe8007f1 ; [control word]
    dq 0x3958004b00071b1b ; FADD R27, R27, -8388608 ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x5c68000000870f08 ; FMUL R8, R15, R8 ;
    dq 0x003fc400f62007f0 ; [control word]
    dq 0x5980040001b70d0d ; FFMA R13, R13, R27, R8 ;
    dq 0xeed620000c071608 ; LDG.E.128 R8, [R22+0xc0] ;
    dq 0x5c68000001970c0c ; FMUL R12, R12, R25 ;
    dq 0x001fd400fc2007f3 ; [control word]
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x0400f0f0f0f7060f ; LOP32I.AND R15, R6, 0xf0f0f0f ;
    dq 0x3828000000470606 ; SHR.U32 R6, R6, 0x4 ;
    dq 0x001fd400fe2007f1 ; [control word]
    dq 0x53faff8000470f04 ; IDP.4A.S8.S8 R4, R15, R4, RZ ;
    dq 0x040000000ff7130f ; LOP32I.AND R15, R19, 0xff ;
    dq 0x0400f0f0f0f70606 ; LOP32I.AND R6, R6, 0xf0f0f0f ;
    dq 0x081fc400fc2007f1 ; [control word]
    dq 0x5b007f8000f70419 ; XMAD R25, R4, R15, RZ ;
    dq 0x53faff8000570605 ; IDP.4A.S8.S8 R5, R6, R5, RZ ;
    dq 0x5b007fa800f7040f ; XMAD.MRG R15, R4.reuse, R15.H1, RZ ;
    dq 0x181fc000fe4007f5 ; [control word]
    dq 0x36c07f8444171306 ; PRMT R6, R19, 0x4441, RZ ;
    dq 0x5b300c9800f7040f ; XMAD.PSL.CBCC R15, R4.H1, R15.H1, R25 ;
    dq 0x5b007f8000670504 ; XMAD R4, R5.reuse, R6.reuse, RZ ;
    dq 0x001fc000ffa007f1 ; [control word]
    dq 0x5cb8000000f72a0f ; I2F.F32.S32 R15, R15 ;
    dq 0x5b007fa800670506 ; XMAD.MRG R6, R5, R6.H1, RZ ;
    dq 0x5b30021800670519 ; XMAD.PSL.CBCC R25, R5.H1, R6.H1, R4 ;
    dq 0x001cc402fe000711 ; [control word]
    dq 0x5ca8018001a70605 ; F2F.F32.F16.RZ R5, R26 ;
    dq 0x5980060000770e0e ; FFMA R14, R14, R7, R12 ;
    dq 0x5ca8038001a7060c ; F2F.F32.F16.RZ R12, R26.H1 ;
    dq 0x001f8400ea2007f0 ; [control word]
    dq 0x1c10000008071e06 ; IADD32I R6.CC, R30, 0x80 ;
    dq 0x5cb8000001972a19 ; I2F.F32.S32 R25, R25 ;
    dq 0x36c0088763471311 ; PRMT R17, R19, 0x7634, R17 ;
    dq 0x003fc000fe2007f4 ; [control word]
    dq 0x36c0080765271313 ; PRMT R19, R19, 0x7652, R16 ;
    dq 0x5c10080001f7ff07 ; IADD.X R7, RZ, R31 ;
    dq 0x59800c0000e7050e ; FFMA R14, R5, R14, R24 ;
    dq 0x001fd000fe2007f1 ; [control word]
    dq 0x5ca8038001270618 ; F2F.F32.F16.RZ R24, R18.H1 ;
    dq 0x1c10000020071c04 ; IADD32I R4.CC, R28, 0x200 ;
    dq 0x3958004700071111 ; FADD R17, R17, -32768 ;
    dq 0x001f8400e22017f0 ; [control word]
    dq 0x5981070000d70c0c ; FFMA R12, R12, -R13, R14 ;
    dq 0x5ca801800127060d ; F2F.F32.F16.RZ R13, R18 ;
    dq 0x5c10080001d7ff05 ; IADD.X R5, RZ, R29 ;
    dq 0x001fb000fe2007f1 ; [control word]
    dq 0x1c10000040071410 ; IADD32I R16.CC, R20, 0x400 ;
    dq 0x366903800037030f ; ISETP.GT.AND P1, PT, R3, 0x3, PT ;
    dq 0x3958004b00071313 ; FADD R19, R19, -8388608 ;
    dq 0x009fc400fea107f1 ; [control word]
    dq 0x5c68000000f70808 ; FMUL R8, R8, R15 ;
    dq 0x5c68000001170b0e ; FMUL R14, R11, R17 ;
    dq 0x5980040001970a0a ; FFMA R10, R10, R25, R8 ;
    dq 0x001fcc00fe2007e1 ; [control word]
    dq 0x5c1008000157ff11 ; IADD.X R17, RZ, R21 ;
    dq 0x5980070001370909 ; FFMA R9, R9, R19, R14 ;
    dq 0x1c10000010071616 ; IADD32I R22.CC, R22, 0x100 ;
    dq 0x001fc000fe600ff3 ; [control word]
    dq 0x5980060000a70d0a ; FFMA R10, R13, R10, R12 ;
    dq 0x5c1008000177ff17 ; IADD.X R23, RZ, R23 ;
    dq 0x5981050000971818 ; FFMA R24, R24, -R9, R10 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe2400fff9c01000f ; @P1 BRA 0x3d0 ;
    dq 0x366903800017030f ; ISETP.GT.AND P1, PT, R3, 0x1, PT ;
    dq 0xe24000003409000f ; @!P1 BRA 0xd60 ;
    dq 0x001fc000f62007f0 ; [control word]
    dq 0x010470000007f01f ; MOV32I R31, 0x47000000 ;
    dq 0xeed420000007041a ; LDG.E R26, [R4] ;
    dq 0x50900380e007f007 ; PSETP.AND.AND P0, PT, !PT, PT, PT ;
    dq 0x001ec400fe0007b1 ; [control word]
    dq 0xeed520000007100c ; LDG.E.64 R12, [R16] ;
    dq 0x1c0fffffffe70303 ; IADD32I R3, R3, -0x2 ;
    dq 0xeed420000807041b ; LDG.E R27, [R4+0x80] ;
    dq 0x001ec400f62007b1 ; [control word]
    dq 0xeed520001007100e ; LDG.E.64 R14, [R16+0x100] ;
    dq 0xeed5200002070612 ; LDG.E.64 R18, [R6+0x20] ;
    dq 0xeed5200000070614 ; LDG.E.64 R20, [R6] ;
    dq 0x001f8400fe6007b8 ; [control word]
    dq 0xeed6200000071608 ; LDG.E.128 R8, [R22] ;
    dq 0xf0f0000034470000 ; DEPBAR.LE SB5, 0x4 ;
    dq 0x0400f0f0f0f71a19 ; LOP32I.AND R25, R26, 0xf0f0f0f ;
    dq 0x081fc400fe2007f5 ; [control word]
    dq 0x3828000000471a1a ; SHR.U32 R26, R26, 0x4 ;
    dq 0x53faff8000c71919 ; IDP.4A.S8.S8 R25, R25, R12, RZ ;
    dq 0x3828000000471b0c ; SHR.U32 R12, R27.reuse, 0x4 ;
    dq 0x001f8400fe8007f1 ; [control word]
    dq 0x0400f0f0f0f71a1a ; LOP32I.AND R26, R26, 0xf0f0f0f ;
    dq 0x0400f0f0f0f71b1b ; LOP32I.AND R27, R27, 0xf0f0f0f ;
    dq 0x0400f0f0f0f70c0c ; LOP32I.AND R12, R12, 0xf0f0f0f ;
    dq 0x001fc800fe6007f0 ; [control word]
    dq 0x53faff8000d71a1a ; IDP.4A.S8.S8 R26, R26, R13, RZ ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x53faff8000e71b1b ; IDP.4A.S8.S8 R27, R27, R14, RZ ;
    dq 0x001fd800162007f0 ; [control word]
    dq 0x53faff8000f70c1c ; IDP.4A.S8.S8 R28, R12, R15, RZ ;
    dq 0xeed620000407160c ; LDG.E.128 R12, [R22+0x40] ;
    dq 0x040000000ff7131d ; LOP32I.AND R29, R19, 0xff ;
    dq 0x001fc800fcc607f1 ; [control word]
    dq 0x5b007f8001d71b1e ; XMAD R30, R27.reuse, R29.reuse, RZ ;
    dq 0x5b007fa801d71b1d ; XMAD.MRG R29, R27, R29.H1, RZ ;
    dq 0x5b300f1801d71b1b ; XMAD.PSL.CBCC R27, R27.H1, R29.H1, R30 ;
    dq 0x181fc400fec007f0 ; [control word]
    dq 0x36c07f844417131d ; PRMT R29, R19, 0x4441, RZ ;
    dq 0x5cb8000001b72a1b ; I2F.F32.S32 R27, R27 ;
    dq 0x5b007f8001d71c1e ; XMAD R30, R28.reuse, R29.reuse, RZ ;
    dq 0x001fcc00fe0007fd ; [control word]
    dq 0x5b007fa801d71c1d ; XMAD.MRG R29, R28, R29.H1, RZ ;
    dq 0x5b300f1801d71c1c ; XMAD.PSL.CBCC R28, R28.H1, R29.H1, R30 ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x36c00f876347151d ; PRMT R29, R21, 0x7634, R31 ;
    dq 0x3958004700071d1d ; FADD R29, R29, -32768 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x081fd400fe2007f1 ; [control word]
    dq 0x5c68000001d70b1e ; FMUL R30, R11, R29 ;
    dq 0x0104b0000007f01d ; MOV32I R29, 0x4b000000 ;
    dq 0x36c00f876347130b ; PRMT R11, R19.reuse, 0x7634, R31 ;
    dq 0x001fc400fcc807f1 ; [control word]
    dq 0x36c00e8765271313 ; PRMT R19, R19, 0x7652, R29.reuse ;
    dq 0x36c00e876527151d ; PRMT R29, R21, 0x7652, R29 ;
    dq 0x3958004b00071d1f ; FADD R31, R29, -8388608 ;
    dq 0x001fcc40fe2007f1 ; [control word]
    dq 0x3958004700070b1d ; FADD R29, R11, -32768 ;
    dq 0x040000000ff7150b ; LOP32I.AND R11, R21.reuse, 0xff ;
    dq 0x36c07f8444171515 ; PRMT R21, R21, 0x4441, RZ ;
    dq 0x001ff400fc2007f2 ; [control word]
    dq 0x59800f0001f70909 ; FFMA R9, R9, R31, R30 ;
    dq 0x5b007f8000b7191e ; XMAD R30, R25, R11, RZ ;
    dq 0x5b007fa800b7190b ; XMAD.MRG R11, R25, R11.H1, RZ ;
    dq 0x001cc4c0fe0007f2 ; [control word]
    dq 0x5b300f1800b71919 ; XMAD.PSL.CBCC R25, R25.H1, R11.H1, R30 ;
    dq 0x5b007f8001571a0b ; XMAD R11, R26.reuse, R21.reuse, RZ ;
    dq 0x5cb8000001972a19 ; I2F.F32.S32 R25, R25 ;
    dq 0x001fc800fe0207f6 ; [control word]
    dq 0x5b007fa801571a15 ; XMAD.MRG R21, R26.reuse, R21.H1, RZ ;
    dq 0x5b30059801571a1a ; XMAD.PSL.CBCC R26, R26.H1, R21.H1, R11 ;
    dq 0x5ca8018001470615 ; F2F.F32.F16.RZ R21, R20 ;
    dq 0x001f9800e62017f0 ; [control word]
    dq 0x5c68000001970808 ; FMUL R8, R8, R25 ;
    dq 0x5cb8000001a72a0b ; I2F.F32.S32 R11, R26 ;
    dq 0x1c10000004070606 ; IADD32I R6.CC, R6, 0x40 ;
    dq 0x001cc402fe0007f1 ; [control word]
    dq 0x5c1008000077ff07 ; IADD.X R7, RZ, R7 ;
    dq 0x5980040000b70a0a ; FFMA R10, R10, R11, R8 ;
    dq 0x5ca8038001470608 ; F2F.F32.F16.RZ R8, R20.H1 ;
    dq 0x001fc000eaa007f0 ; [control word]
    dq 0x1c10000010070404 ; IADD32I R4.CC, R4, 0x100 ;
    dq 0x5cb8000001c72a0b ; I2F.F32.S32 R11, R28 ;
    dq 0x59800c0000a7150a ; FFMA R10, R21, R10, R24 ;
    dq 0x001e4400fe000771 ; [control word]
    dq 0x5ca8018001270615 ; F2F.F32.F16.RZ R21, R18 ;
    dq 0x5c1008000057ff05 ; IADD.X R5, RZ, R5 ;
    dq 0x5ca8038001270618 ; F2F.F32.F16.RZ R24, R18.H1 ;
    dq 0x001fc402fe2007e4 ; [control word]
    dq 0x1c10000020071010 ; IADD32I R16.CC, R16, 0x200 ;
    dq 0x5981050000970808 ; FFMA R8, R8, -R9, R10 ;
    dq 0x3958004b0007130a ; FADD R10, R19, -8388608 ;
    dq 0x001fdc01fec007f1 ; [control word]
    dq 0x5c1008000117ff11 ; IADD.X R17, RZ, R17 ;
    dq 0x1c10000008071616 ; IADD32I R22.CC, R22, 0x80 ;
    dq 0x5c1008000177ff17 ; IADD.X R23, RZ, R23 ;
    dq 0x009fc400fea107e1 ; [control word]
    dq 0x5c68000001b70c0c ; FMUL R12, R12, R27 ;
    dq 0x5c68000001d70f0f ; FMUL R15, R15, R29 ;
    dq 0x5980060000b70e0b ; FFMA R11, R14, R11, R12 ;
    dq 0x021fd808fec007f5 ; [control word]
    dq 0x5980078000a70d0a ; FFMA R10, R13, R10, R15 ;
    dq 0x5980040000b7150b ; FFMA R11, R21, R11, R8 ;
    dq 0x5981058000a71818 ; FFMA R24, R24, -R10, R11 ;
    dq 0x001fc000ffa007ed ; [control word]
    dq 0x5b5483800ff703ff ; ISET.EQ.U32.AND RZ.CC, R3, RZ, PT ;
    dq 0xe24000001e08000d ; @!P0 BRA CC.NEU, 0xf58 ;
    dq 0x1c0ffffffff70303 ; IADD32I R3, R3, -0x1 ;
    dq 0x001ec400fe0007b6 ; [control word]
    dq 0xeed4200000070412 ; LDG.E R18, [R4] ;
    dq 0x5b6a03800ff70307 ; ISETP.NE.U32.AND P0, PT, R3, RZ, PT ;
    dq 0xeed520000007100c ; LDG.E.64 R12, [R16] ;
    dq 0x003fd800362000b1 ; [control word]
    dq 0xeed520000007060e ; LDG.E.64 R14, [R6] ;
    dq 0xeed6200000071608 ; LDG.E.128 R8, [R22] ;
    dq 0x1c10000002070606 ; IADD32I R6.CC, R6, 0x20 ;
    dq 0x001fc400fec007e1 ; [control word]
    dq 0x5c1008000077ff07 ; IADD.X R7, RZ, R7 ;
    dq 0x1c10000008070404 ; IADD32I R4.CC, R4, 0x80 ;
    dq 0x5c1008000057ff05 ; IADD.X R5, RZ, R5 ;
    dq 0x005fd800fe2007f6 ; [control word]
    dq 0x1c10000010071010 ; IADD32I R16.CC, R16, 0x100 ;
    dq 0x5c1008000117ff11 ; IADD.X R17, RZ, R17 ;
    dq 0x1c10000004071616 ; IADD32I R22.CC, R22, 0x40 ;
    dq 0x081fc400fe6007e7 ; [control word]
    dq 0x5c1008000177ff17 ; IADD.X R23, RZ, R23 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x3828000000471213 ; SHR.U32 R19, R18.reuse, 0x4 ;
    dq 0x001fc400fe2007f5 ; [control word]
    dq 0x0400f0f0f0f71212 ; LOP32I.AND R18, R18, 0xf0f0f0f ;
    dq 0x0400f0f0f0f71313 ; LOP32I.AND R19, R19, 0xf0f0f0f ;
    dq 0x53faff8000c71212 ; IDP.4A.S8.S8 R18, R18, R12, RZ ;
    dq 0x001fc400fe2007e4 ; [control word]
    dq 0x040000000ff70f0c ; LOP32I.AND R12, R15, 0xff ;
    dq 0x53faff8000d71313 ; IDP.4A.S8.S8 R19, R19, R13, RZ ;
    dq 0x36c07f8444170f0d ; PRMT R13, R15, 0x4441, RZ ;
    dq 0x181fc400fe8607f1 ; [control word]
    dq 0x5b007f8000c71214 ; XMAD R20, R18.reuse, R12.reuse, RZ ;
    dq 0x5b007fa800c71215 ; XMAD.MRG R21, R18, R12.H1, RZ ;
    dq 0x5b007f8000d7130c ; XMAD R12, R19.reuse, R13.reuse, RZ ;
    dq 0x001fc000fe4007e1 ; [control word]
    dq 0x5b007fa800d7130d ; XMAD.MRG R13, R19, R13.H1, RZ ;
    dq 0x5b300a1801571212 ; XMAD.PSL.CBCC R18, R18.H1, R21.H1, R20 ;
    dq 0x010470000007f014 ; MOV32I R20, 0x47000000 ;
    dq 0x001fc000fe400713 ; [control word]
    dq 0x5cb8000001272a12 ; I2F.F32.S32 R18, R18 ;
    dq 0x5b30061800d71313 ; XMAD.PSL.CBCC R19, R19.H1, R13.H1, R12 ;
    dq 0x0104b0000007f00d ; MOV32I R13, 0x4b000000 ;
    dq 0x001fc040fea00731 ; [control word]
    dq 0x5cb8000001372a13 ; I2F.F32.S32 R19, R19 ;
    dq 0x36c00a0763470f0c ; PRMT R12, R15.reuse, 0x7634, R20 ;
    dq 0x36c0068765270f0f ; PRMT R15, R15, 0x7652, R13 ;
    dq 0x043fd000fc200751 ; [control word]
    dq 0x5ca8018000e7060d ; F2F.F32.F16.RZ R13, R14 ;
    dq 0x3958004700070c0c ; FADD R12, R12, -32768 ;
    dq 0x5c68000001270808 ; FMUL R8, R8, R18 ;
    dq 0x005fc000fe2007f1 ; [control word]
    dq 0x3958004b00070f0f ; FADD R15, R15, -8388608 ;
    dq 0x5c68000000c70b0c ; FMUL R12, R11, R12 ;
    dq 0x5980040001370a0a ; FFMA R10, R10, R19, R8 ;
    dq 0x009f9800fe200715 ; [control word]
    dq 0x5ca8038000e70608 ; F2F.F32.F16.RZ R8, R14.H1 ;
    dq 0x5980060000f70909 ; FFMA R9, R9, R15, R12 ;
    dq 0x59800c0000a70d0a ; FFMA R10, R13, R10, R24 ;
    dq 0x001fb400ffa00ff0 ; [control word]
    dq 0x5981050000970818 ; FFMA R24, R8, -R9, R10 ;
    dq 0xe2400fffe200000f ; @P0 BRA 0xd78 ;
    dq 0x5b6a03800ff70207 ; ISETP.NE.U32.AND P0, PT, R2, RZ, PT ;
    dq 0x001c7c01fe80071d ; [control word]
    dq 0xef17007cf1071803 ; SHFL.BFLY PT, R3, R24, 0x10, 0x1f ;
    dq 0x5c58000001870303 ; FADD R3, R3, R24 ;
    dq 0xef17007cf0870304 ; SHFL.BFLY PT, R4, R3, 0x8, 0x1f ;
    dq 0x003fd000e3e00ff4 ; [control word]
    dq 0x5c58000000470304 ; FADD R4, R3, R4 ;
    dq 0xef17007cf0470405 ; SHFL.BFLY PT, R5, R4, 0x4, 0x1f ;
    dq 0x5c58000000570405 ; FADD R5, R4, R5 ;
    dq 0x0000c401fe80071f ; [control word]
    dq 0xef17007cf0270506 ; SHFL.BFLY PT, R6, R5, 0x2, 0x1f ;
    dq 0x5c58000000670506 ; FADD R6, R5, R6 ;
    dq 0xef17007cf0170607 ; SHFL.BFLY PT, R7, R6, 0x1, 0x1f ;
    dq 0x081fc400fe2007fd ; [control word]
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x4b6a03800597ff07 ; ISETP.NE.U32.AND P0, PT, RZ, c[0x0][0x164], PT ;
    dq 0x3828000001e70003 ; SHR.U32 R3, R0.reuse, 0x1e ;
    dq 0x001fc002fd4007e1 ; [control word]
    dq 0x4c18810005070002 ; ISCADD R2.CC, R0, c[0x0][0x140], 0x2 ;
    dq 0x5c58000000770607 ; FADD R7, R6, R7 ;
    dq 0x4c10080005170303 ; IADD.X R3, R3, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000108000f ; @!P0 BRA 0x1020 ;
    dq 0xeed4200000070200 ; LDG.E R0, [R2] ;
    dq 0x5c58000000770007 ; FADD R7, R0, R7 ;
    dq 0x001fb800fde007f1 ; [control word]
    dq 0xeedc200000070207 ; STG.E [R2], R7 ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001f8000ffe007ff ; [control word]
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x1050 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
