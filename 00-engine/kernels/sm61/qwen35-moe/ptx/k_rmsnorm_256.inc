; ============================================================================
; k_rmsnorm_256.inc - SM61 SASS for k_rmsnorm_256 (20 regs, 32B smem, 1408B)
; ============================================================================
align 256
k_rmsnorm_256_sm61:
    dq 0x001c4400fe0007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x5c9807800ff7000a ; MOV R10, RZ ;
    dq 0xf0c8000002570004 ; S2R R4, SR_CTAID.X ;
    dq 0x003f8400ffe00731 ; [control word]
    dq 0xf0c8000002170003 ; S2R R3, SR_TID.X ;
    dq 0xe290000033800000 ; SSY 0x370 ;
    dq 0x4e007f8005670406 ; XMAD R6, R4, c[0x0] [0x158], RZ ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x4e007f8005670402 ; XMAD R2, R4, c[0x0] [0x158], RZ ;
    dq 0x4f107f8005670405 ; XMAD.MRG R5, R4, c[0x0] [0x158].H1, RZ ;
    dq 0x4e107f8005670400 ; XMAD R0, R4, c[0x0] [0x158].H1, RZ ;
    dq 0x001f8802fc2007f1 ; [control word]
    dq 0x4e307f8005670407 ; XMAD R7, R4.H1, c[0x0] [0x158].H1, RZ ;
    dq 0x4b6c03800567030f ; ISETP.GE.U32.AND P1, PT, R3, c[0x0][0x158], PT ;
    dq 0x4e28030005670406 ; XMAD.CHI R6, R4.H1, c[0x0] [0x158], R6 ;
    dq 0x081fc400fe4007f4 ; [control word]
    dq 0x5b30011800570404 ; XMAD.PSL.CBCC R4, R4.H1, R5.H1, R2 ;
    dq 0x5cc003a000070605 ; IADD3.RS R5, R6, R0, R7 ;
    dq 0x4bd7810005070400 ; LEA R0.CC, R4.reuse, c[0x0][0x140], 0x2 ;
    dq 0x001fd800fe0007f5 ; [control word]
    dq 0x3828000000570306 ; SHR.U32 R6, R3, 0x5 ;
    dq 0x1a17028005170402 ; LEA.HI.X R2, R4, c[0x0][0x144], R5, 0x2 ;
    dq 0xe24000002a01000f ; @P1 BRA 0x360 ;
    dq 0x001fb400fec007f0 ; [control word]
    dq 0x5c98078000370007 ; MOV R7, R3 ;
    dq 0xe290000019800000 ; SSY 0x270 ;
    dq 0x4b6c038005670717 ; ISETP.GE.U32.AND P2, PT, R7, c[0x0][0x158], PT ;
    dq 0x001ec400fc4207f6 ; [control word]
    dq 0x5bd7810000020708 ; @P2 LEA R8.CC, R7.reuse, R0, 0x2 ;
    dq 0x5bdf7fc020220709 ; @P2 LEA.HI.X R9, R7, R2, RZ, 0x2 ;
    dq 0xeed4200000020808 ; @P2 LDG.E R8, [R8] ;
    dq 0x001f8400fc2007f6 ; [control word]
    dq 0x1c00000010020707 ; @P2 IADD32I R7, R7, 0x100 ;
    dq 0x4b6c038005670707 ; ISETP.GE.U32.AND P0, PT, R7, c[0x0][0x158], PT ;
    dq 0x4c1200000567070b ; IADD R11, -R7, c[0x0][0x158] ;
    dq 0x041fc000fda007fb ; [control word]
    dq 0x50900380e007a01f ; PSETP.AND.AND P3, PT, !P2, PT, PT ;
    dq 0x3666200030070b07 ; ISETP.LE.U32.OR P0, PT, R11, 0x300, P0 ;
    dq 0x598005000082080a ; @P2 FFMA R10, R8, R8, R10 ;
    dq 0x001fd800fe2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x50900380e007f01f ; PSETP.AND.AND P3, PT, !PT, PT, PT ;
    dq 0x4c98078005670012 ; MOV R18, c[0x0][0x158] ;
    dq 0x001f8400fc2007f6 ; [control word]
    dq 0x1c0fffffd0071212 ; IADD32I R18, R18, -0x300 ;
    dq 0x5bd7810000070710 ; LEA R16.CC, R7, R0, 0x2 ;
    dq 0x1c00000010070709 ; IADD32I R9, R7, 0x100 ;
    dq 0x181fc0c0fe4207f4 ; [control word]
    dq 0x1c0000002007070b ; IADD32I R11, R7.reuse, 0x200 ;
    dq 0x5bdf7fc020270711 ; LEA.HI.X R17, R7.reuse, R2.reuse, RZ, 0x2 ;
    dq 0x5bd781000007090c ; LEA R12.CC, R9.reuse, R0.reuse, 0x2 ;
    dq 0x101fc800fea007b1 ; [control word]
    dq 0xeed4200000071010 ; LDG.E R16, [R16] ;
    dq 0x1c0000003007070f ; IADD32I R15, R7, 0x300 ;
    dq 0x5bdf7fc02027090d ; LEA.HI.X R13, R9, R2.reuse, RZ, 0x2 ;
    dq 0x001f8800f6c207f0 ; [control word]
    dq 0x5bd7810000070b08 ; LEA R8.CC, R11.reuse, R0, 0x2 ;
    dq 0xeed4200000070c0c ; LDG.E R12, [R12] ;
    dq 0x5bdf7fc020270b09 ; LEA.HI.X R9, R11, R2, RZ, 0x2 ;
    dq 0x001f8800f6c207f0 ; [control word]
    dq 0x5bd7810000070f0e ; LEA R14.CC, R15.reuse, R0, 0x2 ;
    dq 0xeed4200000070808 ; LDG.E R8, [R8] ;
    dq 0x5bdf7fc020270f0f ; LEA.HI.X R15, R15, R2, RZ, 0x2 ;
    dq 0x001fb400fec007b1 ; [control word]
    dq 0xeed4200000070e0f ; LDG.E R15, [R14] ;
    dq 0x1c00000040070707 ; IADD32I R7, R7, 0x400 ;
    dq 0x5b6c038001270707 ; ISETP.GE.U32.AND P0, PT, R7, R18, PT ;
    dq 0x001f9800fcc007f3 ; [control word]
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x598005000107100a ; FFMA R10, R16, R16, R10 ;
    dq 0x5980050000c70c0a ; FFMA R10, R12, R12, R10 ;
    dq 0x001ff400fe0107e6 ; [control word]
    dq 0x598005000087080a ; FFMA R10, R8, R8, R10 ;
    dq 0x5980050000f70f0a ; FFMA R10, R15, R15, R10 ;
    dq 0xe2400ffff108000f ; @!P0 BRA 0x170 ;
    dq 0x001fc440fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x4b6c038005670707 ; ISETP.GE.U32.AND P0, PT, R7.reuse, c[0x0][0x158], PT ;
    dq 0xe29000000a000000 ; SSY 0x320 ;
    dq 0x001ff400fda007ec ; [control word]
    dq 0x4c12000005670708 ; IADD R8, -R7, c[0x0][0x158] ;
    dq 0x3666200010070807 ; ISETP.LE.U32.OR P0, PT, R8, 0x100, P0 ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x101fc840fea007e1 ; [control word]
    dq 0x5bd781000007070c ; LEA R12.CC, R7, R0, 0x2 ;
    dq 0x1c00000010070709 ; IADD32I R9, R7.reuse, 0x100 ;
    dq 0x5bdf7fc02027070d ; LEA.HI.X R13, R7, R2.reuse, RZ, 0x2 ;
    dq 0x001f8800f6c207f0 ; [control word]
    dq 0x5bd7810000070908 ; LEA R8.CC, R9.reuse, R0, 0x2 ;
    dq 0xeed4200000070c0c ; LDG.E R12, [R12] ;
    dq 0x5bdf7fc020270909 ; LEA.HI.X R9, R9, R2, RZ, 0x2 ;
    dq 0x001fb000fc2007b1 ; [control word]
    dq 0xeed4200000070808 ; LDG.E R8, [R8] ;
    dq 0x50900380e007f01f ; PSETP.AND.AND P3, PT, !PT, PT, PT ;
    dq 0x1c00000020070707 ; IADD32I R7, R7, 0x200 ;
    dq 0x001ff400fe0107e6 ; [control word]
    dq 0x5980050000c70c0a ; FFMA R10, R12, R12, R10 ;
    dq 0x598005000087080a ; FFMA R10, R8, R8, R10 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x081fd800ffa007ed ; [control word]
    dq 0x4b5c8380056707ff ; ISET.GE.U32.AND RZ.CC, R7, c[0x0][0x158], PT ;
    dq 0xe2400000028b000d ; @!P3 BRA CC.NEU, 0x360 ;
    dq 0x5bd7810000070708 ; LEA R8.CC, R7.reuse, R0, 0x2 ;
    dq 0x041f9800f6a007e2 ; [control word]
    dq 0x5bdf7fc020270709 ; LEA.HI.X R9, R7, R2, RZ, 0x2 ;
    dq 0xeed4200000070808 ; LDG.E R8, [R8] ;
    dq 0x598005000087080a ; FFMA R10, R8, R8, R10 ;
    dq 0x001c3400fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x3840300001f703ff ; LOP.AND.NZ P0, RZ, R3, 0x1f ;
    dq 0xef17007cf1070a07 ; SHFL.BFLY PT, R7, R10, 0x10, 0x1f ;
    dq 0x001c7c01fe8007fd ; [control word]
    dq 0x3848000000270606 ; SHL R6, R6, 0x2 ;
    dq 0x5c58000000a70707 ; FADD R7, R7, R10 ;
    dq 0xef17007cf0870708 ; SHFL.BFLY PT, R8, R7, 0x8, 0x1f ;
    dq 0x001c7c00fe000ff4 ; [control word]
    dq 0x5c58000000870708 ; FADD R8, R7, R8 ;
    dq 0x4c98078005870007 ; MOV R7, c[0x0][0x160] ;
    dq 0xef17007cf0470809 ; SHFL.BFLY PT, R9, R8, 0x4, 0x1f ;
    dq 0x003fd000e3e00ff4 ; [control word]
    dq 0x5c58000000970810 ; FADD R16, R8, R9 ;
    dq 0xef17007cf0271009 ; SHFL.BFLY PT, R9, R16, 0x2, 0x1f ;
    dq 0x5c58000000971011 ; FADD R17, R16, R9 ;
    dq 0x001fc401fc80071f ; [control word]
    dq 0xef17007cf017110b ; SHFL.BFLY PT, R11, R17, 0x1, 0x1f ;
    dq 0x5c58000000b71113 ; FADD R19, R17, R11 ;
    dq 0xef5c000000080613 ; @!P0 STS [R6], R19 ;
    dq 0x001c4400fea007ff ; [control word]
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0xef4e10000007ff0c ; LDS.U.128 R12, [RZ] ;
    dq 0x001fd801fec0073f ; [control word]
    dq 0xef4e10000107ff08 ; LDS.U.128 R8, [0x10] ;
    dq 0x5c58000000d70c0c ; FADD R12, R12, R13 ;
    dq 0x5c58000000e70c0c ; FADD R12, R12, R14 ;
    dq 0x001fd802fcc007f6 ; [control word]
    dq 0x5c58000000f70c0f ; FADD R15, R12, R15 ;
    dq 0x5c58000000870f08 ; FADD R8, R15, R8 ;
    dq 0x5c58000000970808 ; FADD R8, R8, R9 ;
    dq 0x001fc000fc2007f6 ; [control word]
    dq 0x5c58000000a70808 ; FADD R8, R8, R10 ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x5c58000000b70808 ; FADD R8, R8, R11 ;
    dq 0x081fc000fe4007fd ; [control word]
    dq 0xe30000000001000f ; @P1 EXIT ;
    dq 0x5180038005770808 ; FFMA R8, R8, R7, c[0x0][0x15c] ;
    dq 0x4bd781000547040c ; LEA R12.CC, R4.reuse, c[0x0][0x150], 0x2 ;
    dq 0x001f9800fea00031 ; [control word]
    dq 0x508000000057080a ; MUFU.RSQ R10, R8 ;
    dq 0x5c9807800037000b ; MOV R11, R3 ;
    dq 0x1a1702800557040d ; LEA.HI.X R13, R4, c[0x0][0x154], R5, 0x2 ;
    dq 0x081fc040fe4207f6 ; [control word]
    dq 0x5bd7810000070b04 ; LEA R4.CC, R11.reuse, R0, 0x2 ;
    dq 0x5bdf7fc020270b05 ; LEA.HI.X R5, R11.reuse, R2, RZ, 0x2 ;
    dq 0x4bd7810005270b06 ; LEA R6.CC, R11.reuse, c[0x0][0x148], 0x2 ;
    dq 0x001ec400fc4007b6 ; [control word]
    dq 0xeed4200000070404 ; LDG.E R4, [R4] ;
    dq 0x1a177f8005370b07 ; LEA.HI.X R7, R11, c[0x0][0x14c], RZ, 0x2 ;
    dq 0xeed4200000070606 ; LDG.E R6, [R6] ;
    dq 0x001fd800fc220ff6 ; [control word]
    dq 0x5bd7810000c70b08 ; LEA R8.CC, R11.reuse, R12, 0x2 ;
    dq 0x5bdf7fc020d70b09 ; LEA.HI.X R9, R11, R13, RZ, 0x2 ;
    dq 0x1c00000010070b0b ; IADD32I R11, R11, 0x100 ;
    dq 0x001f8822fcc007ed ; [control word]
    dq 0x4b6c038005670b07 ; ISETP.GE.U32.AND P0, PT, R11, c[0x0][0x158], PT ;
    dq 0x5c68000000470a03 ; FMUL R3, R10, R4 ;
    dq 0x5c68000000370603 ; FMUL R3, R6, R3 ;
    dq 0x001ffc00ffa000f1 ; [control word]
    dq 0xeedc200000070803 ; STG.E [R8], R3 ;
    dq 0xe2400ffff688000f ; @!P0 BRA 0x4c0 ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0x001f8000fc0007ff ; [control word]
    dq 0xe2400fffff07000f ; BRA 0x560 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
