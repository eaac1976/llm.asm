; ============================================================================
; k_embed_q6k.inc - SM61 SASS for k_embed_q6k (23 regs, 0B smem, 1536B)
; ============================================================================
align 256
k_embed_q6k_sm61:
    dq 0x001f8800fc2007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x4c98078005670002 ; MOV R2, c[0x0][0x158] ;
    dq 0x4c98078005770003 ; MOV R3, c[0x0][0x15c] ;
    dq 0x001fd800fec000b1 ; [control word]
    dq 0xeed4200000070202 ; LDG.E R2, [R2] ;
    dq 0x4c98078005870000 ; MOV R0, c[0x0][0x160] ;
    dq 0x3828000000870000 ; SHR.U32 R0, R0, 0x8 ;
    dq 0x001fa000fde007ed ; [control word]
    dq 0x5b6803800ff70007 ; ISETP.GT.U32.AND P0, PT, R0, RZ, PT ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001c4461fe0007fd ; [control word]
    dq 0xe30000000008000f ; @!P0 EXIT ;
    dq 0x4e007f8005a70209 ; XMAD R9, R2.reuse, c[0x0] [0x168], RZ ;
    dq 0xf0c8000002170008 ; S2R R8, SR_TID.X ;
    dq 0x081fc440fe2207f1 ; [control word]
    dq 0x4f107f8005a70203 ; XMAD.MRG R3, R2.reuse, c[0x0] [0x168].H1, RZ ;
    dq 0x4e107f8005a7020a ; XMAD R10, R2.reuse, c[0x0] [0x168].H1, RZ ;
    dq 0x4e307f8005a70204 ; XMAD R4, R2.H1.reuse, c[0x0] [0x168].H1, RZ ;
    dq 0x001fd400fc2007f2 ; [control word]
    dq 0x5c9807800ff7000d ; MOV R13, RZ ;
    dq 0x4e28048005a70205 ; XMAD.CHI R5, R2.H1, c[0x0] [0x168], R9 ;
    dq 0x5b30049800370209 ; XMAD.PSL.CBCC R9, R2.H1, R3.H1, R9 ;
    dq 0x001fc400fec007f1 ; [control word]
    dq 0x5cc0022000a7050a ; IADD3.RS R10, R5, R10, R4 ;
    dq 0x4c10800005070909 ; IADD R9.CC, R9, c[0x0][0x140] ;
    dq 0x4c10080005170a0a ; IADD.X R10, R10, c[0x0][0x144] ;
    dq 0x001f9401fc200ff6 ; [control word]
    dq 0x382800000047080b ; SHR.U32 R11, R8, 0x4 ;
    dq 0x010000000d27f002 ; MOV32I R2, 0xd2 ;
    dq 0x36007f800d270d12 ; XMAD R18, R13, 0xd2, RZ ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5b007f8800270d03 ; XMAD R3, R13, R2.H1, RZ ;
    dq 0x362809000d270d04 ; XMAD.CHI R4, R13.H1, 0xd2, R18 ;
    dq 0x5b207f8800270d02 ; XMAD R2, R13.H1, R2.H1, RZ ;
    dq 0x001f9800fc2007f5 ; [control word]
    dq 0x362009100d270d12 ; XMAD.PSL R18, R13.H1, 0xd2, R18 ;
    dq 0x5cc0012000370403 ; IADD3.RS R3, R4, R3, R2 ;
    dq 0x5c10800000971212 ; IADD R18.CC, R18, R9 ;
    dq 0x001ed800fe0007e2 ; [control word]
    dq 0x5c10080000a70313 ; IADD.X R19, R3, R10 ;
    dq 0x5c10800001270806 ; IADD R6.CC, R8, R18 ;
    dq 0xeed220000d07120f ; LDG.E.U16 R15, [R18+0xd0] ;
    dq 0x001ed800fe0007e2 ; [control word]
    dq 0x5c1008000137ff07 ; IADD.X R7, RZ, R19 ;
    dq 0x5c10800001270b04 ; IADD R4.CC, R11, R18 ;
    dq 0xeed020000007060e ; LDG.E.U8 R14, [R6] ;
    dq 0x001ec400fe4007f0 ; [control word]
    dq 0x5c1008000137ff05 ; IADD.X R5, RZ, R19 ;
    dq 0xeed020000807060c ; LDG.E.U8 R12, [R6+0x80] ;
    dq 0xeed120000c070414 ; LDG.E.S8 R20, [R4+0xc0] ;
    dq 0x001fc400fe6007b4 ; [control word]
    dq 0xeed0200002070610 ; LDG.E.U8 R16, [R6+0x20] ;
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x5ca8018000f7060f ; F2F.F32.F16.RZ R15, R15 ;
    dq 0x001c4400fe0007f3 ; [control word]
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x0400000000f70e02 ; LOP32I.AND R2, R14, 0xf ;
    dq 0x5cb8000001472a14 ; I2F.F32.S32 R20, R20 ;
    dq 0x001f9400fe2007e6 ; [control word]
    dq 0x3800000020070c03 ; BFE.U32 R3, R12, 0x200 ;
    dq 0x5c18020000270302 ; ISCADD R2, R3, R2, 0x4 ;
    dq 0x5c18040000870d03 ; ISCADD R3, R13, R8, 0x8 ;
    dq 0x001f8400e62007e2 ; [control word]
    dq 0x1c0ffffffe070211 ; IADD32I R17, R2, -0x20 ;
    dq 0x5cb8000001172a11 ; I2F.F32.S32 R17, R17 ;
    dq 0x4bd7810005470302 ; LEA R2.CC, R3, c[0x0][0x150], 0x2 ;
    dq 0x005f8800fc200ff5 ; [control word]
    dq 0x5c68000001470f12 ; FMUL R18, R15, R20 ;
    dq 0x1a177f8005570303 ; LEA.HI.X R3, R3, c[0x0][0x154], RZ, 0x2 ;
    dq 0x5c68000001271113 ; FMUL R19, R17, R18 ;
    dq 0x001fc000f62007f1 ; [control word]
    dq 0xeedc200000070213 ; STG.E [R2], R19 ;
    dq 0xeed120000c270416 ; LDG.E.S8 R22, [R4+0xc2] ;
    dq 0x3800000020270c15 ; BFE.U32 R21, R12, 0x202 ;
    dq 0x001f9800fec007f3 ; [control word]
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x0400000000f71012 ; LOP32I.AND R18, R16, 0xf ;
    dq 0x5c18020001271512 ; ISCADD R18, R21, R18, 0x4 ;
    dq 0x041c7400fe2007e2 ; [control word]
    dq 0x1c0ffffffe071212 ; IADD32I R18, R18, -0x20 ;
    dq 0x5cb8000001272a12 ; I2F.F32.S32 R18, R18 ;
    dq 0x5cb8000001672a16 ; I2F.F32.S32 R22, R22 ;
    dq 0x001fc400fc400fe6 ; [control word]
    dq 0x5c68000001670f11 ; FMUL R17, R15, R22 ;
    dq 0x5c68000001171211 ; FMUL R17, R18, R17 ;
    dq 0xeedc200008070211 ; STG.E [R2+0x80], R17 ;
    dq 0x001fd400fe2007b1 ; [control word]
    dq 0xeed120000c470414 ; LDG.E.S8 R20, [R4+0xc4] ;
    dq 0x3800000020470c13 ; BFE.U32 R19, R12, 0x204 ;
    dq 0x3828000000470e0e ; SHR.U32 R14, R14, 0x4 ;
    dq 0x001f8800fcc007e6 ; [control word]
    dq 0x3848000000471313 ; SHL R19, R19, 0x4 ;
    dq 0x5c47020001370e0e ; LOP.OR R14, R14, R19 ;
    dq 0x1c0ffffffe070e0e ; IADD32I R14, R14, -0x20 ;
    dq 0x003f9820e3a007f1 ; [control word]
    dq 0x5cb8000000e72a0e ; I2F.F32.S32 R14, R14 ;
    dq 0x5cb8000001472a14 ; I2F.F32.S32 R20, R20 ;
    dq 0x5c68000001470f13 ; FMUL R19, R15, R20 ;
    dq 0x001ec400fe2007e2 ; [control word]
    dq 0x5c68000001370e13 ; FMUL R19, R14, R19 ;
    dq 0xeedc200010070213 ; STG.E [R2+0x100], R19 ;
    dq 0xeed120000c670412 ; LDG.E.S8 R18, [R4+0xc6] ;
    dq 0x001f9800fea007f1 ; [control word]
    dq 0x3800000020670c0c ; BFE.U32 R12, R12, 0x206 ;
    dq 0x3828000000471010 ; SHR.U32 R16, R16, 0x4 ;
    dq 0x3848000000470c11 ; SHL R17, R12, 0x4 ;
    dq 0x001fc400fc4007e6 ; [control word]
    dq 0x5c47020001171010 ; LOP.OR R16, R16, R17 ;
    dq 0x1c0ffffffe071010 ; IADD32I R16, R16, -0x20 ;
    dq 0x5cb8000001072a10 ; I2F.F32.S32 R16, R16 ;
    dq 0x001f8801fcc1071d ; [control word]
    dq 0x5cb8000001272a12 ; I2F.F32.S32 R18, R18 ;
    dq 0x5c68000001270f0e ; FMUL R14, R15, R18 ;
    dq 0x5c68000000e71011 ; FMUL R17, R16, R14 ;
    dq 0x001fc400f62007f1 ; [control word]
    dq 0xeedc200018070211 ; STG.E [R2+0x180], R17 ;
    dq 0xeed020000407060e ; LDG.E.U8 R14, [R6+0x40] ;
    dq 0xeed020000a07060c ; LDG.E.U8 R12, [R6+0xa0] ;
    dq 0x001fcc00f62007b1 ; [control word]
    dq 0xeed120000c870415 ; LDG.E.S8 R21, [R4+0xc8] ;
    dq 0xeed0200006070610 ; LDG.E.U8 R16, [R6+0x60] ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x001f9800e22007f0 ; [control word]
    dq 0x0400000000f70e13 ; LOP32I.AND R19, R14, 0xf ;
    dq 0x5cb8000001572a15 ; I2F.F32.S32 R21, R21 ;
    dq 0x3800000020070c14 ; BFE.U32 R20, R12, 0x200 ;
    dq 0x001cc400fc4007e6 ; [control word]
    dq 0x5c18020001371413 ; ISCADD R19, R20, R19, 0x4 ;
    dq 0x1c0ffffffe071313 ; IADD32I R19, R19, -0x20 ;
    dq 0x5cb8000001372a13 ; I2F.F32.S32 R19, R19 ;
    dq 0x001fc402fc400ffd ; [control word]
    dq 0x5c68000001570f11 ; FMUL R17, R15, R21 ;
    dq 0x5c68000001171311 ; FMUL R17, R19, R17 ;
    dq 0xeedc200020070211 ; STG.E [R2+0x200], R17 ;
    dq 0x001fc400fe6007b1 ; [control word]
    dq 0xeed120000ca70416 ; LDG.E.S8 R22, [R4+0xca] ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x0400000000f71012 ; LOP32I.AND R18, R16, 0xf ;
    dq 0x001f8800fcc007f6 ; [control word]
    dq 0x3800000020270c14 ; BFE.U32 R20, R12, 0x202 ;
    dq 0x5c18020001271412 ; ISCADD R18, R20, R18, 0x4 ;
    dq 0x1c0ffffffe071212 ; IADD32I R18, R18, -0x20 ;
    dq 0x003f9820e3a007f1 ; [control word]
    dq 0x5cb8000001272a12 ; I2F.F32.S32 R18, R18 ;
    dq 0x5cb8000001672a16 ; I2F.F32.S32 R22, R22 ;
    dq 0x5c68000001670f07 ; FMUL R7, R15, R22 ;
    dq 0x001ec400fe2007e2 ; [control word]
    dq 0x5c68000000771207 ; FMUL R7, R18, R7 ;
    dq 0xeedc200028070207 ; STG.E [R2+0x280], R7 ;
    dq 0xeed120000cc70413 ; LDG.E.S8 R19, [R4+0xcc] ;
    dq 0x001f9800fea007f1 ; [control word]
    dq 0x3800000020470c06 ; BFE.U32 R6, R12, 0x204 ;
    dq 0x3828000000470e0e ; SHR.U32 R14, R14, 0x4 ;
    dq 0x3848000000470611 ; SHL R17, R6, 0x4 ;
    dq 0x001fc400fc4007e6 ; [control word]
    dq 0x5c47020001170e0e ; LOP.OR R14, R14, R17 ;
    dq 0x1c0ffffffe070e0e ; IADD32I R14, R14, -0x20 ;
    dq 0x5cb8000000e72a0e ; I2F.F32.S32 R14, R14 ;
    dq 0x001f8801fcc1071d ; [control word]
    dq 0x5cb8000001372a06 ; I2F.F32.S32 R6, R19 ;
    dq 0x5c68000000670f11 ; FMUL R17, R15, R6 ;
    dq 0x5c68000001170e11 ; FMUL R17, R14, R17 ;
    dq 0x001fc400f62007f1 ; [control word]
    dq 0xeedc200030070211 ; STG.E [R2+0x300], R17 ;
    dq 0xeed120000ce70404 ; LDG.E.S8 R4, [R4+0xce] ;
    dq 0x3800000020670c0c ; BFE.U32 R12, R12, 0x206 ;
    dq 0x001f9400fc2007f5 ; [control word]
    dq 0x3828000000471010 ; SHR.U32 R16, R16, 0x4 ;
    dq 0x3848000000470c06 ; SHL R6, R12, 0x4 ;
    dq 0x1c00000000170d0d ; IADD32I R13, R13, 0x1 ;
    dq 0x001f8800fca007f1 ; [control word]
    dq 0x5c47020000671006 ; LOP.OR R6, R16, R6 ;
    dq 0x5b6c038000070d07 ; ISETP.GE.U32.AND P0, PT, R13, R0, PT ;
    dq 0x1c0ffffffe070606 ; IADD32I R6, R6, -0x20 ;
    dq 0x003f9820e3a007f6 ; [control word]
    dq 0x5cb8000000672a06 ; I2F.F32.S32 R6, R6 ;
    dq 0x5cb8000000472a0c ; I2F.F32.S32 R12, R4 ;
    dq 0x5c68000000c70f0c ; FMUL R12, R15, R12 ;
    dq 0x001ff4001e2007e2 ; [control word]
    dq 0x5c68000000c7060c ; FMUL R12, R6, R12 ;
    dq 0xeedc20003807020c ; STG.E [R2+0x380], R12 ;
    dq 0xe2400fffb308000f ; @!P0 BRA 0xf0 ;
    dq 0x001f8000ffe007ff ; [control word]
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x5d0 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
