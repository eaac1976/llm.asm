; ============================================================================
; matvec_q8_0_sm61.inc - SM61 SASS for k_matvec_q8_0
; Generated from /tmp/matvec_q8_0_sm61.cubin (4032 bytes)
; ============================================================================
align 256
k_matvec_q8_0_sm61:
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
    dq 0x4c98078005870003 ; MOV R3, c[0x0][0x160] ;
    dq 0x001f8400fc2007e5 ; [control word]
    dq 0x0400000001f70202 ; LOP32I.AND R2, R2, 0x1f ;
    dq 0x5b007f8000370009 ; XMAD R9, R0, R3, RZ ;
    dq 0x5b007f8000370005 ; XMAD R5, R0, R3, RZ ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5b007fa800370006 ; XMAD.MRG R6, R0, R3.H1, RZ ;
    dq 0x3828000001b7021b ; SHR.U32 R27, R2, 0x1b ;
    dq 0x5b007f8800370007 ; XMAD R7, R0, R3.H1, RZ ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x4c1882800547021a ; ISCADD R26.CC, R2, c[0x0][0x150], 0x5 ;
    dq 0x5b28048000370009 ; XMAD.CHI R9, R0.H1, R3, R9 ;
    dq 0x5b207f8800370008 ; XMAD R8, R0.H1, R3.H1, RZ ;
    dq 0x001fc800fc4007e1 ; [control word]
    dq 0x5b30029800670004 ; XMAD.PSL.CBCC R4, R0.H1, R6.H1, R5 ;
    dq 0x4c98078005770005 ; MOV R5, c[0x0][0x15c] ;
    dq 0x4c10080005571b1b ; IADD.X R27, R27, c[0x0][0x154] ;
    dq 0x001fc400fe2007e1 ; [control word]
    dq 0x5cc0042000770906 ; IADD3.RS R6, R9, R7, R8 ;
    dq 0x4c10800005270404 ; IADD R4.CC, R4, c[0x0][0x148] ;
    dq 0x3828000000870505 ; SHR.U32 R5, R5, 0x8 ;
    dq 0x001fc400fc6207f1 ; [control word]
    dq 0x3828000000270203 ; SHR.U32 R3, R2.reuse, 0x2 ;
    dq 0x3828000001d70219 ; SHR.U32 R25, R2, 0x1d ;
    dq 0x4c10080005370606 ; IADD.X R6, R6, c[0x0][0x14c] ;
    dq 0x001f9000fe2007f1 ; [control word]
    dq 0x5c18818000470218 ; ISCADD R24.CC, R2, R4, 0x3 ;
    dq 0x5b6a03800ff70507 ; ISETP.NE.U32.AND P0, PT, R5, RZ, PT ;
    dq 0x4c18008005770303 ; ISCADD R3, R3, c[0x0][0x15c], 0x1 ;
    dq 0x001f9400fc2007e2 ; [control word]
    dq 0x5c10080000671919 ; IADD.X R25, R25, R6 ;
    dq 0x5c10800000470316 ; IADD R22.CC, R3, R4 ;
    dq 0x5c9807800ff70004 ; MOV R4, RZ ;
    dq 0x001fc400fec007f0 ; [control word]
    dq 0x5c1008000067ff06 ; IADD.X R6, RZ, R6 ;
    dq 0xe2400000d288000f ; @!P0 BRA 0xea0 ;
    dq 0x5c98078000570003 ; MOV R3, R5 ;
    dq 0x001fb400fe8007f1 ; [control word]
    dq 0x50900380e0077007 ; PSETP.AND.AND P0, PT, PT, PT, PT ;
    dq 0x5c98078000670005 ; MOV R5, R6 ;
    dq 0x5b6803800ff7030f ; ISETP.GT.U32.AND P1, PT, R3, RZ, PT ;
    dq 0x0002c400fe0007fd ; [control word]
    dq 0xe24000001c01000f ; @P1 BRA 0x370 ;
    dq 0x5c98078000570017 ; MOV R23, R5 ;
    dq 0xeed5200000071806 ; LDG.E.64 R6, [R24] ;
    dq 0x001fc000f62007f0 ; [control word]
    dq 0x50900380e007f007 ; PSETP.AND.AND P0, PT, !PT, PT, PT ;
    dq 0xeed6200000071a08 ; LDG.E.128 R8, [R26] ;
    dq 0x1c0ffffffff70303 ; IADD32I R3, R3, -0x1 ;
    dq 0x003f9800562001b1 ; [control word]
    dq 0xeed6200001071a0c ; LDG.E.128 R12, [R26+0x10] ;
    dq 0xeed2200000071610 ; LDG.E.U16 R16, [R22] ;
    dq 0x1c10000010071818 ; IADD32I R24.CC, R24, 0x100 ;
    dq 0x001f8402fcc007e1 ; [control word]
    dq 0x5c1008000197ff19 ; IADD.X R25, RZ, R25 ;
    dq 0x1c10000040071a1a ; IADD32I R26.CC, R26, 0x400 ;
    dq 0x5c10080001b7ff1b ; IADD.X R27, RZ, R27 ;
    dq 0x001fcc00fce027e6 ; [control word]
    dq 0x1c10000001071616 ; IADD32I R22.CC, R22, 0x10 ;
    dq 0x5c1008000057ff05 ; IADD.X R5, RZ, R5 ;
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x001f8800e22007e2 ; [control word]
    dq 0x36c07f8888070614 ; PRMT R20, R6, 0x8880, RZ ;
    dq 0x5cb8000001472a13 ; I2F.F32.S32 R19, R20 ;
    dq 0x36c07f8999170612 ; PRMT R18, R6, 0x9991, RZ ;
    dq 0x001fc040fe200731 ; [control word]
    dq 0x5cb8000001272a12 ; I2F.F32.S32 R18, R18 ;
    dq 0x36c07f8aaa270611 ; PRMT R17, R6.reuse, 0xaaa2, RZ ;
    dq 0x36c07f8bbb370606 ; PRMT R6, R6, 0xbbb3, RZ ;
    dq 0x003fc000ea2007f3 ; [control word]
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x5cb8000001172a11 ; I2F.F32.S32 R17, R17 ;
    dq 0x5c6800000137081c ; FMUL R28, R8, R19 ;
    dq 0x081fc000fc400711 ; [control word]
    dq 0x5cb8000000672a06 ; I2F.F32.S32 R6, R6 ;
    dq 0x36c07f8888070713 ; PRMT R19, R7, 0x8880, RZ ;
    dq 0x36c07f8999170708 ; PRMT R8, R7.reuse, 0x9991, RZ ;
    dq 0x001cc402fe000772 ; [control word]
    dq 0x5cb8000001372a13 ; I2F.F32.S32 R19, R19 ;
    dq 0x5c68000001270909 ; FMUL R9, R9, R18 ;
    dq 0x5cb8000000872a08 ; I2F.F32.S32 R8, R8 ;
    dq 0x009fc000fc2207f1 ; [control word]
    dq 0x36c07f8aaa270712 ; PRMT R18, R7.reuse, 0xaaa2, RZ ;
    dq 0x36c07f8bbb370707 ; PRMT R7, R7, 0xbbb3, RZ ;
    dq 0x59800e0001170a0a ; FFMA R10, R10, R17, R28 ;
    dq 0x001c4c01fe000753 ; [control word]
    dq 0x5cb8000001272a11 ; I2F.F32.S32 R17, R18 ;
    dq 0x5980048000670b06 ; FFMA R6, R11, R6, R9 ;
    dq 0x5cb8000000772a14 ; I2F.F32.S32 R20, R7 ;
    dq 0x005f8c00ee6147f0 ; [control word]
    dq 0x5980050001370c0c ; FFMA R12, R12, R19, R10 ;
    dq 0x5ca8018001070609 ; F2F.F32.F16.RZ R9, R16 ;
    dq 0x5980030000870d06 ; FFMA R6, R13, R8, R6 ;
    dq 0x001f9801fcc027e3 ; [control word]
    dq 0x5980060001170e0c ; FFMA R12, R14, R17, R12 ;
    dq 0x5980030001470f06 ; FFMA R6, R15, R20, R6 ;
    dq 0x5c58000000670c06 ; FADD R6, R12, R6 ;
    dq 0x001ff400fda047e6 ; [control word]
    dq 0x5980020000670904 ; FFMA R4, R9, R6, R4 ;
    dq 0x366903800037030f ; ISETP.GT.AND P1, PT, R3, 0x3, PT ;
    dq 0xe24000006009000f ; @!P1 BRA 0x980 ;
    dq 0x001ec400fe0007ed ; [control word]
    dq 0x50900380e007f007 ; PSETP.AND.AND P0, PT, !PT, PT, PT ;
    dq 0x5c9807800167001c ; MOV R28, R22 ;
    dq 0xeed5200000071814 ; LDG.E.64 R20, [R24] ;
    dq 0x001fc000fe2007f0 ; [control word]
    dq 0x5c9807800057001d ; MOV R29, R5 ;
    dq 0xeed6200000071a0c ; LDG.E.128 R12, [R26] ;
    dq 0x1c0fffffffc70303 ; IADD32I R3, R3, -0x4 ;
    dq 0x001ec400fe0007f6 ; [control word]
    dq 0xeed6200001071a08 ; LDG.E.128 R8, [R26+0x10] ;
    dq 0x366903800037030f ; ISETP.GT.AND P1, PT, R3, 0x3, PT ;
    dq 0xeed2200000071c05 ; LDG.E.U16 R5, [R28] ;
    dq 0x001fcc00f76007b1 ; [control word]
    dq 0xeed5200010071806 ; LDG.E.64 R6, [R24+0x100] ;
    dq 0xeed6200040071a10 ; LDG.E.128 R16, [R26+0x400] ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x001fc000fe4207f0 ; [control word]
    dq 0x36c07f8888071416 ; PRMT R22, R20.reuse, 0x8880, RZ ;
    dq 0x5ca8018000570605 ; F2F.F32.F16.RZ R5, R5 ;
    dq 0x36c07f8aaa271417 ; PRMT R23, R20, 0xaaa2, RZ ;
    dq 0x001cf400fe000712 ; [control word]
    dq 0x5cb8000001672a16 ; I2F.F32.S32 R22, R22 ;
    dq 0x36c07f888807151e ; PRMT R30, R21, 0x8880, RZ ;
    dq 0x5cb8000001772a17 ; I2F.F32.S32 R23, R23 ;
    dq 0x005f8400fec00ff0 ; [control word]
    dq 0x5c68000001670c0c ; FMUL R12, R12, R22 ;
    dq 0x5cb8000001e72a1f ; I2F.F32.S32 R31, R30 ;
    dq 0x5980060001770e0e ; FFMA R14, R14, R23, R12 ;
    dq 0x001f8800e22007e2 ; [control word]
    dq 0x36c07f899917140c ; PRMT R12, R20, 0x9991, RZ ;
    dq 0x5cb8000000c72a0c ; I2F.F32.S32 R12, R12 ;
    dq 0x36c07f8bbb371414 ; PRMT R20, R20, 0xbbb3, RZ ;
    dq 0x001d4400fc400731 ; [control word]
    dq 0x5cb8000001472a14 ; I2F.F32.S32 R20, R20 ;
    dq 0x36c07f8999171516 ; PRMT R22, R21, 0x9991, RZ ;
    dq 0x5cb8000001672a16 ; I2F.F32.S32 R22, R22 ;
    dq 0x001fc402fc200fe6 ; [control word]
    dq 0x5c68000000c70d0d ; FMUL R13, R13, R12 ;
    dq 0x5980068001470f0f ; FFMA R15, R15, R20, R13 ;
    dq 0x5980070001f70808 ; FFMA R8, R8, R31, R14 ;
    dq 0x001fcc00fe0207f1 ; [control word]
    dq 0x36c07f8aaa271517 ; PRMT R23, R21.reuse, 0xaaa2, RZ ;
    dq 0x36c07f8bbb37151f ; PRMT R31, R21, 0xbbb3, RZ ;
    dq 0xeed5200020071814 ; LDG.E.64 R20, [R24+0x200] ;
    dq 0x001fcc00f62027f0 ; [control word]
    dq 0x5980078001670909 ; FFMA R9, R9, R22, R15 ;
    dq 0xeed6200041071a0c ; LDG.E.128 R12, [R26+0x410] ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x001cf400e22007f0 ; [control word]
    dq 0x36c07f888807061e ; PRMT R30, R6, 0x8880, RZ ;
    dq 0x5cb8000001772a17 ; I2F.F32.S32 R23, R23 ;
    dq 0x5cb8000001f72a1f ; I2F.F32.S32 R31, R31 ;
    dq 0x005f8400e2200ff0 ; [control word]
    dq 0x5980040001770a08 ; FFMA R8, R10, R23, R8 ;
    dq 0x5cb8000001e72a1e ; I2F.F32.S32 R30, R30 ;
    dq 0x5980048001f70b09 ; FFMA R9, R11, R31, R9 ;
    dq 0x001ec400fe0007e5 ; [control word]
    dq 0x36c07f8999170617 ; PRMT R23, R6, 0x9991, RZ ;
    dq 0x5c58000000970816 ; FADD R22, R8, R9 ;
    dq 0xeed6200080071a08 ; LDG.E.128 R8, [R26+0x800] ;
    dq 0x001cc400fe0007e5 ; [control word]
    dq 0x36c07f8aaa27061f ; PRMT R31, R6, 0xaaa2, RZ ;
    dq 0x5980020001670516 ; FFMA R22, R5, R22, R4 ;
    dq 0x5cb8000001772a04 ; I2F.F32.S32 R4, R23 ;
    dq 0x001d4400fe6007f0 ; [control word]
    dq 0x36c07f8bbb370606 ; PRMT R6, R6, 0xbbb3, RZ ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x5cb8000001f72a05 ; I2F.F32.S32 R5, R31 ;
    dq 0x005f8400e3a00ff0 ; [control word]
    dq 0x5c68000001e71010 ; FMUL R16, R16, R30 ;
    dq 0x5cb8000000672a06 ; I2F.F32.S32 R6, R6 ;
    dq 0x5c68000000471104 ; FMUL R4, R17, R4 ;
    dq 0x001ec401fe0027e5 ; [control word]
    dq 0x5980080000571205 ; FFMA R5, R18, R5, R16 ;
    dq 0x5980020000671304 ; FFMA R4, R19, R6, R4 ;
    dq 0xeed6200081071a10 ; LDG.E.128 R16, [R26+0x810] ;
    dq 0x001f8800e22007e2 ; [control word]
    dq 0x36c07f888807071e ; PRMT R30, R7, 0x8880, RZ ;
    dq 0x5cb8000001e72a1e ; I2F.F32.S32 R30, R30 ;
    dq 0x36c07f8aaa270717 ; PRMT R23, R7, 0xaaa2, RZ ;
    dq 0x001fc400fc400731 ; [control word]
    dq 0x5cb8000001772a17 ; I2F.F32.S32 R23, R23 ;
    dq 0x36c07f8bbb37071f ; PRMT R31, R7, 0xbbb3, RZ ;
    dq 0x5cb8000001f72a06 ; I2F.F32.S32 R6, R31 ;
    dq 0x001f8801fe2007f3 ; [control word]
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x5980028001e70c0c ; FFMA R12, R12, R30, R5 ;
    dq 0x36c07f8999170705 ; PRMT R5, R7, 0x9991, RZ ;
    dq 0x081fc402fe200713 ; [control word]
    dq 0x5cb8000000572a05 ; I2F.F32.S32 R5, R5 ;
    dq 0x5980060001770e0e ; FFMA R14, R14, R23, R12 ;
    dq 0x36c07f888807140c ; PRMT R12, R20.reuse, 0x8880, RZ ;
    dq 0x001fc440fe0207f2 ; [control word]
    dq 0x36c07f8999171417 ; PRMT R23, R20.reuse, 0x9991, RZ ;
    dq 0x36c07f8aaa27141e ; PRMT R30, R20.reuse, 0xaaa2, RZ ;
    dq 0x5cb8000001772a17 ; I2F.F32.S32 R23, R23 ;
    dq 0x001fc00006200ff0 ; [control word]
    dq 0x5980020000570d04 ; FFMA R4, R13, R5, R4 ;
    dq 0x5cb8000000c72a05 ; I2F.F32.S32 R5, R12 ;
    dq 0x36c07f8bbb371414 ; PRMT R20, R20, 0xbbb3, RZ ;
    dq 0x001dcc00fe000752 ; [control word]
    dq 0x5cb8000001e72a07 ; I2F.F32.S32 R7, R30 ;
    dq 0x36c07f8aaa27151f ; PRMT R31, R21, 0xaaa2, RZ ;
    dq 0x5cb8000001472a14 ; I2F.F32.S32 R20, R20 ;
    dq 0x001fcc01162007f0 ; [control word]
    dq 0x5980020000670f0f ; FFMA R15, R15, R6, R4 ;
    dq 0xeed520003007180c ; LDG.E.64 R12, [R24+0x300] ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x001f8800fe2017e1 ; [control word]
    dq 0x5c68000000570805 ; FMUL R5, R8, R5 ;
    dq 0x5c68000001770908 ; FMUL R8, R9, R23 ;
    dq 0x36c07f8888071509 ; PRMT R9, R21, 0x8880, RZ ;
    dq 0x001ec404fe000732 ; [control word]
    dq 0x5cb8000000972a09 ; I2F.F32.S32 R9, R9 ;
    dq 0x5980028000770a0a ; FFMA R10, R10, R7, R5 ;
    dq 0xeed62000c0071a04 ; LDG.E.128 R4, [R26+0xc00] ;
    dq 0x001ff408fe0007e1 ; [control word]
    dq 0x36c07f899917151e ; PRMT R30, R21, 0x9991, RZ ;
    dq 0x5980040001470b0b ; FFMA R11, R11, R20, R8 ;
    dq 0x5cb8000001f72a14 ; I2F.F32.S32 R20, R31 ;
    dq 0x001d4400fe6007f0 ; [control word]
    dq 0x36c07f8bbb371515 ; PRMT R21, R21, 0xbbb3, RZ ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x5cb8000001e72a08 ; I2F.F32.S32 R8, R30 ;
    dq 0x009fc000e7a017f0 ; [control word]
    dq 0x5980050000971017 ; FFMA R23, R16, R9, R10 ;
    dq 0x5cb8000001572a15 ; I2F.F32.S32 R21, R21 ;
    dq 0x5980058000871111 ; FFMA R17, R17, R8, R11 ;
    dq 0x001ed400fe0007b1 ; [control word]
    dq 0xeed2200001071c10 ; LDG.E.U16 R16, [R28+0x10] ;
    dq 0x59800b8001471212 ; FFMA R18, R18, R20, R23 ;
    dq 0xeed2200002071c14 ; LDG.E.U16 R20, [R28+0x20] ;
    dq 0x001fc000362017f0 ; [control word]
    dq 0x5980088001571313 ; FFMA R19, R19, R21, R17 ;
    dq 0xeed62000c1071a08 ; LDG.E.128 R8, [R26+0xc10] ;
    dq 0x5c58000000f70e0f ; FADD R15, R14, R15 ;
    dq 0x001f8801fc8007b1 ; [control word]
    dq 0xeed2200003071c11 ; LDG.E.U16 R17, [R28+0x30] ;
    dq 0x1c10000040071818 ; IADD32I R24.CC, R24, 0x400 ;
    dq 0x5c58000001371212 ; FADD R18, R18, R19 ;
    dq 0x001f9c02fcc007e1 ; [control word]
    dq 0x5c1008000197ff19 ; IADD.X R25, RZ, R25 ;
    dq 0x1c10000100071a1a ; IADD32I R26.CC, R26, 0x1000 ;
    dq 0x5c10080001b7ff1b ; IADD.X R27, RZ, R27 ;
    dq 0x001c4400fc4007f3 ; [control word]
    dq 0xf0f0000034570000 ; DEPBAR.LE SB5, 0x5 ;
    dq 0x36c07f8999170c1e ; PRMT R30, R12, 0x9991, RZ ;
    dq 0x5cb8000001e72a1e ; I2F.F32.S32 R30, R30 ;
    dq 0x001cc840fe0207f2 ; [control word]
    dq 0x36c07f8888070c17 ; PRMT R23, R12.reuse, 0x8880, RZ ;
    dq 0x36c07f8aaa270c1f ; PRMT R31, R12.reuse, 0xaaa2, RZ ;
    dq 0x5cb8000001772a17 ; I2F.F32.S32 R23, R23 ;
    dq 0x081fc000fe4007f0 ; [control word]
    dq 0x36c07f8bbb370c0c ; PRMT R12, R12, 0xbbb3, RZ ;
    dq 0x5cb8000001f72a1f ; I2F.F32.S32 R31, R31 ;
    dq 0x36c07f8888070d15 ; PRMT R21, R13.reuse, 0x8880, RZ ;
    dq 0x001fcc00fe000751 ; [control word]
    dq 0x5cb8000000c72a0c ; I2F.F32.S32 R12, R12 ;
    dq 0x36c07f8999170d0e ; PRMT R14, R13, 0x9991, RZ ;
    dq 0xf0f0000034470000 ; DEPBAR.LE SB5, 0x4 ;
    dq 0x005f9401fc200771 ; [control word]
    dq 0x5cb8000001572a15 ; I2F.F32.S32 R21, R21 ;
    dq 0x5c68000001e70505 ; FMUL R5, R5, R30 ;
    dq 0x5c68000001770404 ; FMUL R4, R4, R23 ;
    dq 0x001f8400e22027f0 ; [control word]
    dq 0x5980028000c70707 ; FFMA R7, R7, R12, R5 ;
    dq 0x5cb8000000e72a0c ; I2F.F32.S32 R12, R14 ;
    dq 0x36c07f8bbb370d05 ; PRMT R5, R13, 0xbbb3, RZ ;
    dq 0x001fc400fe010731 ; [control word]
    dq 0x5ca8018001070610 ; F2F.F32.F16.RZ R16, R16 ;
    dq 0x5980020001f70606 ; FFMA R6, R6, R31, R4 ;
    dq 0x5ca8018001470614 ; F2F.F32.F16.RZ R20, R20 ;
    dq 0x011fc000eaa007f0 ; [control word]
    dq 0x36c07f8aaa270d04 ; PRMT R4, R13, 0xaaa2, RZ ;
    dq 0x5cb8000000572a05 ; I2F.F32.S32 R5, R5 ;
    dq 0x598003000157080d ; FFMA R13, R8, R21, R6 ;
    dq 0x001c4401fe000771 ; [control word]
    dq 0x5cb8000000472a04 ; I2F.F32.S32 R4, R4 ;
    dq 0x5980038000c7090c ; FFMA R12, R9, R12, R7 ;
    dq 0x5ca8018001170611 ; F2F.F32.F16.RZ R17, R17 ;
    dq 0x011f8404fc2017e5 ; [control word]
    dq 0x59800b0000f7100f ; FFMA R15, R16, R15, R22 ;
    dq 0x5980060000570b05 ; FFMA R5, R11, R5, R12 ;
    dq 0x5980068000470a04 ; FFMA R4, R10, R4, R13 ;
    dq 0x001f8800fc8007e1 ; [control word]
    dq 0x598007800127140f ; FFMA R15, R20, R18, R15 ;
    dq 0x1c10000004071c16 ; IADD32I R22.CC, R28, 0x40 ;
    dq 0x5c58000000570404 ; FADD R4, R4, R5 ;
    dq 0x001fd801fe0007e4 ; [control word]
    dq 0x5c10080001d7ff05 ; IADD.X R5, RZ, R29 ;
    dq 0x5980078000471104 ; FFMA R4, R17, R4, R15 ;
    dq 0xe2400fffa101000f ; @P1 BRA 0x390 ;
    dq 0x001fc000ffa007ed ; [control word]
    dq 0x366903800017030f ; ISETP.GT.AND P1, PT, R3, 0x1, PT ;
    dq 0xe24000003289000f ; @!P1 BRA 0xcc0 ;
    dq 0x50900380e007f007 ; PSETP.AND.AND P0, PT, !PT, PT, PT ;
    dq 0x001ec400fe0007b1 ; [control word]
    dq 0xeed5200000071806 ; LDG.E.64 R6, [R24] ;
    dq 0x1c0fffffffe70303 ; IADD32I R3, R3, -0x2 ;
    dq 0xeed6200000071a10 ; LDG.E.128 R16, [R26] ;
    dq 0x001fcc00f74007b1 ; [control word]
    dq 0xeed6200001071a08 ; LDG.E.128 R8, [R26+0x10] ;
    dq 0xeed5200010071814 ; LDG.E.64 R20, [R24+0x100] ;
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x001f8800e22007e2 ; [control word]
    dq 0x36c07f8888070617 ; PRMT R23, R6, 0x8880, RZ ;
    dq 0x5cb8000001772a17 ; I2F.F32.S32 R23, R23 ;
    dq 0x36c07f8aaa27061c ; PRMT R28, R6, 0xaaa2, RZ ;
    dq 0x003fc400ffa00731 ; [control word]
    dq 0x5cb8000001c72a1c ; I2F.F32.S32 R28, R28 ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x5c6800000177100d ; FMUL R13, R16, R23 ;
    dq 0x001ec402fe0007e5 ; [control word]
    dq 0x36c07f8999170610 ; PRMT R16, R6, 0x9991, RZ ;
    dq 0x5980068001c71212 ; FFMA R18, R18, R28, R13 ;
    dq 0xeed6200040071a0c ; LDG.E.128 R12, [R26+0x400] ;
    dq 0x081fc000e24007f0 ; [control word]
    dq 0x36c07f8bbb370606 ; PRMT R6, R6, 0xbbb3, RZ ;
    dq 0x5cb8000001072a10 ; I2F.F32.S32 R16, R16 ;
    dq 0x36c07f8888070717 ; PRMT R23, R7.reuse, 0x8880, RZ ;
    dq 0x001d4840fe000732 ; [control word]
    dq 0x5cb8000000672a06 ; I2F.F32.S32 R6, R6 ;
    dq 0x36c07f899917071c ; PRMT R28, R7.reuse, 0x9991, RZ ;
    dq 0x5cb8000001772a17 ; I2F.F32.S32 R23, R23 ;
    dq 0x003fc000efa007f0 ; [control word]
    dq 0x36c07f8aaa27071d ; PRMT R29, R7, 0xaaa2, RZ ;
    dq 0x5cb8000001c72a1c ; I2F.F32.S32 R28, R28 ;
    dq 0x5c68000001071111 ; FMUL R17, R17, R16 ;
    dq 0x001fcc02fe000716 ; [control word]
    dq 0x5cb8000001d72a1d ; I2F.F32.S32 R29, R29 ;
    dq 0x5980088000671313 ; FFMA R19, R19, R6, R17 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x001ec400fc4027e1 ; [control word]
    dq 0x5980090001770808 ; FFMA R8, R8, R23, R18 ;
    dq 0x5c98078000570017 ; MOV R23, R5 ;
    dq 0xeed2200000071606 ; LDG.E.U16 R6, [R22] ;
    dq 0x003fc000f64047f0 ; [control word]
    dq 0x5980098001c70909 ; FFMA R9, R9, R28, R19 ;
    dq 0xeed6200041071a10 ; LDG.E.128 R16, [R26+0x410] ;
    dq 0x5980040001d70a0a ; FFMA R10, R10, R29, R8 ;
    dq 0x001cc400fc4000b1 ; [control word]
    dq 0xeed2200001071608 ; LDG.E.U16 R8, [R22+0x10] ;
    dq 0x36c07f888807141e ; PRMT R30, R20, 0x8880, RZ ;
    dq 0x5cb8000001e72a1e ; I2F.F32.S32 R30, R30 ;
    dq 0x001f8800ea2007e2 ; [control word]
    dq 0x36c07f8aaa27141d ; PRMT R29, R20, 0xaaa2, RZ ;
    dq 0x5cb8000001d72a1d ; I2F.F32.S32 R29, R29 ;
    dq 0x36c07f899917141c ; PRMT R28, R20, 0x9991, RZ ;
    dq 0x001fc401fc400771 ; [control word]
    dq 0x5cb8000001c72a1c ; I2F.F32.S32 R28, R28 ;
    dq 0x36c07f8999171517 ; PRMT R23, R21, 0x9991, RZ ;
    dq 0x5cb8000001772a17 ; I2F.F32.S32 R23, R23 ;
    dq 0x001f9800fc2007e6 ; [control word]
    dq 0x1c10000020071818 ; IADD32I R24.CC, R24, 0x200 ;
    dq 0x5c1008000197ff19 ; IADD.X R25, RZ, R25 ;
    dq 0x1c10000080071a1a ; IADD32I R26.CC, R26, 0x800 ;
    dq 0x001f9c00fcc007e1 ; [control word]
    dq 0x5c10080001b7ff1b ; IADD.X R27, RZ, R27 ;
    dq 0x1c10000002071616 ; IADD32I R22.CC, R22, 0x20 ;
    dq 0x5c1008000057ff05 ; IADD.X R5, RZ, R5 ;
    dq 0x009fc402fcc007f3 ; [control word]
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x5c68000001e70c0c ; FMUL R12, R12, R30 ;
    dq 0x5980060001d70e0e ; FFMA R14, R14, R29, R12 ;
    dq 0x011fc400e22007e2 ; [control word]
    dq 0x36c07f8bbb37140c ; PRMT R12, R20, 0xbbb3, RZ ;
    dq 0x5cb8000000c72a0c ; I2F.F32.S32 R12, R12 ;
    dq 0x5c68000001c70d0d ; FMUL R13, R13, R28 ;
    dq 0x001cf400fe0007f2 ; [control word]
    dq 0x36c07f8bbb370714 ; PRMT R20, R7, 0xbbb3, RZ ;
    dq 0x36c07f8888071507 ; PRMT R7, R21, 0x8880, RZ ;
    dq 0x5cb8000001472a14 ; I2F.F32.S32 R20, R20 ;
    dq 0x081fc000e2200ff0 ; [control word]
    dq 0x5980068000c70f1e ; FFMA R30, R15, R12, R13 ;
    dq 0x5cb8000000772a07 ; I2F.F32.S32 R7, R7 ;
    dq 0x36c07f8aaa27150f ; PRMT R15, R21.reuse, 0xaaa2, RZ ;
    dq 0x001fc000fe2007f3 ; [control word]
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x5ca8018000670606 ; F2F.F32.F16.RZ R6, R6 ;
    dq 0x36c07f8bbb37150d ; PRMT R13, R21, 0xbbb3, RZ ;
    dq 0x001cc402fe000752 ; [control word]
    dq 0x5cb8000000f72a0c ; I2F.F32.S32 R12, R15 ;
    dq 0x5980048001470b09 ; FFMA R9, R11, R20, R9 ;
    dq 0x5cb8000000d72a0d ; I2F.F32.S32 R13, R13 ;
    dq 0x041c5001fe0007e1 ; [control word]
    dq 0x59800f000177111e ; FFMA R30, R17, R23, R30 ;
    dq 0x598007000077100b ; FFMA R11, R16, R7, R14 ;
    dq 0x5ca8018000870607 ; F2F.F32.F16.RZ R7, R8 ;
    dq 0x005f8c04fc2007e2 ; [control word]
    dq 0x5c58000000970a09 ; FADD R9, R10, R9 ;
    dq 0x5980058000c7120b ; FFMA R11, R18, R12, R11 ;
    dq 0x59800f0000d7131e ; FFMA R30, R19, R13, R30 ;
    dq 0x003f9800fcc007e3 ; [control word]
    dq 0x5980020000970604 ; FFMA R4, R6, R9, R4 ;
    dq 0x5c58000001e70b1e ; FADD R30, R11, R30 ;
    dq 0x5980020001e70704 ; FFMA R4, R7, R30, R4 ;
    dq 0x001fc000ffa007ed ; [control word]
    dq 0x5b5483800ff703ff ; ISET.EQ.U32.AND RZ.CC, R3, RZ, PT ;
    dq 0xe24000001c88000d ; @!P0 BRA CC.NEU, 0xea0 ;
    dq 0x5c98078000570017 ; MOV R23, R5 ;
    dq 0x001ed800fe0007b1 ; [control word]
    dq 0xeed5200000071806 ; LDG.E.64 R6, [R24] ;
    dq 0x1c0ffffffff70303 ; IADD32I R3, R3, -0x1 ;
    dq 0xeed6200000071a08 ; LDG.E.128 R8, [R26] ;
    dq 0x0006c400162007f0 ; [control word]
    dq 0x5b6a03800ff70307 ; ISETP.NE.U32.AND P0, PT, R3, RZ, PT ;
    dq 0xeed6200001071a0c ; LDG.E.128 R12, [R26+0x10] ;
    dq 0xeed2200000071610 ; LDG.E.U16 R16, [R22] ;
    dq 0x001f9800fc200fe6 ; [control word]
    dq 0x1c10000040071a1a ; IADD32I R26.CC, R26, 0x400 ;
    dq 0x5c10080001b7ff1b ; IADD.X R27, RZ, R27 ;
    dq 0x1c10000010071818 ; IADD32I R24.CC, R24, 0x100 ;
    dq 0x001f9c02fcc007e1 ; [control word]
    dq 0x5c1008000197ff19 ; IADD.X R25, RZ, R25 ;
    dq 0x1c10000001071616 ; IADD32I R22.CC, R22, 0x10 ;
    dq 0x5c1008000057ff05 ; IADD.X R5, RZ, R5 ;
    dq 0x001c4400fc4007f3 ; [control word]
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x36c07f8888070614 ; PRMT R20, R6, 0x8880, RZ ;
    dq 0x5cb8000001472a13 ; I2F.F32.S32 R19, R20 ;
    dq 0x081fc400e62007e2 ; [control word]
    dq 0x36c07f8999170612 ; PRMT R18, R6, 0x9991, RZ ;
    dq 0x5cb8000001272a12 ; I2F.F32.S32 R18, R18 ;
    dq 0x36c07f8aaa270611 ; PRMT R17, R6.reuse, 0xaaa2, RZ ;
    dq 0x001d4400fe6007f0 ; [control word]
    dq 0x36c07f8bbb370606 ; PRMT R6, R6, 0xbbb3, RZ ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x5cb8000001172a11 ; I2F.F32.S32 R17, R17 ;
    dq 0x001f8800e2200ff0 ; [control word]
    dq 0x5c6800000137081c ; FMUL R28, R8, R19 ;
    dq 0x5cb8000000672a06 ; I2F.F32.S32 R6, R6 ;
    dq 0x36c07f8888070713 ; PRMT R19, R7, 0x8880, RZ ;
    dq 0x005fc000ee4207f0 ; [control word]
    dq 0x36c07f8999170708 ; PRMT R8, R7.reuse, 0x9991, RZ ;
    dq 0x5cb8000001372a13 ; I2F.F32.S32 R19, R19 ;
    dq 0x5c68000001270909 ; FMUL R9, R9, R18 ;
    dq 0x001f8440fe200731 ; [control word]
    dq 0x5cb8000000872a08 ; I2F.F32.S32 R8, R8 ;
    dq 0x36c07f8aaa270712 ; PRMT R18, R7.reuse, 0xaaa2, RZ ;
    dq 0x36c07f8bbb370707 ; PRMT R7, R7, 0xbbb3, RZ ;
    dq 0x003fc000ea6027f0 ; [control word]
    dq 0x59800e0001170a0a ; FFMA R10, R10, R17, R28 ;
    dq 0x5cb8000001272a11 ; I2F.F32.S32 R17, R18 ;
    dq 0x5980048000670b06 ; FFMA R6, R11, R6, R9 ;
    dq 0x001dcc28fe000713 ; [control word]
    dq 0x5cb8000000772a14 ; I2F.F32.S32 R20, R7 ;
    dq 0x5980050001370c0c ; FFMA R12, R12, R19, R10 ;
    dq 0x5ca8018001070609 ; F2F.F32.F16.RZ R9, R16 ;
    dq 0x003f9804fc6017e3 ; [control word]
    dq 0x5980030000870d06 ; FFMA R6, R13, R8, R6 ;
    dq 0x5980060001170e0c ; FFMA R12, R14, R17, R12 ;
    dq 0x5980030001470f06 ; FFMA R6, R15, R20, R6 ;
    dq 0x001ff408fe0007e6 ; [control word]
    dq 0x5c58000000670c06 ; FADD R6, R12, R6 ;
    dq 0x5980020000670904 ; FFMA R4, R9, R6, R4 ;
    dq 0xe2400fffe380000f ; @P0 BRA 0xcd8 ;
    dq 0x003fd000e3a007ed ; [control word]
    dq 0x5b6a03800ff70207 ; ISETP.NE.U32.AND P0, PT, R2, RZ, PT ;
    dq 0xef17007cf1070403 ; SHFL.BFLY PT, R3, R4, 0x10, 0x1f ;
    dq 0x5c58000000470303 ; FADD R3, R3, R4 ;
    dq 0x001c7c01fe80071f ; [control word]
    dq 0xef17007cf0870305 ; SHFL.BFLY PT, R5, R3, 0x8, 0x1f ;
    dq 0x5c58000000570305 ; FADD R5, R3, R5 ;
    dq 0xef17007cf0470506 ; SHFL.BFLY PT, R6, R5, 0x4, 0x1f ;
    dq 0x003fd000e3e00ff4 ; [control word]
    dq 0x5c58000000670506 ; FADD R6, R5, R6 ;
    dq 0xef17007cf0270607 ; SHFL.BFLY PT, R7, R6, 0x2, 0x1f ;
    dq 0x5c58000000770607 ; FADD R7, R6, R7 ;
    dq 0x001fc400ffa00031 ; [control word]
    dq 0xef17007cf0170708 ; SHFL.BFLY PT, R8, R7, 0x1, 0x1f ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x4b6a03800597ff07 ; ISETP.NE.U32.AND P0, PT, RZ, c[0x0][0x164], PT ;
    dq 0x005fa800fc2207f1 ; [control word]
    dq 0x3828000001e70003 ; SHR.U32 R3, R0.reuse, 0x1e ;
    dq 0x4c18810005070002 ; ISCADD R2.CC, R0, c[0x0][0x140], 0x2 ;
    dq 0x5c58000000870708 ; FADD R8, R7, R8 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170303 ; IADD.X R3, R3, c[0x0][0x144] ;
    dq 0xe24000000188000f ; @!P0 BRA 0xf70 ;
    dq 0xeed4200000070200 ; LDG.E R0, [R2] ;
    dq 0x001fbc00fe2107f6 ; [control word]
    dq 0x5c58000000870008 ; FADD R8, R0, R8 ;
    dq 0xeedc200000070208 ; STG.E [R2], R8 ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001ffc00ffe007ee ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0xf98 ;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
