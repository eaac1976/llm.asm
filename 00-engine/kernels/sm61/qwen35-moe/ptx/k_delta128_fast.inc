; ============================================================================
; k_delta128_fast.inc - SM61 SASS for k_delta128_fast (48 regs, 0B smem, 1600B)
; ============================================================================
align 256
k_delta128_fast_sm61:
    dq 0x001c5800fe0007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x4c98078006270011 ; MOV R17, c[0x0][0x188] ;
    dq 0xf0c8000002170006 ; S2R R6, SR_TID.X ;
    dq 0x003fd800e7e007f0 ; [control word]
    dq 0x1c0ffffffff71109 ; IADD32I R9, R17, -0x1 ;
    dq 0xf0c8000002570027 ; S2R R39, SR_CTAID.X ;
    dq 0x3828000000570600 ; SHR.U32 R0, R6, 0x5 ;
    dq 0x081fc400fea017e1 ; [control word]
    dq 0x5c18010000072727 ; ISCADD R39, R39, R0, 0x2 ;
    dq 0x0400000001f70606 ; LOP32I.AND R6, R6, 0x1f ;
    dq 0x3828000000772707 ; SHR.U32 R7, R39.reuse, 0x7 ;
    dq 0x001fd440fe2007f5 ; [control word]
    dq 0x5c18028000672700 ; ISCADD R0, R39, R6, 0x5 ;
    dq 0x4bd7810005a70704 ; LEA R4.CC, R7.reuse, c[0x0][0x168], 0x2 ;
    dq 0x3848000000270000 ; SHL R0, R0, 0x2 ;
    dq 0x081fc840fec007e1 ; [control word]
    dq 0x1a177f8005b70705 ; LEA.HI.X R5, R7, c[0x0][0x16c], RZ, 0x2 ;
    dq 0x4bd7810005c7070a ; LEA R10.CC, R7.reuse, c[0x0][0x170], 0x2 ;
    dq 0x1a177f8005d7070b ; LEA.HI.X R11, R7.reuse, c[0x0][0x174], RZ, 0x2 ;
    dq 0x001fc000f6c207f0 ; [control word]
    dq 0x4bd7810005e7001e ; LEA R30.CC, R0.reuse, c[0x0][0x178], 0x2 ;
    dq 0xeed4200000070a02 ; LDG.E R2, [R10] ;
    dq 0x1a177f8005f7001f ; LEA.HI.X R31, R0, c[0x0][0x17c], RZ, 0x2 ;
    dq 0x0006c400fe0000b2 ; [control word]
    dq 0xeed4200000070400 ; LDG.E R0, [R4] ;
    dq 0x4bd7810005472708 ; LEA R8.CC, R39, c[0x0][0x150], 0x2 ;
    dq 0xeed6200000071e0c ; LDG.E.128 R12, [R30] ;
    dq 0x081fc440fe2007e5 ; [control word]
    dq 0x5c47000000970709 ; LOP.AND R9, R7, R9 ;
    dq 0x1a177f8005572703 ; LEA.HI.X R3, R39.reuse, c[0x0][0x154], RZ, 0x2 ;
    dq 0x4bd781000607271a ; LEA R26.CC, R39.reuse, c[0x0][0x180], 0x2 ;
    dq 0x003fc400fe2007f5 ; [control word]
    dq 0x5c18028000670910 ; ISCADD R16, R9, R6, 0x5 ;
    dq 0x1a177f8006172727 ; LEA.HI.X R39, R39, c[0x0][0x184], RZ, 0x2 ;
    dq 0x4bd7810005670704 ; LEA R4.CC, R7, c[0x0][0x158], 0x2 ;
    dq 0x081fd840fe2007e5 ; [control word]
    dq 0x384800000027100b ; SHL R11, R16, 0x2 ;
    dq 0x1a177f8005770726 ; LEA.HI.X R38, R7.reuse, c[0x0][0x15c], RZ, 0x2 ;
    dq 0x4bd7810005870718 ; LEA R24.CC, R7.reuse, c[0x0][0x160], 0x2 ;
    dq 0x001f8400fc2007f1 ; [control word]
    dq 0x1a177f8005970705 ; LEA.HI.X R5, R7, c[0x0][0x164], RZ, 0x2 ;
    dq 0x4bd7810005070b1c ; LEA R28.CC, R11, c[0x0][0x140], 0x2 ;
    dq 0x4c98078006470019 ; MOV R25, c[0x0][0x190] ;
    dq 0x001f8440fe2007f4 ; [control word]
    dq 0x4c98078006370025 ; MOV R37, c[0x0][0x18c] ;
    dq 0x1a177f8005170b1d ; LEA.HI.X R29, R11.reuse, c[0x0][0x144], RZ, 0x2 ;
    dq 0x4bd7810005270b24 ; LEA R36.CC, R11, c[0x0][0x148], 0x2 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff70007 ; MOV R7, RZ ;
    dq 0x5b6a03800ff70607 ; ISETP.NE.U32.AND P0, PT, R6, RZ, PT ;
    dq 0x384800000027190a ; SHL R10, R25, 0x2 ;
    dq 0x001f8440fe2207f1 ; [control word]
    dq 0x384800000027251b ; SHL R27, R37.reuse, 0x2 ;
    dq 0x3828000001e72520 ; SHR.U32 R32, R37.reuse, 0x1e ;
    dq 0x3848000000972521 ; SHL R33, R37, 0x9 ;
    dq 0x001fc400fe2207f1 ; [control word]
    dq 0x3848000000971106 ; SHL R6, R17.reuse, 0x9 ;
    dq 0x3828000001771109 ; SHR.U32 R9, R17, 0x17 ;
    dq 0x3828000001e71919 ; SHR.U32 R25, R25, 0x1e ;
    dq 0x003fc002fcc007f1 ; [control word]
    dq 0x3828000001772525 ; SHR.U32 R37, R37, 0x17 ;
    dq 0x1a177f8005370b0b ; LEA.HI.X R11, R11, c[0x0][0x14c], RZ, 0x2 ;
    dq 0x5c98078002470010 ; MOV R16, R36 ;
    dq 0x001ec400fe4007f1 ; [control word]
    dq 0xeed6200000071c14 ; LDG.E.128 R20, [R28] ;
    dq 0x5c98078000b70011 ; MOV R17, R11 ;
    dq 0xeed6200000071010 ; LDG.E.128 R16, [R16] ;
    dq 0x0002f400fe4007f1 ; [control word]
    dq 0x5c98078000470022 ; MOV R34, R4 ;
    dq 0x5c98078002670023 ; MOV R35, R38 ;
    dq 0xeed420000007222b ; LDG.E R43, [R34] ;
    dq 0x0002f400fe400fe1 ; [control word]
    dq 0x5c98078001870022 ; MOV R34, R24 ;
    dq 0x5c98078000570023 ; MOV R35, R5 ;
    dq 0xeed4200000072228 ; LDG.E R40, [R34] ;
    dq 0x0002c400fe400ff1 ; [control word]
    dq 0x5c98078000870022 ; MOV R34, R8 ;
    dq 0x5c98078000370023 ; MOV R35, R3 ;
    dq 0xeed4200000072229 ; LDG.E R41, [R34] ;
    dq 0x001fd800fcc007f3 ; [control word]
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x5c68000000c7102a ; FMUL R42, R16, R12 ;
    dq 0x5980150000d7112c ; FFMA R44, R17, R13, R42 ;
    dq 0x001fd000fe0007f6 ; [control word]
    dq 0x5980160000e7122c ; FFMA R44, R18, R14, R44 ;
    dq 0x5980160000f7132c ; FFMA R44, R19, R15, R44 ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x001ffc00fec00731 ; [control word]
    dq 0xef17007cf1072c2d ; SHFL.BFLY PT, R45, R44, 0x10, 0x1f ;
    dq 0x5c58000002b7022a ; FADD R42, R2, R43 ;
    dq 0x5c5860000ff72a2b ; FADD R43, |R42|, -RZ ;
    dq 0x001fd801e22017e4 ; [control word]
    dq 0x5c58000002d72c2d ; FADD R45, R44, R45 ;
    dq 0xef17007cf0872d23 ; SHFL.BFLY PT, R35, R45, 0x8, 0x1f ;
    dq 0x1e0bfb8aa3b72b22 ; FMUL32I R34, R43, -1.4426950216293334961 ;
    dq 0x003fd000e7a007f2 ; [control word]
    dq 0x5c9000800227002f ; RRO.EX2 R47, R34 ;
    dq 0x5080000000272f22 ; MUFU.EX2 R34, R47 ;
    dq 0x5c58000002372d2e ; FADD R46, R45, R35 ;
    dq 0x001fd802fcc00711 ; [control word]
    dq 0xef17007cf0472e2c ; SHFL.BFLY PT, R44, R46, 0x4, 0x1f ;
    dq 0x3858003f8007222b ; FADD R43, R34, 1 ;
    dq 0x3958003f80072b23 ; FADD R35, R43, -1 ;
    dq 0x001c5001fe0007fd ; [control word]
    dq 0x5c58200002372223 ; FADD R35, R34, -R35 ;
    dq 0x5c58000002c72e22 ; FADD R34, R46, R44 ;
    dq 0x5080000000472b2c ; MUFU.RCP R44, R43 ;
    dq 0x003fc000e7a007f0 ; [control word]
    dq 0x5c60078002a7ff2a ; FMNMX R42, RZ, R42, !PT ;
    dq 0xef17007cf027222d ; SHFL.BFLY PT, R45, R34, 0x2, 0x1f ;
    dq 0x5c68000002c72323 ; FMUL R35, R35, R44 ;
    dq 0x001fc401fec0071d ; [control word]
    dq 0x5080000000372b2c ; MUFU.LG2 R44, R43 ;
    dq 0x1e03f31721872c2c ; FMUL32I R44, R44, 0.69314718246459960938 ;
    dq 0x5c58000002c7232c ; FADD R44, R35, R44 ;
    dq 0x001fcc00fe0017f5 ; [control word]
    dq 0x5c58000002d72223 ; FADD R35, R34, R45 ;
    dq 0x5c58000002a72c2a ; FADD R42, R44, R42 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x001f8c00e26007f0 ; [control word]
    dq 0x1e0bfb8aa3b7282c ; FMUL32I R44, R40, -1.4426950216293334961 ;
    dq 0xef17007cf0172328 ; SHFL.BFLY PT, R40, R35, 0x1, 0x1f ;
    dq 0x5c68000002a7002a ; FMUL R42, R0, R42 ;
    dq 0x001fd800e62007f2 ; [control word]
    dq 0x5c90008002c7002c ; RRO.EX2 R44, R44 ;
    dq 0x5080000000272c2b ; MUFU.EX2 R43, R44 ;
    dq 0x1e03fb8aa3b72a2a ; FMUL32I R42, R42, 1.4426950216293334961 ;
    dq 0x005f8800ea2007f2 ; [control word]
    dq 0x5c90008002a70022 ; RRO.EX2 R34, R42 ;
    dq 0x5080000000272222 ; MUFU.EX2 R34, R34 ;
    dq 0x3858003f80072b2b ; FADD R43, R43, 1 ;
    dq 0x0c9fc401fec00731 ; [control word]
    dq 0x5080000000472b2b ; MUFU.RCP R43, R43 ;
    dq 0x5c58000002872328 ; FADD R40, R35, R40 ;
    dq 0x5981148002872228 ; FFMA R40, R34.reuse, -R40, R41 ;
    dq 0x001f9402fe2207f5 ; [control word]
    dq 0x5c68000000c72223 ; FMUL R35, R34.reuse, R12 ;
    dq 0x5c68000002872b28 ; FMUL R40, R43, R40 ;
    dq 0x5c68000000d7222a ; FMUL R42, R34, R13 ;
    dq 0x081fd080fe2407f1 ; [control word]
    dq 0x598011800287100c ; FFMA R12, R16, R40.reuse, R35 ;
    dq 0x598015000287110d ; FFMA R13, R17, R40.reuse, R42 ;
    dq 0x5c68000000e72211 ; FMUL R17, R34.reuse, R14 ;
    dq 0x001f9000fe2007f1 ; [control word]
    dq 0x5c68000000c71414 ; FMUL R20, R20, R12 ;
    dq 0x5c68000000f72222 ; FMUL R34, R34, R15 ;
    dq 0x598008800287120e ; FFMA R14, R18, R40, R17 ;
    dq 0x001fd800fea007f1 ; [control word]
    dq 0x59800a0000d71514 ; FFMA R20, R21, R13, R20 ;
    dq 0x598011000287130f ; FFMA R15, R19, R40, R34 ;
    dq 0x59800a0000e71614 ; FFMA R20, R22, R14, R20 ;
    dq 0x003fd000e3e007f4 ; [control word]
    dq 0x59800a0000f71714 ; FFMA R20, R23, R15, R20 ;
    dq 0xef17007cf1071411 ; SHFL.BFLY PT, R17, R20, 0x10, 0x1f ;
    dq 0x5c58000001171411 ; FADD R17, R20, R17 ;
    dq 0x001c4401fe80071f ; [control word]
    dq 0xef17007cf0871110 ; SHFL.BFLY PT, R16, R17, 0x8, 0x1f ;
    dq 0x5c58000001071110 ; FADD R16, R17, R16 ;
    dq 0xef17007cf0471012 ; SHFL.BFLY PT, R18, R16, 0x4, 0x1f ;
    dq 0x001f9000ffa007ed ; [control word]
    dq 0x5c10800001c7061c ; IADD R28.CC, R6, R28 ;
    dq 0xf0f0000000070001 ; DEPBAR {0} ;
    dq 0x5c58000001271012 ; FADD R18, R16, R18 ;
    dq 0x001fd840fe200711 ; [control word]
    dq 0xef17007cf0271213 ; SHFL.BFLY PT, R19, R18, 0x2, 0x1f ;
    dq 0x5c10080001d7091d ; IADD.X R29, R9.reuse, R29 ;
    dq 0x5c10800002470624 ; IADD R36.CC, R6, R36 ;
    dq 0x003f9000fe2007f1 ; [control word]
    dq 0x5c10080000b7090b ; IADD.X R11, R9, R11 ;
    dq 0x5c10800000870a08 ; IADD R8.CC, R10, R8 ;
    dq 0x5c58000001371213 ; FADD R19, R18, R19 ;
    dq 0x081fc400fe200711 ; [control word]
    dq 0xef17007cf0171314 ; SHFL.BFLY PT, R20, R19, 0x1, 0x1f ;
    dq 0x5c10080000371903 ; IADD.X R3, R25, R3 ;
    dq 0x5c10800000471b04 ; IADD R4.CC, R27.reuse, R4 ;
    dq 0x001f8400fe2007f5 ; [control word]
    dq 0x1c00000000170707 ; IADD32I R7, R7, 0x1 ;
    dq 0x5c10080002672026 ; IADD.X R38, R32, R38 ;
    dq 0x5c10800001871b18 ; IADD R24.CC, R27, R24 ;
    dq 0x001fc480fe8007f1 ; [control word]
    dq 0x4b6c03800657070f ; ISETP.GE.U32.AND P1, PT, R7, c[0x0][0x194], PT ;
    dq 0x5c98078001a80010 ; @!P0 MOV R16, R26.reuse ;
    dq 0x5c10080000572005 ; IADD.X R5, R32, R5 ;
    dq 0x003f9000fe2007f1 ; [control word]
    dq 0x5c10800001a7211a ; IADD R26.CC, R33, R26 ;
    dq 0x5c98078002780011 ; @!P0 MOV R17, R39 ;
    dq 0x5c58000001471314 ; FADD R20, R19, R20 ;
    dq 0x0003c400fe4007f2 ; [control word]
    dq 0x5c10080002772527 ; IADD.X R39, R37, R39 ;
    dq 0x1e03db504f371412 ; FMUL32I R18, R20, 0.08838834613561630249 ;
    dq 0xeedc200000081012 ; @!P0 STG.E [R16], R18 ;
    dq 0x001ffc00fe2007fd ; [control word]
    dq 0xe2400fffbe89000f ; @!P1 BRA 0x1f8 ;
    dq 0xeede200000071e0c ; STG.E.128 [R30], R12 ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0x001f8000fc0007ff ; [control word]
    dq 0xe2400fffff07000f ; BRA 0x620 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
