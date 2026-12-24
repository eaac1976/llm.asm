; ============================================================================
; k_vit_attn_64.inc - SM61 SASS for k_vit_attn_64 (32 regs, 8192B smem, 1600B)
; ============================================================================
align 256
k_vit_attn_64_sm61:
    dq 0x001c5800fe0007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x4c98078005570004 ; MOV R4, c[0x0][0x154] ;
    dq 0xf0c800000217000e ; S2R R14, SR_TID.X ;
    dq 0x001fc000e6c207f0 ; [control word]
    dq 0x36007f800037041a ; XMAD R26, R4.reuse, 0x3, RZ ;
    dq 0xf0c8000002570000 ; S2R R0, SR_CTAID.X ;
    dq 0x36200d100037041a ; XMAD.PSL R26, R4.H1, 0x3, R26 ;
    dq 0x005fd801fec0075d ; [control word]
    dq 0xf0c8000002670019 ; S2R R25, SR_CTAID.Y ;
    dq 0x3828000000570e1b ; SHR.U32 R27, R14, 0x5 ;
    dq 0x5c18018001b7001b ; ISCADD R27, R0, R27, 0x3 ;
    dq 0x001f9800fc2007e1 ; [control word]
    dq 0x4b6c038005471b07 ; ISETP.GE.U32.AND P0, PT, R27, c[0x0][0x150], PT ;
    dq 0x5b007f8001a71b00 ; XMAD R0, R27, R26, RZ ;
    dq 0x5b007fa801a71b05 ; XMAD.MRG R5, R27, R26.H1, RZ ;
    dq 0x001fd400fc2007f6 ; [control word]
    dq 0x5b30001800571b00 ; XMAD.PSL.CBCC R0, R27.H1, R5.H1, R0 ;
    dq 0x5ca0040000270002 ; SEL R2, R0, R2, !P0 ;
    dq 0x0400000001f70e18 ; LOP32I.AND R24, R14, 0x1f ;
    dq 0x081fd800fec027e6 ; [control word]
    dq 0x5c18030000281902 ; @!P0 ISCADD R2, R25, R2, 0x6 ;
    dq 0x5c10000000281802 ; @!P0 IADD R2, R24, R2 ;
    dq 0x4bd7810005070200 ; LEA R0.CC, R2.reuse, c[0x0][0x140], 0x2 ;
    dq 0x001f8400fc2007f1 ; [control word]
    dq 0x1a177f8005170204 ; LEA.HI.X R4, R2, c[0x0][0x144], RZ, 0x2 ;
    dq 0x5ca0040000370002 ; SEL R2, R0, R3, !P0 ;
    dq 0x5c9807800ff70017 ; MOV R23, RZ ;
    dq 0x0002c400fc4007f3 ; [control word]
    dq 0x5c9807800ff70016 ; MOV R22, RZ ;
    dq 0x5ca0040000170403 ; SEL R3, R4, R1, !P0 ;
    dq 0xeed4200000080217 ; @!P0 LDG.E R23, [R2] ;
    dq 0x001f8400ffa000b1 ; [control word]
    dq 0xeed4200008080216 ; @!P0 LDG.E R22, [R2+0x80] ;
    dq 0x36f07f8040270e00 ; BFI R0, R14, 0x402, RZ ;
    dq 0x5c18030000071900 ; ISCADD R0, R25, R0, 0x6 ;
    dq 0x001f8400fc2007f1 ; [control word]
    dq 0x010ff8000007f015 ; MOV32I R21, 0xff800000 ;
    dq 0x3828000000470e10 ; SHR.U32 R16, R14, 0x4 ;
    dq 0x5c9807800ff70014 ; MOV R20, RZ ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5c9807800ff70013 ; MOV R19, RZ ;
    dq 0x5c9807800ff70012 ; MOV R18, RZ ;
    dq 0x010ff8000007f011 ; MOV32I R17, 0xff800000 ;
    dq 0x003f9800fc2007f1 ; [control word]
    dq 0x5c9807800ff7000f ; MOV R15, RZ ;
    dq 0x3848000000470e0e ; SHL R14, R14, 0x4 ;
    dq 0x4c1000000557000c ; IADD R12, R0, c[0x0][0x154] ;
    dq 0x001f8400fc2007f6 ; [control word]
    dq 0x5c10000000f71005 ; IADD R5, R16, R15 ;
    dq 0x4b6c03800547050f ; ISETP.GE.U32.AND P1, PT, R5, c[0x0][0x150], PT ;
    dq 0x5b00060001a70506 ; XMAD R6, R5, R26, R12 ;
    dq 0x001f8400fec007e6 ; [control word]
    dq 0x5b007fa801a70507 ; XMAD.MRG R7, R5, R26.H1, RZ ;
    dq 0x5b30031800770505 ; XMAD.PSL.CBCC R5, R5.H1, R7.H1, R6 ;
    dq 0x5ca0048000370505 ; SEL R5, R5, R3, !P1 ;
    dq 0x001fc400fc2007f5 ; [control word]
    dq 0x4c9807800557000a ; MOV R10, c[0x0][0x154] ;
    dq 0x4bd781000507051c ; LEA R28.CC, R5, c[0x0][0x140], 0x2 ;
    dq 0x5c9807800021001c ; @P1 MOV R28, R2 ;
    dq 0x001fc400fc2007f4 ; [control word]
    dq 0x3828000001e70a08 ; SHR.U32 R8, R10, 0x1e ;
    dq 0x1a177f800517051d ; LEA.HI.X R29, R5, c[0x0][0x144], RZ, 0x2 ;
    dq 0x5c9807800041001d ; @P1 MOV R29, R4 ;
    dq 0x001f8400fe2007e6 ; [control word]
    dq 0x5c18810001c70a0a ; ISCADD R10.CC, R10, R28, 0x2 ;
    dq 0x5c10080001d70809 ; IADD.X R9, R8, R29 ;
    dq 0x5ca0048000d70a0d ; SEL R13, R10, R13, !P1 ;
    dq 0x001f8400fe6007e1 ; [control word]
    dq 0x5c98078001c90002 ; @!P1 MOV R2, R28 ;
    dq 0x5c98078001d90003 ; @!P1 MOV R3, R29 ;
    dq 0x5ca0048000070900 ; SEL R0, R9, R0, !P1 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5c9807800ff70004 ; MOV R4, RZ ;
    dq 0x5c9807800ff70005 ; MOV R5, RZ ;
    dq 0x5c9807800ff70006 ; MOV R6, RZ ;
    dq 0x001f8400162007f0 ; [control word]
    dq 0x5c9807800ff70007 ; MOV R7, RZ ;
    dq 0xeed6200000090204 ; @!P1 LDG.E.128 R4, [R2] ;
    dq 0x5c9807800ff70008 ; MOV R8, RZ ;
    dq 0x001ff400fc2007e1 ; [control word]
    dq 0x5c9807800ff70009 ; MOV R9, RZ ;
    dq 0x5c9807800ff7000a ; MOV R10, RZ ;
    dq 0x5c9807800ff7000b ; MOV R11, RZ ;
    dq 0x0002c400fc400fe1 ; [control word]
    dq 0x5c98078000d90002 ; @!P1 MOV R2, R13 ;
    dq 0x5c98078000090003 ; @!P1 MOV R3, R0 ;
    dq 0xeed6200000090208 ; @!P1 LDG.E.128 R8, [R2] ;
    dq 0x003f8400ffa007e1 ; [control word]
    dq 0x384800000027181e ; SHL R30, R24, 0x2 ;
    dq 0x010ff8000007f01f ; MOV32I R31, 0xff800000 ;
    dq 0x4c12000005470f03 ; IADD R3, -R15, c[0x0][0x150] ;
    dq 0x001fcc00fc2007f5 ; [control word]
    dq 0x5c98078001c70002 ; MOV R2, R28 ;
    dq 0x3820038001070303 ; IMNMX.U32 R3, R3, 0x10, PT ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x003f8420fe2000f1 ; [control word]
    dq 0xef5e000000070e04 ; STS.128 [R14], R4 ;
    dq 0xef5e000100070e08 ; STS.128 [R14+0x1000], R8 ;
    dq 0x5c9807800ff70005 ; MOV R5, RZ ;
    dq 0x001fd400ffe007e1 ; [control word]
    dq 0x5c98078001d70004 ; MOV R4, R29 ;
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x001fe400e22007f0 ; [control word]
    dq 0x5b6a03800057180f ; ISETP.NE.U32.AND P1, PT, R24, R5, PT ;
    dq 0xef4c100000071e06 ; LDS.U.32 R6, [R30] ;
    dq 0x1c00000000170505 ; IADD32I R5, R5, 0x1 ;
    dq 0x005f9001fcc0073d ; [control word]
    dq 0xef4c100008071e07 ; LDS.U.32 R7, [R30+0x80] ;
    dq 0x5c68000001770608 ; FMUL R8, R6, R23 ;
    dq 0x5980040001670707 ; FFMA R7, R7, R22, R8 ;
    dq 0x001c7c01fc80071f ; [control word]
    dq 0xef17007cf1070706 ; SHFL.BFLY PT, R6, R7, 0x10, 0x1f ;
    dq 0x5c58000000670706 ; FADD R6, R7, R6 ;
    dq 0xef17007cf0870608 ; SHFL.BFLY PT, R8, R6, 0x8, 0x1f ;
    dq 0x003f9000e3e00fe4 ; [control word]
    dq 0x5c58000000870608 ; FADD R8, R6, R8 ;
    dq 0xef17007cf0470809 ; SHFL.BFLY PT, R9, R8, 0x4, 0x1f ;
    dq 0x5c58000000970809 ; FADD R9, R8, R9 ;
    dq 0x001c4401fc80071f ; [control word]
    dq 0xef17007cf027090a ; SHFL.BFLY PT, R10, R9, 0x2, 0x1f ;
    dq 0x5c58000000a7090a ; FADD R10, R9, R10 ;
    dq 0xef17007cf0170a0b ; SHFL.BFLY PT, R11, R10, 0x1, 0x1f ;
    dq 0x003f9800ffa007ed ; [control word]
    dq 0x5b6c038000370517 ; ISETP.GE.U32.AND P2, PT, R5, R3, PT ;
    dq 0x1c00000010071e1e ; IADD32I R30, R30, 0x100 ;
    dq 0x5c58000000b70a0b ; FADD R11, R10, R11 ;
    dq 0x001fc040fe2007f6 ; [control word]
    dq 0x4c68000005670b1c ; FMUL R28, R11, c[0x0][0x158] ;
    dq 0x5c60078001f71c1f ; FMNMX R31, R28.reuse, R31, !PT ;
    dq 0x5ca0048001171c11 ; SEL R17, R28, R17, !P1 ;
    dq 0x001f9800fcc007fd ; [control word]
    dq 0xe2400ffff10a000f ; @!P2 BRA 0x340 ;
    dq 0x5c60078001571f1f ; FMNMX R31, R31, R21, !PT ;
    dq 0x5c59000001571f05 ; FADD R5, -R31, R21 ;
    dq 0x001c4400fc4007f6 ; [control word]
    dq 0x1e03fb8aa3b70505 ; FMUL32I R5, R5, 1.4426950216293334961 ;
    dq 0x5c90008000570006 ; RRO.EX2 R6, R5 ;
    dq 0x5080000000270605 ; MUFU.EX2 R5, R6 ;
    dq 0x003f8400ffa007e1 ; [control word]
    dq 0x5c9807800ff7000a ; MOV R10, RZ ;
    dq 0x5c98078001f70015 ; MOV R21, R31 ;
    dq 0x5c68000001470514 ; FMUL R20, R5, R20 ;
    dq 0x001f9800fe2007e1 ; [control word]
    dq 0x5c68000001370513 ; FMUL R19, R5, R19 ;
    dq 0x5c68000001270512 ; FMUL R18, R5, R18 ;
    dq 0x3818010100071805 ; ISCADD R5, R24, 0x1000, 0x2 ;
    dq 0x000e4400ea200031 ; [control word]
    dq 0xef17007c20a71106 ; SHFL.IDX PT, R6, R17, R10, 0x1f ;
    dq 0xef4c100000070508 ; LDS.U.32 R8, [R5] ;
    dq 0xef4c100008070507 ; LDS.U.32 R7, [R5+0x80] ;
    dq 0x011f8400fe200ff6 ; [control word]
    dq 0x1c00000000170a0a ; IADD32I R10, R10, 0x1 ;
    dq 0x5b6c038000370a0f ; ISETP.GE.U32.AND P1, PT, R10, R3, PT ;
    dq 0x1c00000010070505 ; IADD32I R5, R5, 0x100 ;
    dq 0x001fc800fec017f6 ; [control word]
    dq 0x5c59000000671506 ; FADD R6, -R21, R6 ;
    dq 0x1e03fb8aa3b70606 ; FMUL32I R6, R6, 1.4426950216293334961 ;
    dq 0x5c90008000670006 ; RRO.EX2 R6, R6 ;
    dq 0x081fc444fe20075d ; [control word]
    dq 0x5080000000270609 ; MUFU.EX2 R9, R6 ;
    dq 0x5980098000870913 ; FFMA R19, R9.reuse, R8, R19 ;
    dq 0x5c58000001470914 ; FADD R20, R9.reuse, R20 ;
    dq 0x001fc000ffa087f0 ; [control word]
    dq 0x5980090000770912 ; FFMA R18, R9, R7, R18 ;
    dq 0xe2400ffff689000f ; @!P1 BRA 0x4a0 ;
    dq 0x1c00000001070f0f ; IADD32I R15, R15, 0x10 ;
    dq 0x001fb400fea007ff ; [control word]
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x4b6c038005470f0f ; ISETP.GE.U32.AND P1, PT, R15, c[0x0][0x150], PT ;
    dq 0x001fbc00fde007fd ; [control word]
    dq 0xe2400fffc109000f ; @!P1 BRA 0x180 ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x081fc000ffa007e4 ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x4e007f8005571b00 ; XMAD R0, R27.reuse, c[0x0] [0x154], RZ ;
    dq 0x001fd800fcc00711 ; [control word]
    dq 0x5080000000471414 ; MUFU.RCP R20, R20 ;
    dq 0x4f107f8005571b02 ; XMAD.MRG R2, R27, c[0x0] [0x154].H1, RZ ;
    dq 0x5b30001800271b1b ; XMAD.PSL.CBCC R27, R27.H1, R2.H1, R0 ;
    dq 0x001f8400fec007e6 ; [control word]
    dq 0x5c18030001b7191b ; ISCADD R27, R25, R27, 0x6 ;
    dq 0x5c10000001b7181b ; IADD R27, R24, R27 ;
    dq 0x4bd7810005271b02 ; LEA R2.CC, R27, c[0x0][0x148], 0x2 ;
    dq 0x001f8800fe800fe1 ; [control word]
    dq 0x5c68000001471313 ; FMUL R19, R19, R20 ;
    dq 0x5c68000001471200 ; FMUL R0, R18, R20 ;
    dq 0x1a177f8005371b03 ; LEA.HI.X R3, R27, c[0x0][0x14c], RZ, 0x2 ;
    dq 0x001fac00fe8007f1 ; [control word]
    dq 0xeedc200000070213 ; STG.E [R2], R19 ;
    dq 0xeedc200008070200 ; STG.E [R2+0x80], R0 ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001f8000ffe007ff ; [control word]
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x630 ;
    dq 0x50b0000000070f00 ; NOP;
