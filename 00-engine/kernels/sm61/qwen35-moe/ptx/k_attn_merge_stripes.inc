; ============================================================================
; k_attn_merge_stripes.inc - SM61 SASS for k_attn_merge_stripes (31 regs, 0B smem, 1536B)
; ============================================================================
align 256
k_attn_merge_stripes_sm61:
    dq 0x001c4400fe0007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x010000004207f005 ; MOV32I R5, 0x420 ;
    dq 0xf0c8000002570000 ; S2R R0, SR_CTAID.X ;
    dq 0x001f9801fc20071f ; [control word]
    dq 0xf0c8000002670009 ; S2R R9, SR_CTAID.Y ;
    dq 0x4e00000005c70900 ; XMAD R0, R9, c[0x0] [0x170], R0 ;
    dq 0x4f107f8005c70902 ; XMAD.MRG R2, R9, c[0x0] [0x170].H1, RZ ;
    dq 0x001f8400fcc007f6 ; [control word]
    dq 0x5b30001800270909 ; XMAD.PSL.CBCC R9, R9.H1, R2.H1, R0 ;
    dq 0x3848000000370900 ; SHL R0, R9, 0x3 ;
    dq 0x36007f8042070002 ; XMAD R2, R0, 0x420, RZ ;
    dq 0x001f8400fc8007e1 ; [control word]
    dq 0x5b007f8800570003 ; XMAD R3, R0, R5.H1, RZ ;
    dq 0x5b207f8800570004 ; XMAD R4, R0.H1, R5.H1, RZ ;
    dq 0x3628010042070005 ; XMAD.CHI R5, R0.H1, 0x420, R2 ;
    dq 0x001f9800fc2007f5 ; [control word]
    dq 0x3620011042070000 ; XMAD.PSL R0, R0.H1, 0x420, R2 ;
    dq 0x5cc0022000370503 ; IADD3.RS R3, R5, R3, R4 ;
    dq 0x4c10800006070002 ; IADD R2.CC, R0, c[0x0][0x180] ;
    dq 0x001ec400f62007e2 ; [control word]
    dq 0x4c10080006170303 ; IADD.X R3, R3, c[0x0][0x184] ;
    dq 0xeed4200082470215 ; LDG.E R21, [R2+0x824] ;
    dq 0xeed4200040070204 ; LDG.E R4, [R2+0x400] ;
    dq 0x001ec400f62007b1 ; [control word]
    dq 0xeed42000c447020b ; LDG.E R11, [R2+0xc44] ;
    dq 0xeed4200040470205 ; LDG.E R5, [R2+0x404] ;
    dq 0xeed4200106470212 ; LDG.E R18, [R2+0x1064] ;
    dq 0x001ec400f62007b1 ; [control word]
    dq 0xeed4200082070210 ; LDG.E R16, [R2+0x820] ;
    dq 0xeed4200148470214 ; LDG.E R20, [R2+0x1484] ;
    dq 0xeed42000c4070208 ; LDG.E R8, [R2+0xc40] ;
    dq 0x001ec400f62007b1 ; [control word]
    dq 0xeed420018a470211 ; LDG.E R17, [R2+0x18a4] ;
    dq 0xeed420010607020e ; LDG.E R14, [R2+0x1060] ;
    dq 0xeed42001cc47020c ; LDG.E R12, [R2+0x1cc4] ;
    dq 0x001ec400f62007b1 ; [control word]
    dq 0xeed4200148070213 ; LDG.E R19, [R2+0x1480] ;
    dq 0xeed420020e47020a ; LDG.E R10, [R2+0x20e4] ;
    dq 0xeed420018a070200 ; LDG.E R0, [R2+0x18a0] ;
    dq 0x001fcc00f62007b1 ; [control word]
    dq 0xeed42001cc070206 ; LDG.E R6, [R2+0x1cc0] ;
    dq 0xeed420020e07020f ; LDG.E R15, [R2+0x20e0] ;
    dq 0xf0f0000034c70000 ; DEPBAR.LE SB5, 0xc ;
    dq 0x001fd400fe2007e1 ; [control word]
    dq 0x5bb403800ff7150f ; FSETP.GT.AND P1, PT, R21, RZ, PT ;
    dq 0x396007ff80070407 ; FMNMX R7, R4, -INF , !PT ;
    dq 0x5bb403800ff70b17 ; FSETP.GT.AND P2, PT, R11, RZ, PT ;
    dq 0x001c4400fe6007e9 ; [control word]
    dq 0x37a402ff8007070d ; FCMP R13, R7, -INF , R5 ;
    dq 0xf0f0000034970000 ; DEPBAR.LE SB5, 0x9 ;
    dq 0xf0c8000002170007 ; S2R R7, SR_TID.X ;
    dq 0x001fb400fe2007f1 ; [control word]
    dq 0x5bb403800ff71207 ; FSETP.GT.AND P0, PT, R18, RZ, PT ;
    dq 0x5c60078001010d0d ; @P1 FMNMX R13, R13, R16, !PT ;
    dq 0x5bb403800ff7140f ; FSETP.GT.AND P1, PT, R20, RZ, PT ;
    dq 0x001fd400fc2007f3 ; [control word]
    dq 0xf0f0000034570000 ; DEPBAR.LE SB5, 0x5 ;
    dq 0x5c60078000820d0d ; @P2 FMNMX R13, R13, R8, !PT ;
    dq 0x5bb403800ff71117 ; FSETP.GT.AND P2, PT, R17, RZ, PT ;
    dq 0x001fcc00fda007f1 ; [control word]
    dq 0x5c60078000e00d0d ; @P0 FMNMX R13, R13, R14, !PT ;
    dq 0x5bb403800ff70c07 ; FSETP.GT.AND P0, PT, R12, RZ, PT ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x001fa400fea007f1 ; [control word]
    dq 0x5c60078001310d0d ; @P1 FMNMX R13, R13, R19, !PT ;
    dq 0x5bb403800ff70a0f ; FSETP.GT.AND P1, PT, R10, RZ, PT ;
    dq 0x5c60078000020d0d ; @P2 FMNMX R13, R13, R0, !PT ;
    dq 0x001f8400fcc107f6 ; [control word]
    dq 0x5c60078000600d0d ; @P0 FMNMX R13, R13, R6, !PT ;
    dq 0x5c60078000d10f0d ; @P1 FMNMX R13, R15, R13, !PT ;
    dq 0x5c59000000470d04 ; FADD R4, -R13, R4 ;
    dq 0x001fd400fc2007e5 ; [control word]
    dq 0x5c59000001070d10 ; FADD R16, -R13, R16 ;
    dq 0x1e03fb8aa3b70404 ; FMUL32I R4, R4, 1.4426950216293334961 ;
    dq 0x1e03fb8aa3b71016 ; FMUL32I R22, R16, 1.4426950216293334961 ;
    dq 0x083fc400e62007e2 ; [control word]
    dq 0x5c90008000470017 ; RRO.EX2 R23, R4 ;
    dq 0x5080000000271710 ; MUFU.EX2 R16, R23 ;
    dq 0x5bd7810000270702 ; LEA R2.CC, R7.reuse, R2, 0x2 ;
    dq 0x001ec400fc4007f5 ; [control word]
    dq 0x3818048010070904 ; ISCADD R4, R9, 0x100, 0x9 ;
    dq 0x5bdf7fc020370703 ; LEA.HI.X R3, R7, R3, RZ, 0x2 ;
    dq 0xeed420000007021d ; LDG.E R29, [R2] ;
    dq 0x001fc000f62017f0 ; [control word]
    dq 0x5ba402800ff71010 ; FCMP R16, R16, RZ, R5 ;
    dq 0xeed420004207021b ; LDG.E R27, [R2+0x420] ;
    dq 0x5c90008001670018 ; RRO.EX2 R24, R22 ;
    dq 0x0000c400fe0007b5 ; [control word]
    dq 0xeed420008407021a ; LDG.E R26, [R2+0x840] ;
    dq 0x59807f8000571016 ; FFMA R22, R16, R5, RZ ;
    dq 0x508000000027181c ; MUFU.EX2 R28, R24 ;
    dq 0x081fc000f7a007f0 ; [control word]
    dq 0x5c10000000770405 ; IADD R5, R4, R7 ;
    dq 0xeed42000c6070219 ; LDG.E R25, [R2+0xc60] ;
    dq 0x4bd7810005670504 ; LEA R4.CC, R5.reuse, c[0x0][0x158], 0x2 ;
    dq 0x003fc800fe0007f6 ; [control word]
    dq 0xeed420014a070217 ; LDG.E R23, [R2+0x14a0] ;
    dq 0x1a177f8005770505 ; LEA.HI.X R5, R5, c[0x0][0x15c], RZ, 0x2 ;
    dq 0xeed4200108070218 ; LDG.E R24, [R2+0x1080] ;
    dq 0x001fc000f6c017f0 ; [control word]
    dq 0x5ba40a800ff71c1c ; FCMP R28, R28, RZ, R21 ;
    dq 0xeed4200000070404 ; LDG.E R4, [R4] ;
    dq 0x59800b0001571c15 ; FFMA R21, R28, R21, R22 ;
    dq 0x0002c440fe0007b1 ; [control word]
    dq 0xeed420018c070216 ; LDG.E R22, [R2+0x18c0] ;
    dq 0x5c59000000870d08 ; FADD R8, -R13.reuse, R8 ;
    dq 0xeed42001ce07021e ; LDG.E R30, [R2+0x1ce0] ;
    dq 0x001f8400fc2007e5 ; [control word]
    dq 0x5c59000000e70d0e ; FADD R14, -R13, R14 ;
    dq 0x1e03fb8aa3b70808 ; FMUL32I R8, R8, 1.4426950216293334961 ;
    dq 0x1e03fb8aa3b70e0e ; FMUL32I R14, R14, 1.4426950216293334961 ;
    dq 0x001cc400fc4007f4 ; [control word]
    dq 0x5c59000001370d13 ; FADD R19, -R13, R19 ;
    dq 0x5c90008000870008 ; RRO.EX2 R8, R8 ;
    dq 0x5080000000270808 ; MUFU.EX2 R8, R8 ;
    dq 0x001fc000fc400ff1 ; [control word]
    dq 0x5c59000000070d02 ; FADD R2, -R13, R0 ;
    dq 0x5c90008000e7000e ; RRO.EX2 R14, R14 ;
    dq 0x1e03fb8aa3b71313 ; FMUL32I R19, R19, 1.4426950216293334961 ;
    dq 0x001fc800fe600713 ; [control word]
    dq 0x5080000000270e03 ; MUFU.EX2 R3, R14 ;
    dq 0x1e03fb8aa3b70205 ; FMUL32I R5, R2, 1.4426950216293334961 ;
    dq 0x5c90008001370013 ; RRO.EX2 R19, R19 ;
    dq 0x001f8400e62017f0 ; [control word]
    dq 0x5ba405800ff70800 ; FCMP R0, R8, RZ, R11 ;
    dq 0x5080000000271302 ; MUFU.EX2 R2, R19 ;
    dq 0x5c59000000670d08 ; FADD R8, -R13, R6 ;
    dq 0x001f8800fe2007e4 ; [control word]
    dq 0x5c58200000d70f0d ; FADD R13, R15, -R13 ;
    dq 0x59800a8000b70015 ; FFMA R21, R0, R11, R21 ;
    dq 0x5c9000800057000b ; RRO.EX2 R11, R5 ;
    dq 0x003f8400ea2007f0 ; [control word]
    dq 0x1e03fb8aa3b70808 ; FMUL32I R8, R8, 1.4426950216293334961 ;
    dq 0x5080000000270b06 ; MUFU.EX2 R6, R11 ;
    dq 0x5ba409000ff70303 ; FCMP R3, R3, RZ, R18 ;
    dq 0x001fc000fc4007f4 ; [control word]
    dq 0x1e03fb8aa3b70d0d ; FMUL32I R13, R13, 1.4426950216293334961 ;
    dq 0x5c90008000870008 ; RRO.EX2 R8, R8 ;
    dq 0x59800a8001270315 ; FFMA R21, R3, R18, R21 ;
    dq 0x001fc402fe200711 ; [control word]
    dq 0x5080000000270805 ; MUFU.EX2 R5, R8 ;
    dq 0x5ba40a000ff70202 ; FCMP R2, R2, RZ, R20 ;
    dq 0x5c90008000d7000d ; RRO.EX2 R13, R13 ;
    dq 0x001fc400fcc027fd ; [control word]
    dq 0x5ba408800ff70606 ; FCMP R6, R6, RZ, R17 ;
    dq 0x59800a8001470214 ; FFMA R20, R2, R20, R21 ;
    dq 0x59800a0001170611 ; FFMA R17, R6, R17, R20 ;
    dq 0x001f8400fe200fe6 ; [control word]
    dq 0x5ba406000ff70505 ; FCMP R5, R5, RZ, R12 ;
    dq 0x5980088000c70511 ; FFMA R17, R5, R12, R17 ;
    dq 0x5c18040000770907 ; ISCADD R7, R9, R7, 0x8 ;
    dq 0x001fc000fcc007f3 ; [control word]
    dq 0xf0f0000034570000 ; DEPBAR.LE SB5, 0x5 ;
    dq 0x59807f8001071d1d ; FFMA R29, R29, R16, RZ ;
    dq 0x59800e8001c71b1b ; FFMA R27, R27, R28, R29 ;
    dq 0x001c5800fe0007f6 ; [control word]
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x59800d8000071a1a ; FFMA R26, R26, R0, R27 ;
    dq 0x5080000000270d00 ; MUFU.EX2 R0, R13 ;
    dq 0x001f8c00fe6007f0 ; [control word]
    dq 0x59800d0000371919 ; FFMA R25, R25, R3, R26 ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x1e0bfb8aa3b70404 ; FMUL32I R4, R4, -1.4426950216293334961 ;
    dq 0x001f8801fe4007f1 ; [control word]
    dq 0x59800c8000271818 ; FFMA R24, R24, R2, R25 ;
    dq 0x5ba405000ff70000 ; FCMP R0, R0, RZ, R10 ;
    dq 0x5c90008000470008 ; RRO.EX2 R8, R4 ;
    dq 0x001f8800fc200711 ; [control word]
    dq 0x5080000000270802 ; MUFU.EX2 R2, R8 ;
    dq 0x59800c0000671717 ; FFMA R23, R23, R6, R24 ;
    dq 0x5980088000070a0a ; FFMA R10, R10, R0, R17 ;
    dq 0x003f9420fc200733 ; [control word]
    dq 0x5080000000470a04 ; MUFU.RCP R4, R10 ;
    dq 0x59800b8000571617 ; FFMA R23, R22, R5, R23 ;
    dq 0x3858003f80070205 ; FADD R5, R2, 1 ;
    dq 0x001f9400e22007f0 ; [control word]
    dq 0x59800b8000071e1e ; FFMA R30, R30, R0, R23 ;
    dq 0x5080000000470505 ; MUFU.RCP R5, R5 ;
    dq 0x4bd7810005870702 ; LEA R2.CC, R7, c[0x0][0x160], 0x2 ;
    dq 0x003f8800fca017f1 ; [control word]
    dq 0x5c68000000471e04 ; FMUL R4, R30, R4 ;
    dq 0x1a177f8005970703 ; LEA.HI.X R3, R7, c[0x0][0x164], RZ, 0x2 ;
    dq 0x5c68000000570404 ; FMUL R4, R4, R5 ;
    dq 0x001ffc00ffe007f1 ; [control word]
    dq 0xeedc200000070204 ; STG.E [R2], R4 ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x5d8 ;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
