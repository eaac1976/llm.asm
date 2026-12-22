; ============================================================================
; rmsnorm_quant_q8_batch_sm61.inc - SM61 SASS for k_rmsnorm_quant_q8_batch
; Generated from rmsnorm_quant_q8_batch_sm61.ptx (0 c[0x2])
; ============================================================================
align 256
k_rmsnorm_quant_q8_batch_sm61:
    dq 0x001c4400fe0007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x4c98078005870002 ; MOV R2, c[0x0][0x160] ;
    dq 0xf0c8000002570005 ; S2R R5, SR_CTAID.X ;
    dq 0x043fb400f64007e2 ; [control word]
    dq 0x4c98078005970003 ; MOV R3, c[0x0][0x164] ;
    dq 0xeed4200001070202 ; LDG.E R2, [R2+0x10] ;
    dq 0x5b6c038000270507 ; ISETP.GE.U32.AND P0, PT, R5, R2, PT ;
    dq 0x001f9000fde007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001c4400fe0007fd ; [control word]
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x4c98078005a70014 ; MOV R20, c[0x0][0x168] ;
    dq 0xf0c8000002170009 ; S2R R9, SR_TID.X ;
    dq 0x001f8400fe2207f0 ; [control word]
    dq 0x4e007f8005a70502 ; XMAD R2, R5.reuse, c[0x0] [0x168], RZ ;
    dq 0xe290000040800000 ; SSY 0x4a0 ;
    dq 0x4e007f8005a7050e ; XMAD R14, R5, c[0x0] [0x168], RZ ;
    dq 0x001f8400fc2007f3 ; [control word]
    dq 0x4f107f8005a70503 ; XMAD.MRG R3, R5, c[0x0] [0x168].H1, RZ ;
    dq 0x3828000000571400 ; SHR.U32 R0, R20, 0x5 ;
    dq 0x4e107f8005a70510 ; XMAD R16, R5, c[0x0] [0x168].H1, RZ ;
    dq 0x001f8800fc2007e1 ; [control word]
    dq 0x4e307f8005a70506 ; XMAD R6, R5.H1, c[0x0] [0x168].H1, RZ ;
    dq 0x4e28010005a70507 ; XMAD.CHI R7, R5.H1, c[0x0] [0x168], R2 ;
    dq 0x5b3007180037050e ; XMAD.PSL.CBCC R14, R5.H1, R3.H1, R14 ;
    dq 0x001fc400fc2007e1 ; [control word]
    dq 0x5b007f8000070502 ; XMAD R2, R5, R0, RZ ;
    dq 0x5b007f800057000d ; XMAD R13, R0, R5, RZ ;
    dq 0x5b007fa800570003 ; XMAD.MRG R3, R0, R5.H1, RZ ;
    dq 0x001fc400fc4007e1 ; [control word]
    dq 0x5cc0032001070710 ; IADD3.RS R16, R7, R16, R6 ;
    dq 0x5b007f8800070504 ; XMAD R4, R5, R0.H1, RZ ;
    dq 0x5b28010000070506 ; XMAD.CHI R6, R5.H1, R0, R2 ;
    dq 0x001fc400fc2007e1 ; [control word]
    dq 0x4bd7810005470e02 ; LEA R2.CC, R14, c[0x0][0x150], 0x2 ;
    dq 0x5b207f8800070505 ; XMAD R5, R5.H1, R0.H1, RZ ;
    dq 0x5b3006980037000d ; XMAD.PSL.CBCC R13, R0.H1, R3.H1, R13 ;
    dq 0x001fc400fe200ff3 ; [control word]
    dq 0x4b6c038005a70907 ; ISETP.GE.U32.AND P0, PT, R9, c[0x0][0x168], PT ;
    dq 0x1a17080005570e03 ; LEA.HI.X R3, R14, c[0x0][0x154], R16, 0x2 ;
    dq 0x5cc002a000470604 ; IADD3.RS R4, R6, R4, R5 ;
    dq 0x001f8400fc2207f6 ; [control word]
    dq 0x4bd7810005270d0c ; LEA R12.CC, R13.reuse, c[0x0][0x148], 0x2 ;
    dq 0x1a17020005370d0d ; LEA.HI.X R13, R13, c[0x0][0x14c], R4, 0x2 ;
    dq 0x4c10800005070e0e ; IADD R14.CC, R14, c[0x0][0x140] ;
    dq 0x001f8c00fc2007f1 ; [control word]
    dq 0x5c9807800ff70008 ; MOV R8, RZ ;
    dq 0x3828000000570911 ; SHR.U32 R17, R9, 0x5 ;
    dq 0x0400000001f7090f ; LOP32I.AND R15, R9, 0x1f ;
    dq 0x001fc000fec007f0 ; [control word]
    dq 0x4c10080005171010 ; IADD.X R16, R16, c[0x0][0x144] ;
    dq 0xe24000002e00000f ; @P0 BRA 0x498 ;
    dq 0x4b6c038005a7090f ; ISETP.GE.U32.AND P1, PT, R9, c[0x0][0x168], PT ;
    dq 0x001f9840fe2007ed ; [control word]
    dq 0xe29000001b000000 ; SSY 0x380 ;
    dq 0x3828000001e10905 ; @P1 SHR.U32 R5, R9.reuse, 0x1e ;
    dq 0x5c18810000210904 ; @P1 ISCADD R4.CC, R9, R2, 0x2 ;
    dq 0x001fd800f62007e2 ; [control word]
    dq 0x5c10080000310505 ; @P1 IADD.X R5, R5, R3 ;
    dq 0xeed4200000010405 ; @P1 LDG.E R5, [R4] ;
    dq 0x1c00000010010909 ; @P1 IADD32I R9, R9, 0x100 ;
    dq 0x001fec00fc2007e1 ; [control word]
    dq 0x4b6c038005a70907 ; ISETP.GE.U32.AND P0, PT, R9, c[0x0][0x168], PT ;
    dq 0x4c12000005a70906 ; IADD R6, -R9, c[0x0][0x168] ;
    dq 0x50900380e0079017 ; PSETP.AND.AND P2, PT, !P1, PT, PT ;
    dq 0x001ff420fe0007ed ; [control word]
    dq 0x3666200030070607 ; ISETP.LE.U32.OR P0, PT, R6, 0x300, P0 ;
    dq 0x5980040000510508 ; @P1 FFMA R8, R5, R5, R8 ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f8400fd8007f1 ; [control word]
    dq 0x50900380e007f017 ; PSETP.AND.AND P2, PT, !PT, PT, PT ;
    dq 0x1c0fffffd0071414 ; IADD32I R20, R20, -0x300 ;
    dq 0x3828000001e70906 ; SHR.U32 R6, R9, 0x1e ;
    dq 0x001fd000fc2207f1 ; [control word]
    dq 0x1c00000010070904 ; IADD32I R4, R9.reuse, 0x100 ;
    dq 0x5c18810000270912 ; ISCADD R18.CC, R9, R2, 0x2 ;
    dq 0x1c00000020070907 ; IADD32I R7, R9, 0x200 ;
    dq 0x001fc000fe4007e1 ; [control word]
    dq 0x3828000001e70405 ; SHR.U32 R5, R4, 0x1e ;
    dq 0x5c10080000370613 ; IADD.X R19, R6, R3 ;
    dq 0x5c18810000270404 ; ISCADD R4.CC, R4, R2, 0x2 ;
    dq 0x001f9000fc2007b1 ; [control word]
    dq 0xeed4200000071212 ; LDG.E R18, [R18] ;
    dq 0x3828000001e7070a ; SHR.U32 R10, R7, 0x1e ;
    dq 0x1c0000003007090b ; IADD32I R11, R9, 0x300 ;
    dq 0x001ec400fe0007f2 ; [control word]
    dq 0x5c10080000370505 ; IADD.X R5, R5, R3 ;
    dq 0x5c18810000270706 ; ISCADD R6.CC, R7, R2, 0x2 ;
    dq 0xeed4200000070405 ; LDG.E R5, [R4] ;
    dq 0x001fc080fe4007e5 ; [control word]
    dq 0x3828000001e70b15 ; SHR.U32 R21, R11, 0x1e ;
    dq 0x5c10080000370a07 ; IADD.X R7, R10, R3.reuse ;
    dq 0x5c18810000270b0a ; ISCADD R10.CC, R11, R2, 0x2 ;
    dq 0x001ec400fc4007b6 ; [control word]
    dq 0xeed4200000070606 ; LDG.E R6, [R6] ;
    dq 0x5c1008000037150b ; IADD.X R11, R21, R3 ;
    dq 0xeed4200000070a0a ; LDG.E R10, [R10] ;
    dq 0x001fcc00fda007f6 ; [control word]
    dq 0x1c00000040070909 ; IADD32I R9, R9, 0x400 ;
    dq 0x5b6c038001470907 ; ISETP.GE.U32.AND P0, PT, R9, R20, PT ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x041f9800fcc007e6 ; [control word]
    dq 0x5980040001271208 ; FFMA R8, R18, R18, R8 ;
    dq 0x5980040000570508 ; FFMA R8, R5, R5, R8 ;
    dq 0x5980040000670608 ; FFMA R8, R6, R6, R8 ;
    dq 0x001ff400ffa007f0 ; [control word]
    dq 0x5980040000a70a08 ; FFMA R8, R10, R10, R8 ;
    dq 0xe2400fffee08000f ; @!P0 BRA 0x258 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb000fe2207f0 ; [control word]
    dq 0x4b6c038005a70907 ; ISETP.GE.U32.AND P0, PT, R9.reuse, c[0x0][0x168], PT ;
    dq 0xe29000000b800000 ; SSY 0x450 ;
    dq 0x4c12000005a70904 ; IADD R4, -R9, c[0x0][0x168] ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x3666200010070407 ; ISETP.LE.U32.OR P0, PT, R4, 0x100, P0 ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x3828000001e70905 ; SHR.U32 R5, R9, 0x1e ;
    dq 0x001f8400fea207f1 ; [control word]
    dq 0x1c00000010070907 ; IADD32I R7, R9.reuse, 0x100 ;
    dq 0x5c18810000270904 ; ISCADD R4.CC, R9, R2, 0x2 ;
    dq 0x3828000001e7070a ; SHR.U32 R10, R7, 0x1e ;
    dq 0x001ed800fe0407f2 ; [control word]
    dq 0x5c10080000370505 ; IADD.X R5, R5, R3.reuse ;
    dq 0x5c18810000270706 ; ISCADD R6.CC, R7, R2, 0x2 ;
    dq 0xeed4200000070405 ; LDG.E R5, [R4] ;
    dq 0x001f8400f62007e2 ; [control word]
    dq 0x5c10080000370a07 ; IADD.X R7, R10, R3 ;
    dq 0xeed4200000070606 ; LDG.E R6, [R6] ;
    dq 0x50900380e007f017 ; PSETP.AND.AND P2, PT, !PT, PT, PT ;
    dq 0x001fc020fcc007ec ; [control word]
    dq 0x1c00000020070909 ; IADD32I R9, R9, 0x200 ;
    dq 0x5980040000570508 ; FFMA R8, R5, R5, R8 ;
    dq 0x5980040000670608 ; FFMA R8, R6, R6, R8 ;
    dq 0x001ff400fda007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x4b5c838005a709ff ; ISET.GE.U32.AND RZ.CC, R9, c[0x0][0x168], PT ;
    dq 0xe2400000038a000d ; @!P2 BRA CC.NEU, 0x498 ;
    dq 0x001f8800fcc207f1 ; [control word]
    dq 0x3828000001e70905 ; SHR.U32 R5, R9.reuse, 0x1e ;
    dq 0x5c18810000270904 ; ISCADD R4.CC, R9, R2, 0x2 ;
    dq 0x5c10080000370505 ; IADD.X R5, R5, R3 ;
    dq 0x001ff420fcc007b5 ; [control word]
    dq 0xeed4200000070405 ; LDG.E R5, [R4] ;
    dq 0x5980040000570508 ; FFMA R8, R5, R5, R8 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400e22007f0 ; [control word]
    dq 0x5b6a03800ff70f0f ; ISETP.NE.U32.AND P1, PT, R15, RZ, PT ;
    dq 0xef17007cf1070805 ; SHFL.BFLY PT, R5, R8, 0x10, 0x1f ;
    dq 0x5b6c038000071107 ; ISETP.GE.U32.AND P0, PT, R17, R0, PT ;
    dq 0x001c7c01fe8007fd ; [control word]
    dq 0x3848000000291114 ; @!P1 SHL R20, R17, 0x2 ;
    dq 0x5c58000000870505 ; FADD R5, R5, R8 ;
    dq 0xef17007cf0870504 ; SHFL.BFLY PT, R4, R5, 0x8, 0x1f ;
    dq 0x003fd000e3e00ff4 ; [control word]
    dq 0x5c58000000470509 ; FADD R9, R5, R4 ;
    dq 0xef17007cf0470904 ; SHFL.BFLY PT, R4, R9, 0x4, 0x1f ;
    dq 0x5c58000000470912 ; FADD R18, R9, R4 ;
    dq 0x001c7c01fe80071f ; [control word]
    dq 0xef17007cf0271204 ; SHFL.BFLY PT, R4, R18, 0x2, 0x1f ;
    dq 0x5c58000000471213 ; FADD R19, R18, R4 ;
    dq 0xef17007cf0171304 ; SHFL.BFLY PT, R4, R19, 0x1, 0x1f ;
    dq 0x001ffc00fe200fe4 ; [control word]
    dq 0x5c58000000471315 ; FADD R21, R19, R4 ;
    dq 0xef5c000000091415 ; @!P1 STS [R20], R21 ;
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0x001cfc00e22007f5 ; [control word]
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0xef4e10000007ff04 ; LDS.U.128 R4, [RZ] ;
    dq 0xef4e10000107ff08 ; LDS.U.128 R8, [0x10] ;
    dq 0x001fc400fec00ff6 ; [control word]
    dq 0x5c58000000570404 ; FADD R4, R4, R5 ;
    dq 0x5c58000000670404 ; FADD R4, R4, R6 ;
    dq 0x5c58000000770407 ; FADD R7, R4, R7 ;
    dq 0x001fd802fec007e5 ; [control word]
    dq 0x4c98078005c70004 ; MOV R4, c[0x0][0x170] ;
    dq 0x5c58000000870707 ; FADD R7, R7, R8 ;
    dq 0x5c58000000970707 ; FADD R7, R7, R9 ;
    dq 0x001fc000fec007f6 ; [control word]
    dq 0x5c58000000a7070a ; FADD R10, R7, R10 ;
    dq 0x5c58000000b70a0a ; FADD R10, R10, R11 ;
    dq 0x5180020005b70a04 ; FFMA R4, R10, R4, c[0x0][0x16c] ;
    dq 0x003fd800e24007fd ; [control word]
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x5080000000570404 ; MUFU.RSQ R4, R4 ;
    dq 0x5c18028000f71105 ; ISCADD R5, R17, R15, 0x5 ;
    dq 0x001f9800fca207f1 ; [control word]
    dq 0x3848000000270508 ; SHL R8, R5.reuse, 0x2 ;
    dq 0x3828000001e70509 ; SHR.U32 R9, R5, 0x1e ;
    dq 0x5c10800000270806 ; IADD R6.CC, R8, R2 ;
    dq 0x001ed800fe0007e2 ; [control word]
    dq 0x5c10080000370907 ; IADD.X R7, R9, R3 ;
    dq 0x4c10800005670808 ; IADD R8.CC, R8, c[0x0][0x158] ;
    dq 0xeed4200000070606 ; LDG.E R6, [R6] ;
    dq 0x043f9800f6a007e2 ; [control word]
    dq 0x4c10080005770909 ; IADD.X R9, R9, c[0x0][0x15c] ;
    dq 0xeed4200000070808 ; LDG.E R8, [R8] ;
    dq 0x5c6800000067040a ; FMUL R10, R4, R6 ;
    dq 0x001c7c00fc8007e6 ; [control word]
    dq 0x5c68000000a7080a ; FMUL R10, R8, R10 ;
    dq 0x5c5860000ff70a16 ; FADD R22, |R10|, -RZ ;
    dq 0xef17007cf107160b ; SHFL.BFLY PT, R11, R22, 0x10, 0x1f ;
    dq 0x003f9000e3e00fe4 ; [control word]
    dq 0x5c60478000b70a0b ; FMNMX R11, |R10|, R11, !PT ;
    dq 0xef17007cf0870b12 ; SHFL.BFLY PT, R18, R11, 0x8, 0x1f ;
    dq 0x5c60078001270b12 ; FMNMX R18, R11, R18, !PT ;
    dq 0x001c7c01fc80071f ; [control word]
    dq 0xef17007cf0471213 ; SHFL.BFLY PT, R19, R18, 0x4, 0x1f ;
    dq 0x5c60078001371213 ; FMNMX R19, R18, R19, !PT ;
    dq 0xef17007cf0271306 ; SHFL.BFLY PT, R6, R19, 0x2, 0x1f ;
    dq 0x003f8800e3e00fe4 ; [control word]
    dq 0x5c60078000671314 ; FMNMX R20, R19, R6, !PT ;
    dq 0xef17007cf0171406 ; SHFL.BFLY PT, R6, R20, 0x1, 0x1f ;
    dq 0x5c60078000671415 ; FMNMX R21, R20, R6, !PT ;
    dq 0x001fc401fcc0071d ; [control word]
    dq 0x5080000000471506 ; MUFU.RCP R6, R21 ;
    dq 0x5ba40a800ff70606 ; FCMP R6, R6, RZ, R21 ;
    dq 0x38680042fe070607 ; FMUL R7, R6, 127 ;
    dq 0x001c4400fc4007e5 ; [control word]
    dq 0x3828000001e91108 ; @!P1 SHR.U32 R8, R17, 0x1e ;
    dq 0x5c68000000770a0a ; FMUL R10, R10, R7 ;
    dq 0x5cb0000000a71a0a ; F2I.S32.F32 R10, R10 ;
    dq 0x001f8400fec007e1 ; [control word]
    dq 0x5c18810000c91106 ; @!P1 ISCADD R6.CC, R17, R12, 0x2 ;
    dq 0x1c00000000871111 ; IADD32I R17, R17, 0x8 ;
    dq 0x5b6c038000071107 ; ISETP.GE.U32.AND P0, PT, R17, R0, PT ;
    dq 0x003f8400fe2007e1 ; [control word]
    dq 0x5c10080000d90807 ; @!P1 IADD.X R7, R8, R13 ;
    dq 0x5c10800000e70508 ; IADD R8.CC, R5, R14 ;
    dq 0x3821038007f70a05 ; IMNMX R5, R10, 0x7f, PT ;
    dq 0x001f8800fe2007e4 ; [control word]
    dq 0x1e03c01020471515 ; FMUL32I R21, R21, 0.0078740157186985015869 ;
    dq 0x5c1008000107ff09 ; IADD.X R9, RZ, R16 ;
    dq 0x392107fff8170505 ; IMNMX R5, R5, -0x7f, !PT ;
    dq 0x001ff4001e2000f1 ; [control word]
    dq 0xeed9200000070805 ; STG.E.S8 [R8], R5 ;
    dq 0xeedc200000090615 ; @!P1 STG.E [R6], R21 ;
    dq 0xe2400fffe588000f ; @!P0 BRA 0x5d8 ;
    dq 0x001f8000ffe007ff ; [control word]
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x790 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
