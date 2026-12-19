; ============================================================================
; rmsnorm_matvec_swiglu_q8_0_sm61.inc - SM61 SASS for k_rmsnorm_matvec_swiglu_q8_0
; Generated from /tmp/rmsnorm_matvec_swiglu_q8_0_sm61.cubin (2624 bytes)
; ============================================================================
align 256
k_rmsnorm_matvec_swiglu_q8_0_sm61:
    dq 0x003fc000e3e007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0xf0c8000002170019 ; S2R R25, SR_TID.X ;
    dq 0x3848000000571903 ; SHL R3, R25, 0x5 ;
    dq 0x001fc840fec007f6 ; [control word]
    dq 0xe290000020800000 ; SSY 0x238 ;
    dq 0x4c10800005470314 ; IADD R20.CC, R3.reuse, c[0x0][0x150] ;
    dq 0x4c1008000557ff15 ; IADD.X R21, RZ, c[0x0][0x154] ;
    dq 0x001f9800f62007b1 ; [control word]
    dq 0xeed6200000071404 ; LDG.E.128 R4, [R20] ;
    dq 0xeed6200001071408 ; LDG.E.128 R8, [R20+0x10] ;
    dq 0x4c10800005c70316 ; IADD R22.CC, R3, c[0x0][0x170] ;
    dq 0x0002c400f62007f2 ; [control word]
    dq 0x4c10080005d7ff17 ; IADD.X R23, RZ, c[0x0][0x174] ;
    dq 0xeed620000007160c ; LDG.E.128 R12, [R22] ;
    dq 0xeed6200001071610 ; LDG.E.128 R16, [R22+0x10] ;
    dq 0x001fcc00fda007f6 ; [control word]
    dq 0x3828000000571918 ; SHR.U32 R24, R25, 0x5 ;
    dq 0x5b6a03800ff7180f ; ISETP.NE.U32.AND P1, PT, R24, RZ, PT ;
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x001fc400fea007e1 ; [control word]
    dq 0x5c68000000470400 ; FMUL R0, R4, R4 ;
    dq 0x5c68000000570502 ; FMUL R2, R5, R5 ;
    dq 0x598000000067061a ; FFMA R26, R6, R6, R0 ;
    dq 0x001fc400fea007f0 ; [control word]
    dq 0x5980010000770702 ; FFMA R2, R7, R7, R2 ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x59800d0000870800 ; FFMA R0, R8, R8, R26 ;
    dq 0x001fd800fc2007f5 ; [control word]
    dq 0x5980010000970902 ; FFMA R2, R9, R9, R2 ;
    dq 0x5980000000a70a00 ; FFMA R0, R10, R10, R0 ;
    dq 0x5980010000b70b02 ; FFMA R2, R11, R11, R2 ;
    dq 0x005fc000e7e007f4 ; [control word]
    dq 0x5c58000000270014 ; FADD R20, R0, R2 ;
    dq 0xef17007cf1071402 ; SHFL.BFLY PT, R2, R20, 0x10, 0x1f ;
    dq 0x5c58000000271415 ; FADD R21, R20, R2 ;
    dq 0x001c7c00fe000734 ; [control word]
    dq 0xf0c8000002570002 ; S2R R2, SR_CTAID.X ;
    dq 0x3848000000271814 ; SHL R20, R24, 0x2 ;
    dq 0xef17007cf0871500 ; SHFL.BFLY PT, R0, R21, 0x8, 0x1f ;
    dq 0x003fd000e3e00ff4 ; [control word]
    dq 0x5c58000000071516 ; FADD R22, R21, R0 ;
    dq 0xef17007cf0471600 ; SHFL.BFLY PT, R0, R22, 0x4, 0x1f ;
    dq 0x5c58000000071617 ; FADD R23, R22, R0 ;
    dq 0x001fc001fc80071f ; [control word]
    dq 0xef17007cf0271700 ; SHFL.BFLY PT, R0, R23, 0x2, 0x1f ;
    dq 0x5c5800000007171a ; FADD R26, R23, R0 ;
    dq 0x0400000001f71900 ; LOP32I.AND R0, R25, 0x1f ;
    dq 0x003fb000fe200716 ; [control word]
    dq 0xef17007cf0171a1b ; SHFL.BFLY PT, R27, R26, 0x1, 0x1f ;
    dq 0x5b6a03800ff70007 ; ISETP.NE.U32.AND P0, PT, R0, RZ, PT ;
    dq 0x5c58000001b71a1b ; FADD R27, R26, R27 ;
    dq 0x001fd400ffe007f1 ; [control word]
    dq 0xef5c00010008141b ; @!P0 STS [R20+0x1000], R27 ;
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x001c7402fda007fd ; [control word]
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5b6a03800ff71907 ; ISETP.NE.U32.AND P0, PT, R25, RZ, PT ;
    dq 0xef4e10010007ff14 ; LDS.U.128 R20, [0x1000] ;
    dq 0x001fd400fe200ff1 ; [control word]
    dq 0x5c58000001571414 ; FADD R20, R20, R21 ;
    dq 0x5c58000001771616 ; FADD R22, R22, R23 ;
    dq 0x4c98078005f70015 ; MOV R21, c[0x0][0x17c] ;
    dq 0x001c7400fe4007f6 ; [control word]
    dq 0x5c58000001671414 ; FADD R20, R20, R22 ;
    dq 0x51800a8005e71414 ; FFMA R20, R20, R21, c[0x0][0x178] ;
    dq 0x5080000000571414 ; MUFU.RSQ R20, R20 ;
    dq 0x001fbc00ffa008f1 ; [control word]
    dq 0xef5c00010108ff14 ; @!P0 STS [0x1010], R20 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x005fc000fd0007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x5c18010001870202 ; ISCADD R2, R2, R24, 0x2 ;
    dq 0x001fb400fea007ff ; [control word]
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x4b6c038005670207 ; ISETP.GE.U32.AND P0, PT, R2, c[0x0][0x158], PT ;
    dq 0x101fc481fe200f1d ; [control word]
    dq 0xef4c10010107ff14 ; LDS.U.32 R20, [0x1010] ;
    dq 0x5c68000001470415 ; FMUL R21, R4, R20.reuse ;
    dq 0x5c68000001470504 ; FMUL R4, R5, R20.reuse ;
    dq 0x101fc480fe2407f1 ; [control word]
    dq 0x5c68000001470605 ; FMUL R5, R6, R20.reuse ;
    dq 0x5c68000001470706 ; FMUL R6, R7, R20.reuse ;
    dq 0x5c68000001470807 ; FMUL R7, R8, R20.reuse ;
    dq 0x001fc480fe2007e1 ; [control word]
    dq 0x5c68000001470908 ; FMUL R8, R9, R20 ;
    dq 0x5c68000001470a09 ; FMUL R9, R10, R20.reuse ;
    dq 0x5c68000001470b14 ; FMUL R20, R11, R20 ;
    dq 0x001fc400fe2107f1 ; [control word]
    dq 0x5c68000001570c0c ; FMUL R12, R12, R21 ;
    dq 0x5c68000000470d0d ; FMUL R13, R13, R4 ;
    dq 0x5c68000000570e0e ; FMUL R14, R14, R5 ;
    dq 0x001fc400fe0007e4 ; [control word]
    dq 0x5c68000000670f0f ; FMUL R15, R15, R6 ;
    dq 0x5c68000000771010 ; FMUL R16, R16, R7 ;
    dq 0xef5e00000007030c ; STS.128 [R3], R12 ;
    dq 0x001fd000fe2007f1 ; [control word]
    dq 0x5c68000000871111 ; FMUL R17, R17, R8 ;
    dq 0x5c68000000971212 ; FMUL R18, R18, R9 ;
    dq 0x5c68000001471313 ; FMUL R19, R19, R20 ;
    dq 0x001ffc00fc4007f1 ; [control word]
    dq 0xef5e000001070310 ; STS.128 [R3+0x10], R16 ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0x001fbc00fde007f5 ; [control word]
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001ff400fd0007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x001fc440fe2007f1 ; [control word]
    dq 0x4c98078005870003 ; MOV R3, c[0x0][0x160] ;
    dq 0x3848000000370010 ; SHL R16, R0.reuse, 0x3 ;
    dq 0x4c98078005770013 ; MOV R19, c[0x0][0x15c] ;
    dq 0x001f84c0fe2007f3 ; [control word]
    dq 0x3828000001d70019 ; SHR.U32 R25, R0, 0x1d ;
    dq 0x5b007f8000370208 ; XMAD R8, R2.reuse, R3.reuse, RZ ;
    dq 0x5b007f8000370204 ; XMAD R4, R2, R3, RZ ;
    dq 0x181fc4c0fe2607f1 ; [control word]
    dq 0x5b007fa800370205 ; XMAD.MRG R5, R2.reuse, R3.H1.reuse, RZ ;
    dq 0x5b007f8800370206 ; XMAD R6, R2.reuse, R3.H1.reuse, RZ ;
    dq 0x5b207f8800370207 ; XMAD R7, R2.H1.reuse, R3.H1.reuse, RZ ;
    dq 0x001f84c0fe2607f1 ; [control word]
    dq 0x5b007f8000370209 ; XMAD R9, R2.reuse, R3.reuse, RZ ;
    dq 0x5b28040000370208 ; XMAD.CHI R8, R2.H1.reuse, R3.reuse, R8 ;
    dq 0x5b007fa80037020b ; XMAD.MRG R11, R2, R3.H1, RZ ;
    dq 0x001fc4c0fe2207f1 ; [control word]
    dq 0x5b30021800570204 ; XMAD.PSL.CBCC R4, R2.H1.reuse, R5.H1, R4 ;
    dq 0x5b007f8000370205 ; XMAD R5, R2.reuse, R3.reuse, RZ ;
    dq 0x3828000000871313 ; SHR.U32 R19, R19, 0x8 ;
    dq 0x001f8400fe2607f1 ; [control word]
    dq 0x5b28048000370209 ; XMAD.CHI R9, R2.H1.reuse, R3.reuse, R9 ;
    dq 0x5cc003a000670806 ; IADD3.RS R6, R8, R6, R7 ;
    dq 0x5b007f8800370207 ; XMAD R7, R2, R3.H1, RZ ;
    dq 0x001fc440fe2007f1 ; [control word]
    dq 0x4c10800005270412 ; IADD R18.CC, R4, c[0x0][0x148] ;
    dq 0x5b207f8800370208 ; XMAD R8, R2.H1.reuse, R3.H1, RZ ;
    dq 0x5b30029800b70205 ; XMAD.PSL.CBCC R5, R2.H1, R11.H1, R5 ;
    dq 0x001f8400fe4007f1 ; [control word]
    dq 0x3828000000270003 ; SHR.U32 R3, R0, 0x2 ;
    dq 0x5b6a03800ff71307 ; ISETP.NE.U32.AND P0, PT, R19, RZ, PT ;
    dq 0x4c1008000537061b ; IADD.X R27, R6, c[0x0][0x14c] ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5cc0042000770907 ; IADD3.RS R7, R9, R7, R8 ;
    dq 0x4c10800005a70506 ; IADD R6.CC, R5, c[0x0][0x168] ;
    dq 0x4c18008005770303 ; ISCADD R3, R3, c[0x0][0x15c], 0x1 ;
    dq 0x001f9800fe2007f4 ; [control word]
    dq 0x5c9807800ff70005 ; MOV R5, RZ ;
    dq 0x4c10080005b70707 ; IADD.X R7, R7, c[0x0][0x16c] ;
    dq 0x5c10800001270311 ; IADD R17.CC, R3, R18 ;
    dq 0x081fc440fec407f1 ; [control word]
    dq 0x5c10080001b7ff18 ; IADD.X R24, RZ, R27.reuse ;
    dq 0x5c10800001271012 ; IADD R18.CC, R16.reuse, R18 ;
    dq 0x5c10080001b7191b ; IADD.X R27, R25.reuse, R27 ;
    dq 0x001f8400fe2407f6 ; [control word]
    dq 0x5c10800000671010 ; IADD R16.CC, R16, R6.reuse ;
    dq 0x5c10080000771919 ; IADD.X R25, R25, R7 ;
    dq 0x5c10800000670306 ; IADD R6.CC, R3, R6 ;
    dq 0x001fd800fe0007f5 ; [control word]
    dq 0x5c9807800ff70003 ; MOV R3, RZ ;
    dq 0x5c1008000077ff07 ; IADD.X R7, RZ, R7 ;
    dq 0xe24000003508000f ; @!P0 BRA 0x890 ;
    dq 0x001c4800fe0007e6 ; [control word]
    dq 0x3848000000570004 ; SHL R4, R0, 0x5 ;
    dq 0x5c9807800127001a ; MOV R26, R18 ;
    dq 0xef4e100000070408 ; LDS.U.128 R8, [R4] ;
    dq 0x001f8800f62007f0 ; [control word]
    dq 0x5c9807800107000c ; MOV R12, R16 ;
    dq 0xeed5200000071a16 ; LDG.E.64 R22, [R26] ;
    dq 0x5c9807800197000d ; MOV R13, R25 ;
    dq 0x001f8800fe6001b1 ; [control word]
    dq 0xeed5200000070c14 ; LDG.E.64 R20, [R12] ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x36c07f888807161c ; PRMT R28, R22, 0x8880, RZ ;
    dq 0x081fc040fe400711 ; [control word]
    dq 0x5cb8000001c72a0e ; I2F.F32.S32 R14, R28 ;
    dq 0x36c07f8aaa27161e ; PRMT R30, R22.reuse, 0xaaa2, RZ ;
    dq 0x36c07f899917161d ; PRMT R29, R22.reuse, 0x9991, RZ ;
    dq 0x001d7400fe0007f2 ; [control word]
    dq 0x5cb8000001e72a1e ; I2F.F32.S32 R30, R30 ;
    dq 0x36c07f8bbb37161f ; PRMT R31, R22, 0xbbb3, RZ ;
    dq 0x5cb8000001d72a0f ; I2F.F32.S32 R15, R29 ;
    dq 0x009f9400e2200ff0 ; [control word]
    dq 0x5c68000000e7080e ; FMUL R14, R8, R14 ;
    dq 0x5cb8000001f72a1a ; I2F.F32.S32 R26, R31 ;
    dq 0x5c68000000f7091c ; FMUL R28, R9, R15 ;
    dq 0x001f8802e62007f0 ; [control word]
    dq 0x5980070001e70a16 ; FFMA R22, R10, R30, R14 ;
    dq 0xef4e10000107040c ; LDS.U.128 R12, [R4+0x10] ;
    dq 0x36c07f888807171d ; PRMT R29, R23, 0x8880, RZ ;
    dq 0x043f880006400ff0 ; [control word]
    dq 0x59800e0001a70b1a ; FFMA R26, R11, R26, R28 ;
    dq 0x5cb8000001d72a1c ; I2F.F32.S32 R28, R29 ;
    dq 0x36c07f888807141d ; PRMT R29, R20, 0x8880, RZ ;
    dq 0x001f8440fe200711 ; [control word]
    dq 0x5cb8000001d72a1d ; I2F.F32.S32 R29, R29 ;
    dq 0x36c07f899917171e ; PRMT R30, R23.reuse, 0x9991, RZ ;
    dq 0x36c07f8aaa27171f ; PRMT R31, R23, 0xaaa2, RZ ;
    dq 0x001fc000062017f0 ; [control word]
    dq 0x59800b0001c70c1c ; FFMA R28, R12, R28, R22 ;
    dq 0x5cb8000001e72a16 ; I2F.F32.S32 R22, R30 ;
    dq 0x36c07f8bbb371717 ; PRMT R23, R23, 0xbbb3, RZ ;
    dq 0x001c4401fe000752 ; [control word]
    dq 0x5cb8000001f72a1f ; I2F.F32.S32 R31, R31 ;
    dq 0x5c68000001d7081e ; FMUL R30, R8, R29 ;
    dq 0x5cb8000001772a17 ; I2F.F32.S32 R23, R23 ;
    dq 0x005f8400ee2007e2 ; [control word]
    dq 0x36c07f8aaa271408 ; PRMT R8, R20, 0xaaa2, RZ ;
    dq 0x5cb8000000872a08 ; I2F.F32.S32 R8, R8 ;
    dq 0x59800d0001670d16 ; FFMA R22, R13, R22, R26 ;
    dq 0x001f8401fc2027fd ; [control word]
    dq 0x59800e0001f70e1a ; FFMA R26, R14, R31, R28 ;
    dq 0x59800b0001770f1c ; FFMA R28, R15, R23, R22 ;
    dq 0x5c98078001170016 ; MOV R22, R17 ;
    dq 0x001ec408fe0007e1 ; [control word]
    dq 0x5c98078001870017 ; MOV R23, R24 ;
    dq 0x59800f0000870a0a ; FFMA R10, R10, R8, R30 ;
    dq 0xeed2200000070608 ; LDG.E.U16 R8, [R6] ;
    dq 0x001fc000164007f0 ; [control word]
    dq 0x36c07f899917141e ; PRMT R30, R20, 0x9991, RZ ;
    dq 0xeed2200000071616 ; LDG.E.U16 R22, [R22] ;
    dq 0x1c10000010071212 ; IADD32I R18.CC, R18, 0x100 ;
    dq 0x001c4401fc400731 ; [control word]
    dq 0x5cb8000001e72a1e ; I2F.F32.S32 R30, R30 ;
    dq 0x36c07f8888071517 ; PRMT R23, R21, 0x8880, RZ ;
    dq 0x5cb8000001772a17 ; I2F.F32.S32 R23, R23 ;
    dq 0x001cc400fc4017f1 ; [control word]
    dq 0x5c68000001e7091f ; FMUL R31, R9, R30 ;
    dq 0x36c07f8bbb371409 ; PRMT R9, R20, 0xbbb3, RZ ;
    dq 0x5cb8000000972a09 ; I2F.F32.S32 R9, R9 ;
    dq 0x003fc400eba007e2 ; [control word]
    dq 0x36c07f8999171514 ; PRMT R20, R21, 0x9991, RZ ;
    dq 0x5cb8000001472a14 ; I2F.F32.S32 R20, R20 ;
    dq 0x5980050001770c1d ; FFMA R29, R12, R23, R10 ;
    dq 0x001c4800fe0207f2 ; [control word]
    dq 0x36c07f8aaa27150a ; PRMT R10, R21.reuse, 0xaaa2, RZ ;
    dq 0x36c07f8bbb371515 ; PRMT R21, R21, 0xbbb3, RZ ;
    dq 0x5cb8000000a72a0c ; I2F.F32.S32 R12, R10 ;
    dq 0x001f8400e62017f0 ; [control word]
    dq 0x59800f8000970b0b ; FFMA R11, R11, R9, R31 ;
    dq 0x5cb8000001572a15 ; I2F.F32.S32 R21, R21 ;
    dq 0x5c10080001b7ff1b ; IADD.X R27, RZ, R27 ;
    dq 0x009f8800fc6007e1 ; [control word]
    dq 0x1c10000010071010 ; IADD32I R16.CC, R16, 0x100 ;
    dq 0x1c0ffffffff71313 ; IADD32I R19, R19, -0x1 ;
    dq 0x5980058001470d1e ; FFMA R30, R13, R20, R11 ;
    dq 0x001f8400fe2007e1 ; [control word]
    dq 0x5c1008000197ff19 ; IADD.X R25, RZ, R25 ;
    dq 0x1c10000001071111 ; IADD32I R17.CC, R17, 0x10 ;
    dq 0x5b6a03800ff71307 ; ISETP.NE.U32.AND P0, PT, R19, RZ, PT ;
    dq 0x001f8802fc200fe1 ; [control word]
    dq 0x59800e8000c70e0c ; FFMA R12, R14, R12, R29 ;
    dq 0x59800f0001570f1e ; FFMA R30, R15, R21, R30 ;
    dq 0x5c58000001c71a1c ; FADD R28, R26, R28 ;
    dq 0x001f8400fc4007e1 ; [control word]
    dq 0x5c1008000187ff18 ; IADD.X R24, RZ, R24 ;
    dq 0x1c10000001070606 ; IADD32I R6.CC, R6, 0x10 ;
    dq 0x5c58000001e70c1e ; FADD R30, R12, R30 ;
    dq 0x041c4400fce007e3 ; [control word]
    dq 0x1c00000040070404 ; IADD32I R4, R4, 0x400 ;
    dq 0x5c1008000077ff07 ; IADD.X R7, RZ, R7 ;
    dq 0x5ca8018000870608 ; F2F.F32.F16.RZ R8, R8 ;
    dq 0x005fc001fc20073d ; [control word]
    dq 0x5ca8018001670616 ; F2F.F32.F16.RZ R22, R22 ;
    dq 0x5980018001e70803 ; FFMA R3, R8, R30, R3 ;
    dq 0x5980028001c71605 ; FFMA R5, R22, R28, R5 ;
    dq 0x001c3400fe0007fd ; [control word]
    dq 0xe2400fffcc00000f ; @P0 BRA 0x550 ;
    dq 0x5b6a03800ff70007 ; ISETP.NE.U32.AND P0, PT, R0, RZ, PT ;
    dq 0xef17007cf1070504 ; SHFL.BFLY PT, R4, R5, 0x10, 0x1f ;
    dq 0x001c4401fe80073d ; [control word]
    dq 0xef17007cf1070306 ; SHFL.BFLY PT, R6, R3, 0x10, 0x1f ;
    dq 0x5c58000000570404 ; FADD R4, R4, R5 ;
    dq 0xef17007cf0870407 ; SHFL.BFLY PT, R7, R4, 0x8, 0x1f ;
    dq 0x003fd000e7e017f4 ; [control word]
    dq 0x5c58000000370606 ; FADD R6, R6, R3 ;
    dq 0xef17007cf0870608 ; SHFL.BFLY PT, R8, R6, 0x8, 0x1f ;
    dq 0x5c58000000770407 ; FADD R7, R4, R7 ;
    dq 0x001cfc02fc800711 ; [control word]
    dq 0xef17007cf0470709 ; SHFL.BFLY PT, R9, R7, 0x4, 0x1f ;
    dq 0x5c58000000870608 ; FADD R8, R6, R8 ;
    dq 0xef17007cf047080a ; SHFL.BFLY PT, R10, R8, 0x4, 0x1f ;
    dq 0x005fd000e2200ff4 ; [control word]
    dq 0x5c58000000970709 ; FADD R9, R7, R9 ;
    dq 0xef17007cf027090b ; SHFL.BFLY PT, R11, R9, 0x2, 0x1f ;
    dq 0x5c58000000a7080a ; FADD R10, R8, R10 ;
    dq 0x001c4401fe80073f ; [control word]
    dq 0xef17007cf0270a03 ; SHFL.BFLY PT, R3, R10, 0x2, 0x1f ;
    dq 0x5c58000000b7090b ; FADD R11, R9, R11 ;
    dq 0xef17007cf0170b04 ; SHFL.BFLY PT, R4, R11, 0x1, 0x1f ;
    dq 0x003fc0002be017e4 ; [control word]
    dq 0x5c58000000370a03 ; FADD R3, R10, R3 ;
    dq 0xef17007cf0170300 ; SHFL.BFLY PT, R0, R3, 0x1, 0x1f ;
    dq 0x5c58000000470b07 ; FADD R7, R11, R4 ;
    dq 0x001fd802fec007fd ; [control word]
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x1e0bfb8aa3b70704 ; FMUL32I R4, R7, -1.4426950216293334961 ;
    dq 0x396007c2a0070404 ; FMNMX R4, R4, -80, !PT ;
    dq 0x001fd800fda007f6 ; [control word]
    dq 0x386003c2a0070404 ; FMNMX R4, R4, 80, PT ;
    dq 0x37be03c2fc070407 ; FSETP.GEU.AND P0, PT, R4, -126, PT ;
    dq 0x3868003f00080404 ; @!P0 FMUL R4, R4, 0.5 ;
    dq 0x003f9800e3a007e2 ; [control word]
    dq 0x5c90008000470005 ; RRO.EX2 R5, R4 ;
    dq 0x5080000000270504 ; MUFU.EX2 R4, R5 ;
    dq 0x5c68000000480404 ; @!P0 FMUL R4, R4, R4 ;
    dq 0x001f8400e22007e2 ; [control word]
    dq 0x3858003f80070404 ; FADD R4, R4, 1 ;
    dq 0x5080000000470404 ; MUFU.RCP R4, R4 ;
    dq 0x3828000001e70206 ; SHR.U32 R6, R2, 0x1e ;
    dq 0x003f9400fc2027f1 ; [control word]
    dq 0x5c58000000070309 ; FADD R9, R3, R0 ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x5c68000000470700 ; FMUL R0, R7, R4 ;
    dq 0x001fc400fc4007e1 ; [control word]
    dq 0x4c10080005170603 ; IADD.X R3, R6, c[0x0][0x144] ;
    dq 0x5c68000000070900 ; FMUL R0, R9, R0 ;
    dq 0xeedc200000070200 ; STG.E [R2], R0 ;
    dq 0x001f8000ffe007ff ; [control word]
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0xa30 ;
    dq 0x50b0000000070f00 ; NOP;
