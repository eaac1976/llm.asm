; ============================================================================
; k_vit_ln_bias.inc - SM61 SASS for k_vit_ln_bias (23 regs, 32B smem, 2560B)
; ============================================================================
align 256
k_vit_ln_bias_sm61:
    dq 0x001cc400e22007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0xf0c8000002570002 ; S2R R2, SR_CTAID.X ;
    dq 0xf0c8000002170000 ; S2R R0, SR_TID.X ;
    dq 0x001f8401fc2007ff ; [control word]
    dq 0xe290000034000000 ; SSY 0x370 ;
    dq 0x4e007f8005870205 ; XMAD R5, R2, c[0x0] [0x160], RZ ;
    dq 0x4e007f8005870203 ; XMAD R3, R2, c[0x0] [0x160], RZ ;
    dq 0x001fc400fc2007e1 ; [control word]
    dq 0x4f107f8005870204 ; XMAD.MRG R4, R2, c[0x0] [0x160].H1, RZ ;
    dq 0x4e107f8005870206 ; XMAD R6, R2, c[0x0] [0x160].H1, RZ ;
    dq 0x4e307f8005870207 ; XMAD R7, R2.H1, c[0x0] [0x160].H1, RZ ;
    dq 0x001fd000fc4017e1 ; [control word]
    dq 0x4b6c038005870017 ; ISETP.GE.U32.AND P2, PT, R0, c[0x0][0x160], PT ;
    dq 0x4e28028005870205 ; XMAD.CHI R5, R2.H1, c[0x0] [0x160], R5 ;
    dq 0x5b30019800470202 ; XMAD.PSL.CBCC R2, R2.H1, R4.H1, R3 ;
    dq 0x001fc400fc2007f2 ; [control word]
    dq 0x5cc003a000670503 ; IADD3.RS R3, R5, R6, R7 ;
    dq 0x4bd781000507020c ; LEA R12.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x5c9807800ff70007 ; MOV R7, RZ ;
    dq 0x001fd800fe0007f4 ; [control word]
    dq 0x382800000057000e ; SHR.U32 R14, R0, 0x5 ;
    dq 0x1a1701800517020d ; LEA.HI.X R13, R2, c[0x0][0x144], R3, 0x2 ;
    dq 0xe24000002a02000f ; @P2 BRA 0x360 ;
    dq 0x001fb400fec007f0 ; [control word]
    dq 0x5c98078000070006 ; MOV R6, R0 ;
    dq 0xe290000019800000 ; SSY 0x270 ;
    dq 0x4b6c03800587061f ; ISETP.GE.U32.AND P3, PT, R6, c[0x0][0x160], PT ;
    dq 0x001ec400fc4207f6 ; [control word]
    dq 0x5bd7810000c30604 ; @P3 LEA R4.CC, R6.reuse, R12, 0x2 ;
    dq 0x5bdf7fc020d30605 ; @P3 LEA.HI.X R5, R6, R13, RZ, 0x2 ;
    dq 0xeed4200000030404 ; @P3 LDG.E R4, [R4] ;
    dq 0x001f8400fc2007f6 ; [control word]
    dq 0x1c00000010030606 ; @P3 IADD32I R6, R6, 0x100 ;
    dq 0x4b6c038005870607 ; ISETP.GE.U32.AND P0, PT, R6, c[0x0][0x160], PT ;
    dq 0x4c12000005870608 ; IADD R8, -R6, c[0x0][0x160] ;
    dq 0x041fc000fda007fb ; [control word]
    dq 0x50900380e007b00f ; PSETP.AND.AND P1, PT, !P3, PT, PT ;
    dq 0x3666200030070807 ; ISETP.LE.U32.OR P0, PT, R8, 0x300, P0 ;
    dq 0x5c58000000430707 ; @P3 FADD R7, R7, R4 ;
    dq 0x001fd800fe2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x50900380e007f00f ; PSETP.AND.AND P1, PT, !PT, PT, PT ;
    dq 0x4c98078005870013 ; MOV R19, c[0x0][0x160] ;
    dq 0x001f8400fc2007f6 ; [control word]
    dq 0x1c0fffffd0071313 ; IADD32I R19, R19, -0x300 ;
    dq 0x5bd7810000c70610 ; LEA R16.CC, R6, R12, 0x2 ;
    dq 0x1c0000001007060a ; IADD32I R10, R6, 0x100 ;
    dq 0x181fc0c0fe4207f4 ; [control word]
    dq 0x1c0000002007060b ; IADD32I R11, R6.reuse, 0x200 ;
    dq 0x5bdf7fc020d70611 ; LEA.HI.X R17, R6.reuse, R13.reuse, RZ, 0x2 ;
    dq 0x5bd7810000c70a08 ; LEA R8.CC, R10.reuse, R12.reuse, 0x2 ;
    dq 0x101fc800fea007b1 ; [control word]
    dq 0xeed4200000071010 ; LDG.E R16, [R16] ;
    dq 0x1c0000003007060f ; IADD32I R15, R6, 0x300 ;
    dq 0x5bdf7fc020d70a09 ; LEA.HI.X R9, R10, R13.reuse, RZ, 0x2 ;
    dq 0x001f8800f6c207f0 ; [control word]
    dq 0x5bd7810000c70b04 ; LEA R4.CC, R11.reuse, R12, 0x2 ;
    dq 0xeed4200000070808 ; LDG.E R8, [R8] ;
    dq 0x5bdf7fc020d70b05 ; LEA.HI.X R5, R11, R13, RZ, 0x2 ;
    dq 0x001f8800f6c207f0 ; [control word]
    dq 0x5bd7810000c70f0a ; LEA R10.CC, R15.reuse, R12, 0x2 ;
    dq 0xeed4200000070404 ; LDG.E R4, [R4] ;
    dq 0x5bdf7fc020d70f0b ; LEA.HI.X R11, R15, R13, RZ, 0x2 ;
    dq 0x001fb400fec007b1 ; [control word]
    dq 0xeed4200000070a0a ; LDG.E R10, [R10] ;
    dq 0x1c00000040070606 ; IADD32I R6, R6, 0x400 ;
    dq 0x5b6c038001370607 ; ISETP.GE.U32.AND P0, PT, R6, R19, PT ;
    dq 0x001f9800fcc007f3 ; [control word]
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x5c58000000771007 ; FADD R7, R16, R7 ;
    dq 0x5c58000000870707 ; FADD R7, R7, R8 ;
    dq 0x001ff400fe0107e6 ; [control word]
    dq 0x5c58000000470707 ; FADD R7, R7, R4 ;
    dq 0x5c58000000a70707 ; FADD R7, R7, R10 ;
    dq 0xe2400ffff108000f ; @!P0 BRA 0x170 ;
    dq 0x001fc440fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x4b6c038005870607 ; ISETP.GE.U32.AND P0, PT, R6.reuse, c[0x0][0x160], PT ;
    dq 0xe29000000a000000 ; SSY 0x320 ;
    dq 0x001ff400fda007ec ; [control word]
    dq 0x4c12000005870604 ; IADD R4, -R6, c[0x0][0x160] ;
    dq 0x3666200010070407 ; ISETP.LE.U32.OR P0, PT, R4, 0x100, P0 ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x101fc840fea007e1 ; [control word]
    dq 0x5bd7810000c70608 ; LEA R8.CC, R6, R12, 0x2 ;
    dq 0x1c0000001007060a ; IADD32I R10, R6.reuse, 0x100 ;
    dq 0x5bdf7fc020d70609 ; LEA.HI.X R9, R6, R13.reuse, RZ, 0x2 ;
    dq 0x001f8800f6c207f0 ; [control word]
    dq 0x5bd7810000c70a04 ; LEA R4.CC, R10.reuse, R12, 0x2 ;
    dq 0xeed4200000070808 ; LDG.E R8, [R8] ;
    dq 0x5bdf7fc020d70a05 ; LEA.HI.X R5, R10, R13, RZ, 0x2 ;
    dq 0x001fb000fc2007b1 ; [control word]
    dq 0xeed4200000070404 ; LDG.E R4, [R4] ;
    dq 0x50900380e007f00f ; PSETP.AND.AND P1, PT, !PT, PT, PT ;
    dq 0x1c00000020070606 ; IADD32I R6, R6, 0x200 ;
    dq 0x001ff400fe0107e6 ; [control word]
    dq 0x5c58000000870707 ; FADD R7, R7, R8 ;
    dq 0x5c58000000470707 ; FADD R7, R7, R4 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x081fd800ffa007ed ; [control word]
    dq 0x4b5c8380058706ff ; ISET.GE.U32.AND RZ.CC, R6, c[0x0][0x160], PT ;
    dq 0xe24000000289000d ; @!P1 BRA CC.NEU, 0x360 ;
    dq 0x5bd7810000c70604 ; LEA R4.CC, R6.reuse, R12, 0x2 ;
    dq 0x041f9800f6a007e2 ; [control word]
    dq 0x5bdf7fc020d70605 ; LEA.HI.X R5, R6, R13, RZ, 0x2 ;
    dq 0xeed4200000070404 ; LDG.E R4, [R4] ;
    dq 0x5c58000000470707 ; FADD R7, R7, R4 ;
    dq 0x001c4400fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x3841300001f700ff ; LOP.AND.NZ P1, RZ, R0, 0x1f ;
    dq 0xef17007cf1070704 ; SHFL.BFLY PT, R4, R7, 0x10, 0x1f ;
    dq 0x003fd000ffa007ec ; [control word]
    dq 0x3848000000270e0e ; SHL R14, R14, 0x2 ;
    dq 0xe290000041800000 ; SSY 0x7b0 ;
    dq 0x5c58000000770404 ; FADD R4, R4, R7 ;
    dq 0x001c7c01fe80071f ; [control word]
    dq 0xef17007cf0870405 ; SHFL.BFLY PT, R5, R4, 0x8, 0x1f ;
    dq 0x5c58000000570408 ; FADD R8, R4, R5 ;
    dq 0xef17007cf0470805 ; SHFL.BFLY PT, R5, R8, 0x4, 0x1f ;
    dq 0x003fd000e3e00ff4 ; [control word]
    dq 0x5c5800000057080f ; FADD R15, R8, R5 ;
    dq 0xef17007cf0270f05 ; SHFL.BFLY PT, R5, R15, 0x2, 0x1f ;
    dq 0x5c58000000570f10 ; FADD R16, R15, R5 ;
    dq 0x001fc401fc80071f ; [control word]
    dq 0xef17007cf0171005 ; SHFL.BFLY PT, R5, R16, 0x1, 0x1f ;
    dq 0x5c58000000571011 ; FADD R17, R16, R5 ;
    dq 0xef5c000000090e11 ; @!P1 STS [R14], R17 ;
    dq 0x001c4400fea007ff ; [control word]
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0xef4e10000007ff04 ; LDS.U.128 R4, [RZ] ;
    dq 0x001fd801fec0073f ; [control word]
    dq 0xef4e10000107ff08 ; LDS.U.128 R8, [0x10] ;
    dq 0x5c58000000570404 ; FADD R4, R4, R5 ;
    dq 0x5c58000000670404 ; FADD R4, R4, R6 ;
    dq 0x005fd800fca007f1 ; [control word]
    dq 0x5c58000000770407 ; FADD R7, R4, R7 ;
    dq 0x5c9807800ff70004 ; MOV R4, RZ ;
    dq 0x5c58000000870707 ; FADD R7, R7, R8 ;
    dq 0x001fd800fec007f6 ; [control word]
    dq 0x5c58000000970707 ; FADD R7, R7, R9 ;
    dq 0x5c58000000a7070a ; FADD R10, R7, R10 ;
    dq 0x5c58000000b70a0a ; FADD R10, R10, R11 ;
    dq 0x001fd400ffe007f1 ; [control word]
    dq 0x4c68000005a70a0f ; FMUL R15, R10, c[0x0][0x168] ;
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xe24000002f02000f ; @P2 BRA 0x7a0 ;
    dq 0x5c9807800007000a ; MOV R10, R0 ;
    dq 0xe29000001d000000 ; SSY 0x690 ;
    dq 0x001f8840fec007ed ; [control word]
    dq 0x4b6c038005870a1f ; ISETP.GE.U32.AND P3, PT, R10, c[0x0][0x160], PT ;
    dq 0x5bd7810000c30a06 ; @P3 LEA R6.CC, R10.reuse, R12, 0x2 ;
    dq 0x5bdf7fc020d30a07 ; @P3 LEA.HI.X R7, R10, R13, RZ, 0x2 ;
    dq 0x001f8400fec007b1 ; [control word]
    dq 0xeed4200000030606 ; @P3 LDG.E R6, [R6] ;
    dq 0x1c00000010030a0a ; @P3 IADD32I R10, R10, 0x100 ;
    dq 0x4b6c038005870a07 ; ISETP.GE.U32.AND P0, PT, R10, c[0x0][0x160], PT ;
    dq 0x001fb400ff6007e1 ; [control word]
    dq 0x4c12000005870a05 ; IADD R5, -R10, c[0x0][0x160] ;
    dq 0x50900380e007b027 ; PSETP.AND.AND P4, PT, !P3, PT, PT ;
    dq 0x3666200030070507 ; ISETP.LE.U32.OR P0, PT, R5, 0x300, P0 ;
    dq 0x001ff400fe0107e6 ; [control word]
    dq 0x5c59000000630f05 ; @P3 FADD R5, -R15, R6 ;
    dq 0x5980020000530504 ; @P3 FFMA R4, R5, R5, R4 ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001fd800fec007f1 ; [control word]
    dq 0x50900380e007f027 ; PSETP.AND.AND P4, PT, !PT, PT, PT ;
    dq 0x4c98078005870005 ; MOV R5, c[0x0][0x160] ;
    dq 0x1c0fffffd0070505 ; IADD32I R5, R5, -0x300 ;
    dq 0x081fd000fc2007e1 ; [control word]
    dq 0x5bd7810000c70a12 ; LEA R18.CC, R10, R12, 0x2 ;
    dq 0x1c00000010070a07 ; IADD32I R7, R10, 0x100 ;
    dq 0x1c00000020070a0b ; IADD32I R11, R10.reuse, 0x200 ;
    dq 0x001ec4c0fe0607f2 ; [control word]
    dq 0x5bdf7fc020d70a13 ; LEA.HI.X R19, R10.reuse, R13.reuse, RZ, 0x2 ;
    dq 0x5bd7810000c70706 ; LEA R6.CC, R7.reuse, R12.reuse, 0x2 ;
    dq 0xeed4200000071212 ; LDG.E R18, [R18] ;
    dq 0x081fc080fe4007f5 ; [control word]
    dq 0x1c00000030070a16 ; IADD32I R22, R10, 0x300 ;
    dq 0x5bdf7fc020d70707 ; LEA.HI.X R7, R7, R13.reuse, RZ, 0x2 ;
    dq 0x5bd7810000c70b08 ; LEA R8.CC, R11.reuse, R12, 0x2 ;
    dq 0x081fc000fc4007b6 ; [control word]
    dq 0xeed4200000070606 ; LDG.E R6, [R6] ;
    dq 0x5bdf7fc020d70b09 ; LEA.HI.X R9, R11, R13, RZ, 0x2 ;
    dq 0x5bd7810000c71610 ; LEA R16.CC, R22.reuse, R12, 0x2 ;
    dq 0x001ec400fc4007b6 ; [control word]
    dq 0xeed4200000070808 ; LDG.E R8, [R8] ;
    dq 0x5bdf7fc020d71611 ; LEA.HI.X R17, R22, R13, RZ, 0x2 ;
    dq 0xeed4200000071010 ; LDG.E R16, [R16] ;
    dq 0x001fcc00fda007f6 ; [control word]
    dq 0x1c00000040070a0a ; IADD32I R10, R10, 0x400 ;
    dq 0x5b6c038000570a07 ; ISETP.GE.U32.AND P0, PT, R10, R5, PT ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x001f9800fc2007e6 ; [control word]
    dq 0x5c59000001270f0b ; FADD R11, -R15, R18 ;
    dq 0x5980020000b70b04 ; FFMA R4, R11, R11, R4 ;
    dq 0x5c59000000670f0b ; FADD R11, -R15, R6 ;
    dq 0x001f8420fcc007e1 ; [control word]
    dq 0x5980020000b70b04 ; FFMA R4, R11, R11, R4 ;
    dq 0x5c59000000870f0b ; FADD R11, -R15, R8 ;
    dq 0x5980020000b70b04 ; FFMA R4, R11, R11, R4 ;
    dq 0x001ff400fe0007e6 ; [control word]
    dq 0x5c59000001070f06 ; FADD R6, -R15, R16 ;
    dq 0x5980020000670604 ; FFMA R4, R6, R6, R4 ;
    dq 0xe2400fffee08000f ; @!P0 BRA 0x560 ;
    dq 0x001fc440fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x4b6c038005870a07 ; ISETP.GE.U32.AND P0, PT, R10.reuse, c[0x0][0x160], PT ;
    dq 0xe29000000b800000 ; SSY 0x758 ;
    dq 0x001ff400fda007ec ; [control word]
    dq 0x4c12000005870a05 ; IADD R5, -R10, c[0x0][0x160] ;
    dq 0x3666200010070507 ; ISETP.LE.U32.OR P0, PT, R5, 0x100, P0 ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x101fc840fea007e1 ; [control word]
    dq 0x5bd7810000c70a08 ; LEA R8.CC, R10, R12, 0x2 ;
    dq 0x1c00000010070a07 ; IADD32I R7, R10.reuse, 0x100 ;
    dq 0x5bdf7fc020d70a09 ; LEA.HI.X R9, R10, R13.reuse, RZ, 0x2 ;
    dq 0x001f8800f6c207f0 ; [control word]
    dq 0x5bd7810000c70706 ; LEA R6.CC, R7.reuse, R12, 0x2 ;
    dq 0xeed4200000070808 ; LDG.E R8, [R8] ;
    dq 0x5bdf7fc020d70707 ; LEA.HI.X R7, R7, R13, RZ, 0x2 ;
    dq 0x001fb000fc2007b1 ; [control word]
    dq 0xeed4200000070606 ; LDG.E R6, [R6] ;
    dq 0x50900380e007f027 ; PSETP.AND.AND P4, PT, !PT, PT, PT ;
    dq 0x1c00000020070a0a ; IADD32I R10, R10, 0x200 ;
    dq 0x001f9800fc2107e6 ; [control word]
    dq 0x5c59000000870f05 ; FADD R5, -R15, R8 ;
    dq 0x5980020000570504 ; FFMA R4, R5, R5, R4 ;
    dq 0x5c59000000670f05 ; FADD R5, -R15, R6 ;
    dq 0x001fb400ffa007f0 ; [control word]
    dq 0x5980020000570504 ; FFMA R4, R5, R5, R4 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x4b5c838005870aff ; ISET.GE.U32.AND RZ.CC, R10, c[0x0][0x160], PT ;
    dq 0x001f8840fec007fd ; [control word]
    dq 0xe2400000030c000d ; @!P4 BRA CC.NEU, 0x7a0 ;
    dq 0x5bd7810000c70a06 ; LEA R6.CC, R10.reuse, R12, 0x2 ;
    dq 0x5bdf7fc020d70a07 ; LEA.HI.X R7, R10, R13, RZ, 0x2 ;
    dq 0x001f9820fcc007b5 ; [control word]
    dq 0xeed4200000070606 ; LDG.E R6, [R6] ;
    dq 0x5c59000000670f05 ; FADD R5, -R15, R6 ;
    dq 0x5980020000570504 ; FFMA R4, R5, R5, R4 ;
    dq 0x003fd000e3e007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0xef17007cf1070405 ; SHFL.BFLY PT, R5, R4, 0x10, 0x1f ;
    dq 0x5c58000000470508 ; FADD R8, R5, R4 ;
    dq 0x001c7c01fe80071f ; [control word]
    dq 0xef17007cf0870805 ; SHFL.BFLY PT, R5, R8, 0x8, 0x1f ;
    dq 0x5c58000000570810 ; FADD R16, R8, R5 ;
    dq 0xef17007cf0471005 ; SHFL.BFLY PT, R5, R16, 0x4, 0x1f ;
    dq 0x003fd000e3e00ff4 ; [control word]
    dq 0x5c58000000571011 ; FADD R17, R16, R5 ;
    dq 0xef17007cf0271106 ; SHFL.BFLY PT, R6, R17, 0x2, 0x1f ;
    dq 0x5c58000000671112 ; FADD R18, R17, R6 ;
    dq 0x001fc401fe80071f ; [control word]
    dq 0xef17007cf0171205 ; SHFL.BFLY PT, R5, R18, 0x1, 0x1f ;
    dq 0x5c58000000571213 ; FADD R19, R18, R5 ;
    dq 0xef5c000000090e13 ; @!P1 STS [R14], R19 ;
    dq 0x001c4400fea007ff ; [control word]
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0xef4e10000007ff04 ; LDS.U.128 R4, [RZ] ;
    dq 0x001fd801fcc0073f ; [control word]
    dq 0xef4e10000107ff08 ; LDS.U.128 R8, [0x10] ;
    dq 0x5c58000000570404 ; FADD R4, R4, R5 ;
    dq 0x5c58000000670404 ; FADD R4, R4, R6 ;
    dq 0x001fd802fec007f6 ; [control word]
    dq 0x5c58000000770407 ; FADD R7, R4, R7 ;
    dq 0x5c58000000870707 ; FADD R7, R7, R8 ;
    dq 0x5c58000000970707 ; FADD R7, R7, R9 ;
    dq 0x001fc000fc2007f6 ; [control word]
    dq 0x5c58000000a7070a ; FADD R10, R7, R10 ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x5c58000000b70a0a ; FADD R10, R10, R11 ;
    dq 0x001f9400fe2007fd ; [control word]
    dq 0xe30000000002000f ; @P2 EXIT ;
    dq 0x4c68000005a70a0a ; FMUL R10, R10, c[0x0][0x168] ;
    dq 0x4bd7810005670210 ; LEA R16.CC, R2, c[0x0][0x158], 0x2 ;
    dq 0x001f8400e22007e2 ; [control word]
    dq 0x4c58000005970a0a ; FADD R10, R10, c[0x0][0x164] ;
    dq 0x5080000000570a0a ; MUFU.RSQ R10, R10 ;
    dq 0x1a17018005770211 ; LEA.HI.X R17, R2, c[0x0][0x15c], R3, 0x2 ;
    dq 0x081fc840fec007e6 ; [control word]
    dq 0x5c9807800007000e ; MOV R14, R0 ;
    dq 0x5bd7810000c70e02 ; LEA R2.CC, R14.reuse, R12, 0x2 ;
    dq 0x5bdf7fc020d70e03 ; LEA.HI.X R3, R14.reuse, R13, RZ, 0x2 ;
    dq 0x081fc800f6c207f0 ; [control word]
    dq 0x4bd7810005270e04 ; LEA R4.CC, R14.reuse, c[0x0][0x148], 0x2 ;
    dq 0xeed4200000070202 ; LDG.E R2, [R2] ;
    dq 0x1a177f8005370e05 ; LEA.HI.X R5, R14.reuse, c[0x0][0x14c], RZ, 0x2 ;
    dq 0x001f8800fec207f0 ; [control word]
    dq 0x4bd7810005470e06 ; LEA R6.CC, R14.reuse, c[0x0][0x150], 0x2 ;
    dq 0xeed4200000070404 ; LDG.E R4, [R4] ;
    dq 0x1a177f8005570e07 ; LEA.HI.X R7, R14, c[0x0][0x154], RZ, 0x2 ;
    dq 0x001f8441fec007b1 ; [control word]
    dq 0xeed4200000070606 ; LDG.E R6, [R6] ;
    dq 0x5bd7810001070e08 ; LEA R8.CC, R14.reuse, R16, 0x2 ;
    dq 0x5bdf7fc021170e09 ; LEA.HI.X R9, R14, R17, RZ, 0x2 ;
    dq 0x001fcc00fda007f6 ; [control word]
    dq 0x1c00000010070e0e ; IADD32I R14, R14, 0x100 ;
    dq 0x4b6c038005870e07 ; ISETP.GE.U32.AND P0, PT, R14, c[0x0][0x160], PT ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x041f8801fcc007e6 ; [control word]
    dq 0x5c59000000270f00 ; FADD R0, -R15, R2 ;
    dq 0x5c68000000070a0b ; FMUL R11, R10, R0 ;
    dq 0x5980030000b7040b ; FFMA R11, R4, R11, R6 ;
    dq 0x001ffc00ffa000f1 ; [control word]
    dq 0xeedc20000007080b ; STG.E [R8], R11 ;
    dq 0xe2400ffff388000f ; @!P0 BRA 0x8f0 ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0x001f8000fc0007ff ; [control word]
    dq 0xe2400fffff07000f ; BRA 0x9c0 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
