; ============================================================================
; k_mv_q4kg.inc - SM61 SASS for k_mv_q4kg (36 regs, 0B smem, 1664B)
; ============================================================================
align 256
k_mv_q4kg_sm61:
    dq 0x001cfc00e22007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0xf0c800000217001f ; S2R R31, SR_TID.X ;
    dq 0xf0c8000002570002 ; S2R R2, SR_CTAID.X ;
    dq 0x001fb402fec00ff6 ; [control word]
    dq 0x3828000000571f20 ; SHR.U32 R32, R31, 0x5 ;
    dq 0x5c18010002070220 ; ISCADD R32, R2, R32, 0x2 ;
    dq 0x4b6c038005872007 ; ISETP.GE.U32.AND P0, PT, R32, c[0x0][0x160], PT ;
    dq 0x001fc000ffa007eb ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x0400000001f71f1f ; LOP32I.AND R31, R31, 0x1f ;
    dq 0x001f8400fea007f1 ; [control word]
    dq 0xe290000051000000 ; SSY 0x580 ;
    dq 0x4e007f8005a72003 ; XMAD R3, R32, c[0x0] [0x168], RZ ;
    dq 0x3828000000371f21 ; SHR.U32 R33, R31, 0x3 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x0400000000771f00 ; LOP32I.AND R0, R31, 0x7 ;
    dq 0x4f107f8005a72005 ; XMAD.MRG R5, R32, c[0x0] [0x168].H1, RZ ;
    dq 0x010000000907f00a ; MOV32I R10, 0x90 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x4e107f8005a72004 ; XMAD R4, R32, c[0x0] [0x168].H1, RZ ;
    dq 0x4e307f8005a72006 ; XMAD R6, R32.H1, c[0x0] [0x168].H1, RZ ;
    dq 0x36007f8009072108 ; XMAD R8, R33, 0x90, RZ ;
    dq 0x001f8400fc2007f1 ; [control word]
    dq 0x4e28018005a72007 ; XMAD.CHI R7, R32.H1, c[0x0] [0x168], R3 ;
    dq 0x3828000000170002 ; SHR.U32 R2, R0, 0x1 ;
    dq 0x5b007f8800a72109 ; XMAD R9, R33, R10.H1, RZ ;
    dq 0x001fc400fc2007e1 ; [control word]
    dq 0x5b30019800572003 ; XMAD.PSL.CBCC R3, R32.H1, R5.H1, R3 ;
    dq 0x5b207f8800a7210a ; XMAD R10, R33.H1, R10.H1, RZ ;
    dq 0x362804000907210b ; XMAD.CHI R11, R33.H1, 0x90, R8 ;
    dq 0x001f8440fe2007e1 ; [control word]
    dq 0x5cc0032000470704 ; IADD3.RS R4, R7, R4, R6 ;
    dq 0x3620041009072105 ; XMAD.PSL R5, R33.H1.reuse, 0x90, R8 ;
    dq 0x5c18010000272107 ; ISCADD R7, R33, R2, 0x2 ;
    dq 0x001f8400fe4007f2 ; [control word]
    dq 0x0400000000170000 ; LOP32I.AND R0, R0, 0x1 ;
    dq 0x5cc0052000970b06 ; IADD3.RS R6, R11, R9, R10 ;
    dq 0x4cc081800527051c ; IADD3 R28.CC, R5, c[0x0][0x148], R3 ;
    dq 0x001fc400fe8007f1 ; [control word]
    dq 0x5c10000000770705 ; IADD R5, R7, R7 ;
    dq 0x5c18008000070203 ; ISCADD R3, R2, R0, 0x1 ;
    dq 0x4cc102000537061d ; IADD3.X R29, R6, c[0x0][0x14c], R4 ;
    dq 0x001f9000fe2007f1 ; [control word]
    dq 0x4bd7818005670514 ; LEA R20.CC, R5, c[0x0][0x158], 0x3 ;
    dq 0x36d7020001070303 ; LEA R3, R3, 0x10, 0x4 ;
    dq 0x4b6c03800597210f ; ISETP.GE.U32.AND P1, PT, R33, c[0x0][0x164], PT ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x1a1f7f8005770515 ; LEA.HI.X R21, R5, c[0x0][0x15c], RZ, 0x3 ;
    dq 0x5c10800001c7031a ; IADD R26.CC, R3, R28 ;
    dq 0x5c18010000070707 ; ISCADD R7, R7, R0, 0x2 ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c10080001d7ff1b ; IADD.X R27, RZ, R29 ;
    dq 0x4c18820005470707 ; ISCADD R7.CC, R7, c[0x0][0x150], 0x4 ;
    dq 0x5c9807800ff7001e ; MOV R30, RZ ;
    dq 0x001fc000fc6007f1 ; [control word]
    dq 0x5b6a03800ff70007 ; ISETP.NE.U32.AND P0, PT, R0, RZ, PT ;
    dq 0x36f07f8010470200 ; BFI R0, R2, 0x104, RZ ;
    dq 0x4c1008000557ff03 ; IADD.X R3, RZ, c[0x0][0x154] ;
    dq 0x001fb000fc2007f9 ; [control word]
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x366c03800027020f ; ISETP.GE.U32.AND P1, PT, R2, 0x2, PT ;
    dq 0x5c98078000770002 ; MOV R2, R7 ;
    dq 0x001ec400f62007b1 ; [control word]
    dq 0xeed6a00000071a08 ; LDG.E.CI.128 R8, [R26] ;
    dq 0xeed6a0000007020c ; LDG.E.CI.128 R12, [R2] ;
    dq 0xeed6a00002070210 ; LDG.E.CI.128 R16, [R2+0x20] ;
    dq 0x0002c400162007b1 ; [control word]
    dq 0xeed6a00000071c04 ; LDG.E.CI.128 R4, [R28] ;
    dq 0xeed5a00000071416 ; LDG.E.CI.64 R22, [R20] ;
    dq 0xeed5a00000871418 ; LDG.E.CI.64 R24, [R20+0x8] ;
    dq 0x001f8400fe6007f1 ; [control word]
    dq 0xe29000001f000000 ; SSY 0x440 ;
    dq 0xf0f0000034470000 ; DEPBAR.LE SB5, 0x4 ;
    dq 0x0400f0f0f0f70822 ; LOP32I.AND R34, R8, 0xf0f0f0f ;
    dq 0x001f8400fc2007e5 ; [control word]
    dq 0x3828000000470808 ; SHR.U32 R8, R8, 0x4 ;
    dq 0x53f8ff8000c7220c ; IDP.4A.U8.S8 R12, R34, R12, RZ ;
    dq 0x0400f0f0f0f70922 ; LOP32I.AND R34, R9, 0xf0f0f0f ;
    dq 0x081fc400fc2007f1 ; [control word]
    dq 0x0400f0f0f0f70823 ; LOP32I.AND R35, R8, 0xf0f0f0f ;
    dq 0x3828000000470908 ; SHR.U32 R8, R9, 0x4 ;
    dq 0x0400f0f0f0f70a09 ; LOP32I.AND R9, R10.reuse, 0xf0f0f0f ;
    dq 0x001fcc00fe0007e2 ; [control word]
    dq 0x3828000000470a0a ; SHR.U32 R10, R10, 0x4 ;
    dq 0x53f8860000d7220c ; IDP.4A.U8.S8 R12, R34, R13, R12 ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x081fc400fc2007e1 ; [control word]
    dq 0x53f8ff8001072310 ; IDP.4A.U8.S8 R16, R35, R16, RZ ;
    dq 0x0400f0f0f0f70822 ; LOP32I.AND R34, R8, 0xf0f0f0f ;
    dq 0x0400f0f0f0f70b08 ; LOP32I.AND R8, R11.reuse, 0xf0f0f0f ;
    dq 0x001fc400fc2007e1 ; [control word]
    dq 0x3828000000470b0b ; SHR.U32 R11, R11, 0x4 ;
    dq 0x0400f0f0f0f70a0d ; LOP32I.AND R13, R10, 0xf0f0f0f ;
    dq 0x53f8860000e70909 ; IDP.4A.U8.S8 R9, R9, R14, R12 ;
    dq 0x001f8c00fe2007e1 ; [control word]
    dq 0x5c2800000009050a ; @!P1 SHR.U32 R10, R5, R0 ;
    dq 0x53f8880001172210 ; IDP.4A.U8.S8 R16, R34, R17, R16 ;
    dq 0x5c2800000009060c ; @!P1 SHR.U32 R12, R6, R0 ;
    dq 0x081fc400fc2007e1 ; [control word]
    dq 0x53f8848000f7080f ; IDP.4A.U8.S8 R15, R8, R15, R9 ;
    dq 0x0400f0f0f0f70b08 ; LOP32I.AND R8, R11, 0xf0f0f0f ;
    dq 0x0400000003f90a09 ; @!P1 LOP32I.AND R9, R10.reuse, 0x3f ;
    dq 0x001fc400fc2007e1 ; [control word]
    dq 0x3800000060890a0b ; @!P1 BFE.U32 R11, R10, 0x608 ;
    dq 0x0400000003f90c0a ; @!P1 LOP32I.AND R10, R12, 0x3f ;
    dq 0x53f8880001270d12 ; IDP.4A.U8.S8 R18, R13, R18, R16 ;
    dq 0x103fc400ffa007f0 ; [control word]
    dq 0x3800000060890c0c ; @!P1 BFE.U32 R12, R12, 0x608 ;
    dq 0xf0f800000009000f ; @!P1 SYNC ;
    dq 0x5c28000000070505 ; SHR.U32 R5, R5, R0.reuse ;
    dq 0x081fc400fe8407f1 ; [control word]
    dq 0x5c2800000007060d ; SHR.U32 R13, R6, R0.reuse ;
    dq 0x5c28000000070707 ; SHR.U32 R7, R7, R0 ;
    dq 0x3800000020670506 ; BFE.U32 R6, R5.reuse, 0x206 ;
    dq 0x081fc400fc2007f1 ; [control word]
    dq 0x3800000020e7050c ; BFE.U32 R12, R5, 0x20e ;
    dq 0x382800000087070b ; SHR.U32 R11, R7, 0x8 ;
    dq 0x3800000020670d05 ; BFE.U32 R5, R13.reuse, 0x206 ;
    dq 0x001f8840fe2007e1 ; [control word]
    dq 0x3800000020e70d0d ; BFE.U32 R13, R13, 0x20e ;
    dq 0x0400000000f70709 ; LOP32I.AND R9, R7.reuse, 0xf ;
    dq 0x380000004047070a ; BFE.U32 R10, R7, 0x404 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x0400000000f70b0b ; LOP32I.AND R11, R11, 0xf ;
    dq 0x3800000040c70707 ; BFE.U32 R7, R7, 0x40c ;
    dq 0x3848000000470505 ; SHL R5, R5, 0x4 ;
    dq 0x001f8400fe2007f3 ; [control word]
    dq 0x3848000000470d0d ; SHL R13, R13, 0x4 ;
    dq 0x5c18020000b70c0b ; ISCADD R11, R12, R11, 0x4 ;
    dq 0x5c18020000970609 ; ISCADD R9, R6, R9, 0x4 ;
    dq 0x001ff400fe0007e1 ; [control word]
    dq 0x5c47020000570a0a ; LOP.OR R10, R10, R5 ;
    dq 0x5c47020000d7070c ; LOP.OR R12, R7, R13 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fc000fe200ff0 ; [control word]
    dq 0x53f8890001370808 ; IDP.4A.U8.S8 R8, R8, R19, R18 ;
    dq 0x5cb8000000970a09 ; I2F.F32.U32 R9, R9 ;
    dq 0x1c10000040070202 ; IADD32I R2.CC, R2, 0x400 ;
    dq 0x001fd400fe000711 ; [control word]
    dq 0x5cb8000000f72a0f ; I2F.F32.S32 R15, R15 ;
    dq 0x1c00000000472121 ; IADD32I R33, R33, 0x4 ;
    dq 0x5cb8000000b70a0b ; I2F.F32.U32 R11, R11 ;
    dq 0x001fc000e62007f0 ; [control word]
    dq 0x5c1008000037ff03 ; IADD.X R3, RZ, R3 ;
    dq 0x5cb8000000872a05 ; I2F.F32.S32 R5, R8 ;
    dq 0x1c10000010071414 ; IADD32I R20.CC, R20, 0x100 ;
    dq 0x001dc400fe000751 ; [control word]
    dq 0x5cb8000000a80a0a ; @!P0 I2F.F32.U32 R10, R10 ;
    dq 0x4b6c038005972117 ; ISETP.GE.U32.AND P2, PT, R33, c[0x0][0x164], PT ;
    dq 0x5cb8000000c80a0c ; @!P0 I2F.F32.U32 R12, R12 ;
    dq 0x001f8400e2800ff0 ; [control word]
    dq 0x5c68000000f70907 ; FMUL R7, R9, R15 ;
    dq 0x5ca801800047060f ; F2F.F32.F16.RZ R15, R4 ;
    dq 0x5c1008000157ff15 ; IADD.X R21, RZ, R21 ;
    dq 0x041fc402ff2007f1 ; [control word]
    dq 0x1c10000024071c1c ; IADD32I R28.CC, R28, 0x240 ;
    dq 0x5c68000000570b05 ; FMUL R5, R11, R5 ;
    dq 0x5c68000000771607 ; FMUL R7, R22, R7 ;
    dq 0x001f8c00fe2027f1 ; [control word]
    dq 0x5c68000000a81717 ; @!P0 FMUL R23, R23, R10 ;
    dq 0x5c10080001d7ff1d ; IADD.X R29, RZ, R29 ;
    dq 0x1c10000024071a1a ; IADD32I R26.CC, R26, 0x240 ;
    dq 0x011fc800e62007f0 ; [control word]
    dq 0x5980038000571805 ; FFMA R5, R24, R5, R7 ;
    dq 0x5ca8038000470607 ; F2F.F32.F16.RZ R7, R4.H1 ;
    dq 0x59800b8000c8190c ; @!P0 FFMA R12, R25, R12, R23 ;
    dq 0x001fd801fe2007f3 ; [control word]
    dq 0x5c10080001b7ff1b ; IADD.X R27, RZ, R27 ;
    dq 0x59800f0000570f1e ; FFMA R30, R15, R5, R30 ;
    dq 0x3868004100080c0c ; @!P0 FMUL R12, R12, 8 ;
    dq 0x001ff400ffa017f0 ; [control word]
    dq 0x59810f0000c8071e ; @!P0 FFMA R30, R7, -R12, R30 ;
    dq 0xe2400fffc88a000f ; @!P2 BRA 0x200 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x003fd000e3a007ed ; [control word]
    dq 0x5b6a03800ff71f07 ; ISETP.NE.U32.AND P0, PT, R31, RZ, PT ;
    dq 0xef17007cf1071e00 ; SHFL.BFLY PT, R0, R30, 0x10, 0x1f ;
    dq 0x5c58000001e70000 ; FADD R0, R0, R30 ;
    dq 0x001c7c01fe80071f ; [control word]
    dq 0xef17007cf0870002 ; SHFL.BFLY PT, R2, R0, 0x8, 0x1f ;
    dq 0x5c58000000270002 ; FADD R2, R0, R2 ;
    dq 0xef17007cf0470203 ; SHFL.BFLY PT, R3, R2, 0x4, 0x1f ;
    dq 0x003fd000e3e00ff4 ; [control word]
    dq 0x5c58000000370203 ; FADD R3, R2, R3 ;
    dq 0xef17007cf0270304 ; SHFL.BFLY PT, R4, R3, 0x2, 0x1f ;
    dq 0x5c58000000470304 ; FADD R4, R3, R4 ;
    dq 0x001fc400ffa00031 ; [control word]
    dq 0xef17007cf0170405 ; SHFL.BFLY PT, R5, R4, 0x1, 0x1f ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x4b6a038005b7ff07 ; ISETP.NE.U32.AND P0, PT, RZ, c[0x0][0x16c], PT ;
    dq 0x001fc002ff6007e1 ; [control word]
    dq 0x4bd7810005072002 ; LEA R2.CC, R32, c[0x0][0x140], 0x2 ;
    dq 0x5c58000000570405 ; FADD R5, R4, R5 ;
    dq 0x1a177f8005172003 ; LEA.HI.X R3, R32, c[0x0][0x144], RZ, 0x2 ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000108000f ; @!P0 BRA 0x640 ;
    dq 0xeed4200000070200 ; LDG.E R0, [R2] ;
    dq 0x5c58000000570005 ; FADD R5, R0, R5 ;
    dq 0x001fb800fde007f1 ; [control word]
    dq 0xeedc200000070205 ; STG.E [R2], R5 ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001f8000ffe007ff ; [control word]
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x670 ;
    dq 0x50b0000000070f00 ; NOP;
