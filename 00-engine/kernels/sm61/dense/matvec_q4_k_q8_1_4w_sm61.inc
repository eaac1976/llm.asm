; ============================================================================
; matvec_q4_k_q8_1_4w_sm61.inc - SM61 SASS for k_matvec_q4_k_q8_1_4w
; Generated from /tmp/matvec_q4_k_q8_1_4w_sm61.cubin (4672 bytes)
; ============================================================================
align 256
k_matvec_q4_k_q8_1_4w_sm61:
    dq 0x001c5800fe0007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x4c98078005770005 ; MOV R5, c[0x0][0x15c] ;
    dq 0xf0c8000002170000 ; S2R R0, SR_TID.X ;
    dq 0x003fc000e7e007f0 ; [control word]
    dq 0x3828000000870517 ; SHR.U32 R23, R5, 0x8 ;
    dq 0xf0c8000002570008 ; S2R R8, SR_CTAID.X ;
    dq 0x382800000057000a ; SHR.U32 R10, R0, 0x5 ;
    dq 0x001fb000fc2007f6 ; [control word]
    dq 0xe2900000fe000000 ; SSY 0x1030 ;
    dq 0x5b6c038001770a07 ; ISETP.GE.U32.AND P0, PT, R10, R23, PT ;
    dq 0x5c9807800ff70002 ; MOV R2, RZ ;
    dq 0x005fc000ffa007f0 ; [control word]
    dq 0x0400000001f7000b ; LOP32I.AND R11, R0, 0x1f ;
    dq 0xe2400000fa80000f ; @P0 BRA 0x1020 ;
    dq 0x4c98078005870000 ; MOV R0, c[0x0][0x160] ;
    dq 0x001f8400fc2007f6 ; [control word]
    dq 0xe290000038000000 ; SSY 0x410 ;
    dq 0x5b007f8000070806 ; XMAD R6, R8, R0, RZ ;
    dq 0x5b007f8000070803 ; XMAD R3, R8, R0, RZ ;
    dq 0x001f8400fc6007e1 ; [control word]
    dq 0x5b007fa800070804 ; XMAD.MRG R4, R8, R0.H1, RZ ;
    dq 0x5b007f8800070807 ; XMAD R7, R8, R0.H1, RZ ;
    dq 0x5b28030000070806 ; XMAD.CHI R6, R8.H1, R0, R6 ;
    dq 0x001fd000fe2007e1 ; [control word]
    dq 0x5b207f8800070800 ; XMAD R0, R8.H1, R0.H1, RZ ;
    dq 0x5b30019800470804 ; XMAD.PSL.CBCC R4, R8.H1, R4.H1, R3 ;
    dq 0x3848000000270b03 ; SHL R3, R11, 0x2 ;
    dq 0x001fc400fe2007e1 ; [control word]
    dq 0x5cc0002000770606 ; IADD3.RS R6, R6, R7, R0 ;
    dq 0x4c10800005270409 ; IADD R9.CC, R4, c[0x0][0x148] ;
    dq 0x3848000000770a04 ; SHL R4, R10, 0x7 ;
    dq 0x001fc400fc6007f1 ; [control word]
    dq 0x3828000000170500 ; SHR.U32 R0, R5, 0x1 ;
    dq 0x3828000000370b07 ; SHR.U32 R7, R11, 0x3 ;
    dq 0x4c10080005370608 ; IADD.X R8, R6, c[0x0][0x14c] ;
    dq 0x081fc400fe2007f1 ; [control word]
    dq 0x5cc0818000970404 ; IADD3 R4.CC, R4, R9, R3 ;
    dq 0x3828000001e70b06 ; SHR.U32 R6, R11, 0x1e ;
    dq 0x3828000001970a11 ; SHR.U32 R17, R10.reuse, 0x19 ;
    dq 0x001fc400fc8007f1 ; [control word]
    dq 0x3848000000570a03 ; SHL R3, R10, 0x5 ;
    dq 0x5c18018000070700 ; ISCADD R0, R7, R0, 0x3 ;
    dq 0x5cc1030000871111 ; IADD3.X R17, R17, R8, R6 ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x3828000001b70a05 ; SHR.U32 R5, R10, 0x1b ;
    dq 0x5cc0800000970303 ; IADD3 R3.CC, R3, R9, R0 ;
    dq 0x5c98078000a70000 ; MOV R0, R10 ;
    dq 0x001fc800fe6207f1 ; [control word]
    dq 0x5c18028000b70a06 ; ISCADD R6, R10.reuse, R11, 0x5 ;
    dq 0x5c18010000770a10 ; ISCADD R16, R10, R7, 0x2 ;
    dq 0x5cc17f8000870505 ; IADD3.X R5, R5, R8, RZ ;
    dq 0x001f9000fc2007f1 ; [control word]
    dq 0x4c18818005470606 ; ISCADD R6.CC, R6, c[0x0][0x150], 0x3 ;
    dq 0x5b6c03800177000f ; ISETP.GE.U32.AND P1, PT, R0, R23, PT ;
    dq 0x50900380e0077007 ; PSETP.AND.AND P0, PT, PT, PT, PT ;
    dq 0x001fc000fce007f1 ; [control word]
    dq 0x4c1008000557ff07 ; IADD.X R7, RZ, c[0x0][0x154] ;
    dq 0x4c18820005a71010 ; ISCADD R16.CC, R16, c[0x0][0x168], 0x4 ;
    dq 0x4c10080005b7ff12 ; IADD.X R18, RZ, c[0x0][0x16c] ;
    dq 0x001fc400fe0007f6 ; [control word]
    dq 0xf0f800000009000f ; @!P1 SYNC ;
    dq 0x5c98078000470014 ; MOV R20, R4 ;
    dq 0xeed520000007060c ; LDG.E.64 R12, [R6] ;
    dq 0x001fc400f62007f2 ; [control word]
    dq 0x5c98078001170015 ; MOV R21, R17 ;
    dq 0xeed4200000071413 ; LDG.E R19, [R20] ;
    dq 0x5c98078000370008 ; MOV R8, R3 ;
    dq 0x003f840017a007f2 ; [control word]
    dq 0x5c98078000570009 ; MOV R9, R5 ;
    dq 0xeed520000007080e ; LDG.E.64 R14, [R8] ;
    dq 0x5c98078001070008 ; MOV R8, R16 ;
    dq 0x001fd800f62007f2 ; [control word]
    dq 0x5c98078001270009 ; MOV R9, R18 ;
    dq 0xeed6200000070808 ; LDG.E.128 R8, [R8] ;
    dq 0x1c10000008070303 ; IADD32I R3.CC, R3, 0x80 ;
    dq 0x001f8400fec007f1 ; [control word]
    dq 0x5c1008000057ff05 ; IADD.X R5, RZ, R5 ;
    dq 0x1c10000020070404 ; IADD32I R4.CC, R4, 0x200 ;
    dq 0x5c1008000117ff11 ; IADD.X R17, RZ, R17 ;
    dq 0x001fc400fea007f1 ; [control word]
    dq 0x1c10000040070606 ; IADD32I R6.CC, R6, 0x400 ;
    dq 0x50900380e007f007 ; PSETP.AND.AND P0, PT, !PT, PT, PT ;
    dq 0x5c1008000077ff07 ; IADD.X R7, RZ, R7 ;
    dq 0x001f9c00fea007f1 ; [control word]
    dq 0x1c10000010071010 ; IADD32I R16.CC, R16, 0x100 ;
    dq 0x1c00000000470000 ; IADD32I R0, R0, 0x4 ;
    dq 0x5c1008000127ff12 ; IADD.X R18, RZ, R18 ;
    dq 0x001fd440fe2007f3 ; [control word]
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x3828000000471316 ; SHR.U32 R22, R19.reuse, 0x4 ;
    dq 0x0400f0f0f0f71313 ; LOP32I.AND R19, R19, 0xf0f0f0f ;
    dq 0x001f9000fe2007f1 ; [control word]
    dq 0x0400f0f0f0f71616 ; LOP32I.AND R22, R22, 0xf0f0f0f ;
    dq 0x53faff8000c71313 ; IDP.4A.S8.S8 R19, R19, R12, RZ ;
    dq 0x040000000ff70f0c ; LOP32I.AND R12, R15, 0xff ;
    dq 0x181fc400fe2007f1 ; [control word]
    dq 0x53faff8000d71616 ; IDP.4A.S8.S8 R22, R22, R13, RZ ;
    dq 0x36c07f8444170f0d ; PRMT R13, R15, 0x4441, RZ ;
    dq 0x5b007f8000c71314 ; XMAD R20, R19.reuse, R12.reuse, RZ ;
    dq 0x001f84c0fe2007f4 ; [control word]
    dq 0x5b007fa800c71315 ; XMAD.MRG R21, R19, R12.H1, RZ ;
    dq 0x5b007f8000d7160c ; XMAD R12, R22.reuse, R13.reuse, RZ ;
    dq 0x5b007fa800d7160d ; XMAD.MRG R13, R22, R13.H1, RZ ;
    dq 0x001fc800e22007f2 ; [control word]
    dq 0x5b300a1801571313 ; XMAD.PSL.CBCC R19, R19.H1, R21.H1, R20 ;
    dq 0x5cb8000001372a13 ; I2F.F32.S32 R19, R19 ;
    dq 0x010470000007f015 ; MOV32I R21, 0x47000000 ;
    dq 0x001cc800fe0007f2 ; [control word]
    dq 0x5b30061800d71616 ; XMAD.PSL.CBCC R22, R22.H1, R13.H1, R12 ;
    dq 0x0104b0000007f014 ; MOV32I R20, 0x4b000000 ;
    dq 0x5cb8000001672a0d ; I2F.F32.S32 R13, R22 ;
    dq 0x043fc000fe2007e4 ; [control word]
    dq 0x36c00a8763470f0c ; PRMT R12, R15, 0x7634, R21 ;
    dq 0x36c00a0765270f0f ; PRMT R15, R15, 0x7652, R20 ;
    dq 0x5c68000001370814 ; FMUL R20, R8, R19 ;
    dq 0x001fc400fe800711 ; [control word]
    dq 0x5ca8018000e70608 ; F2F.F32.F16.RZ R8, R14 ;
    dq 0x3958004700070c0c ; FADD R12, R12, -32768 ;
    dq 0x3958004b00070f0f ; FADD R15, R15, -8388608 ;
    dq 0x001f9800e62017f0 ; [control word]
    dq 0x59800a0000d70a0d ; FFMA R13, R10, R13, R20 ;
    dq 0x5ca8038000e7060a ; F2F.F32.F16.RZ R10, R14.H1 ;
    dq 0x5c68000000c70b0c ; FMUL R12, R11, R12 ;
    dq 0x005fc001fec007f1 ; [control word]
    dq 0x5980060000f70909 ; FFMA R9, R9, R15, R12 ;
    dq 0x5980010000d70808 ; FFMA R8, R8, R13, R2 ;
    dq 0x5981040000970a02 ; FFMA R2, R10, -R9, R8 ;
    dq 0x001fc4c0fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x5b6803800007170f ; ISETP.GT.U32.AND P1, PT, R23.reuse, R0.reuse, PT ;
    dq 0xe290000067000000 ; SSY 0xa90 ;
    dq 0x001ff400fda007ec ; [control word]
    dq 0x5c11000000071708 ; IADD R8, R23, -R0 ;
    dq 0x3666248000c7080f ; ISETP.LE.U32.OR P1, PT, R8, 0xc, !P1 ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x001fc000fd8007f1 ; [control word]
    dq 0x50900380e007f007 ; PSETP.AND.AND P0, PT, !PT, PT, PT ;
    dq 0x1c0fffffff47171e ; IADD32I R30, R23, -0xc ;
    dq 0x5c9807800047000a ; MOV R10, R4 ;
    dq 0x001fc800fe0007f1 ; [control word]
    dq 0xeed520000007060c ; LDG.E.64 R12, [R6] ;
    dq 0x5c9807800117000b ; MOV R11, R17 ;
    dq 0xeed520004007061a ; LDG.E.64 R26, [R6+0x400] ;
    dq 0x001fc000f62007f0 ; [control word]
    dq 0x5c98078000370004 ; MOV R4, R3 ;
    dq 0xeed4200000070a0e ; LDG.E R14, [R10] ;
    dq 0x5c98078001070008 ; MOV R8, R16 ;
    dq 0x001ec400fe0007f1 ; [control word]
    dq 0xeed4200020070a17 ; LDG.E R23, [R10+0x200] ;
    dq 0x5c98078001270009 ; MOV R9, R18 ;
    dq 0xeed5200000070418 ; LDG.E.64 R24, [R4] ;
    dq 0x001fc000fe2007f0 ; [control word]
    dq 0x0104b0000007f01d ; MOV32I R29, 0x4b000000 ;
    dq 0xeed5200008070414 ; LDG.E.64 R20, [R4+0x80] ;
    dq 0x1c00000001070000 ; IADD32I R0, R0, 0x10 ;
    dq 0x001f8400fe6007b1 ; [control word]
    dq 0xeed6200000070810 ; LDG.E.128 R16, [R8] ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x0400f0f0f0f70e03 ; LOP32I.AND R3, R14, 0xf0f0f0f ;
    dq 0x001fc400fe2007f5 ; [control word]
    dq 0x3828000000470e0e ; SHR.U32 R14, R14, 0x4 ;
    dq 0x53faff8000c7030c ; IDP.4A.S8.S8 R12, R3, R12, RZ ;
    dq 0x0400f0f0f0f70e0e ; LOP32I.AND R14, R14, 0xf0f0f0f ;
    dq 0x001f8400fe2007f5 ; [control word]
    dq 0x040000000ff71903 ; LOP32I.AND R3, R25, 0xff ;
    dq 0x53faff8000d70e0d ; IDP.4A.S8.S8 R13, R14, R13, RZ ;
    dq 0x5b007f8000370c0e ; XMAD R14, R12, R3, RZ ;
    dq 0x001fc800fea207f1 ; [control word]
    dq 0x5b007fa800370c0f ; XMAD.MRG R15, R12.reuse, R3.H1, RZ ;
    dq 0x36c07f8444171903 ; PRMT R3, R25, 0x4441, RZ ;
    dq 0x5b30071800f70c1c ; XMAD.PSL.CBCC R28, R12.H1, R15.H1, R14 ;
    dq 0x081fc00007a007f0 ; [control word]
    dq 0x5b007f8000370d0c ; XMAD R12, R13, R3, RZ ;
    dq 0x5cb8000001c72a16 ; I2F.F32.S32 R22, R28 ;
    dq 0x5b007fa800370d1f ; XMAD.MRG R31, R13.reuse, R3.H1, RZ ;
    dq 0x001ec400fe000ff6 ; [control word]
    dq 0xeed4200040070a1c ; LDG.E R28, [R10+0x400] ;
    dq 0x5b30061801f70d1f ; XMAD.PSL.CBCC R31, R13.H1, R31.H1, R12 ;
    dq 0xeed620001007080c ; LDG.E.128 R12, [R8+0x100] ;
    dq 0x001c4802fe0007f3 ; [control word]
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x5c68000001671010 ; FMUL R16, R16, R22 ;
    dq 0x5cb8000001f72a03 ; I2F.F32.S32 R3, R31 ;
    dq 0x003f8400ffa007f0 ; [control word]
    dq 0x010470000007f016 ; MOV32I R22, 0x47000000 ;
    dq 0x5ca803800187061f ; F2F.F32.F16.RZ R31, R24.H1 ;
    dq 0x5980080000371212 ; FFMA R18, R18, R3, R16 ;
    dq 0x001fc000fea207f1 ; [control word]
    dq 0x36c00b0763471903 ; PRMT R3, R25.reuse, 0x7634, R22 ;
    dq 0x36c00e8765271919 ; PRMT R25, R25, 0x7652, R29 ;
    dq 0x3958004700070310 ; FADD R16, R3, -32768 ;
    dq 0x001fd800fea00031 ; [control word]
    dq 0x5ca8018001870603 ; F2F.F32.F16.RZ R3, R24 ;
    dq 0x3958004b00071919 ; FADD R25, R25, -8388608 ;
    dq 0x5c68000001071310 ; FMUL R16, R19, R16 ;
    dq 0x005fc001f62007f0 ; [control word]
    dq 0x5980080001971110 ; FFMA R16, R17, R25, R16 ;
    dq 0xeed5200080070618 ; LDG.E.64 R24, [R6+0x800] ;
    dq 0x5980010001270312 ; FFMA R18, R3, R18, R2 ;
    dq 0x081fc400fc2007b6 ; [control word]
    dq 0xeed5200010070402 ; LDG.E.64 R2, [R4+0x100] ;
    dq 0x5981090001071f1f ; FFMA R31, R31, -R16, R18 ;
    dq 0x3828000000471710 ; SHR.U32 R16, R23.reuse, 0x4 ;
    dq 0x001fc400fe2007f5 ; [control word]
    dq 0x0400f0f0f0f71717 ; LOP32I.AND R23, R23, 0xf0f0f0f ;
    dq 0x0400f0f0f0f71010 ; LOP32I.AND R16, R16, 0xf0f0f0f ;
    dq 0x53faff8001a7171a ; IDP.4A.S8.S8 R26, R23, R26, RZ ;
    dq 0x001fc800fc6207f1 ; [control word]
    dq 0x040000000ff71512 ; LOP32I.AND R18, R21.reuse, 0xff ;
    dq 0x36c07f8444171511 ; PRMT R17, R21, 0x4441, RZ ;
    dq 0x53faff8001b7101b ; IDP.4A.S8.S8 R27, R16, R27, RZ ;
    dq 0x181fc440fe6607f1 ; [control word]
    dq 0x5b007f8001271a17 ; XMAD R23, R26.reuse, R18.reuse, RZ ;
    dq 0x5b007fa801271a12 ; XMAD.MRG R18, R26.reuse, R18.H1, RZ ;
    dq 0x5b007f8001171b10 ; XMAD R16, R27.reuse, R17.reuse, RZ ;
    dq 0x001fc000fc8007f2 ; [control word]
    dq 0x5b007fa801171b11 ; XMAD.MRG R17, R27, R17.H1, RZ ;
    dq 0x5b300b9801271a17 ; XMAD.PSL.CBCC R23, R26.H1, R18.H1, R23 ;
    dq 0x5b30081801171b1a ; XMAD.PSL.CBCC R26, R27.H1, R17.H1, R16 ;
    dq 0x001c4400fe0007b1 ; [control word]
    dq 0xeed6200020070810 ; LDG.E.128 R16, [R8+0x200] ;
    dq 0x5b6c038001e7000f ; ISETP.GE.U32.AND P1, PT, R0, R30, PT ;
    dq 0x5cb8000001772a17 ; I2F.F32.S32 R23, R23 ;
    dq 0x003fd800fe60072c ; [control word]
    dq 0x5cb8000001a72a1a ; I2F.F32.S32 R26, R26 ;
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x5c68000001770c0c ; FMUL R12, R12, R23 ;
    dq 0x001f8400fe2017f0 ; [control word]
    dq 0x5980060001a70e0c ; FFMA R12, R14, R26, R12 ;
    dq 0xeed52000c007061a ; LDG.E.64 R26, [R6+0xc00] ;
    dq 0x36c00b076347150e ; PRMT R14, R21, 0x7634, R22 ;
    dq 0x001c4400fe0007f5 ; [control word]
    dq 0x36c00e8765271515 ; PRMT R21, R21, 0x7652, R29 ;
    dq 0x3958004700070e17 ; FADD R23, R14, -32768 ;
    dq 0x5ca801800147060e ; F2F.F32.F16.RZ R14, R20 ;
    dq 0x00057400fe0007f5 ; [control word]
    dq 0x3958004b00071515 ; FADD R21, R21, -8388608 ;
    dq 0x5c68000001770f0f ; FMUL R15, R15, R23 ;
    dq 0x5ca8038001470617 ; F2F.F32.F16.RZ R23, R20.H1 ;
    dq 0x003fc002fe2007f0 ; [control word]
    dq 0x5980078001570d0d ; FFMA R13, R13, R21, R15 ;
    dq 0xeed5200018070414 ; LDG.E.64 R20, [R4+0x180] ;
    dq 0x59800f8000c70e0c ; FFMA R12, R14, R12, R31 ;
    dq 0x081fc404fc2007b6 ; [control word]
    dq 0xeed4200060070a1f ; LDG.E R31, [R10+0x600] ;
    dq 0x5981060000d71717 ; FFMA R23, R23, -R13, R12 ;
    dq 0x0400f0f0f0f71c0c ; LOP32I.AND R12, R28.reuse, 0xf0f0f0f ;
    dq 0x001fc400fea007f0 ; [control word]
    dq 0x3828000000471c1c ; SHR.U32 R28, R28, 0x4 ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x53faff8001870c18 ; IDP.4A.S8.S8 R24, R12, R24, RZ ;
    dq 0x001f8400fea007f1 ; [control word]
    dq 0x040000000ff7030c ; LOP32I.AND R12, R3, 0xff ;
    dq 0x0400f0f0f0f71c1c ; LOP32I.AND R28, R28, 0xf0f0f0f ;
    dq 0x5b007f8000c7180d ; XMAD R13, R24, R12, RZ ;
    dq 0x081fd000fe2207f1 ; [control word]
    dq 0x5b007fa800c7180c ; XMAD.MRG R12, R24.reuse, R12.H1, RZ ;
    dq 0x53faff8001971c19 ; IDP.4A.S8.S8 R25, R28, R25, RZ ;
    dq 0x36c07f844417030e ; PRMT R14, R3.reuse, 0x4441, RZ ;
    dq 0x001c4400fe0007f2 ; [control word]
    dq 0x5b30069800c71818 ; XMAD.PSL.CBCC R24, R24.H1, R12.H1, R13 ;
    dq 0x36c00b076347030c ; PRMT R12, R3, 0x7634, R22 ;
    dq 0x5cb8000001872a18 ; I2F.F32.S32 R24, R24 ;
    dq 0x001fc840fe8007e1 ; [control word]
    dq 0x5b007f8000e7190d ; XMAD R13, R25, R14, RZ ;
    dq 0x5b007fa800e7190e ; XMAD.MRG R14, R25.reuse, R14.H1, RZ ;
    dq 0x3958004700070c0c ; FADD R12, R12, -32768 ;
    dq 0x001fc000fe8007f0 ; [control word]
    dq 0x5b30069800e71919 ; XMAD.PSL.CBCC R25, R25.H1, R14.H1, R13 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x5c68000000c71313 ; FMUL R19, R19, R12 ;
    dq 0x001cd800fe0007b1 ; [control word]
    dq 0xeed620003007080c ; LDG.E.128 R12, [R8+0x300] ;
    dq 0x36c00e8765270303 ; PRMT R3, R3, 0x7652, R29 ;
    dq 0x5cb8000001972a19 ; I2F.F32.S32 R25, R25 ;
    dq 0x003fd800fe2007e6 ; [control word]
    dq 0x3958004b00070303 ; FADD R3, R3, -8388608 ;
    dq 0x5980098000371113 ; FFMA R19, R17, R3, R19 ;
    dq 0x5c68000001871010 ; FMUL R16, R16, R24 ;
    dq 0x081fc400fe6017f1 ; [control word]
    dq 0x5980080001971212 ; FFMA R18, R18, R25, R16 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x0400f0f0f0f71f03 ; LOP32I.AND R3, R31.reuse, 0xf0f0f0f ;
    dq 0x081fc400fe2007e5 ; [control word]
    dq 0x3828000000471f11 ; SHR.U32 R17, R31, 0x4 ;
    dq 0x53faff8001a7031a ; IDP.4A.S8.S8 R26, R3, R26, RZ ;
    dq 0x040000000ff71503 ; LOP32I.AND R3, R21.reuse, 0xff ;
    dq 0x181fc400fe8007f1 ; [control word]
    dq 0x0400f0f0f0f71111 ; LOP32I.AND R17, R17, 0xf0f0f0f ;
    dq 0x36c07f8444171518 ; PRMT R24, R21, 0x4441, RZ ;
    dq 0x5b007f8000371a10 ; XMAD R16, R26.reuse, R3.reuse, RZ ;
    dq 0x001fc000fea007e1 ; [control word]
    dq 0x5b007fa800371a03 ; XMAD.MRG R3, R26, R3.H1, RZ ;
    dq 0x53faff8001b7111b ; IDP.4A.S8.S8 R27, R17, R27, RZ ;
    dq 0x5b30081800371a11 ; XMAD.PSL.CBCC R17, R26.H1, R3.H1, R16 ;
    dq 0x001fc400fe000712 ; [control word]
    dq 0x5ca8018000270610 ; F2F.F32.F16.RZ R16, R2 ;
    dq 0x1c10000020070403 ; IADD32I R3.CC, R4, 0x200 ;
    dq 0x5ca8038000270602 ; F2F.F32.F16.RZ R2, R2.H1 ;
    dq 0x001fc4002a2607f0 ; [control word]
    dq 0x5b007f8001871b04 ; XMAD R4, R27.reuse, R24.reuse, RZ ;
    dq 0x5cb8000001172a19 ; I2F.F32.S32 R25, R17 ;
    dq 0x5b007fa801871b18 ; XMAD.MRG R24, R27, R24.H1, RZ ;
    dq 0x001fc800fe4007e3 ; [control word]
    dq 0x36c00b0763471516 ; PRMT R22, R21, 0x7634, R22 ;
    dq 0x5c1008000057ff05 ; IADD.X R5, RZ, R5 ;
    dq 0x5b30021801871b18 ; XMAD.PSL.CBCC R24, R27.H1, R24.H1, R4 ;
    dq 0x001fc400ee2007f0 ; [control word]
    dq 0x1c10000080070a04 ; IADD32I R4.CC, R10, 0x800 ;
    dq 0x5cb8000001872a18 ; I2F.F32.S32 R24, R24 ;
    dq 0x3958004700071616 ; FADD R22, R22, -32768 ;
    dq 0x005fc000fc600ff1 ; [control word]
    dq 0x59800b8001271010 ; FFMA R16, R16, R18, R23 ;
    dq 0x36c00e8765271515 ; PRMT R21, R21, 0x7652, R29 ;
    dq 0x5c10080000b7ff11 ; IADD.X R17, RZ, R11 ;
    dq 0x001cc424fe000717 ; [control word]
    dq 0x5ca801800147060b ; F2F.F32.F16.RZ R11, R20 ;
    dq 0x5c68000001970c19 ; FMUL R25, R12, R25 ;
    dq 0x5ca803800147060c ; F2F.F32.F16.RZ R12, R20.H1 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x1c10000100070606 ; IADD32I R6.CC, R6, 0x1000 ;
    dq 0x5981080001370202 ; FFMA R2, R2, -R19, R16 ;
    dq 0x5c68000001670f0f ; FMUL R15, R15, R22 ;
    dq 0x001fc408fe2007e2 ; [control word]
    dq 0x3958004b0007150a ; FADD R10, R21, -8388608 ;
    dq 0x59800c8001870e18 ; FFMA R24, R14, R24, R25 ;
    dq 0x5c1008000077ff07 ; IADD.X R7, RZ, R7 ;
    dq 0x003fc800fe4007f2 ; [control word]
    dq 0x1c10000040070810 ; IADD32I R16.CC, R8, 0x400 ;
    dq 0x5980078000a70d0a ; FFMA R10, R13, R10, R15 ;
    dq 0x5980010001870b0b ; FFMA R11, R11, R24, R2 ;
    dq 0x001fd802fe0007e4 ; [control word]
    dq 0x5c1008000097ff12 ; IADD.X R18, RZ, R9 ;
    dq 0x5981058000a70c02 ; FFMA R2, R12, -R10, R11 ;
    dq 0xe2400fff9d89000f ; @!P1 BRA 0x458 ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x4c9807800577001f ; MOV R31, c[0x0][0x15c] ;
    dq 0xe29000003b800000 ; SSY 0xe58 ;
    dq 0x001fb000fc2007f6 ; [control word]
    dq 0x3828000000871f1f ; SHR.U32 R31, R31, 0x8 ;
    dq 0x5b68038000071f0f ; ISETP.GT.U32.AND P1, PT, R31, R0, PT ;
    dq 0x5c11000000071f08 ; IADD R8, R31, -R0 ;
    dq 0x001fc000ffa007ed ; [control word]
    dq 0x366624800047080f ; ISETP.LE.U32.OR P1, PT, R8, 0x4, !P1 ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5c98078000470008 ; MOV R8, R4 ;
    dq 0x001fc800fe0007f1 ; [control word]
    dq 0xeed520000007060e ; LDG.E.64 R14, [R6] ;
    dq 0x5c98078001170009 ; MOV R9, R17 ;
    dq 0xeed520004007060c ; LDG.E.64 R12, [R6+0x400] ;
    dq 0x001fc000f62007f0 ; [control word]
    dq 0x5c98078001070018 ; MOV R24, R16 ;
    dq 0xeed420000007081a ; LDG.E R26, [R8] ;
    dq 0x5c98078001270019 ; MOV R25, R18 ;
    dq 0x001fc801fe2000bd ; [control word]
    dq 0xeed420002007081b ; LDG.E R27, [R8+0x200] ;
    dq 0x5c98078000370008 ; MOV R8, R3 ;
    dq 0x5c98078000570009 ; MOV R9, R5 ;
    dq 0x001ec400f64007b1 ; [control word]
    dq 0xeed5200008070814 ; LDG.E.64 R20, [R8+0x80] ;
    dq 0xeed5200000070816 ; LDG.E.64 R22, [R8] ;
    dq 0xeed6200000071808 ; LDG.E.128 R8, [R24] ;
    dq 0x001fc400fcc007f3 ; [control word]
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x0400f0f0f0f71a13 ; LOP32I.AND R19, R26, 0xf0f0f0f ;
    dq 0x53faff8000e71313 ; IDP.4A.S8.S8 R19, R19, R14, RZ ;
    dq 0x001fc400fea207f1 ; [control word]
    dq 0x0400f0f0f0f71b0e ; LOP32I.AND R14, R27.reuse, 0xf0f0f0f ;
    dq 0x3828000000471b1b ; SHR.U32 R27, R27, 0x4 ;
    dq 0x53faff8000c70e0c ; IDP.4A.S8.S8 R12, R14, R12, RZ ;
    dq 0x001f8c00fe6007f0 ; [control word]
    dq 0x0400f0f0f0f71b1b ; LOP32I.AND R27, R27, 0xf0f0f0f ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x040000000ff7150e ; LOP32I.AND R14, R21, 0xff ;
    dq 0x081fc4c0fe2007f3 ; [control word]
    dq 0x53faff8000d71b0d ; IDP.4A.S8.S8 R13, R27, R13, RZ ;
    dq 0x5b007f8000e70c1b ; XMAD R27, R12.reuse, R14.reuse, RZ ;
    dq 0x5b007fa800e70c0e ; XMAD.MRG R14, R12.reuse, R14.H1, RZ ;
    dq 0x001fc000fe4007f5 ; [control word]
    dq 0x3828000000471a1a ; SHR.U32 R26, R26, 0x4 ;
    dq 0x5b300d9800e70c1b ; XMAD.PSL.CBCC R27, R12.H1, R14.H1, R27 ;
    dq 0x36c07f844417150c ; PRMT R12, R21, 0x4441, RZ ;
    dq 0x181fc400fca00711 ; [control word]
    dq 0x5cb8000001b72a1b ; I2F.F32.S32 R27, R27 ;
    dq 0x0400f0f0f0f71a1a ; LOP32I.AND R26, R26, 0xf0f0f0f ;
    dq 0x5b007f8000c70d1c ; XMAD R28, R13.reuse, R12.reuse, RZ ;
    dq 0x001fd000fe2207f1 ; [control word]
    dq 0x5b007fa800c70d0e ; XMAD.MRG R14, R13.reuse, R12.H1, RZ ;
    dq 0x53faff8000f71a1d ; IDP.4A.S8.S8 R29, R26, R15, RZ ;
    dq 0x010470000007f01a ; MOV32I R26, 0x47000000 ;
    dq 0x001fcc00fe0007f1 ; [control word]
    dq 0x5b300e1800e70d1c ; XMAD.PSL.CBCC R28, R13.H1, R14.H1, R28 ;
    dq 0x0104b0000007f00e ; MOV32I R14, 0x4b000000 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x081fc400fc200731 ; [control word]
    dq 0x5cb8000001c72a1c ; I2F.F32.S32 R28, R28 ;
    dq 0x36c00d076347170c ; PRMT R12, R23, 0x7634, R26 ;
    dq 0x36c00d076347151a ; PRMT R26, R21.reuse, 0x7634, R26 ;
    dq 0x001fd400fe2807f4 ; [control word]
    dq 0x36c0070765271515 ; PRMT R21, R21, 0x7652, R14.reuse ;
    dq 0x3958004700070c0c ; FADD R12, R12, -32768 ;
    dq 0x36c007076527170e ; PRMT R14, R23, 0x7652, R14 ;
    dq 0x001fc000fcc107f1 ; [control word]
    dq 0x5c68000000c70b0b ; FMUL R11, R11, R12 ;
    dq 0x3958004b00070e0e ; FADD R14, R14, -8388608 ;
    dq 0x5980058000e70909 ; FFMA R9, R9, R14, R11 ;
    dq 0x001fd400fe2007b1 ; [control word]
    dq 0xeed620001007180c ; LDG.E.128 R12, [R24+0x100] ;
    dq 0x1c10000010070303 ; IADD32I R3.CC, R3, 0x100 ;
    dq 0x3958004700071a1a ; FADD R26, R26, -32768 ;
    dq 0x001f8400fec007f1 ; [control word]
    dq 0x5c1008000057ff05 ; IADD.X R5, RZ, R5 ;
    dq 0x1c10000040070404 ; IADD32I R4.CC, R4, 0x400 ;
    dq 0x5c1008000117ff11 ; IADD.X R17, RZ, R17 ;
    dq 0x001fc400fea007f1 ; [control word]
    dq 0x1c10000080070606 ; IADD32I R6.CC, R6, 0x800 ;
    dq 0x50900380e007f007 ; PSETP.AND.AND P0, PT, !PT, PT, PT ;
    dq 0x5c1008000077ff07 ; IADD.X R7, RZ, R7 ;
    dq 0x001f9c00fea007f1 ; [control word]
    dq 0x1c10000020071010 ; IADD32I R16.CC, R16, 0x200 ;
    dq 0x1c00000000870000 ; IADD32I R0, R0, 0x8 ;
    dq 0x5c1008000127ff12 ; IADD.X R18, RZ, R18 ;
    dq 0x001fd440fe210ff1 ; [control word]
    dq 0x5c68000001b70c0b ; FMUL R11, R12, R27 ;
    dq 0x040000000ff7170c ; LOP32I.AND R12, R23.reuse, 0xff ;
    dq 0x36c07f8444171717 ; PRMT R23, R23, 0x4441, RZ ;
    dq 0x005f8400fe2607f1 ; [control word]
    dq 0x5b007f8000c7131e ; XMAD R30, R19.reuse, R12.reuse, RZ ;
    dq 0x5b007fa800c7130c ; XMAD.MRG R12, R19, R12.H1, RZ ;
    dq 0x5980058001c70e0e ; FFMA R14, R14, R28, R11 ;
    dq 0x081fc000fe4607f4 ; [control word]
    dq 0x5b007f8001771d0b ; XMAD R11, R29.reuse, R23.reuse, RZ ;
    dq 0x5b300f1800c71313 ; XMAD.PSL.CBCC R19, R19.H1, R12.H1, R30 ;
    dq 0x5b007fa801771d0c ; XMAD.MRG R12, R29.reuse, R23.H1, RZ ;
    dq 0x001fd800fe000716 ; [control word]
    dq 0x5cb8000001372a13 ; I2F.F32.S32 R19, R19 ;
    dq 0x5b30059800c71d1d ; XMAD.PSL.CBCC R29, R29.H1, R12.H1, R11 ;
    dq 0x5ca803800167060b ; F2F.F32.F16.RZ R11, R22.H1 ;
    dq 0x001fc000e2200ff0 ; [control word]
    dq 0x5c6800000137080c ; FMUL R12, R8, R19 ;
    dq 0x5cb8000001d72a1d ; I2F.F32.S32 R29, R29 ;
    dq 0x5c68000001a70f0f ; FMUL R15, R15, R26 ;
    dq 0x005fc001fec0073d ; [control word]
    dq 0x5ca8018001670608 ; F2F.F32.F16.RZ R8, R22 ;
    dq 0x5980060001d70a17 ; FFMA R23, R10, R29, R12 ;
    dq 0x5980010001770808 ; FFMA R8, R8, R23, R2 ;
    dq 0x001fc000fca00711 ; [control word]
    dq 0x5ca8018001470617 ; F2F.F32.F16.RZ R23, R20 ;
    dq 0x3958004b00071502 ; FADD R2, R21, -8388608 ;
    dq 0x5981040000970b08 ; FFMA R8, R11, -R9, R8 ;
    dq 0x003fd800fea00731 ; [control word]
    dq 0x5ca8038001470609 ; F2F.F32.F16.RZ R9, R20.H1 ;
    dq 0x5980078000270d02 ; FFMA R2, R13, R2, R15 ;
    dq 0x5980040000e71708 ; FFMA R8, R23, R14, R8 ;
    dq 0x001fc400ffa017f0 ; [control word]
    dq 0x5981040000270902 ; FFMA R2, R9, -R2, R8 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x5b5c838001f700ff ; ISET.GE.U32.AND RZ.CC, R0, R31, PT ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800117000d ; MOV R13, R17 ;
    dq 0x5c98078000370008 ; MOV R8, R3 ;
    dq 0x5c98078000570009 ; MOV R9, R5 ;
    dq 0x001fdc00fc2007f1 ; [control word]
    dq 0x5c9807800047000c ; MOV R12, R4 ;
    dq 0x5c9807800067000a ; MOV R10, R6 ;
    dq 0x5c9807800077000b ; MOV R11, R7 ;
    dq 0x001ec400ffa007f0 ; [control word]
    dq 0x5c98078001270011 ; MOV R17, R18 ;
    dq 0xe24000001688000d ; @!P0 BRA CC.NEU, 0x1020 ;
    dq 0xeed4200000070c0c ; LDG.E R12, [R12] ;
    dq 0x001ec400f62007b1 ; [control word]
    dq 0xeed5200000070a0a ; LDG.E.64 R10, [R10] ;
    dq 0xeed5200000070808 ; LDG.E.64 R8, [R8] ;
    dq 0xeed6200000071004 ; LDG.E.128 R4, [R16] ;
    dq 0x001fd400fc2007f3 ; [control word]
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x3828000000470c00 ; SHR.U32 R0, R12, 0x4 ;
    dq 0x0400f0f0f0f70c03 ; LOP32I.AND R3, R12, 0xf0f0f0f ;
    dq 0x081fd000fe2007f1 ; [control word]
    dq 0x0400f0f0f0f70000 ; LOP32I.AND R0, R0, 0xf0f0f0f ;
    dq 0x53faff8000a7030e ; IDP.4A.S8.S8 R14, R3, R10, RZ ;
    dq 0x040000000ff70903 ; LOP32I.AND R3, R9.reuse, 0xff ;
    dq 0x181fc400fc2007f1 ; [control word]
    dq 0x53faff8000b7000f ; IDP.4A.S8.S8 R15, R0, R11, RZ ;
    dq 0x36c07f8444170900 ; PRMT R0, R9, 0x4441, RZ ;
    dq 0x5b007f8000370e0c ; XMAD R12, R14.reuse, R3.reuse, RZ ;
    dq 0x181fc400fe6207f1 ; [control word]
    dq 0x5b007fa800370e03 ; XMAD.MRG R3, R14.reuse, R3.H1, RZ ;
    dq 0x010470000007f00b ; MOV32I R11, 0x47000000 ;
    dq 0x5b007f8000070f0a ; XMAD R10, R15.reuse, R0.reuse, RZ ;
    dq 0x001fc000fc4007f1 ; [control word]
    dq 0x5b007fa800070f00 ; XMAD.MRG R0, R15, R0.H1, RZ ;
    dq 0x5b30061800370e0e ; XMAD.PSL.CBCC R14, R14.H1, R3.H1, R12 ;
    dq 0x0104b0000007f003 ; MOV32I R3, 0x4b000000 ;
    dq 0x081fc000fe400713 ; [control word]
    dq 0x5cb8000000e72a0e ; I2F.F32.S32 R14, R14 ;
    dq 0x5b30051800070f0f ; XMAD.PSL.CBCC R15, R15.H1, R0.H1, R10 ;
    dq 0x36c0058763470900 ; PRMT R0, R9.reuse, 0x7634, R11 ;
    dq 0x001d5400fe000731 ; [control word]
    dq 0x5cb8000000f72a0f ; I2F.F32.S32 R15, R15 ;
    dq 0x36c0018765270909 ; PRMT R9, R9, 0x7652, R3 ;
    dq 0x5ca8018000870603 ; F2F.F32.F16.RZ R3, R8 ;
    dq 0x001c5421fe0007f1 ; [control word]
    dq 0x3958004700070000 ; FADD R0, R0, -32768 ;
    dq 0x5c68000000e7040c ; FMUL R12, R4, R14 ;
    dq 0x5ca8038000870604 ; F2F.F32.F16.RZ R4, R8.H1 ;
    dq 0x005fd400fe2007e1 ; [control word]
    dq 0x5c68000000070707 ; FMUL R7, R7, R0 ;
    dq 0x3958004b00070900 ; FADD R0, R9, -8388608 ;
    dq 0x5980060000f7060c ; FFMA R12, R6, R15, R12 ;
    dq 0x003fd804fec007f1 ; [control word]
    dq 0x5980038000070505 ; FFMA R5, R5, R0, R7 ;
    dq 0x5980010000c70302 ; FFMA R2, R3, R12, R2 ;
    dq 0x5981010000570402 ; FFMA R2, R4, -R5, R2 ;
    dq 0x003fc000e3e017fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0xef17007cf1070200 ; SHFL.BFLY PT, R0, R2, 0x10, 0x1f ;
    dq 0x5c58000000270000 ; FADD R0, R0, R2 ;
    dq 0x005fc000e7e00714 ; [control word]
    dq 0xf0c8000002170008 ; S2R R8, SR_TID.X ;
    dq 0xef17007cf0870003 ; SHFL.BFLY PT, R3, R0, 0x8, 0x1f ;
    dq 0x5c58000000370003 ; FADD R3, R0, R3 ;
    dq 0x001c7c01fe000734 ; [control word]
    dq 0xf0c8000002170009 ; S2R R9, SR_TID.X ;
    dq 0x0400000001f70808 ; LOP32I.AND R8, R8, 0x1f ;
    dq 0xef17007cf0470304 ; SHFL.BFLY PT, R4, R3, 0x4, 0x1f ;
    dq 0x005fc400e2200fe4 ; [control word]
    dq 0x5c58000000470304 ; FADD R4, R3, R4 ;
    dq 0xef17007cf0270405 ; SHFL.BFLY PT, R5, R4, 0x2, 0x1f ;
    dq 0x3828000000570909 ; SHR.U32 R9, R9, 0x5 ;
    dq 0x001f9000ffa007ed ; [control word]
    dq 0x5b6a03800ff70807 ; ISETP.NE.U32.AND P0, PT, R8, RZ, PT ;
    dq 0xf0f0000000070001 ; DEPBAR {0} ;
    dq 0x5c58000000570405 ; FADD R5, R4, R5 ;
    dq 0x001ff400fda00711 ; [control word]
    dq 0xef17007cf0170506 ; SHFL.BFLY PT, R6, R5, 0x1, 0x1f ;
    dq 0x5b6a03800ff7090f ; ISETP.NE.U32.AND P1, PT, R9, RZ, PT ;
    dq 0x3848000000270907 ; SHL R7, R9, 0x2 ;
    dq 0x001ffc00fe200fe4 ; [control word]
    dq 0x5c58000000670506 ; FADD R6, R5, R6 ;
    dq 0xef5c000000080706 ; @!P0 STS [R7], R6 ;
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0x001fbc00fde007f5 ; [control word]
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001ff400fd0007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000001000f ; @P1 EXIT ;
    dq 0x001fbc00fde007ed ; [control word]
    dq 0x5b6a03800ff70807 ; ISETP.NE.U32.AND P0, PT, R8, RZ, PT ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001fb400ffa007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x4b6a03800597ff07 ; ISETP.NE.U32.AND P0, PT, RZ, c[0x0][0x164], PT ;
    dq 0x001c4441fe00071f ; [control word]
    dq 0xf0c8000002570008 ; S2R R8, SR_CTAID.X ;
    dq 0x3828000001e70800 ; SHR.U32 R0, R8.reuse, 0x1e ;
    dq 0xef4e10000007ff04 ; LDS.U.128 R4, [RZ] ;
    dq 0x001ef400fce007e6 ; [control word]
    dq 0x4c18810005070802 ; ISCADD R2.CC, R8, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170003 ; IADD.X R3, R0, c[0x0][0x144] ;
    dq 0xeed4200000000200 ; @P0 LDG.E R0, [R2] ;
    dq 0x001f9800fcc00fe1 ; [control word]
    dq 0x5c58000000570404 ; FADD R4, R4, R5 ;
    dq 0x5c58000000770606 ; FADD R6, R6, R7 ;
    dq 0x5c58000000670405 ; FADD R5, R4, R6 ;
    dq 0x001ffc00fe2107e2 ; [control word]
    dq 0x5c58000000500005 ; @P0 FADD R5, R0, R5 ;
    dq 0xeedc200000070205 ; STG.E [R2], R5 ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0x001f8000fc0007ff ; [control word]
    dq 0xe2400fffff07000f ; BRA 0x1200 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
