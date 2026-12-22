; ============================================================================
; swiglu_128_sm61.inc - SM61 SASS for k_swiglu_128
; Generated from /tmp/swiglu_128_sm61.cubin (4736 bytes)
; ============================================================================
align 256
k_swiglu_128_sm61:
    dq 0x001cfc00e22007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0xf0c8000002170004 ; S2R R4, SR_TID.X ;
    dq 0xf0c8000002570000 ; S2R R0, SR_CTAID.X ;
    dq 0x001fb402fec00ff6 ; [control word]
    dq 0x3828000000570405 ; SHR.U32 R5, R4, 0x5 ;
    dq 0x5c18010000570005 ; ISCADD R5, R0, R5, 0x2 ;
    dq 0x4b6c038005670507 ; ISETP.GE.U32.AND P0, PT, R5, c[0x0][0x158], PT ;
    dq 0x001fc400ffa007eb ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x4c98078005870000 ; MOV R0, c[0x0][0x160] ;
    dq 0x181fc4c0fe2007f5 ; [control word]
    dq 0x0400000001f70404 ; LOP32I.AND R4, R4, 0x1f ;
    dq 0x5b007f8000070502 ; XMAD R2, R5.reuse, R0.reuse, RZ ;
    dq 0x5b007f8800070506 ; XMAD R6, R5.reuse, R0.H1.reuse, RZ ;
    dq 0x081fc400fc2607f1 ; [control word]
    dq 0x5b207f8800070507 ; XMAD R7, R5.H1.reuse, R0.H1.reuse, RZ ;
    dq 0x5b007fa800070503 ; XMAD.MRG R3, R5, R0.H1, RZ ;
    dq 0x3828000001c70419 ; SHR.U32 R25, R4.reuse, 0x1c ;
    dq 0x001fc5c0fe2607f1 ; [control word]
    dq 0x5b007f800007050a ; XMAD R10, R5.reuse, R0.reuse, RZ ;
    dq 0x5b28010000070508 ; XMAD.CHI R8, R5.H1.reuse, R0.reuse, R2.reuse ;
    dq 0x4c18820005470414 ; ISCADD R20.CC, R4, c[0x0][0x150], 0x4 ;
    dq 0x001fc400fc2207f1 ; [control word]
    dq 0x5b207f8800070509 ; XMAD R9, R5.H1.reuse, R0.H1, RZ ;
    dq 0x5b30011800370503 ; XMAD.PSL.CBCC R3, R5.H1, R3.H1, R2 ;
    dq 0x3848000000270412 ; SHL R18, R4, 0x2 ;
    dq 0x001fc400fe2607f1 ; [control word]
    dq 0x5b2805000007050a ; XMAD.CHI R10, R5.H1.reuse, R0.reuse, R10 ;
    dq 0x5cc003a000670806 ; IADD3.RS R6, R8, R6, R7 ;
    dq 0x5b007fa800070507 ; XMAD.MRG R7, R5, R0.H1, RZ ;
    dq 0x081fc400fc2007f1 ; [control word]
    dq 0x4c10080005571919 ; IADD.X R25, R25, c[0x0][0x154] ;
    dq 0x4c10800005270303 ; IADD R3.CC, R3, c[0x0][0x148] ;
    dq 0x5b007f8800070508 ; XMAD R8, R5.reuse, R0.H1, RZ ;
    dq 0x001fc400fe2207f2 ; [control word]
    dq 0x3828000000370400 ; SHR.U32 R0, R4.reuse, 0x3 ;
    dq 0x5b30011800770507 ; XMAD.PSL.CBCC R7, R5.H1, R7.H1, R2 ;
    dq 0x3828000001e70413 ; SHR.U32 R19, R4, 0x1e ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x4c10080005370615 ; IADD.X R21, R6, c[0x0][0x14c] ;
    dq 0x5cc004a000870a08 ; IADD3.RS R8, R10, R8, R9 ;
    dq 0x4c98078005770006 ; MOV R6, c[0x0][0x15c] ;
    dq 0x001fcc00fe2007f1 ; [control word]
    dq 0x4c18008005770000 ; ISCADD R0, R0, c[0x0][0x15c], 0x1 ;
    dq 0x4c10800005a70707 ; IADD R7.CC, R7, c[0x0][0x168] ;
    dq 0x5c9807800ff70002 ; MOV R2, RZ ;
    dq 0x101fcc00fc2007f2 ; [control word]
    dq 0x3828000000770606 ; SHR.U32 R6, R6, 0x7 ;
    dq 0x4c10080005b70808 ; IADD.X R8, R8, c[0x0][0x16c] ;
    dq 0x5c10800000370010 ; IADD R16.CC, R0, R3.reuse ;
    dq 0x001fc480fe2007f3 ; [control word]
    dq 0x5b6a03800ff70607 ; ISETP.NE.U32.AND P0, PT, R6, RZ, PT ;
    dq 0x5c1008000157ff11 ; IADD.X R17, RZ, R21.reuse ;
    dq 0x5c10800000371216 ; IADD R22.CC, R18, R3 ;
    dq 0x101fd800fc2007f5 ; [control word]
    dq 0x5c9807800ff70003 ; MOV R3, RZ ;
    dq 0x5c10080001571315 ; IADD.X R21, R19, R21 ;
    dq 0x5c10800000771212 ; IADD R18.CC, R18, R7.reuse ;
    dq 0x001fc000fec407f1 ; [control word]
    dq 0x5c10080000871313 ; IADD.X R19, R19, R8.reuse ;
    dq 0x5c10800000770007 ; IADD R7.CC, R0, R7 ;
    dq 0x5c1008000087ff08 ; IADD.X R8, RZ, R8 ;
    dq 0x001fc400fe2007f6 ; [control word]
    dq 0xe2400000ea88000f ; @!P0 BRA 0x10b8 ;
    dq 0x5c98078000670000 ; MOV R0, R6 ;
    dq 0x50900380e0077007 ; PSETP.AND.AND P0, PT, PT, PT, PT ;
    dq 0x001fb400fe6007f1 ; [control word]
    dq 0x5c98078000770006 ; MOV R6, R7 ;
    dq 0x5c98078000870007 ; MOV R7, R8 ;
    dq 0x5b6803800ff7000f ; ISETP.GT.U32.AND P1, PT, R0, RZ, PT ;
    dq 0x001fc400fe0007fd ; [control word]
    dq 0xe24000001f01000f ; @P1 BRA 0x440 ;
    dq 0x5c98078001570017 ; MOV R23, R21 ;
    dq 0xeed420000007120d ; LDG.E R13, [R18] ;
    dq 0x001fc000fe2007f0 ; [control word]
    dq 0x5c98078001470018 ; MOV R24, R20 ;
    dq 0xeed220000007100e ; LDG.E.U16 R14, [R16] ;
    dq 0x50900380e007f007 ; PSETP.AND.AND P0, PT, !PT, PT, PT ;
    dq 0x001fc400fe0000b1 ; [control word]
    dq 0xeed420000007160c ; LDG.E R12, [R22] ;
    dq 0x1c0ffffffff70000 ; IADD32I R0, R0, -0x1 ;
    dq 0xeed6200000071808 ; LDG.E.128 R8, [R24] ;
    dq 0x001fc401fcc001b1 ; [control word]
    dq 0xeed220000007060f ; LDG.E.U16 R15, [R6] ;
    dq 0x1c10000008071616 ; IADD32I R22.CC, R22, 0x80 ;
    dq 0x5c1008000157ff15 ; IADD.X R21, RZ, R21 ;
    dq 0x001fd800fe2007f6 ; [control word]
    dq 0x1c10000000871010 ; IADD32I R16.CC, R16, 0x8 ;
    dq 0x5c1008000117ff11 ; IADD.X R17, RZ, R17 ;
    dq 0x1c10000008071212 ; IADD32I R18.CC, R18, 0x80 ;
    dq 0x001fc402fcc007f1 ; [control word]
    dq 0x5c1008000137ff13 ; IADD.X R19, RZ, R19 ;
    dq 0x1c10000000870606 ; IADD32I R6.CC, R6, 0x8 ;
    dq 0x5c1008000077ff07 ; IADD.X R7, RZ, R7 ;
    dq 0x0c1fc000fee007f6 ; [control word]
    dq 0x1c10000020071414 ; IADD32I R20.CC, R20, 0x200 ;
    dq 0x5c1008000197ff19 ; IADD.X R25, RZ, R25 ;
    dq 0x36c07f8888070c1a ; PRMT R26, R12.reuse, 0x8880, RZ ;
    dq 0x001c4440fe0007f2 ; [control word]
    dq 0x5ca8018000e7060e ; F2F.F32.F16.RZ R14, R14 ;
    dq 0x36c07f8888070d1b ; PRMT R27, R13.reuse, 0x8880, RZ ;
    dq 0x5cb8000001a72a1a ; I2F.F32.S32 R26, R26 ;
    dq 0x001fc000fe2007f0 ; [control word]
    dq 0x36c07f8999170c17 ; PRMT R23, R12, 0x9991, RZ ;
    dq 0x5ca8018000f7060f ; F2F.F32.F16.RZ R15, R15 ;
    dq 0x36c07f8999170d1c ; PRMT R28, R13, 0x9991, RZ ;
    dq 0x001df400ea200731 ; [control word]
    dq 0x5cb8000001b72a1b ; I2F.F32.S32 R27, R27 ;
    dq 0x5cb8000001772a17 ; I2F.F32.S32 R23, R23 ;
    dq 0x5cb8000001c72a1c ; I2F.F32.S32 R28, R28 ;
    dq 0x001fd002fe200fe1 ; [control word]
    dq 0x5c68000001a70818 ; FMUL R24, R8, R26 ;
    dq 0x5c68000001b7081e ; FMUL R30, R8, R27 ;
    dq 0x36c07f8aaa270d1a ; PRMT R26, R13, 0xaaa2, RZ ;
    dq 0x081fc800e22027f0 ; [control word]
    dq 0x59800c0001770908 ; FFMA R8, R9, R23, R24 ;
    dq 0x5cb8000001a72a1f ; I2F.F32.S32 R31, R26 ;
    dq 0x36c07f8aaa270c18 ; PRMT R24, R12.reuse, 0xaaa2, RZ ;
    dq 0x001fc000fc400731 ; [control word]
    dq 0x5cb8000001872a1b ; I2F.F32.S32 R27, R24 ;
    dq 0x36c07f8bbb370c0c ; PRMT R12, R12, 0xbbb3, RZ ;
    dq 0x36c07f8bbb370d17 ; PRMT R23, R13, 0xbbb3, RZ ;
    dq 0x001d7408fe0007f2 ; [control word]
    dq 0x5cb8000000c72a0c ; I2F.F32.S32 R12, R12 ;
    dq 0x59800f0001c70909 ; FFMA R9, R9, R28, R30 ;
    dq 0x5cb8000001772a1c ; I2F.F32.S32 R28, R23 ;
    dq 0x089fc402fea20ff1 ; [control word]
    dq 0x5980048001f70a09 ; FFMA R9, R10.reuse, R31, R9 ;
    dq 0x5980040001b70a0d ; FFMA R13, R10, R27, R8 ;
    dq 0x5980048001c70b09 ; FFMA R9, R11.reuse, R28, R9 ;
    dq 0x001fd800fc2007f5 ; [control word]
    dq 0x5980068000c70b0d ; FFMA R13, R11, R12, R13 ;
    dq 0x5980010000970f02 ; FFMA R2, R15, R9, R2 ;
    dq 0x5980018000d70e03 ; FFMA R3, R14, R13, R3 ;
    dq 0x001fb400ffa007ed ; [control word]
    dq 0x366903800037000f ; ISETP.GT.AND P1, PT, R0, 0x3, PT ;
    dq 0xe24000006a09000f ; @!P1 BRA 0xaf8 ;
    dq 0x50900380e007f007 ; PSETP.AND.AND P0, PT, !PT, PT, PT ;
    dq 0x001fc000fe4007f0 ; [control word]
    dq 0x5c98078001570017 ; MOV R23, R21 ;
    dq 0xeed220000007061f ; LDG.E.U16 R31, [R6] ;
    dq 0x5c98078001470018 ; MOV R24, R20 ;
    dq 0x001fc400fe0007b1 ; [control word]
    dq 0xeed420000007160c ; LDG.E R12, [R22] ;
    dq 0x5c9807800127001a ; MOV R26, R18 ;
    dq 0xeed4200008071615 ; LDG.E R21, [R22+0x80] ;
    dq 0x001fc000fe4007f0 ; [control word]
    dq 0x5c9807800137001b ; MOV R27, R19 ;
    dq 0xeed6200000071808 ; LDG.E.128 R8, [R24] ;
    dq 0x5c9807800107001c ; MOV R28, R16 ;
    dq 0x001fc800fe0007f1 ; [control word]
    dq 0xeed4200000071a10 ; LDG.E R16, [R26] ;
    dq 0x5c9807800117001d ; MOV R29, R17 ;
    dq 0xeed4200008071a14 ; LDG.E R20, [R26+0x80] ;
    dq 0x0c1fc000f64007f0 ; [control word]
    dq 0x1c0fffffffc70000 ; IADD32I R0, R0, -0x4 ;
    dq 0xeed2200000071c11 ; LDG.E.U16 R17, [R28] ;
    dq 0x36c07f8888070c0d ; PRMT R13, R12.reuse, 0x8880, RZ ;
    dq 0x001c4840fe0007f2 ; [control word]
    dq 0x5ca8018001170611 ; F2F.F32.F16.RZ R17, R17 ;
    dq 0x36c07f8999170c0e ; PRMT R14, R12.reuse, 0x9991, RZ ;
    dq 0x5cb8000000d72a0d ; I2F.F32.S32 R13, R13 ;
    dq 0x001fc000e64007f0 ; [control word]
    dq 0x36c07f8aaa270c12 ; PRMT R18, R12, 0xaaa2, RZ ;
    dq 0x5cb8000000e72a0e ; I2F.F32.S32 R14, R14 ;
    dq 0x366903800037000f ; ISETP.GT.AND P1, PT, R0, 0x3, PT ;
    dq 0x005fc401fcc00751 ; [control word]
    dq 0x5cb8000001272a0f ; I2F.F32.S32 R15, R18 ;
    dq 0x5c68000000d70813 ; FMUL R19, R8, R13 ;
    dq 0x5980098000e7091e ; FFMA R30, R9, R14, R19 ;
    dq 0x009ff400e26007e2 ; [control word]
    dq 0x36c07f8bbb370c13 ; PRMT R19, R12, 0xbbb3, RZ ;
    dq 0x5cb8000001372a0c ; I2F.F32.S32 R12, R19 ;
    dq 0x59800f0000f70a1e ; FFMA R30, R10, R15, R30 ;
    dq 0x001f8800f6200ff0 ; [control word]
    dq 0x59800f0000c70b1e ; FFMA R30, R11, R12, R30 ;
    dq 0xeed620002007180c ; LDG.E.128 R12, [R24+0x200] ;
    dq 0x36c07f8888071012 ; PRMT R18, R16, 0x8880, RZ ;
    dq 0x001cf400fc400711 ; [control word]
    dq 0x5cb8000001272a12 ; I2F.F32.S32 R18, R18 ;
    dq 0x36c07f8999171013 ; PRMT R19, R16, 0x9991, RZ ;
    dq 0x5cb8000001372a13 ; I2F.F32.S32 R19, R19 ;
    dq 0x001f8802fe200fe6 ; [control word]
    dq 0x5c68000001270808 ; FMUL R8, R8, R18 ;
    dq 0x5980040001370908 ; FFMA R8, R9, R19, R8 ;
    dq 0x36c07f8aaa271009 ; PRMT R9, R16, 0xaaa2, RZ ;
    dq 0x001f8800fe200711 ; [control word]
    dq 0x5cb8000000972a09 ; I2F.F32.S32 R9, R9 ;
    dq 0x5980018001e71103 ; FFMA R3, R17, R30, R3 ;
    dq 0x36c07f888807151e ; PRMT R30, R21, 0x8880, RZ ;
    dq 0x001f8801fe20073d ; [control word]
    dq 0x5cb8000001e72a1e ; I2F.F32.S32 R30, R30 ;
    dq 0x5980040000970a0a ; FFMA R10, R10, R9, R8 ;
    dq 0x36c07f8888071408 ; PRMT R8, R20, 0x8880, RZ ;
    dq 0x001fc000fe400711 ; [control word]
    dq 0x5cb8000000872a11 ; I2F.F32.S32 R17, R8 ;
    dq 0x36c07f8999171512 ; PRMT R18, R21, 0x9991, RZ ;
    dq 0x36c07f8999171409 ; PRMT R9, R20, 0x9991, RZ ;
    dq 0x011ec40073a00752 ; [control word]
    dq 0x5cb8000001272a12 ; I2F.F32.S32 R18, R18 ;
    dq 0x5cb8000000972a13 ; I2F.F32.S32 R19, R9 ;
    dq 0xeed2200000870609 ; LDG.E.U16 R9, [R6+0x8] ;
    dq 0x001ec442fe0007f3 ; [control word]
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x5c68000001e70c08 ; FMUL R8, R12.reuse, R30 ;
    dq 0xeed420001007161e ; LDG.E R30, [R22+0x100] ;
    dq 0x001c4800fc400fe1 ; [control word]
    dq 0x5c68000001170c0c ; FMUL R12, R12, R17 ;
    dq 0x36c07f8bbb371011 ; PRMT R17, R16, 0xbbb3, RZ ;
    dq 0x5cb8000001172a11 ; I2F.F32.S32 R17, R17 ;
    dq 0x021fc000fc2027f1 ; [control word]
    dq 0x5980040001270d10 ; FFMA R16, R13, R18, R8 ;
    dq 0x36c07f8aaa271508 ; PRMT R8, R21, 0xaaa2, RZ ;
    dq 0x5980060001370d0c ; FFMA R12, R13, R19, R12 ;
    dq 0x0000f401fe0007fd ; [control word]
    dq 0x5ca8018001f7060d ; F2F.F32.F16.RZ R13, R31 ;
    dq 0x5980050001170b0b ; FFMA R11, R11, R17, R10 ;
    dq 0x5cb8000000872a11 ; I2F.F32.S32 R17, R8 ;
    dq 0x001fc001f64207f0 ; [control word]
    dq 0x36c07f8aaa27140a ; PRMT R10, R20.reuse, 0xaaa2, RZ ;
    dq 0xeed2200000871c08 ; LDG.E.U16 R8, [R28+0x8] ;
    dq 0x36c07f8bbb371414 ; PRMT R20, R20, 0xbbb3, RZ ;
    dq 0x003fc002fc20011d ; [control word]
    dq 0x5cb8000000a72a13 ; I2F.F32.S32 R19, R10 ;
    dq 0x5980080001170e0a ; FFMA R10, R14, R17, R16 ;
    dq 0x5980060001370e0c ; FFMA R12, R14, R19, R12 ;
    dq 0x001ec400fe0007b1 ; [control word]
    dq 0xeed6200040071810 ; LDG.E.128 R16, [R24+0x400] ;
    dq 0x5980010000b70d02 ; FFMA R2, R13, R11, R2 ;
    dq 0xeed4200010071a0e ; LDG.E R14, [R26+0x100] ;
    dq 0x001cc400e24007f0 ; [control word]
    dq 0x36c07f8bbb371515 ; PRMT R21, R21, 0xbbb3, RZ ;
    dq 0x5cb8000001472a0d ; I2F.F32.S32 R13, R20 ;
    dq 0x5cb8000001572a15 ; I2F.F32.S32 R21, R21 ;
    dq 0x083fc000ea2007f3 ; [control word]
    dq 0xf0f0000034470000 ; DEPBAR.LE SB5, 0x4 ;
    dq 0x5ca8018000970609 ; F2F.F32.F16.RZ R9, R9 ;
    dq 0x5980060000d70f0c ; FFMA R12, R15.reuse, R13, R12 ;
    dq 0x009fc002ffa007b1 ; [control word]
    dq 0xeed420001807160d ; LDG.E R13, [R22+0x180] ;
    dq 0x5980050001570f0a ; FFMA R10, R15, R21, R10 ;
    dq 0x5980010000c70902 ; FFMA R2, R9, R12, R2 ;
    dq 0x001f8800fe6007b1 ; [control word]
    dq 0xeed4200018071a0c ; LDG.E R12, [R26+0x180] ;
    dq 0xf0f0000034570000 ; DEPBAR.LE SB5, 0x5 ;
    dq 0x36c07f8888071e1f ; PRMT R31, R30, 0x8880, RZ ;
    dq 0x001fc400fc4007f1 ; [control word]
    dq 0x5cb8000001f72a1f ; I2F.F32.S32 R31, R31 ;
    dq 0x36c07f8999171e0b ; PRMT R11, R30, 0x9991, RZ ;
    dq 0x5cb8000000b72a0b ; I2F.F32.S32 R11, R11 ;
    dq 0x003fc000e3a007f3 ; [control word]
    dq 0xf0f0000034470000 ; DEPBAR.LE SB5, 0x4 ;
    dq 0x5ca8018000870608 ; F2F.F32.F16.RZ R8, R8 ;
    dq 0x5980018000a70803 ; FFMA R3, R8, R10, R3 ;
    dq 0x001fc000fcc007f3 ; [control word]
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x5c68000001f7100a ; FMUL R10, R16, R31 ;
    dq 0x5980050000b7110f ; FFMA R15, R17, R11, R10 ;
    dq 0x001c4400fc4007b1 ; [control word]
    dq 0xeed6200060071808 ; LDG.E.128 R8, [R24+0x600] ;
    dq 0x36c07f8888070e15 ; PRMT R21, R14, 0x8880, RZ ;
    dq 0x5cb8000001572a15 ; I2F.F32.S32 R21, R21 ;
    dq 0x001ff400e62007e2 ; [control word]
    dq 0x36c07f8999170e1f ; PRMT R31, R14, 0x9991, RZ ;
    dq 0x5cb8000001f72a1f ; I2F.F32.S32 R31, R31 ;
    dq 0x36c07f8aaa271e14 ; PRMT R20, R30, 0xaaa2, RZ ;
    dq 0x001c7402fe000fe6 ; [control word]
    dq 0x5c68000001571010 ; FMUL R16, R16, R21 ;
    dq 0x5980080001f71111 ; FFMA R17, R17, R31, R16 ;
    dq 0x5cb8000001472a10 ; I2F.F32.S32 R16, R20 ;
    dq 0x001c4400fc400ff1 ; [control word]
    dq 0x5980078001071210 ; FFMA R16, R18, R16, R15 ;
    dq 0x36c07f8aaa270e0f ; PRMT R15, R14, 0xaaa2, RZ ;
    dq 0x5cb8000000f72a0f ; I2F.F32.S32 R15, R15 ;
    dq 0x001ff400fc4007f1 ; [control word]
    dq 0x36c07f8bbb371e1e ; PRMT R30, R30, 0xbbb3, RZ ;
    dq 0x36c07f8bbb370e15 ; PRMT R21, R14, 0xbbb3, RZ ;
    dq 0x5cb8000001572a15 ; I2F.F32.S32 R21, R21 ;
    dq 0x0000f400fe600ff0 ; [control word]
    dq 0x5980088000f71212 ; FFMA R18, R18, R15, R17 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x5cb8000001e72a11 ; I2F.F32.S32 R17, R30 ;
    dq 0x001f8800e2200fe2 ; [control word]
    dq 0x36c07f8888070d1e ; PRMT R30, R13, 0x8880, RZ ;
    dq 0x5cb8000001e72a0f ; I2F.F32.S32 R15, R30 ;
    dq 0x36c07f8999170d14 ; PRMT R20, R13, 0x9991, RZ ;
    dq 0x001f8800fe2017f0 ; [control word]
    dq 0x598008000117130e ; FFMA R14, R19, R17, R16 ;
    dq 0x5cb8000001472a14 ; I2F.F32.S32 R20, R20 ;
    dq 0x36c07f8888070c11 ; PRMT R17, R12, 0x8880, RZ ;
    dq 0x001fc421fc200731 ; [control word]
    dq 0x5cb8000001172a11 ; I2F.F32.S32 R17, R17 ;
    dq 0x5c68000000f7081f ; FMUL R31, R8, R15 ;
    dq 0x598009000157130f ; FFMA R15, R19, R21, R18 ;
    dq 0x005f8400e22007e2 ; [control word]
    dq 0x36c07f8999170c13 ; PRMT R19, R12, 0x9991, RZ ;
    dq 0x5cb8000001372a1e ; I2F.F32.S32 R30, R19 ;
    dq 0x5c68000001170808 ; FMUL R8, R8, R17 ;
    dq 0x001fc000f62007f0 ; [control word]
    dq 0x59800f8001470910 ; FFMA R16, R9, R20, R31 ;
    dq 0xeed2200001070614 ; LDG.E.U16 R20, [R6+0x10] ;
    dq 0x36c07f8aaa270d12 ; PRMT R18, R13, 0xaaa2, RZ ;
    dq 0x001ec401fe0007bd ; [control word]
    dq 0xeed2200001071c1f ; LDG.E.U16 R31, [R28+0x10] ;
    dq 0x5980040001e70911 ; FFMA R17, R9, R30, R8 ;
    dq 0xeed2200001871c1e ; LDG.E.U16 R30, [R28+0x18] ;
    dq 0x001fc00016c007f0 ; [control word]
    dq 0x1c10000020071616 ; IADD32I R22.CC, R22, 0x200 ;
    dq 0xeed2200001870609 ; LDG.E.U16 R9, [R6+0x18] ;
    dq 0x5c1008000177ff15 ; IADD.X R21, RZ, R23 ;
    dq 0x001f8802fe200732 ; [control word]
    dq 0x5cb8000001272a13 ; I2F.F32.S32 R19, R18 ;
    dq 0x5980080001370a08 ; FFMA R8, R10, R19, R16 ;
    dq 0x36c07f8aaa270c10 ; PRMT R16, R12, 0xaaa2, RZ ;
    dq 0x001fc000fe400731 ; [control word]
    dq 0x5cb8000001072a10 ; I2F.F32.S32 R16, R16 ;
    dq 0x36c07f8bbb370d0d ; PRMT R13, R13, 0xbbb3, RZ ;
    dq 0x36c07f8bbb370c0c ; PRMT R12, R12, 0xbbb3, RZ ;
    dq 0x001cc402fe00075d ; [control word]
    dq 0x5cb8000000d72a0d ; I2F.F32.S32 R13, R13 ;
    dq 0x5980088001070a0a ; FFMA R10, R10, R16, R17 ;
    dq 0x5cb8000000c72a0c ; I2F.F32.S32 R12, R12 ;
    dq 0x001f9800fc2007e6 ; [control word]
    dq 0x1c10000002071c10 ; IADD32I R16.CC, R28, 0x20 ;
    dq 0x5c10080001d7ff11 ; IADD.X R17, RZ, R29 ;
    dq 0x1c10000020071a12 ; IADD32I R18.CC, R26, 0x200 ;
    dq 0x009f8401fc2007e1 ; [control word]
    dq 0x5c10080001b7ff13 ; IADD.X R19, RZ, R27 ;
    dq 0x1c10000002070606 ; IADD32I R6.CC, R6, 0x20 ;
    dq 0x5980040000d70b08 ; FFMA R8, R11, R13, R8 ;
    dq 0x001fcc00fce017e4 ; [control word]
    dq 0x5980050000c70b0c ; FFMA R12, R11, R12, R10 ;
    dq 0x5c1008000077ff07 ; IADD.X R7, RZ, R7 ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x041d4400e6200711 ; [control word]
    dq 0x5ca8018001470614 ; F2F.F32.F16.RZ R20, R20 ;
    dq 0x5ca8018001f7061f ; F2F.F32.F16.RZ R31, R31 ;
    dq 0x5ca8018001e7061e ; F2F.F32.F16.RZ R30, R30 ;
    dq 0x005f8401fc200771 ; [control word]
    dq 0x5ca8018000970609 ; F2F.F32.F16.RZ R9, R9 ;
    dq 0x5980010000f71402 ; FFMA R2, R20, R15, R2 ;
    dq 0x5980018000e71f03 ; FFMA R3, R31, R14, R3 ;
    dq 0x009f8400fc2007e6 ; [control word]
    dq 0x1c10000080071814 ; IADD32I R20.CC, R24, 0x800 ;
    dq 0x5c1008000197ff19 ; IADD.X R25, RZ, R25 ;
    dq 0x5980018000871e03 ; FFMA R3, R30, R8, R3 ;
    dq 0x001fb400fec047f0 ; [control word]
    dq 0x5980010000c70902 ; FFMA R2, R9, R12, R2 ;
    dq 0xe2400fff9681000f ; @P1 BRA 0x460 ;
    dq 0x366903800017000f ; ISETP.GT.AND P1, PT, R0, 0x1, PT ;
    dq 0x001fc400fe0007fd ; [control word]
    dq 0xe24000003889000f ; @!P1 BRA 0xe98 ;
    dq 0x5c9807800167001c ; MOV R28, R22 ;
    dq 0xeed420000007121b ; LDG.E R27, [R18] ;
    dq 0x001fc000fe4407f0 ; [control word]
    dq 0x5c9807800157001d ; MOV R29, R21.reuse ;
    dq 0xeed420000807121e ; LDG.E R30, [R18+0x80] ;
    dq 0x5c98078001470018 ; MOV R24, R20 ;
    dq 0x001fd800fe0007b2 ; [control word]
    dq 0xeed4200000071c17 ; LDG.E R23, [R28] ;
    dq 0x1c10000010071616 ; IADD32I R22.CC, R22, 0x100 ;
    dq 0xeed4200008071c1c ; LDG.E R28, [R28+0x80] ;
    dq 0x001fcc00f6e007f0 ; [control word]
    dq 0x5c1008000157ff15 ; IADD.X R21, RZ, R21 ;
    dq 0xeed6200000071808 ; LDG.E.128 R8, [R24] ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x001f8800e22007e2 ; [control word]
    dq 0x36c07f888807170c ; PRMT R12, R23, 0x8880, RZ ;
    dq 0x5cb8000000c72a0e ; I2F.F32.S32 R14, R12 ;
    dq 0x36c07f899917171f ; PRMT R31, R23, 0x9991, RZ ;
    dq 0x001d4400fc400731 ; [control word]
    dq 0x5cb8000001f72a1f ; I2F.F32.S32 R31, R31 ;
    dq 0x36c07f8aaa27170d ; PRMT R13, R23, 0xaaa2, RZ ;
    dq 0x5cb8000000d72a0d ; I2F.F32.S32 R13, R13 ;
    dq 0x009fc002fcc10fe6 ; [control word]
    dq 0x5c68000000e7080e ; FMUL R14, R8, R14 ;
    dq 0x5980070001f7090f ; FFMA R15, R9, R31, R14 ;
    dq 0x5980078000d70a1a ; FFMA R26, R10, R13, R15 ;
    dq 0x001cf400fc4000b1 ; [control word]
    dq 0xeed620002007180c ; LDG.E.128 R12, [R24+0x200] ;
    dq 0x36c07f8888071b1f ; PRMT R31, R27, 0x8880, RZ ;
    dq 0x5cb8000001f72a1f ; I2F.F32.S32 R31, R31 ;
    dq 0x001cc400fc4017f1 ; [control word]
    dq 0x5c68000001f7081f ; FMUL R31, R8, R31 ;
    dq 0x36c07f8999171b08 ; PRMT R8, R27, 0x9991, RZ ;
    dq 0x5cb8000000872a08 ; I2F.F32.S32 R8, R8 ;
    dq 0x005fc400eba007e2 ; [control word]
    dq 0x36c07f8bbb371717 ; PRMT R23, R23, 0xbbb3, RZ ;
    dq 0x5cb8000001772a17 ; I2F.F32.S32 R23, R23 ;
    dq 0x59800f800087091d ; FFMA R29, R9, R8, R31 ;
    dq 0x009fc400e62007e2 ; [control word]
    dq 0x36c07f8aaa271b09 ; PRMT R9, R27, 0xaaa2, RZ ;
    dq 0x5cb8000000972a09 ; I2F.F32.S32 R9, R9 ;
    dq 0x59800d0001770b1a ; FFMA R26, R11, R23, R26 ;
    dq 0x005fc400ffa007e2 ; [control word]
    dq 0x36c07f8888071c17 ; PRMT R23, R28, 0x8880, RZ ;
    dq 0x5cb8000001772a17 ; I2F.F32.S32 R23, R23 ;
    dq 0x59800e8000970a0a ; FFMA R10, R10, R9, R29 ;
    dq 0x001fc0003fa007e2 ; [control word]
    dq 0x36c07f8888071e09 ; PRMT R9, R30, 0x8880, RZ ;
    dq 0x5cb8000000972a1d ; I2F.F32.S32 R29, R9 ;
    dq 0x36c07f8bbb371b1b ; PRMT R27, R27, 0xbbb3, RZ ;
    dq 0x0020c800fe0017b2 ; [control word]
    dq 0xeed2200000871009 ; LDG.E.U16 R9, [R16+0x8] ;
    dq 0x50900380e007f007 ; PSETP.AND.AND P0, PT, !PT, PT, PT ;
    dq 0x5cb8000001b72a18 ; I2F.F32.S32 R24, R27 ;
    dq 0x005fc400e2200fe2 ; [control word]
    dq 0x36c07f8999171e1b ; PRMT R27, R30, 0x9991, RZ ;
    dq 0x5cb8000001b72a1b ; I2F.F32.S32 R27, R27 ;
    dq 0x5980050001870b0b ; FFMA R11, R11, R24, R10 ;
    dq 0x001fcc00fe2007e2 ; [control word]
    dq 0x36c07f8aaa271c18 ; PRMT R24, R28, 0xaaa2, RZ ;
    dq 0x5cb8000001872a18 ; I2F.F32.S32 R24, R24 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x001f8800fe2007e1 ; [control word]
    dq 0x5c68000001770c08 ; FMUL R8, R12, R23 ;
    dq 0x5c68000001d70c0c ; FMUL R12, R12, R29 ;
    dq 0x36c07f8999171c1d ; PRMT R29, R28, 0x9991, RZ ;
    dq 0x005fc001ffa00733 ; [control word]
    dq 0x5cb8000001d72a1f ; I2F.F32.S32 R31, R29 ;
    dq 0x5980060001b70d0c ; FFMA R12, R13, R27, R12 ;
    dq 0x5980040001f70d17 ; FFMA R23, R13, R31, R8 ;
    dq 0x001ed400fe0000b1 ; [control word]
    dq 0xeed2200000071008 ; LDG.E.U16 R8, [R16] ;
    dq 0x36c07f8aaa271e1f ; PRMT R31, R30, 0xaaa2, RZ ;
    dq 0xeed220000007060d ; LDG.E.U16 R13, [R6] ;
    dq 0x005fc000e7a007f0 ; [control word]
    dq 0x59800b8001870e0a ; FFMA R10, R14, R24, R23 ;
    dq 0x5cb8000001f72a1f ; I2F.F32.S32 R31, R31 ;
    dq 0x5980060001f70e0e ; FFMA R14, R14, R31, R12 ;
    dq 0x001f8801fe2001b1 ; [control word]
    dq 0xeed220000087060c ; LDG.E.U16 R12, [R6+0x8] ;
    dq 0x1c10000001071010 ; IADD32I R16.CC, R16, 0x10 ;
    dq 0x36c07f8bbb371c1c ; PRMT R28, R28, 0xbbb3, RZ ;
    dq 0x001fc000e26007f0 ; [control word]
    dq 0x36c07f8bbb371e1e ; PRMT R30, R30, 0xbbb3, RZ ;
    dq 0x5cb8000001c72a1c ; I2F.F32.S32 R28, R28 ;
    dq 0x5c1008000117ff11 ; IADD.X R17, RZ, R17 ;
    dq 0x001f8400fcc00751 ; [control word]
    dq 0x5cb8000001e72a18 ; I2F.F32.S32 R24, R30 ;
    dq 0x1c10000010071212 ; IADD32I R18.CC, R18, 0x100 ;
    dq 0x5c1008000137ff13 ; IADD.X R19, RZ, R19 ;
    dq 0x001fc400fe6017ed ; [control word]
    dq 0x1c10000001070606 ; IADD32I R6.CC, R6, 0x10 ;
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x5ca8018000970609 ; F2F.F32.F16.RZ R9, R9 ;
    dq 0x001f8404fc200fe1 ; [control word]
    dq 0x5980050001c70f0a ; FFMA R10, R15, R28, R10 ;
    dq 0x5980070001870f0f ; FFMA R15, R15, R24, R14 ;
    dq 0x5c1008000077ff07 ; IADD.X R7, RZ, R7 ;
    dq 0x001f9c00fca007e1 ; [control word]
    dq 0x1c10000040071414 ; IADD32I R20.CC, R20, 0x400 ;
    dq 0x1c0fffffffe70000 ; IADD32I R0, R0, -0x2 ;
    dq 0x5c1008000197ff19 ; IADD.X R25, RZ, R25 ;
    dq 0x001cc400e22007f3 ; [control word]
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x5ca8018000870608 ; F2F.F32.F16.RZ R8, R8 ;
    dq 0x5ca8018000d7060d ; F2F.F32.F16.RZ R13, R13 ;
    dq 0x005f9401fc210751 ; [control word]
    dq 0x5ca8018000c7060c ; F2F.F32.F16.RZ R12, R12 ;
    dq 0x5980018001a70803 ; FFMA R3, R8, R26, R3 ;
    dq 0x5980010000b70d02 ; FFMA R2, R13, R11, R2 ;
    dq 0x001fb404fcc007e1 ; [control word]
    dq 0x5980018000a70903 ; FFMA R3, R9, R10, R3 ;
    dq 0x5980010000f70c02 ; FFMA R2, R12, R15, R2 ;
    dq 0x5b5483800ff700ff ; ISET.EQ.U32.AND RZ.CC, R0, RZ, PT ;
    dq 0x001ec480fe0007fd ; [control word]
    dq 0xe24000002088000d ; @!P0 BRA CC.NEU, 0x10b8 ;
    dq 0x5c98078001570017 ; MOV R23, R21.reuse ;
    dq 0xeed420000007120d ; LDG.E R13, [R18] ;
    dq 0x001fc000f62007f0 ; [control word]
    dq 0x5c98078001470018 ; MOV R24, R20 ;
    dq 0xeed220000007100e ; LDG.E.U16 R14, [R16] ;
    dq 0x1c0ffffffff70000 ; IADD32I R0, R0, -0x1 ;
    dq 0x001ec400fe0000b6 ; [control word]
    dq 0xeed420000007160c ; LDG.E R12, [R22] ;
    dq 0x5b6a03800ff70007 ; ISETP.NE.U32.AND P0, PT, R0, RZ, PT ;
    dq 0xeed6200000071808 ; LDG.E.128 R8, [R24] ;
    dq 0x001f840016c00ff0 ; [control word]
    dq 0x1c10000008071616 ; IADD32I R22.CC, R22, 0x80 ;
    dq 0xeed220000007060f ; LDG.E.U16 R15, [R6] ;
    dq 0x5c1008000157ff15 ; IADD.X R21, RZ, R21 ;
    dq 0x001f9800fc2007e6 ; [control word]
    dq 0x1c10000000871010 ; IADD32I R16.CC, R16, 0x8 ;
    dq 0x5c1008000117ff11 ; IADD.X R17, RZ, R17 ;
    dq 0x1c10000008071212 ; IADD32I R18.CC, R18, 0x80 ;
    dq 0x001f8401fcc007e1 ; [control word]
    dq 0x5c1008000137ff13 ; IADD.X R19, RZ, R19 ;
    dq 0x1c10000000870606 ; IADD32I R6.CC, R6, 0x8 ;
    dq 0x5c1008000077ff07 ; IADD.X R7, RZ, R7 ;
    dq 0x001fcc00fce007e6 ; [control word]
    dq 0x1c10000020071414 ; IADD32I R20.CC, R20, 0x200 ;
    dq 0x5c1008000197ff19 ; IADD.X R25, RZ, R25 ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x081fc000fe4207f0 ; [control word]
    dq 0x36c07f8888070d1d ; PRMT R29, R13.reuse, 0x8880, RZ ;
    dq 0x5ca8018000e7060e ; F2F.F32.F16.RZ R14, R14 ;
    dq 0x36c07f8888070c1a ; PRMT R26, R12.reuse, 0x8880, RZ ;
    dq 0x001cc800fe000712 ; [control word]
    dq 0x5cb8000001d72a1d ; I2F.F32.S32 R29, R29 ;
    dq 0x36c07f8999170c1b ; PRMT R27, R12, 0x9991, RZ ;
    dq 0x5cb8000001a72a1a ; I2F.F32.S32 R26, R26 ;
    dq 0x009fc0004fa007f0 ; [control word]
    dq 0x36c07f8999170d18 ; PRMT R24, R13, 0x9991, RZ ;
    dq 0x5cb8000001b72a17 ; I2F.F32.S32 R23, R27 ;
    dq 0x36c07f8aaa270d1b ; PRMT R27, R13, 0xaaa2, RZ ;
    dq 0x001fc461fe000751 ; [control word]
    dq 0x5cb8000001872a18 ; I2F.F32.S32 R24, R24 ;
    dq 0x5c68000001d7081e ; FMUL R30, R8.reuse, R29 ;
    dq 0x5ca8018000f7060f ; F2F.F32.F16.RZ R15, R15 ;
    dq 0x001f8800fe2017f0 ; [control word]
    dq 0x5c68000001a7081c ; FMUL R28, R8, R26 ;
    dq 0x5cb8000001b72a1b ; I2F.F32.S32 R27, R27 ;
    dq 0x36c07f8aaa270c08 ; PRMT R8, R12, 0xaaa2, RZ ;
    dq 0x001fc000fe400711 ; [control word]
    dq 0x5cb8000000872a08 ; I2F.F32.S32 R8, R8 ;
    dq 0x36c07f8bbb370c0c ; PRMT R12, R12, 0xbbb3, RZ ;
    dq 0x36c07f8bbb370d0d ; PRMT R13, R13, 0xbbb3, RZ ;
    dq 0x001dc448fe000732 ; [control word]
    dq 0x5cb8000000c72a0c ; I2F.F32.S32 R12, R12 ;
    dq 0x59800e0001770917 ; FFMA R23, R9.reuse, R23, R28 ;
    dq 0x5cb8000000d72a0d ; I2F.F32.S32 R13, R13 ;
    dq 0x001f9401fc2027e5 ; [control word]
    dq 0x59800f000187091c ; FFMA R28, R9, R24, R30 ;
    dq 0x59800b8000870a09 ; FFMA R9, R10, R8, R23 ;
    dq 0x59800e0001b70a1c ; FFMA R28, R10, R27, R28 ;
    dq 0x001f8408fca017e1 ; [control word]
    dq 0x5980048000c70b09 ; FFMA R9, R11, R12, R9 ;
    dq 0x59800e0000d70b1c ; FFMA R28, R11, R13, R28 ;
    dq 0x5980018000970e03 ; FFMA R3, R14, R9, R3 ;
    dq 0x001fc000ffa007f0 ; [control word]
    dq 0x5980010001c70f02 ; FFMA R2, R15, R28, R2 ;
    dq 0xe2400fffdf80000f ; @P0 BRA 0xeb0 ;
    dq 0x5b6a03800ff70407 ; ISETP.NE.U32.AND P0, PT, R4, RZ, PT ;
    dq 0x003fd000e7a0070d ; [control word]
    dq 0xef17007cf1070300 ; SHFL.BFLY PT, R0, R3, 0x10, 0x1f ;
    dq 0xef17007cf1070207 ; SHFL.BFLY PT, R7, R2, 0x10, 0x1f ;
    dq 0x5c58000000370000 ; FADD R0, R0, R3 ;
    dq 0x001cfc02fe800711 ; [control word]
    dq 0xef17007cf0870006 ; SHFL.BFLY PT, R6, R0, 0x8, 0x1f ;
    dq 0x5c58000000270707 ; FADD R7, R7, R2 ;
    dq 0xef17007cf0870708 ; SHFL.BFLY PT, R8, R7, 0x8, 0x1f ;
    dq 0x005f9000e2200ff4 ; [control word]
    dq 0x5c58000000670006 ; FADD R6, R0, R6 ;
    dq 0xef17007cf0470609 ; SHFL.BFLY PT, R9, R6, 0x4, 0x1f ;
    dq 0x5c58000000870708 ; FADD R8, R7, R8 ;
    dq 0x001c4401fe80073f ; [control word]
    dq 0xef17007cf047080a ; SHFL.BFLY PT, R10, R8, 0x4, 0x1f ;
    dq 0x5c58000000970609 ; FADD R9, R6, R9 ;
    dq 0xef17007cf0270903 ; SHFL.BFLY PT, R3, R9, 0x2, 0x1f ;
    dq 0x003fd000e7e017f4 ; [control word]
    dq 0x5c58000000a7080a ; FADD R10, R8, R10 ;
    dq 0xef17007cf0270a0b ; SHFL.BFLY PT, R11, R10, 0x2, 0x1f ;
    dq 0x5c58000000370903 ; FADD R3, R9, R3 ;
    dq 0x00057c02fc800711 ; [control word]
    dq 0xef17007cf0170300 ; SHFL.BFLY PT, R0, R3, 0x1, 0x1f ;
    dq 0x5c58000000b70a0b ; FADD R11, R10, R11 ;
    dq 0xef17007cf0170b04 ; SHFL.BFLY PT, R4, R11, 0x1, 0x1f ;
    dq 0x005fd800ffa00ff0 ; [control word]
    dq 0x5c58000000070307 ; FADD R7, R3, R0 ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x1e0bfb8aa3b70700 ; FMUL32I R0, R7, -1.4426950216293334961 ;
    dq 0x001fb400fec007f6 ; [control word]
    dq 0x396007c2a0070000 ; FMNMX R0, R0, -80, !PT ;
    dq 0x386003c2a0070000 ; FMNMX R0, R0, 80, PT ;
    dq 0x37be03c2fc070007 ; FSETP.GEU.AND P0, PT, R0, -126, PT ;
    dq 0x001c7400fc4007f6 ; [control word]
    dq 0x3868003f00080000 ; @!P0 FMUL R0, R0, 0.5 ;
    dq 0x5c90008000070006 ; RRO.EX2 R6, R0 ;
    dq 0x5080000000270600 ; MUFU.EX2 R0, R6 ;
    dq 0x001c4400fc400fe6 ; [control word]
    dq 0x5c68000000080000 ; @!P0 FMUL R0, R0, R0 ;
    dq 0x3858003f80070000 ; FADD R0, R0, 1 ;
    dq 0x5080000000470000 ; MUFU.RCP R0, R0 ;
    dq 0x001f8440fe2027f1 ; [control word]
    dq 0x5c58000000470b0b ; FADD R11, R11, R4 ;
    dq 0x3828000001e70503 ; SHR.U32 R3, R5.reuse, 0x1e ;
    dq 0x4c18810005070502 ; ISCADD R2.CC, R5, c[0x0][0x140], 0x2 ;
    dq 0x001f8800fc200fe5 ; [control word]
    dq 0x5c68000000070704 ; FMUL R4, R7, R0 ;
    dq 0x4c10080005170303 ; IADD.X R3, R3, c[0x0][0x144] ;
    dq 0x5c68000000470b04 ; FMUL R4, R11, R4 ;
    dq 0x001ffc00ffe007f1 ; [control word]
    dq 0xeedc200000070204 ; STG.E [R2], R4 ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x1258 ;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
