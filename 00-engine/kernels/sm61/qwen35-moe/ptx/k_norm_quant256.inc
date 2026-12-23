; ============================================================================
; k_norm_quant256.inc - SM61 SASS for k_norm_quant256 (16 regs, 32B smem, 1664B)
; ============================================================================
align 256
k_norm_quant256_sm61:
    dq 0x001c4400fe0007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x5c9807800ff70004 ; MOV R4, RZ ;
    dq 0xf0c8000002170000 ; S2R R0, SR_TID.X ;
    dq 0x001fc001fda007ff ; [control word]
    dq 0xe29000002c800000 ; SSY 0x2f8 ;
    dq 0x4b6c03800567000f ; ISETP.GE.U32.AND P1, PT, R0, c[0x0][0x158], PT ;
    dq 0x3828000000570002 ; SHR.U32 R2, R0, 0x5 ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xe24000002a01000f ; @P1 BRA 0x2f0 ;
    dq 0x5c98078000070003 ; MOV R3, R0 ;
    dq 0xe290000019800000 ; SSY 0x1f8 ;
    dq 0x001f8840fec007ed ; [control word]
    dq 0x4b6c038005670317 ; ISETP.GE.U32.AND P2, PT, R3, c[0x0][0x158], PT ;
    dq 0x4bd7810005020306 ; @P2 LEA R6.CC, R3.reuse, c[0x0][0x140], 0x2 ;
    dq 0x1a177f8005120307 ; @P2 LEA.HI.X R7, R3, c[0x0][0x144], RZ, 0x2 ;
    dq 0x001f8400fec007b1 ; [control word]
    dq 0xeed4200000020606 ; @P2 LDG.E R6, [R6] ;
    dq 0x1c00000010020303 ; @P2 IADD32I R3, R3, 0x100 ;
    dq 0x4b6c038005670307 ; ISETP.GE.U32.AND P0, PT, R3, c[0x0][0x158], PT ;
    dq 0x001fb400ff6007e1 ; [control word]
    dq 0x4c12000005670305 ; IADD R5, -R3, c[0x0][0x158] ;
    dq 0x50900380e007a01f ; PSETP.AND.AND P3, PT, !P2, PT, PT ;
    dq 0x3666200030070507 ; ISETP.LE.U32.OR P0, PT, R5, 0x300, P0 ;
    dq 0x001fc400ffa107f0 ; [control word]
    dq 0x5980020000620604 ; @P2 FFMA R4, R6, R6, R4 ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x50900380e007f01f ; PSETP.AND.AND P3, PT, !PT, PT, PT ;
    dq 0x001f8400fec007f6 ; [control word]
    dq 0x4c98078005670005 ; MOV R5, c[0x0][0x158] ;
    dq 0x1c0fffffd0070505 ; IADD32I R5, R5, -0x300 ;
    dq 0x4bd7810005070306 ; LEA R6.CC, R3, c[0x0][0x140], 0x2 ;
    dq 0x081fc840fe8007e1 ; [control word]
    dq 0x1c00000010070309 ; IADD32I R9, R3, 0x100 ;
    dq 0x1c0000002007030b ; IADD32I R11, R3.reuse, 0x200 ;
    dq 0x1a177f8005170307 ; LEA.HI.X R7, R3.reuse, c[0x0][0x144], RZ, 0x2 ;
    dq 0x001fd400f62207f0 ; [control word]
    dq 0x4bd7810005070908 ; LEA R8.CC, R9.reuse, c[0x0][0x140], 0x2 ;
    dq 0xeed4200000070606 ; LDG.E R6, [R6] ;
    dq 0x1c0000003007030d ; IADD32I R13, R3, 0x300 ;
    dq 0x001ed840fe0007f2 ; [control word]
    dq 0x1a177f8005170909 ; LEA.HI.X R9, R9, c[0x0][0x144], RZ, 0x2 ;
    dq 0x4bd7810005070b0a ; LEA R10.CC, R11.reuse, c[0x0][0x140], 0x2 ;
    dq 0xeed4200000070809 ; LDG.E R9, [R8] ;
    dq 0x001ed840fe0007e2 ; [control word]
    dq 0x1a177f8005170b0b ; LEA.HI.X R11, R11, c[0x0][0x144], RZ, 0x2 ;
    dq 0x4bd7810005070d0c ; LEA R12.CC, R13.reuse, c[0x0][0x140], 0x2 ;
    dq 0xeed4200000070a0a ; LDG.E R10, [R10] ;
    dq 0x001fd800f62007e2 ; [control word]
    dq 0x1a177f8005170d0d ; LEA.HI.X R13, R13, c[0x0][0x144], RZ, 0x2 ;
    dq 0xeed4200000070c0d ; LDG.E R13, [R12] ;
    dq 0x1c00000040070303 ; IADD32I R3, R3, 0x400 ;
    dq 0x001f9800fe6007ed ; [control word]
    dq 0x5b6c038000570307 ; ISETP.GE.U32.AND P0, PT, R3, R5, PT ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x5980020000670604 ; FFMA R4, R6, R6, R4 ;
    dq 0x001fc020fcc007e6 ; [control word]
    dq 0x5980020000970904 ; FFMA R4, R9, R9, R4 ;
    dq 0x5980020000a70a04 ; FFMA R4, R10, R10, R4 ;
    dq 0x5980020000d70d04 ; FFMA R4, R13, R13, R4 ;
    dq 0x081fc000ffa007fd ; [control word]
    dq 0xe2400ffff088000f ; @!P0 BRA 0xf8 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x4b6c038005670307 ; ISETP.GE.U32.AND P0, PT, R3.reuse, c[0x0][0x158], PT ;
    dq 0x001fb400fd8007f1 ; [control word]
    dq 0xe29000000a000000 ; SSY 0x2b0 ;
    dq 0x4c12000005670305 ; IADD R5, -R3, c[0x0][0x158] ;
    dq 0x3666200010070507 ; ISETP.LE.U32.OR P0, PT, R5, 0x100, P0 ;
    dq 0x081fd400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x4bd7810005070308 ; LEA R8.CC, R3, c[0x0][0x140], 0x2 ;
    dq 0x1c00000010070305 ; IADD32I R5, R3.reuse, 0x100 ;
    dq 0x001ed840fe0007f2 ; [control word]
    dq 0x1a177f8005170309 ; LEA.HI.X R9, R3, c[0x0][0x144], RZ, 0x2 ;
    dq 0x4bd7810005070506 ; LEA R6.CC, R5.reuse, c[0x0][0x140], 0x2 ;
    dq 0xeed4200000070809 ; LDG.E R9, [R8] ;
    dq 0x001f8400f62007e2 ; [control word]
    dq 0x1a177f8005170507 ; LEA.HI.X R7, R5, c[0x0][0x144], RZ, 0x2 ;
    dq 0xeed4200000070606 ; LDG.E R6, [R6] ;
    dq 0x50900380e007f01f ; PSETP.AND.AND P3, PT, !PT, PT, PT ;
    dq 0x001fc020fcc007ec ; [control word]
    dq 0x1c00000020070303 ; IADD32I R3, R3, 0x200 ;
    dq 0x5980020000970904 ; FFMA R4, R9, R9, R4 ;
    dq 0x5980020000670604 ; FFMA R4, R6, R6, R4 ;
    dq 0x001ff400fda007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x4b5c8380056703ff ; ISET.GE.U32.AND RZ.CC, R3, c[0x0][0x158], PT ;
    dq 0xe2400000030b000d ; @!P3 BRA CC.NEU, 0x2f0 ;
    dq 0x001ed400fc4207f6 ; [control word]
    dq 0x4bd7810005070306 ; LEA R6.CC, R3.reuse, c[0x0][0x140], 0x2 ;
    dq 0x1a177f8005170307 ; LEA.HI.X R7, R3, c[0x0][0x144], RZ, 0x2 ;
    dq 0xeed4200000070606 ; LDG.E R6, [R6] ;
    dq 0x001fc000ffa107e6 ; [control word]
    dq 0x5980020000670604 ; FFMA R4, R6, R6, R4 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x3840300001f700ff ; LOP.AND.NZ P0, RZ, R0, 0x1f ;
    dq 0x003fd000ffa0070d ; [control word]
    dq 0xef17007cf1070403 ; SHFL.BFLY PT, R3, R4, 0x10, 0x1f ;
    dq 0x3848000000270202 ; SHL R2, R2, 0x2 ;
    dq 0x5c58000000470303 ; FADD R3, R3, R4 ;
    dq 0x001fc001fe80071f ; [control word]
    dq 0xef17007cf0870305 ; SHFL.BFLY PT, R5, R3, 0x8, 0x1f ;
    dq 0x5c58000000570305 ; FADD R5, R3, R5 ;
    dq 0x4c98078005870003 ; MOV R3, c[0x0][0x160] ;
    dq 0x001c7c01fe80071f ; [control word]
    dq 0xef17007cf0470506 ; SHFL.BFLY PT, R6, R5, 0x4, 0x1f ;
    dq 0x5c58000000670508 ; FADD R8, R5, R6 ;
    dq 0xef17007cf0270806 ; SHFL.BFLY PT, R6, R8, 0x2, 0x1f ;
    dq 0x003f9000e3e00ff4 ; [control word]
    dq 0x5c58000000670809 ; FADD R9, R8, R6 ;
    dq 0xef17007cf0170906 ; SHFL.BFLY PT, R6, R9, 0x1, 0x1f ;
    dq 0x5c5800000067090b ; FADD R11, R9, R6 ;
    dq 0x001fd400ffe007f1 ; [control word]
    dq 0xef5c00000008020b ; @!P0 STS [R2], R11 ;
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x003fd800e7e00711 ; [control word]
    dq 0xef4e10000007ff0c ; LDS.U.128 R12, [RZ] ;
    dq 0xef4e10000107ff04 ; LDS.U.128 R4, [0x10] ;
    dq 0x5c58000000d70c0c ; FADD R12, R12, R13 ;
    dq 0x005f9800fec007f6 ; [control word]
    dq 0x5c58000000e70c0c ; FADD R12, R12, R14 ;
    dq 0x5c58000000f70c0f ; FADD R15, R12, R15 ;
    dq 0x5c58000000470f04 ; FADD R4, R15, R4 ;
    dq 0x001fd800fec007f6 ; [control word]
    dq 0x5c58000000570404 ; FADD R4, R4, R5 ;
    dq 0x5c58000000670404 ; FADD R4, R4, R6 ;
    dq 0x5c58000000770404 ; FADD R4, R4, R7 ;
    dq 0x001c4800ffa007f0 ; [control word]
    dq 0x5180018005770402 ; FFMA R2, R4, R3, c[0x0][0x15c] ;
    dq 0xe30000000001000f ; @P1 EXIT ;
    dq 0x5080000000570202 ; MUFU.RSQ R2, R2 ;
    dq 0x081fc040fe420ff6 ; [control word]
    dq 0x4bd7810005070004 ; LEA R4.CC, R0.reuse, c[0x0][0x140], 0x2 ;
    dq 0x1a177f8005170005 ; LEA.HI.X R5, R0.reuse, c[0x0][0x144], RZ, 0x2 ;
    dq 0x4bd7810005270006 ; LEA R6.CC, R0.reuse, c[0x0][0x148], 0x2 ;
    dq 0x001ed400fc4007b6 ; [control word]
    dq 0xeed4200000070404 ; LDG.E R4, [R4] ;
    dq 0x1a177f8005370007 ; LEA.HI.X R7, R0, c[0x0][0x14c], RZ, 0x2 ;
    dq 0xeed4200000070603 ; LDG.E R3, [R6] ;
    dq 0x001fc000fcc10fe6 ; [control word]
    dq 0x5c68000000470208 ; FMUL R8, R2, R4 ;
    dq 0x5c68000000870303 ; FMUL R3, R3, R8 ;
    dq 0x5c5860000ff7030c ; FADD R12, |R3|, -RZ ;
    dq 0x003f9000e3e007f4 ; [control word]
    dq 0xef17007cf1070309 ; SHFL.BFLY PT, R9, R3, 0x10, 0x1f ;
    dq 0xef17007cf1070c08 ; SHFL.BFLY PT, R8, R12, 0x10, 0x1f ;
    dq 0x5c60478000870308 ; FMNMX R8, |R3|, R8, !PT ;
    dq 0x001cfc00fc800711 ; [control word]
    dq 0xef17007cf087080a ; SHFL.BFLY PT, R10, R8, 0x8, 0x1f ;
    dq 0x5c58000000970309 ; FADD R9, R3, R9 ;
    dq 0xef17007cf0870904 ; SHFL.BFLY PT, R4, R9, 0x8, 0x1f ;
    dq 0x005f9000e2200fe4 ; [control word]
    dq 0x5c60078000a7080a ; FMNMX R10, R8, R10, !PT ;
    dq 0xef17007cf0470a0b ; SHFL.BFLY PT, R11, R10, 0x4, 0x1f ;
    dq 0x5c58000000470906 ; FADD R6, R9, R4 ;
    dq 0x001c4401fc80073f ; [control word]
    dq 0xef17007cf0470604 ; SHFL.BFLY PT, R4, R6, 0x4, 0x1f ;
    dq 0x5c60078000b70a0b ; FMNMX R11, R10, R11, !PT ;
    dq 0xef17007cf0270b05 ; SHFL.BFLY PT, R5, R11, 0x2, 0x1f ;
    dq 0x001fd001fe0017ff ; [control word]
    dq 0x5c58000000470608 ; FADD R8, R6, R4 ;
    dq 0x5c60078000570b07 ; FMNMX R7, R11, R5, !PT ;
    dq 0xef17007cf0270805 ; SHFL.BFLY PT, R5, R8, 0x2, 0x1f ;
    dq 0x001c4401fc40071f ; [control word]
    dq 0xef17007cf017070c ; SHFL.BFLY PT, R12, R7, 0x1, 0x1f ;
    dq 0x5c60078000c7070e ; FMNMX R14, R7, R12, !PT ;
    dq 0x5080000000470e04 ; MUFU.RCP R4, R14 ;
    dq 0x003fc400e7a007e4 ; [control word]
    dq 0x5c5800000057080a ; FADD R10, R8, R5 ;
    dq 0xef17007cf0170a0b ; SHFL.BFLY PT, R11, R10, 0x1, 0x1f ;
    dq 0x38680042fe070405 ; FMUL R5, R4, 127 ;
    dq 0x001f8800fe2207f5 ; [control word]
    dq 0x4bd7810005470004 ; LEA R4.CC, R0.reuse, c[0x0][0x150], 0x2 ;
    dq 0x5ba407000ff70509 ; FCMP R9, R5, RZ, R14 ;
    dq 0x1a177f8005570005 ; LEA.HI.X R5, R0, c[0x0][0x154], RZ, 0x2 ;
    dq 0x001fc8001e6207f0 ; [control word]
    dq 0x4c10800005a70006 ; IADD R6.CC, R0.reuse, c[0x0][0x168] ;
    dq 0xeedc200000070403 ; STG.E [R4], R3 ;
    dq 0x5c6800000097030c ; FMUL R12, R3, R9 ;
    dq 0x001f8400ea2207f0 ; [control word]
    dq 0x3828000000570009 ; SHR.U32 R9, R0.reuse, 0x5 ;
    dq 0x5cb0000000c71a0c ; F2I.S32.F32 R12, R12 ;
    dq 0x1c00000010070000 ; IADD32I R0, R0, 0x100 ;
    dq 0x001fc402fe8007e1 ; [control word]
    dq 0x4c10080005b7ff07 ; IADD.X R7, RZ, c[0x0][0x16c] ;
    dq 0x5c58000000b70a0b ; FADD R11, R10, R11 ;
    dq 0x4b6c03800567000f ; ISETP.GE.U32.AND P1, PT, R0, c[0x0][0x158], PT ;
    dq 0x001fd004fc2007f1 ; [control word]
    dq 0x4bd7818005c70908 ; LEA R8.CC, R9, c[0x0][0x170], 0x3 ;
    dq 0x3821038007f70c0a ; IMNMX R10, R12, 0x7f, PT ;
    dq 0x3868003e00070b0f ; FMUL R15, R11, 0.125 ;
    dq 0x0003c400fc4007e1 ; [control word]
    dq 0x1a1f7f8005d70909 ; LEA.HI.X R9, R9, c[0x0][0x174], RZ, 0x3 ;
    dq 0x1e03c01020470e0e ; FMUL32I R14, R14, 0.0078740157186985015869 ;
    dq 0xeedd20000008080e ; @!P0 STG.E.64 [R8], R14 ;
    dq 0x001ff4001e2007e2 ; [control word]
    dq 0x392107fff8170a0b ; IMNMX R11, R10, -0x7f, !PT ;
    dq 0xeed920000007060b ; STG.E.S8 [R6], R11 ;
    dq 0xe2400fffde09000f ; @!P1 BRA 0x420 ;
    dq 0x001f8000ffe007ff ; [control word]
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x650 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
