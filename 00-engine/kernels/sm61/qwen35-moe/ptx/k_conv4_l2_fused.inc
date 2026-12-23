; ============================================================================
; k_conv4_l2_fused.inc - SM61 SASS for k_conv4_l2_fused (31 regs, 16B smem, 1856B)
; ============================================================================
align 256
k_conv4_l2_fused_sm61:
    dq 0x003fd800e3e007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0xf0c800000267000b ; S2R R11, SR_CTAID.Y ;
    dq 0x3848000000470b15 ; SHL R21, R11, 0x4 ;
    dq 0x001f8c00fde007ed ; [control word]
    dq 0x4b6c038006071507 ; ISETP.GE.U32.AND P0, PT, R21, c[0x0][0x180], PT ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001c4400fe0007fd ; [control word]
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x0100000000c7f003 ; MOV32I R3, 0xc ;
    dq 0xf0c8000002170000 ; S2R R0, SR_TID.X ;
    dq 0x003fd800e3e007f0 ; [control word]
    dq 0x010000000107f00a ; MOV32I R10, 0x10 ;
    dq 0xf0c8000002570016 ; S2R R22, SR_CTAID.X ;
    dq 0x5c1803800007160c ; ISCADD R12, R22, R0, 0x7 ;
    dq 0x001ec400fc4207f6 ; [control word]
    dq 0x4bd7820005270c04 ; LEA R4.CC, R12.reuse, c[0x0][0x148], 0x4 ;
    dq 0x1a277f8005370c05 ; LEA.HI.X R5, R12, c[0x0][0x14c], RZ, 0x4 ;
    dq 0xeed6200000070404 ; LDG.E.128 R4, [R4] ;
    dq 0x001f9000fc2007e1 ; [control word]
    dq 0x36007f8000c70c02 ; XMAD R2, R12, 0xc, RZ ;
    dq 0x5b007f8800370c08 ; XMAD R8, R12, R3.H1, RZ ;
    dq 0x5b207f8800370c03 ; XMAD R3, R12.H1, R3.H1, RZ ;
    dq 0x001fd000fe2007e1 ; [control word]
    dq 0x3628010000c70c09 ; XMAD.CHI R9, R12.H1, 0xc, R2 ;
    dq 0x3620011000c70c02 ; XMAD.PSL R2, R12.H1, 0xc, R2 ;
    dq 0x5b6a03800ff70b07 ; ISETP.NE.U32.AND P0, PT, R11, RZ, PT ;
    dq 0x001fc400fc2007e1 ; [control word]
    dq 0x5cc001a000870908 ; IADD3.RS R8, R9, R8, R3 ;
    dq 0x1c00000001071503 ; IADD32I R3, R21, 0x10 ;
    dq 0x4c10800005470202 ; IADD R2.CC, R2, c[0x0][0x150] ;
    dq 0x001f8400fe6007e1 ; [control word]
    dq 0x4b62038006070a0f ; ISETP.LT.U32.AND P1, PT, R10, c[0x0][0x180], PT ;
    dq 0x4c98078005c70017 ; MOV R23, c[0x0][0x170] ;
    dq 0x4c2003800607030f ; IMNMX.U32 R15, R3, c[0x0][0x180], PT ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x4c10080005570803 ; IADD.X R3, R8, c[0x0][0x154] ;
    dq 0x4bd7810005070c0e ; LEA R14.CC, R12, c[0x0][0x140], 0x2 ;
    dq 0x3828000000570018 ; SHR.U32 R24, R0, 0x5 ;
    dq 0x001fc000fe4007e2 ; [control word]
    dq 0x384800000027170d ; SHL R13, R23, 0x2 ;
    dq 0x5c12000000f7150f ; IADD R15, -R21, R15 ;
    dq 0x1a177f8005170c11 ; LEA.HI.X R17, R12, c[0x0][0x144], RZ, 0x2 ;
    dq 0x001f8400fcc007f6 ; [control word]
    dq 0xe24000000d08000f ; @!P0 BRA 0x240 ;
    dq 0x1c0fffffffd71508 ; IADD32I R8, R21, -0x3 ;
    dq 0x4e007f8005c70809 ; XMAD R9, R8, c[0x0] [0x170], RZ ;
    dq 0x081fc400fec007e6 ; [control word]
    dq 0x4f107f8005c7080a ; XMAD.MRG R10, R8, c[0x0] [0x170].H1, RZ ;
    dq 0x5b30049800a70808 ; XMAD.PSL.CBCC R8, R8.H1, R10.H1, R9 ;
    dq 0x5bd7810000e70812 ; LEA R18.CC, R8.reuse, R14, 0x2 ;
    dq 0x001f9800fc2007f5 ; [control word]
    dq 0x3828000001e71709 ; SHR.U32 R9, R23, 0x1e ;
    dq 0x5bdf7fc021170813 ; LEA.HI.X R19, R8, R17, RZ, 0x2 ;
    dq 0x5c10800001270d0a ; IADD R10.CC, R13, R18 ;
    dq 0x001fc000164207f0 ; [control word]
    dq 0x5c1008000137090b ; IADD.X R11, R9.reuse, R19 ;
    dq 0xeed4200000071213 ; LDG.E R19, [R18] ;
    dq 0x5c10800000a70d08 ; IADD R8.CC, R13, R10 ;
    dq 0x0002c400fc4000b6 ; [control word]
    dq 0xeed4200000070a10 ; LDG.E R16, [R10] ;
    dq 0x5c10080000b70909 ; IADD.X R9, R9, R11 ;
    dq 0xeed4200000070814 ; LDG.E R20, [R8] ;
    dq 0x001ff400fcc007e1 ; [control word]
    dq 0x4e007f8005c7151b ; XMAD R27, R21, c[0x0] [0x170], RZ ;
    dq 0x4f107f8005c7151a ; XMAD.MRG R26, R21, c[0x0] [0x170].H1, RZ ;
    dq 0x5b300d9801a7151b ; XMAD.PSL.CBCC R27, R21.H1, R26.H1, R27 ;
    dq 0x001fd800fe0207f6 ; [control word]
    dq 0x5bd7810000e71b0e ; LEA R14.CC, R27.reuse, R14, 0x2 ;
    dq 0x5bdf7fc021171b11 ; LEA.HI.X R17, R27, R17, RZ, 0x2 ;
    dq 0xe24000000207000f ; BRA 0x260 ;
    dq 0x0002c800162000b1 ; [control word]
    dq 0xeed4200000070213 ; LDG.E R19, [R2] ;
    dq 0xeed4200000470210 ; LDG.E R16, [R2+0x4] ;
    dq 0xeed4200000870214 ; LDG.E R20, [R2+0x8] ;
    dq 0x001fe000fca00ff1 ; [control word]
    dq 0x4c98078005f70008 ; MOV R8, c[0x0][0x17c] ;
    dq 0x4b6c038005f7161f ; ISETP.GE.U32.AND P3, PT, R22, c[0x0][0x17c], PT ;
    dq 0x5c10000000870808 ; IADD R8, R8, R8 ;
    dq 0x001fd800fda007f0 ; [control word]
    dq 0x5b6c038000871617 ; ISETP.GE.U32.AND P2, PT, R22, R8, PT ;
    dq 0xe2400000068b000f ; @!P3 BRA 0x300 ;
    dq 0x4c98078005d20009 ; @P2 MOV R9, c[0x0][0x174] ;
    dq 0x081fd800fea007e1 ; [control word]
    dq 0x5c1a008000c20908 ; @P2 ISCADD R8, -R9, R12, 0x1 ;
    dq 0x4c11000005da0c0a ; @!P2 IADD R10, R12, -c[0x0][0x174] ;
    dq 0x4bd7810005a20819 ; @P2 LEA R25.CC, R8.reuse, c[0x0][0x168], 0x2 ;
    dq 0x001f8400fc2007f1 ; [control word]
    dq 0x1a177f8005b20809 ; @P2 LEA.HI.X R9, R8, c[0x0][0x16c], RZ, 0x2 ;
    dq 0x4bd78100058a0a19 ; @!P2 LEA R25.CC, R10, c[0x0][0x160], 0x2 ;
    dq 0x4c98078005e20012 ; @P2 MOV R18, c[0x0][0x178] ;
    dq 0x001fd800fe0007f4 ; [control word]
    dq 0x4c98078005da0012 ; @!P2 MOV R18, c[0x0][0x174] ;
    dq 0x1a177f80059a0a09 ; @!P2 LEA.HI.X R9, R10, c[0x0][0x164], RZ, 0x2 ;
    dq 0xe24000000207000f ; BRA 0x320 ;
    dq 0x001f9800fea007e1 ; [control word]
    dq 0x4bd7810005670c19 ; LEA R25.CC, R12, c[0x0][0x158], 0x2 ;
    dq 0x4c98078005d70012 ; MOV R18, c[0x0][0x174] ;
    dq 0x1a177f8005770c09 ; LEA.HI.X R9, R12, c[0x0][0x15c], RZ, 0x2 ;
    dq 0x001fc400fcc007e1 ; [control word]
    dq 0x5b007f8001271508 ; XMAD R8, R21, R18, RZ ;
    dq 0x5b007fa80127150a ; XMAD.MRG R10, R21, R18.H1, RZ ;
    dq 0x5b30041800a71508 ; XMAD.PSL.CBCC R8, R21.H1, R10.H1, R8 ;
    dq 0x001fc400fc2007f5 ; [control word]
    dq 0x3848000000271815 ; SHL R21, R24, 0x2 ;
    dq 0x5bd7810001970819 ; LEA R25.CC, R8, R25, 0x2 ;
    dq 0x5c9807800ff70016 ; MOV R22, RZ ;
    dq 0x001fc400fcc007f4 ; [control word]
    dq 0x3828000001e71717 ; SHR.U32 R23, R23, 0x1e ;
    dq 0x5bdf7fc020970818 ; LEA.HI.X R24, R8, R9, RZ, 0x2 ;
    dq 0x5c98078000e70008 ; MOV R8, R14 ;
    dq 0x001fcc00f62007f2 ; [control word]
    dq 0x5c98078001170009 ; MOV R9, R17 ;
    dq 0xeed420000007081a ; LDG.E R26, [R8] ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x001fd800fcc007f6 ; [control word]
    dq 0x5c6800000137040a ; FMUL R10, R4, R19 ;
    dq 0x598005000107050b ; FFMA R11, R5, R16, R10 ;
    dq 0x598005800147061c ; FFMA R28, R6, R20, R11 ;
    dq 0x001fc800fec107f6 ; [control word]
    dq 0x59800e0001a7071c ; FFMA R28, R7, R26, R28 ;
    dq 0x1e0bfb8aa3b71c0a ; FMUL32I R10, R28, -1.4426950216293334961 ;
    dq 0x5c90008000a7000b ; RRO.EX2 R11, R10 ;
    dq 0x001c7401fe40071d ; [control word]
    dq 0x5080000000270b0a ; MUFU.EX2 R10, R11 ;
    dq 0x3858003f80070a0a ; FADD R10, R10, 1 ;
    dq 0x5080000000470a0a ; MUFU.RCP R10, R10 ;
    dq 0x001fd000ffa00ff0 ; [control word]
    dq 0x5c68000000a71c1b ; FMUL R27, R28, R10 ;
    dq 0xe24000000e82000f ; @P2 BRA 0x500 ;
    dq 0x5c68000001b71b08 ; FMUL R8, R27, R27 ;
    dq 0x003fd000e3a007ed ; [control word]
    dq 0x3843300001f700ff ; LOP.AND.NZ P3, RZ, R0, 0x1f ;
    dq 0xef17007cf1070809 ; SHFL.BFLY PT, R9, R8, 0x10, 0x1f ;
    dq 0x5c58000000970809 ; FADD R9, R8, R9 ;
    dq 0x001c7c01fe80071f ; [control word]
    dq 0xef17007cf087090a ; SHFL.BFLY PT, R10, R9, 0x8, 0x1f ;
    dq 0x5c58000000a70913 ; FADD R19, R9, R10 ;
    dq 0xef17007cf047130a ; SHFL.BFLY PT, R10, R19, 0x4, 0x1f ;
    dq 0x003fd000e3e00ff4 ; [control word]
    dq 0x5c58000000a7131c ; FADD R28, R19, R10 ;
    dq 0xef17007cf0271c0a ; SHFL.BFLY PT, R10, R28, 0x2, 0x1f ;
    dq 0x5c58000000a71c1d ; FADD R29, R28, R10 ;
    dq 0x001fc401fc80071f ; [control word]
    dq 0xef17007cf0171d0a ; SHFL.BFLY PT, R10, R29, 0x1, 0x1f ;
    dq 0x5c58000000a71d1e ; FADD R30, R29, R10 ;
    dq 0xef5c0000000b151e ; @!P3 STS [R21], R30 ;
    dq 0x001c7c00fea007ff ; [control word]
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0xef4e10000007ff08 ; LDS.U.128 R8, [RZ] ;
    dq 0x001fd800fec00ff6 ; [control word]
    dq 0x5c58000000970808 ; FADD R8, R8, R9 ;
    dq 0x5c58000000a70808 ; FADD R8, R8, R10 ;
    dq 0x5c58000000b70808 ; FADD R8, R8, R11 ;
    dq 0x003f9800e3a007f2 ; [control word]
    dq 0x4c58000006170808 ; FADD R8, R8, c[0x0][0x184] ;
    dq 0x5080000000570808 ; MUFU.RSQ R8, R8 ;
    dq 0x5c68000000871b1b ; FMUL R27, R27, R8 ;
    dq 0x001fc440fea007f1 ; [control word]
    dq 0x1c00000000171616 ; IADD32I R22, R22, 0x1 ;
    dq 0x5bd781000197120a ; LEA R10.CC, R18.reuse, R25, 0x2 ;
    dq 0x5b6c038000f7161f ; ISETP.GE.U32.AND P3, PT, R22, R15, PT ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5bdf7fc02187120b ; LEA.HI.X R11, R18, R24, RZ, 0x2 ;
    dq 0x5c10800000e70d0e ; IADD R14.CC, R13, R14 ;
    dq 0x5c98078001970008 ; MOV R8, R25 ;
    dq 0x0003c400fe0007e2 ; [control word]
    dq 0x5c98078001870009 ; MOV R9, R24 ;
    dq 0x5c98078001070013 ; MOV R19, R16 ;
    dq 0xeedc20000007081b ; STG.E [R8], R27 ;
    dq 0x001fc000fca007e1 ; [control word]
    dq 0x5c98078001470010 ; MOV R16, R20 ;
    dq 0x5c10080001171711 ; IADD.X R17, R23, R17 ;
    dq 0x5c98078001a70014 ; MOV R20, R26 ;
    dq 0x001fc000fe2007f6 ; [control word]
    dq 0xe24000000403000f ; @P3 BRA 0x5d0 ;
    dq 0x5c98078000a70019 ; MOV R25, R10 ;
    dq 0x5c98078000b70018 ; MOV R24, R11 ;
    dq 0x001fd400ffe00ffd ; [control word]
    dq 0xe2400fffdc82000f ; @P2 BRA 0x378 ;
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x001fbc00fde007fd ; [control word]
    dq 0xe2400fffda87000f ; BRA 0x378 ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001ff400fc4007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x001f9800fcc007fd ; [control word]
    dq 0xe24000000b09000f ; @!P1 BRA 0x6c0 ;
    dq 0x4c98078006070005 ; MOV R5, c[0x0][0x180] ;
    dq 0x1c0fffffffd70505 ; IADD32I R5, R5, -0x3 ;
    dq 0x001f9400fc2007e1 ; [control word]
    dq 0x4e00060005c7050c ; XMAD R12, R5, c[0x0] [0x170], R12 ;
    dq 0x4f107f8005c70506 ; XMAD.MRG R6, R5, c[0x0] [0x170].H1, RZ ;
    dq 0x4c98078005c70000 ; MOV R0, c[0x0][0x170] ;
    dq 0x081fc440fea007f1 ; [control word]
    dq 0x5b30061800670505 ; XMAD.PSL.CBCC R5, R5.H1, R6.H1, R12 ;
    dq 0x3848000000270015 ; SHL R21, R0.reuse, 0x2 ;
    dq 0x4bd7810005070504 ; LEA R4.CC, R5.reuse, c[0x0][0x140], 0x2 ;
    dq 0x001fc000fc4007f5 ; [control word]
    dq 0x3828000001e70006 ; SHR.U32 R6, R0, 0x1e ;
    dq 0x1a177f8005170505 ; LEA.HI.X R5, R5, c[0x0][0x144], RZ, 0x2 ;
    dq 0x5c10800000471510 ; IADD R16.CC, R21, R4 ;
    dq 0x001fc000fc4001b6 ; [control word]
    dq 0xeed4200000070413 ; LDG.E R19, [R4] ;
    dq 0x5c10080000570611 ; IADD.X R17, R6, R5 ;
    dq 0x5c10800001071514 ; IADD R20.CC, R21, R16 ;
    dq 0x0006d000fc4001b6 ; [control word]
    dq 0xeed4200000071010 ; LDG.E R16, [R16] ;
    dq 0x5c10080001170615 ; IADD.X R21, R6, R17 ;
    dq 0xeed4200000071414 ; LDG.E R20, [R20] ;
    dq 0x001fc400fe2107f1 ; [control word]
    dq 0xeedc200000070213 ; STG.E [R2], R19 ;
    dq 0xeedc200000470210 ; STG.E [R2+0x4], R16 ;
    dq 0xeedc200000870214 ; STG.E [R2+0x8], R20 ;
    dq 0x001fa800fde007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001f8000ffe007ff ; [control word]
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x710 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
