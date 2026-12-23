; ============================================================================
; k_delta_gates_precompute.inc - SM61 SASS for k_delta_gates_precompute (16 regs, 0B smem, 704B)
; ============================================================================
align 256
k_delta_gates_precompute_sm61:
    dq 0x001c7c00e22007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0xf0c8000002170006 ; S2R R6, SR_TID.X ;
    dq 0xf0c8000002570000 ; S2R R0, SR_CTAID.X ;
    dq 0x001fbc00fda00ff6 ; [control word]
    dq 0x5c18038000670006 ; ISCADD R6, R0, R6, 0x7 ;
    dq 0x4b6c038005870607 ; ISETP.GE.U32.AND P0, PT, R6, c[0x0][0x160], PT ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001fd800ffa007e2 ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x4c12800005a7ffff ; IADD RZ.CC, -RZ, c[0x0][0x168] ;
    dq 0x081fd400fc2007f1 ; [control word]
    dq 0x4b6a0b8005b7ff07 ; ISETP.NE.U32.X.AND P0, PT, RZ, c[0x0][0x16c], PT ;
    dq 0x4bd7810005070602 ; LEA R2.CC, R6, c[0x0][0x140], 0x2 ;
    dq 0x4c4700000597060b ; LOP.AND R11, R6.reuse, c[0x0][0x164] ;
    dq 0x001fc440fe0207f6 ; [control word]
    dq 0x1a177f8005170603 ; LEA.HI.X R3, R6.reuse, c[0x0][0x144], RZ, 0x2 ;
    dq 0x4bd7810005270604 ; LEA R4.CC, R6.reuse, c[0x0][0x148], 0x2 ;
    dq 0xeed420000008020e ; @!P0 LDG.E R14, [R2] ;
    dq 0x001fc000fc4207f5 ; [control word]
    dq 0x4c47010005900607 ; @P0 LOP.AND R7, R6.reuse, ~c[0x0][0x164] ;
    dq 0x1a177f8005370605 ; LEA.HI.X R5, R6, c[0x0][0x14c], RZ, 0x2 ;
    dq 0x5c10000000700607 ; @P0 IADD R7, R6, R7 ;
    dq 0x001fc840fec007f1 ; [control word]
    dq 0xeed4200000080400 ; @!P0 LDG.E R0, [R4] ;
    dq 0x4bd7810005670b0c ; LEA R12.CC, R11.reuse, c[0x0][0x158], 0x2 ;
    dq 0x1a177f8005770b0d ; LEA.HI.X R13, R11, c[0x0][0x15c], RZ, 0x2 ;
    dq 0x001f8800fec207f0 ; [control word]
    dq 0x4bd7810005a00706 ; @P0 LEA R6.CC, R7.reuse, c[0x0][0x168], 0x2 ;
    dq 0xeed4200000070c0c ; LDG.E R12, [R12] ;
    dq 0x1a177f8005b00707 ; @P0 LEA.HI.X R7, R7, c[0x0][0x16c], RZ, 0x2 ;
    dq 0x001ff400fcc007b1 ; [control word]
    dq 0xeed420000000060e ; @P0 LDG.E R14, [R6] ;
    dq 0x4c98078005900009 ; @P0 MOV R9, c[0x0][0x164] ;
    dq 0x1c00000000100909 ; @P0 IADD32I R9, R9, 0x1 ;
    dq 0x081fc000fe4207f6 ; [control word]
    dq 0x5bd7810000600908 ; @P0 LEA R8.CC, R9.reuse, R6, 0x2 ;
    dq 0x5bdf7fc020700909 ; @P0 LEA.HI.X R9, R9, R7, RZ, 0x2 ;
    dq 0x4bd7810005470b0a ; LEA R10.CC, R11.reuse, c[0x0][0x150], 0x2 ;
    dq 0x001ed400fc4000b6 ; [control word]
    dq 0xeed4200000000800 ; @P0 LDG.E R0, [R8] ;
    dq 0x1a177f8005570b0b ; LEA.HI.X R11, R11, c[0x0][0x154], RZ, 0x2 ;
    dq 0xeed4200000070a0a ; LDG.E R10, [R10] ;
    dq 0x001f9800fcc007f3 ; [control word]
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x5c58000000e70c0e ; FADD R14, R12, R14 ;
    dq 0x5c5860000ff70e0c ; FADD R12, |R14|, -RZ ;
    dq 0x001cf400fc4007f6 ; [control word]
    dq 0x1e0bfb8aa3b70c06 ; FMUL32I R6, R12, -1.4426950216293334961 ;
    dq 0x5c9000800067000f ; RRO.EX2 R15, R6 ;
    dq 0x5080000000270f06 ; MUFU.EX2 R6, R15 ;
    dq 0x003c4c00fe2017e2 ; [control word]
    dq 0x3858003f80070607 ; FADD R7, R6, 1 ;
    dq 0x508000000047070d ; MUFU.RCP R13, R7 ;
    dq 0x5080000000370708 ; MUFU.LG2 R8, R7 ;
    dq 0x003f9400fc2007e6 ; [control word]
    dq 0x3958003f8007070c ; FADD R12, R7, -1 ;
    dq 0x5c58200000c7060c ; FADD R12, R6, -R12 ;
    dq 0x1e03f31721870806 ; FMUL32I R6, R8, 0.69314718246459960938 ;
    dq 0x001fcc00fe0007f1 ; [control word]
    dq 0x5c68000000d70c0c ; FMUL R12, R12, R13 ;
    dq 0x5c60078000e7ff08 ; FMNMX R8, RZ, R14, !PT ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x001f8800fe8007e2 ; [control word]
    dq 0x1e0bfb8aa3b70000 ; FMUL32I R0, R0, -1.4426950216293334961 ;
    dq 0x5c58000000670c06 ; FADD R6, R12, R6 ;
    dq 0x5c90008000070009 ; RRO.EX2 R9, R0 ;
    dq 0x041f9800e2c007f0 ; [control word]
    dq 0x5c58000000870608 ; FADD R8, R6, R8 ;
    dq 0x5080000000270900 ; MUFU.EX2 R0, R9 ;
    dq 0x5c68000000870a08 ; FMUL R8, R10, R8 ;
    dq 0x001fcc01fc4007e1 ; [control word]
    dq 0x1e03fb8aa3b70808 ; FMUL32I R8, R8, 1.4426950216293334961 ;
    dq 0x3858003f80070006 ; FADD R6, R0, 1 ;
    dq 0x5080000000470606 ; MUFU.RCP R6, R6 ;
    dq 0x003fc400e3a007e2 ; [control word]
    dq 0x5c90008000870008 ; RRO.EX2 R8, R8 ;
    dq 0x5080000000270800 ; MUFU.EX2 R0, R8 ;
    dq 0xeedc200000070200 ; STG.E [R2], R0 ;
    dq 0x001ffc00ffe007f1 ; [control word]
    dq 0xeedc200000070406 ; STG.E [R4], R6 ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x298 ;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
