; ============================================================================
; matvec_q6_k_q8_1_sm61.inc - SM61 SASS for k_matvec_q6_k_q8_1
; Generated from /tmp/inst_matvec_q6_k_q8_1.cubin (5824 bytes)
; ============================================================================
align 256
k_matvec_q6_k_q8_1_sm61:
    dq 0x001cfc00e22007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0xf0c800000217000f ; S2R R15, SR_TID.X ;
    dq 0xf0c8000002570000 ; S2R R0, SR_CTAID.X ;
    dq 0x001fb402fec00ff6 ; [control word]
    dq 0x3828000000570f0e ; SHR.U32 R14, R15, 0x5 ;
    dq 0x5c18010000e7000e ; ISCADD R14, R0, R14, 0x2 ;
    dq 0x4b6c038005670e07 ; ISETP.GE.U32.AND P0, PT, R14, c[0x0][0x158], PT ;
    dq 0x001f9800ffa007eb ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x4c98078005870000 ; MOV R0, c[0x0][0x160] ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5b007f8000070e05 ; XMAD R5, R14, R0, RZ ;
    dq 0x5b007f8000070e03 ; XMAD R3, R14, R0, RZ ;
    dq 0x5b007fa800070e04 ; XMAD.MRG R4, R14, R0.H1, RZ ;
    dq 0x001f8400fc4007e1 ; [control word]
    dq 0x5b007f8800070e02 ; XMAD R2, R14, R0.H1, RZ ;
    dq 0x4c98078005770008 ; MOV R8, c[0x0][0x15c] ;
    dq 0x5b28028000070e05 ; XMAD.CHI R5, R14.H1, R0, R5 ;
    dq 0x001f8400fe2007f6 ; [control word]
    dq 0x5b207f8800070e00 ; XMAD R0, R14.H1, R0.H1, RZ ;
    dq 0x5cc0002000270505 ; IADD3.RS R5, R5, R2, R0 ;
    dq 0x3828000000870800 ; SHR.U32 R0, R8, 0x8 ;
    dq 0x001f8c00fc2007e1 ; [control word]
    dq 0x0400000001f70f0f ; LOP32I.AND R15, R15, 0x1f ;
    dq 0x010000000c07f007 ; MOV32I R7, 0xc0 ;
    dq 0x010000000c07f009 ; MOV32I R9, 0xc0 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x36007f800c070002 ; XMAD R2, R0, 0xc0, RZ ;
    dq 0x5b30019800470e04 ; XMAD.PSL.CBCC R4, R14.H1, R4.H1, R3 ;
    dq 0x010000000d07f00b ; MOV32I R11, 0xd0 ;
    dq 0x001f8400fe2007e1 ; [control word]
    dq 0x010000000d07f00d ; MOV32I R13, 0xd0 ;
    dq 0x36007f800d070006 ; XMAD R6, R0, 0xd0, RZ ;
    dq 0x3828000000470f03 ; SHR.U32 R3, R15, 0x4 ;
    dq 0x001f8400fc2007f1 ; [control word]
    dq 0x5b007f8800770007 ; XMAD R7, R0, R7.H1, RZ ;
    dq 0x3800000010370f10 ; BFE.U32 R16, R15, 0x103 ;
    dq 0x5b207f8800970009 ; XMAD R9, R0.H1, R9.H1, RZ ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x362801000c070002 ; XMAD.CHI R2, R0.H1, 0xc0, R2 ;
    dq 0x5b007f8800b7000b ; XMAD R11, R0, R11.H1, RZ ;
    dq 0x5b207f8800d7000d ; XMAD R13, R0.H1, R13.H1, RZ ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x362803000d070012 ; XMAD.CHI R18, R0.H1, 0xd0, R6 ;
    dq 0x5c1801000107030a ; ISCADD R10, R3, R16, 0x2 ;
    dq 0x4c10800005270406 ; IADD R6.CC, R4, c[0x0][0x148] ;
    dq 0x001fc400fe4007e1 ; [control word]
    dq 0x5cc004a00077020c ; IADD3.RS R12, R2, R7, R9 ;
    dq 0x36007f800c070009 ; XMAD R9, R0, 0xc0, RZ ;
    dq 0x5cc006a000b71212 ; IADD3.RS R18, R18, R11, R13 ;
    dq 0x001f8400fe2007e1 ; [control word]
    dq 0x3828000001d70a0b ; SHR.U32 R11, R10, 0x1d ;
    dq 0x4c10080005370507 ; IADD.X R7, R5, c[0x0][0x14c] ;
    dq 0x4c18818005a70a0a ; ISCADD R10.CC, R10, c[0x0][0x168], 0x3 ;
    dq 0x001f8c00fc2007e1 ; [control word]
    dq 0x362004900c070011 ; XMAD.PSL R17, R0.H1, 0xc0, R9 ;
    dq 0x36007f800d070005 ; XMAD R5, R0, 0xd0, RZ ;
    dq 0x0400000000770f02 ; LOP32I.AND R2, R15, 0x7 ;
    dq 0x001fc400fc2007e1 ; [control word]
    dq 0x4c10080005b70b0b ; IADD.X R11, R11, c[0x0][0x16c] ;
    dq 0x5c10800000671111 ; IADD R17.CC, R17, R6 ;
    dq 0x362002900d07000d ; XMAD.PSL R13, R0.H1, 0xd0, R5 ;
    dq 0x001f8400fc6007f1 ; [control word]
    dq 0x5c18020000270309 ; ISCADD R9, R3, R2, 0x4 ;
    dq 0x3828000000270204 ; SHR.U32 R4, R2, 0x2 ;
    dq 0x5c10080000770c1b ; IADD.X R27, R12, R7 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c10800000670d0c ; IADD R12.CC, R13, R6 ;
    dq 0x5c18008001070909 ; ISCADD R9, R9, R16, 0x1 ;
    dq 0x5c18018000470305 ; ISCADD R5, R3, R4, 0x3 ;
    dq 0x001fc400fe2007e3 ; [control word]
    dq 0x3848000000270204 ; SHL R4, R2, 0x2 ;
    dq 0x5c1008000077120d ; IADD.X R13, R18, R7 ;
    dq 0x4c18810005470902 ; ISCADD R2.CC, R9, c[0x0][0x150], 0x2 ;
    dq 0x001fc4c0fe2007f1 ; [control word]
    dq 0x5c1800800057101a ; ISCADD R26, R16, R5, 0x1 ;
    dq 0x5c18030000470305 ; ISCADD R5, R3.reuse, R4.reuse, 0x6 ;
    dq 0x3828000001f70808 ; SHR.U32 R8, R8, 0x1f ;
    dq 0x001fc400fc2007e2 ; [control word]
    dq 0x5c18028000470304 ; ISCADD R4, R3, R4, 0x5 ;
    dq 0x4c1008000557ff03 ; IADD.X R3, RZ, c[0x0][0x154] ;
    dq 0x5c10800001171a1a ; IADD R26.CC, R26, R17 ;
    dq 0x001fc400fc2007e1 ; [control word]
    dq 0x5c18028000571005 ; ISCADD R5, R16, R5, 0x5 ;
    dq 0x1c00000000770809 ; IADD32I R9, R8, 0x7 ;
    dq 0x1c00000000f70811 ; IADD32I R17, R8, 0xf ;
    dq 0x001fc400fc2007e2 ; [control word]
    dq 0x366c038000270007 ; ISETP.GE.U32.AND P0, PT, R0, 0x2, PT ;
    dq 0x5c10080001b7ff1b ; IADD.X R27, RZ, R27 ;
    dq 0x5c10800000670508 ; IADD R8.CC, R5, R6 ;
    dq 0x001f8c00fe2007e1 ; [control word]
    dq 0x5c18040000970913 ; ISCADD R19, R9, R9, 0x8 ;
    dq 0x1c00000008070404 ; IADD32I R4, R4, 0x80 ;
    dq 0x5c18040001171112 ; ISCADD R18, R17, R17, 0x8 ;
    dq 0x001f8400fc2007f1 ; [control word]
    dq 0x5c1008000077ff09 ; IADD.X R9, RZ, R7 ;
    dq 0x3848000000571313 ; SHL R19, R19, 0x5 ;
    dq 0x5c10800000670406 ; IADD R6.CC, R4, R6 ;
    dq 0x001f8400fc6007e1 ; [control word]
    dq 0x5c9807800ff70011 ; MOV R17, RZ ;
    dq 0x3600091000171212 ; XMAD.PSL R18, R18, 0x1, R18 ;
    dq 0x3600099000171313 ; XMAD.PSL R19, R19, 0x1, R19 ;
    dq 0x001fc000fec007f0 ; [control word]
    dq 0x5c1008000077ff07 ; IADD.X R7, RZ, R7 ;
    dq 0xe24000003888000f ; @!P0 BRA 0x6e0 ;
    dq 0x5c98078000a70004 ; MOV R4, R10 ;
    dq 0x001ec400fe0007b1 ; [control word]
    dq 0xeed4200000070619 ; LDG.E R25, [R6] ;
    dq 0x5c98078000b70005 ; MOV R5, R11 ;
    dq 0xeed420000c070616 ; LDG.E R22, [R6+0xc0] ;
    dq 0x001fc000fe2007f0 ; [control word]
    dq 0x5b6a03800ff71007 ; ISETP.NE.U32.AND P0, PT, R16, RZ, PT ;
    dq 0xeed4200000070825 ; LDG.E R37, [R8] ;
    dq 0x1c0fffffffe70000 ; IADD32I R0, R0, -0x2 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0xeed4200000070224 ; LDG.E R36, [R2] ;
    dq 0xeed420000c070823 ; LDG.E R35, [R8+0xc0] ;
    dq 0xeed4200010070220 ; LDG.E R32, [R2+0x100] ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0xeed4200004070221 ; LDG.E R33, [R2+0x40] ;
    dq 0xeed1200000071a22 ; LDG.E.S8 R34, [R26] ;
    dq 0xeed420001407021d ; LDG.E R29, [R2+0x140] ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0xeed1200000471a1f ; LDG.E.S8 R31, [R26+0x4] ;
    dq 0xeed1200001071a1e ; LDG.E.S8 R30, [R26+0x10] ;
    dq 0xeed1200001471a18 ; LDG.E.S8 R24, [R26+0x14] ;
    dq 0x0002c400f62007f1 ; [control word]
    dq 0xeed420000007041c ; LDG.E R28, [R4] ;
    dq 0xeed2200000070c17 ; LDG.E.U16 R23, [R12] ;
    dq 0xeed2200000270c14 ; LDG.E.U16 R20, [R12+0x2] ;
    dq 0x001ef400f62007b1 ; [control word]
    dq 0xeed4200001070415 ; LDG.E R21, [R4+0x10] ;
    dq 0xeed420000407040a ; LDG.E R10, [R4+0x40] ;
    dq 0xeed420000507040b ; LDG.E R11, [R4+0x50] ;
    dq 0x001fd800fe200fe6 ; [control word]
    dq 0x1c10000000470c0c ; IADD32I R12.CC, R12, 0x4 ;
    dq 0x5c10080000d7ff0d ; IADD.X R13, RZ, R13 ;
    dq 0x1c10000018070808 ; IADD32I R8.CC, R8, 0x180 ;
    dq 0x001fc400fec007f1 ; [control word]
    dq 0x5c1008000097ff09 ; IADD.X R9, RZ, R9 ;
    dq 0x1c10000018070606 ; IADD32I R6.CC, R6, 0x180 ;
    dq 0x5c1008000077ff07 ; IADD.X R7, RZ, R7 ;
    dq 0x001fd800fe2007e6 ; [control word]
    dq 0x1c10000002071a1a ; IADD32I R26.CC, R26, 0x20 ;
    dq 0x5c10080001b7ff1b ; IADD.X R27, RZ, R27 ;
    dq 0x1c10000020070202 ; IADD32I R2.CC, R2, 0x200 ;
    dq 0x001fc400fe6007f7 ; [control word]
    dq 0x5c1008000037ff03 ; IADD.X R3, RZ, R3 ;
    dq 0xf0f0000034570000 ; DEPBAR.LE SB5, 0x5 ;
    dq 0x3828000000201919 ; @P0 SHR.U32 R25, R25, 0x2 ;
    dq 0x001fcc40fe0007fd ; [control word]
    dq 0x3828000000201616 ; @P0 SHR.U32 R22, R22, 0x2 ;
    dq 0x0400303030371926 ; LOP32I.AND R38, R25.reuse, 0x3030303 ;
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x001fc800fe0007f1 ; [control word]
    dq 0x5ca8018001770617 ; F2F.F32.F16.RZ R23, R23 ;
    dq 0x0400303030371628 ; LOP32I.AND R40, R22, 0x3030303 ;
    dq 0x5ca8018001470614 ; F2F.F32.F16.RZ R20, R20 ;
    dq 0x001f8800fe6007f1 ; [control word]
    dq 0x3848000000472627 ; SHL R39, R38, 0x4 ;
    dq 0x0403030303071919 ; LOP32I.AND R25, R25, 0x30303030 ;
    dq 0x3848000000472828 ; SHL R40, R40, 0x4 ;
    dq 0x101fc800fe2807f1 ; [control word]
    dq 0x5be7090f82572726 ; LOP3.LUT R38, R39, R37, R18.reuse, 0xf8 ;
    dq 0x3828000000472527 ; SHR.U32 R39, R37, 0x4 ;
    dq 0x53faff8002471325 ; IDP.4A.S8.S8 R37, R19, R36.reuse, RZ ;
    dq 0x001f8400fe2807f3 ; [control word]
    dq 0x5be7090f8237282a ; LOP3.LUT R42, R40, R35, R18.reuse, 0xf8 ;
    dq 0x5be7090f82771927 ; LOP3.LUT R39, R25, R39, R18, 0xf8 ;
    dq 0x53fa928002472624 ; IDP.4A.S8.S8 R36, R38, R36, R37 ;
    dq 0x001fc440fe2007f1 ; [control word]
    dq 0x3828000000472325 ; SHR.U32 R37, R35, 0x4 ;
    dq 0x53faff8002071319 ; IDP.4A.S8.S8 R25, R19.reuse, R32, RZ ;
    dq 0x53faff8002171326 ; IDP.4A.S8.S8 R38, R19, R33, RZ ;
    dq 0x001f84c0fe2007f2 ; [control word]
    dq 0x0403030303071623 ; LOP32I.AND R35, R22, 0x30303030 ;
    dq 0x5b007f8002272429 ; XMAD R41, R36.reuse, R34.reuse, RZ ;
    dq 0x5b007fa802272422 ; XMAD.MRG R34, R36, R34.H1, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x53fa8c8002072a19 ; IDP.4A.S8.S8 R25, R42, R32, R25 ;
    dq 0x53fa930002172721 ; IDP.4A.S8.S8 R33, R39, R33, R38 ;
    dq 0x5be7090f82572323 ; LOP3.LUT R35, R35, R37, R18, 0xf8 ;
    dq 0x001fc000fe4007f2 ; [control word]
    dq 0x53faff8001d71320 ; IDP.4A.S8.S8 R32, R19, R29, RZ ;
    dq 0x5b30149802272416 ; XMAD.PSL.CBCC R22, R36.H1, R34.H1, R41 ;
    dq 0x5b007f8001e71924 ; XMAD R36, R25, R30, RZ ;
    dq 0x001fc400fc200711 ; [control word]
    dq 0x5cb8000001672a16 ; I2F.F32.S32 R22, R22 ;
    dq 0x5b007f8001f72122 ; XMAD R34, R33, R31, RZ ;
    dq 0x53fa900001d72323 ; IDP.4A.S8.S8 R35, R35, R29, R32 ;
    dq 0x101fc440fe8207f1 ; [control word]
    dq 0x5b007fa801f7211f ; XMAD.MRG R31, R33.reuse, R31.H1, RZ ;
    dq 0x5b007fa801e7191e ; XMAD.MRG R30, R25.reuse, R30.H1, RZ ;
    dq 0x5b007f800187231d ; XMAD R29, R35, R24.reuse, RZ ;
    dq 0x001cc800fe0007f2 ; [control word]
    dq 0x5b30111801f72121 ; XMAD.PSL.CBCC R33, R33.H1, R31.H1, R34 ;
    dq 0x5b30121801e71919 ; XMAD.PSL.CBCC R25, R25.H1, R30.H1, R36 ;
    dq 0x5cb8000002172a1e ; I2F.F32.S32 R30, R33 ;
    dq 0x003ff400ea2007f0 ; [control word]
    dq 0x5b007fa801872318 ; XMAD.MRG R24, R35, R24.H1, RZ ;
    dq 0x5cb8000001972a19 ; I2F.F32.S32 R25, R25 ;
    dq 0x5c68000001671c1c ; FMUL R28, R28, R22 ;
    dq 0x001fb400e22007e2 ; [control word]
    dq 0x5b300e9801872323 ; XMAD.PSL.CBCC R35, R35.H1, R24.H1, R29 ;
    dq 0x5cb8000002372a16 ; I2F.F32.S32 R22, R35 ;
    dq 0x366c038000270007 ; ISETP.GE.U32.AND P0, PT, R0, 0x2, PT ;
    dq 0x009fc402fe2007f3 ; [control word]
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x59800e0001e7151c ; FFMA R28, R21, R30, R28 ;
    dq 0x5c68000001970a19 ; FMUL R25, R10, R25 ;
    dq 0x043fc400fd2007f4 ; [control word]
    dq 0x1c1000000807040a ; IADD32I R10.CC, R4, 0x80 ;
    dq 0x5980088001c71711 ; FFMA R17, R23, R28, R17 ;
    dq 0x59800c8001670b16 ; FFMA R22, R11, R22, R25 ;
    dq 0x001ff400fe0007f5 ; [control word]
    dq 0x5c1008000057ff0b ; IADD.X R11, RZ, R5 ;
    dq 0x5980088001671411 ; FFMA R17, R20, R22, R17 ;
    dq 0xe2400fffc780000f ; @P0 BRA 0x358 ;
    dq 0x001fb400ffa007ed ; [control word]
    dq 0x5b6a03800ff70007 ; ISETP.NE.U32.AND P0, PT, R0, RZ, PT ;
    dq 0xe2400000ea88000f ; @!P0 BRA 0x15a0 ;
    dq 0x5b6803800ff7000f ; ISETP.GT.U32.AND P1, PT, R0, RZ, PT ;
    dq 0x001fc000fda007f0 ; [control word]
    dq 0x50900380e0077007 ; PSETP.AND.AND P0, PT, PT, PT, PT ;
    dq 0xe24000002181000f ; @P1 BRA 0x930 ;
    dq 0x5b6a03800ff71007 ; ISETP.NE.U32.AND P0, PT, R16, RZ, PT ;
    dq 0x0003c400fe0007b1 ; [control word]
    dq 0xeed4200000070616 ; LDG.E R22, [R6] ;
    dq 0x1c0ffffffff70000 ; IADD32I R0, R0, -0x1 ;
    dq 0xeed4200000070815 ; LDG.E R21, [R8] ;
    dq 0x001ec400362007b1 ; [control word]
    dq 0xeed4200000070219 ; LDG.E R25, [R2] ;
    dq 0xeed420000407021c ; LDG.E R28, [R2+0x40] ;
    dq 0xeed1200000071a17 ; LDG.E.S8 R23, [R26] ;
    dq 0x000ec400f62002b1 ; [control word]
    dq 0xeed1200000471a18 ; LDG.E.S8 R24, [R26+0x4] ;
    dq 0xeed4200000070a04 ; LDG.E R4, [R10] ;
    dq 0xeed2200000070c05 ; LDG.E.U16 R5, [R12] ;
    dq 0x001fc401fcc004b1 ; [control word]
    dq 0xeed4200001070a14 ; LDG.E R20, [R10+0x10] ;
    dq 0x1c1000000c070808 ; IADD32I R8.CC, R8, 0xc0 ;
    dq 0x5c1008000097ff09 ; IADD.X R9, RZ, R9 ;
    dq 0x005fd800fe2007f6 ; [control word]
    dq 0x1c1000000c070606 ; IADD32I R6.CC, R6, 0xc0 ;
    dq 0x5c1008000077ff07 ; IADD.X R7, RZ, R7 ;
    dq 0x1c10000010070202 ; IADD32I R2.CC, R2, 0x100 ;
    dq 0x001fc404fcc007f1 ; [control word]
    dq 0x5c1008000037ff03 ; IADD.X R3, RZ, R3 ;
    dq 0x1c10000001071a1a ; IADD32I R26.CC, R26, 0x10 ;
    dq 0x5c10080001b7ff1b ; IADD.X R27, RZ, R27 ;
    dq 0x021fd800fe2047f6 ; [control word]
    dq 0x1c10000000270c0c ; IADD32I R12.CC, R12, 0x2 ;
    dq 0x5c10080000d7ff0d ; IADD.X R13, RZ, R13 ;
    dq 0x1c10000004070a0a ; IADD32I R10.CC, R10, 0x40 ;
    dq 0x001f8400fe6007f7 ; [control word]
    dq 0x5c10080000b7ff0b ; IADD.X R11, RZ, R11 ;
    dq 0xf0f0000034670000 ; DEPBAR.LE SB5, 0x6 ;
    dq 0x3828000000201616 ; @P0 SHR.U32 R22, R22, 0x2 ;
    dq 0x001fd800fe8007f1 ; [control word]
    dq 0x50900380e007f007 ; PSETP.AND.AND P0, PT, !PT, PT, PT ;
    dq 0x53faff800197131e ; IDP.4A.S8.S8 R30, R19, R25, RZ ;
    dq 0x040030303037161d ; LOP32I.AND R29, R22, 0x3030303 ;
    dq 0x001f8400fe2007f6 ; [control word]
    dq 0x3848000000471d1f ; SHL R31, R29, 0x4 ;
    dq 0x5be7090f81571f20 ; LOP3.LUT R32, R31, R21, R18, 0xf8 ;
    dq 0x382800000047151f ; SHR.U32 R31, R21, 0x4 ;
    dq 0x001fc000fe4007f4 ; [control word]
    dq 0x0403030303071615 ; LOP32I.AND R21, R22, 0x30303030 ;
    dq 0x53fa8f000197201e ; IDP.4A.S8.S8 R30, R32, R25, R30 ;
    dq 0x5be7090f81f7151f ; LOP3.LUT R31, R21, R31, R18, 0xf8 ;
    dq 0x181fc400fe2007f3 ; [control word]
    dq 0xf0f0000034470000 ; DEPBAR.LE SB5, 0x4 ;
    dq 0x53faff8001c71315 ; IDP.4A.S8.S8 R21, R19, R28, RZ ;
    dq 0x5b007f8001771e19 ; XMAD R25, R30.reuse, R23.reuse, RZ ;
    dq 0x001fc000fe4007e4 ; [control word]
    dq 0x5b007fa801771e17 ; XMAD.MRG R23, R30, R23.H1, RZ ;
    dq 0x53fa8a8001c71f15 ; IDP.4A.S8.S8 R21, R31, R28, R21 ;
    dq 0x5b300c9801771e1e ; XMAD.PSL.CBCC R30, R30.H1, R23.H1, R25 ;
    dq 0x001c44c0fe0007f4 ; [control word]
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x5b007f8001871516 ; XMAD R22, R21.reuse, R24.reuse, RZ ;
    dq 0x5cb8000001e72a1e ; I2F.F32.S32 R30, R30 ;
    dq 0x001cc400fe4207f6 ; [control word]
    dq 0x5b007fa801871518 ; XMAD.MRG R24, R21.reuse, R24.H1, RZ ;
    dq 0x5b300b1801871515 ; XMAD.PSL.CBCC R21, R21.H1, R24.H1, R22 ;
    dq 0x5cb8000001572a15 ; I2F.F32.S32 R21, R21 ;
    dq 0x005f9800e3a10ff0 ; [control word]
    dq 0x5c68000001e70416 ; FMUL R22, R4, R30 ;
    dq 0x5ca8018000570604 ; F2F.F32.F16.RZ R4, R5 ;
    dq 0x59800b0001571416 ; FFMA R22, R20, R21, R22 ;
    dq 0x001ff400fda00ff6 ; [control word]
    dq 0x5980088001670411 ; FFMA R17, R4, R22, R17 ;
    dq 0x366903800037000f ; ISETP.GT.AND P1, PT, R0, 0x3, PT ;
    dq 0xe24000006b89000f ; @!P1 BRA 0xff8 ;
    dq 0x001ec400fe0007ed ; [control word]
    dq 0x50900380e007f007 ; PSETP.AND.AND P0, PT, !PT, PT, PT ;
    dq 0x5c98078001a70004 ; MOV R4, R26 ;
    dq 0xeed420000007061f ; LDG.E R31, [R6] ;
    dq 0x001fc000f62007f0 ; [control word]
    dq 0x5c98078001b70005 ; MOV R5, R27 ;
    dq 0xeed4200000070823 ; LDG.E R35, [R8] ;
    dq 0x5b6a03800ff7100f ; ISETP.NE.U32.AND P1, PT, R16, RZ, PT ;
    dq 0x001ec400fe0007b1 ; [control word]
    dq 0xeed4200000070222 ; LDG.E R34, [R2] ;
    dq 0x1c0fffffffc70000 ; IADD32I R0, R0, -0x4 ;
    dq 0xeed4200004070220 ; LDG.E R32, [R2+0x40] ;
    dq 0x001ec400f62007b1 ; [control word]
    dq 0xeed420000c070619 ; LDG.E R25, [R6+0xc0] ;
    dq 0xeed1200000070421 ; LDG.E.S8 R33, [R4] ;
    dq 0xeed120000047041e ; LDG.E.S8 R30, [R4+0x4] ;
    dq 0x001ec400f62007b1 ; [control word]
    dq 0xeed4200018070626 ; LDG.E R38, [R6+0x180] ;
    dq 0xeed420000c07081d ; LDG.E R29, [R8+0xc0] ;
    dq 0xeed420001007021a ; LDG.E R26, [R2+0x100] ;
    dq 0x001ec400f62007b1 ; [control word]
    dq 0xeed4200000070a1c ; LDG.E R28, [R10] ;
    dq 0xeed4200014070218 ; LDG.E R24, [R2+0x140] ;
    dq 0xeed4200001070a1b ; LDG.E R27, [R10+0x10] ;
    dq 0x001ec400f62007b1 ; [control word]
    dq 0xeed4200020070216 ; LDG.E R22, [R2+0x200] ;
    dq 0xeed420001807082b ; LDG.E R43, [R8+0x180] ;
    dq 0xeed1200001070417 ; LDG.E.S8 R23, [R4+0x10] ;
    dq 0x001ec400f62007b1 ; [control word]
    dq 0xeed1200001470414 ; LDG.E.S8 R20, [R4+0x14] ;
    dq 0xeed1200002070415 ; LDG.E.S8 R21, [R4+0x20] ;
    dq 0xeed4200024070627 ; LDG.E R39, [R6+0x240] ;
    dq 0x001fcc00f62007b1 ; [control word]
    dq 0xeed420002407022a ; LDG.E R42, [R2+0x240] ;
    dq 0xeed4200024070828 ; LDG.E R40, [R8+0x240] ;
    dq 0xf0f0000035470000 ; DEPBAR.LE SB5, 0x14 ;
    dq 0x001fc440fec007e6 ; [control word]
    dq 0x3828000000211f1f ; @P1 SHR.U32 R31, R31, 0x2 ;
    dq 0x0400303030371f24 ; LOP32I.AND R36, R31.reuse, 0x3030303 ;
    dq 0x3848000000472425 ; SHL R37, R36, 0x4 ;
    dq 0x001fc400fe6007f0 ; [control word]
    dq 0x0403030303071f24 ; LOP32I.AND R36, R31, 0x30303030 ;
    dq 0xf0f0000035070000 ; DEPBAR.LE SB5, 0x10 ;
    dq 0x3828000000472329 ; SHR.U32 R41, R35, 0x4 ;
    dq 0x101fcc00fc2007f1 ; [control word]
    dq 0x53faff800227131f ; IDP.4A.S8.S8 R31, R19, R34, RZ ;
    dq 0x5be7090f82372525 ; LOP3.LUT R37, R37, R35, R18, 0xf8 ;
    dq 0x53faff8002071323 ; IDP.4A.S8.S8 R35, R19, R32.reuse, RZ ;
    dq 0x001fd000fe2007f1 ; [control word]
    dq 0x5be7090f82972429 ; LOP3.LUT R41, R36, R41, R18, 0xf8 ;
    dq 0x3828000000211919 ; @P1 SHR.U32 R25, R25, 0x2 ;
    dq 0x53fa8f800227251f ; IDP.4A.S8.S8 R31, R37, R34, R31 ;
    dq 0x001fc000f62007f0 ; [control word]
    dq 0x53fa918002072923 ; IDP.4A.S8.S8 R35, R41, R32, R35 ;
    dq 0xeed4200030070229 ; LDG.E R41, [R2+0x300] ;
    dq 0x0400303030371920 ; LOP32I.AND R32, R25, 0x3030303 ;
    dq 0x081fc400fc2007f3 ; [control word]
    dq 0xf0f0000034f70000 ; DEPBAR.LE SB5, 0xf ;
    dq 0x5b007f8002171f22 ; XMAD R34, R31, R33, RZ ;
    dq 0x5b007fa802171f21 ; XMAD.MRG R33, R31.reuse, R33.H1, RZ ;
    dq 0x001fcc00fe2607f1 ; [control word]
    dq 0x5b007f8001e72324 ; XMAD R36, R35.reuse, R30.reuse, RZ ;
    dq 0x5b007fa801e72325 ; XMAD.MRG R37, R35, R30.H1, RZ ;
    dq 0x3848000000472020 ; SHL R32, R32, 0x4 ;
    dq 0x001c4400fe6007f0 ; [control word]
    dq 0x5b30111802171f1e ; XMAD.PSL.CBCC R30, R31.H1, R33.H1, R34 ;
    dq 0xf0f0000034d70000 ; DEPBAR.LE SB5, 0xd ;
    dq 0x5cb8000001e72a1e ; I2F.F32.S32 R30, R30 ;
    dq 0x001ec400fe0007e1 ; [control word]
    dq 0x3828000000212626 ; @P1 SHR.U32 R38, R38, 0x2 ;
    dq 0x5b3012180257231f ; XMAD.PSL.CBCC R31, R35.H1, R37.H1, R36 ;
    dq 0xeed4200034070224 ; LDG.E R36, [R2+0x340] ;
    dq 0x001fc000f62007f0 ; [control word]
    dq 0x5be7090f81d7202c ; LOP3.LUT R44, R32, R29, R18, 0xf8 ;
    dq 0xeed2200000070c23 ; LDG.E.U16 R35, [R12] ;
    dq 0x3828000000471d20 ; SHR.U32 R32, R29, 0x4 ;
    dq 0x005ec400fe00015d ; [control word]
    dq 0x5cb8000001f72a1d ; I2F.F32.S32 R29, R31 ;
    dq 0x0400303030372621 ; LOP32I.AND R33, R38, 0x3030303 ;
    dq 0xeed120000247041f ; LDG.E.S8 R31, [R4+0x24] ;
    dq 0x001f8400fe6007f0 ; [control word]
    dq 0x0403030303071919 ; LOP32I.AND R25, R25, 0x30303030 ;
    dq 0xf0f0000034b70000 ; DEPBAR.LE SB5, 0xb ;
    dq 0x53faff8001a71325 ; IDP.4A.S8.S8 R37, R19, R26, RZ ;
    dq 0x201fc000fe200ff1 ; [control word]
    dq 0x5c68000001e71c1c ; FMUL R28, R28, R30 ;
    dq 0x3848000000472121 ; SHL R33, R33, 0x4 ;
    dq 0x5be7090f82071919 ; LOP3.LUT R25, R25, R32, R18.reuse, 0xf8 ;
    dq 0x001fc440fe4007b1 ; [control word]
    dq 0xeed1200003070420 ; LDG.E.S8 R32, [R4+0x30] ;
    dq 0x53faff800187131e ; IDP.4A.S8.S8 R30, R19.reuse, R24, RZ ;
    dq 0x53fa928001a72c25 ; IDP.4A.S8.S8 R37, R44, R26, R37 ;
    dq 0x001fc000fe2027f0 ; [control word]
    dq 0x59800e0001d71b1a ; FFMA R26, R27, R29, R28 ;
    dq 0xeed120000347041d ; LDG.E.S8 R29, [R4+0x34] ;
    dq 0x53faff800167131c ; IDP.4A.S8.S8 R28, R19, R22, RZ ;
    dq 0x001f8400fe2007f3 ; [control word]
    dq 0xf0f0000034a70000 ; DEPBAR.LE SB5, 0xa ;
    dq 0xeed4200004070a1b ; LDG.E R27, [R10+0x40] ;
    dq 0x5be7090f82b72121 ; LOP3.LUT R33, R33, R43, R18, 0xf8 ;
    dq 0x181fc400fe2007f0 ; [control word]
    dq 0x53fa8f0001871919 ; IDP.4A.S8.S8 R25, R25, R24, R30 ;
    dq 0xeed4200005070a1e ; LDG.E R30, [R10+0x50] ;
    dq 0x5b007f8001772518 ; XMAD R24, R37.reuse, R23.reuse, RZ ;
    dq 0x001ecc00fe0207f3 ; [control word]
    dq 0x5b007fa801772517 ; XMAD.MRG R23, R37.reuse, R23.H1, RZ ;
    dq 0x53fa8e0001672116 ; IDP.4A.S8.S8 R22, R33, R22, R28 ;
    dq 0xeed2200000270c1c ; LDG.E.U16 R28, [R12+0x2] ;
    dq 0x181fc000fe6007f0 ; [control word]
    dq 0x5b300c1801772525 ; XMAD.PSL.CBCC R37, R37.H1, R23.H1, R24 ;
    dq 0xf0f0000034970000 ; DEPBAR.LE SB5, 0x9 ;
    dq 0x5b007f8001471917 ; XMAD R23, R25.reuse, R20.reuse, RZ ;
    dq 0x001fc400fe0007f1 ; [control word]
    dq 0x5cb8000002572a25 ; I2F.F32.S32 R37, R37 ;
    dq 0x5b007fa801471918 ; XMAD.MRG R24, R25, R20.H1, RZ ;
    dq 0xeed4200008070a14 ; LDG.E R20, [R10+0x80] ;
    dq 0x001ed040fe0007e1 ; [control word]
    dq 0x5b007f800157162c ; XMAD R44, R22, R21, RZ ;
    dq 0x5b007fa80157162d ; XMAD.MRG R45, R22.reuse, R21.H1, RZ ;
    dq 0xeed2200000470c15 ; LDG.E.U16 R21, [R12+0x4] ;
    dq 0x001fc000164007f0 ; [control word]
    dq 0x5b300b9801871921 ; XMAD.PSL.CBCC R33, R25.H1, R24.H1, R23 ;
    dq 0xeed2200000670c17 ; LDG.E.U16 R23, [R12+0x6] ;
    dq 0x5b30161802d71622 ; XMAD.PSL.CBCC R34, R22.H1, R45.H1, R44 ;
    dq 0x001fc000fe2007f3 ; [control word]
    dq 0xf0f0000034a70000 ; DEPBAR.LE SB5, 0xa ;
    dq 0xeed4200009070a16 ; LDG.E R22, [R10+0x90] ;
    dq 0x3828000000212727 ; @P1 SHR.U32 R39, R39, 0x2 ;
    dq 0x0006c400fe0007b1 ; [control word]
    dq 0xeed420000c070a18 ; LDG.E R24, [R10+0xc0] ;
    dq 0x3828000000472b2c ; SHR.U32 R44, R43, 0x4 ;
    dq 0xeed420000d070a19 ; LDG.E R25, [R10+0xd0] ;
    dq 0x001fc000fe8007f0 ; [control word]
    dq 0x040303030307262b ; LOP32I.AND R43, R38, 0x30303030 ;
    dq 0x5cb8000002172a21 ; I2F.F32.S32 R33, R33 ;
    dq 0x0400303030372726 ; LOP32I.AND R38, R39, 0x3030303 ;
    dq 0x001fcc00fe0007f2 ; [control word]
    dq 0x5cb8000002272a22 ; I2F.F32.S32 R34, R34 ;
    dq 0x5be7090f82c72b2c ; LOP3.LUT R44, R43, R44, R18, 0xf8 ;
    dq 0xf0f0000034a70000 ; DEPBAR.LE SB5, 0xa ;
    dq 0x001fd000fe2007e1 ; [control word]
    dq 0x53faff8002a7132b ; IDP.4A.S8.S8 R43, R19, R42, RZ ;
    dq 0x384800000047262d ; SHL R45, R38, 0x4 ;
    dq 0x0403030303072727 ; LOP32I.AND R39, R39, 0x30303030 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x53fa958002a72c26 ; IDP.4A.S8.S8 R38, R44, R42, R43 ;
    dq 0x5be7090f82872d2b ; LOP3.LUT R43, R45, R40, R18, 0xf8 ;
    dq 0x3828000000472828 ; SHR.U32 R40, R40, 0x4 ;
    dq 0x001fd800fe200fe6 ; [control word]
    dq 0x1c10000000870c0c ; IADD32I R12.CC, R12, 0x8 ;
    dq 0x5c10080000d7ff0d ; IADD.X R13, RZ, R13 ;
    dq 0x1c10000030070808 ; IADD32I R8.CC, R8, 0x300 ;
    dq 0x001fc400fec007f1 ; [control word]
    dq 0x5c1008000097ff09 ; IADD.X R9, RZ, R9 ;
    dq 0x1c10000030070606 ; IADD32I R6.CC, R6, 0x300 ;
    dq 0x5c1008000077ff07 ; IADD.X R7, RZ, R7 ;
    dq 0x001f9800fe6007ed ; [control word]
    dq 0x366903800037000f ; ISETP.GT.AND P1, PT, R0, 0x3, PT ;
    dq 0xf0f0000034970000 ; DEPBAR.LE SB5, 0x9 ;
    dq 0x53faff800297132a ; IDP.4A.S8.S8 R42, R19, R41, RZ ;
    dq 0x001fcc00fe2007f1 ; [control word]
    dq 0x53fa950002972b29 ; IDP.4A.S8.S8 R41, R43, R41, R42 ;
    dq 0x5be7090f8287272a ; LOP3.LUT R42, R39, R40, R18, 0xf8 ;
    dq 0xf0f0000034670000 ; DEPBAR.LE SB5, 0x6 ;
    dq 0x001fc400e2c407f0 ; [control word]
    dq 0x53faff8002471327 ; IDP.4A.S8.S8 R39, R19, R36.reuse, RZ ;
    dq 0x5ca8018002370623 ; F2F.F32.F16.RZ R35, R35 ;
    dq 0x53fa938002472a24 ; IDP.4A.S8.S8 R36, R42, R36, R39 ;
    dq 0x001fcc40fe0007e1 ; [control word]
    dq 0x5b007f8001f72627 ; XMAD R39, R38, R31, RZ ;
    dq 0x5b007fa801f72628 ; XMAD.MRG R40, R38.reuse, R31.H1, RZ ;
    dq 0xf0f0000034570000 ; DEPBAR.LE SB5, 0x5 ;
    dq 0x003fc440fe2607f1 ; [control word]
    dq 0x5b007f800207291f ; XMAD R31, R41.reuse, R32.reuse, RZ ;
    dq 0x5b007fa802072920 ; XMAD.MRG R32, R41.reuse, R32.H1, RZ ;
    dq 0x5980088001a72323 ; FFMA R35, R35, R26, R17 ;
    dq 0x001fc400fe6007f1 ; [control word]
    dq 0x5b30139802872627 ; XMAD.PSL.CBCC R39, R38.H1, R40.H1, R39 ;
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x5ca8018001c7061c ; F2F.F32.F16.RZ R28, R28 ;
    dq 0x181fc000fe4007f0 ; [control word]
    dq 0x5b300f980207291f ; XMAD.PSL.CBCC R31, R41.H1, R32.H1, R31 ;
    dq 0x5cb8000002772a27 ; I2F.F32.S32 R39, R39 ;
    dq 0x5b007f8001d72411 ; XMAD R17, R36.reuse, R29.reuse, RZ ;
    dq 0x001fc400fe000711 ; [control word]
    dq 0x5cb8000001f72a1f ; I2F.F32.S32 R31, R31 ;
    dq 0x5b007fa801d72426 ; XMAD.MRG R38, R36, R29.H1, RZ ;
    dq 0x5ca8018001570615 ; F2F.F32.F16.RZ R21, R21 ;
    dq 0x001fc400fe6007f0 ; [control word]
    dq 0x5c68000002571b1b ; FMUL R27, R27, R37 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x5ca8018001770617 ; F2F.F32.F16.RZ R23, R23 ;
    dq 0x001fc000fe4007e1 ; [control word]
    dq 0x1c1000000407041a ; IADD32I R26.CC, R4, 0x40 ;
    dq 0x5b30089802672424 ; XMAD.PSL.CBCC R36, R36.H1, R38.H1, R17 ;
    dq 0x5c68000002271414 ; FMUL R20, R20, R34 ;
    dq 0x001fc400fe400751 ; [control word]
    dq 0x5cb8000002472a24 ; I2F.F32.S32 R36, R36 ;
    dq 0x59800d8002171e1e ; FFMA R30, R30, R33, R27 ;
    dq 0x5c1008000057ff1b ; IADD.X R27, RZ, R5 ;
    dq 0x001fc401fc2007f1 ; [control word]
    dq 0x1c10000040070202 ; IADD32I R2.CC, R2, 0x400 ;
    dq 0x5c68000001f7181f ; FMUL R31, R24, R31 ;
    dq 0x59800a0002771616 ; FFMA R22, R22, R39, R20 ;
    dq 0x005fb400fe2007f3 ; [control word]
    dq 0x5980118001e71c1c ; FFMA R28, R28, R30, R35 ;
    dq 0x5c1008000037ff03 ; IADD.X R3, RZ, R3 ;
    dq 0x1c10000010070a0a ; IADD32I R10.CC, R10, 0x100 ;
    dq 0x001f9400fe2127f1 ; [control word]
    dq 0x59800f8002471924 ; FFMA R36, R25, R36, R31 ;
    dq 0x59800e0001671515 ; FFMA R21, R21, R22, R28 ;
    dq 0x5c10080000b7ff0b ; IADD.X R11, RZ, R11 ;
    dq 0x001fb400ffa007f0 ; [control word]
    dq 0x59800a8002471711 ; FFMA R17, R23, R36, R21 ;
    dq 0xe2400fff9581000f ; @P1 BRA 0x950 ;
    dq 0x366903800017000f ; ISETP.GT.AND P1, PT, R0, 0x1, PT ;
    dq 0x001ec400fe0007fd ; [control word]
    dq 0xe24000003609000f ; @!P1 BRA 0x1370 ;
    dq 0x5b6a03800ff71007 ; ISETP.NE.U32.AND P0, PT, R16, RZ, PT ;
    dq 0xeed4200000070604 ; LDG.E R4, [R6] ;
    dq 0x001fc400f62007f0 ; [control word]
    dq 0x1c0fffffffe70000 ; IADD32I R0, R0, -0x2 ;
    dq 0xeed420000c070605 ; LDG.E R5, [R6+0xc0] ;
    dq 0xeed4200000070817 ; LDG.E R23, [R8] ;
    dq 0x001fc4001e2007f1 ; [control word]
    dq 0xeed4200000070214 ; LDG.E R20, [R2] ;
    dq 0xeed420000c07081f ; LDG.E R31, [R8+0xc0] ;
    dq 0xeed4200010070215 ; LDG.E R21, [R2+0x100] ;
    dq 0x0007c400fe2007f1 ; [control word]
    dq 0xeed4200004070218 ; LDG.E R24, [R2+0x40] ;
    dq 0xeed1200000071a16 ; LDG.E.S8 R22, [R26] ;
    dq 0xeed420001407021c ; LDG.E R28, [R2+0x140] ;
    dq 0x000bc400fe2007f1 ; [control word]
    dq 0xeed1200001071a1d ; LDG.E.S8 R29, [R26+0x10] ;
    dq 0xeed1200000471a19 ; LDG.E.S8 R25, [R26+0x4] ;
    dq 0xeed1200001471a1e ; LDG.E.S8 R30, [R26+0x14] ;
    dq 0x001ec400fe2007b1 ; [control word]
    dq 0xeed2200000070c20 ; LDG.E.U16 R32, [R12] ;
    dq 0xeed4200000070a23 ; LDG.E R35, [R10] ;
    dq 0xeed2200000270c24 ; LDG.E.U16 R36, [R12+0x2] ;
    dq 0x000ec400f62007f1 ; [control word]
    dq 0xeed4200001070a22 ; LDG.E R34, [R10+0x10] ;
    dq 0xeed4200004070a21 ; LDG.E R33, [R10+0x40] ;
    dq 0xeed4200005070a25 ; LDG.E R37, [R10+0x50] ;
    dq 0x001fd800fe200fe6 ; [control word]
    dq 0x1c10000018070808 ; IADD32I R8.CC, R8, 0x180 ;
    dq 0x5c1008000097ff09 ; IADD.X R9, RZ, R9 ;
    dq 0x1c10000018070606 ; IADD32I R6.CC, R6, 0x180 ;
    dq 0x001fc402fec007f1 ; [control word]
    dq 0x5c1008000077ff07 ; IADD.X R7, RZ, R7 ;
    dq 0x1c10000020070202 ; IADD32I R2.CC, R2, 0x200 ;
    dq 0x5c1008000037ff03 ; IADD.X R3, RZ, R3 ;
    dq 0x011fd800fe2027e6 ; [control word]
    dq 0x1c10000002071a1a ; IADD32I R26.CC, R26, 0x20 ;
    dq 0x5c10080001b7ff1b ; IADD.X R27, RZ, R27 ;
    dq 0x1c10000008070a0a ; IADD32I R10.CC, R10, 0x80 ;
    dq 0x001fdc00fec007f1 ; [control word]
    dq 0x5c10080000b7ff0b ; IADD.X R11, RZ, R11 ;
    dq 0x1c10000000470c0c ; IADD32I R12.CC, R12, 0x4 ;
    dq 0x5c10080000d7ff0d ; IADD.X R13, RZ, R13 ;
    dq 0x001ff400fc2007f3 ; [control word]
    dq 0xf0f0000034470000 ; DEPBAR.LE SB5, 0x4 ;
    dq 0x3828000000200404 ; @P0 SHR.U32 R4, R4, 0x2 ;
    dq 0x3828000000200505 ; @P0 SHR.U32 R5, R5, 0x2 ;
    dq 0x001fcc00fe6007f0 ; [control word]
    dq 0x0400303030370426 ; LOP32I.AND R38, R4, 0x3030303 ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x5ca8018002070620 ; F2F.F32.F16.RZ R32, R32 ;
    dq 0x001fc400fe2007f0 ; [control word]
    dq 0x3848000000472628 ; SHL R40, R38, 0x4 ;
    dq 0x5ca8018002470624 ; F2F.F32.F16.RZ R36, R36 ;
    dq 0x0400303030370526 ; LOP32I.AND R38, R5, 0x3030303 ;
    dq 0x201fc400fe6007e1 ; [control word]
    dq 0x3828000000471727 ; SHR.U32 R39, R23, 0x4 ;
    dq 0x0403030303070404 ; LOP32I.AND R4, R4, 0x30303030 ;
    dq 0x5be7090f81772829 ; LOP3.LUT R41, R40, R23, R18.reuse, 0xf8 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x3848000000472628 ; SHL R40, R38, 0x4 ;
    dq 0x53faff8001471317 ; IDP.4A.S8.S8 R23, R19, R20, RZ ;
    dq 0x5be7090f82770426 ; LOP3.LUT R38, R4, R39, R18, 0xf8 ;
    dq 0x001fc4c0fe4007e1 ; [control word]
    dq 0x0403030303070505 ; LOP32I.AND R5, R5, 0x30303030 ;
    dq 0x53faff8001571304 ; IDP.4A.S8.S8 R4, R19.reuse, R21.reuse, RZ ;
    dq 0x5be7090f81f72827 ; LOP3.LUT R39, R40, R31, R18, 0xf8 ;
    dq 0x001fcc00fe2007f1 ; [control word]
    dq 0x53fa8b8001472929 ; IDP.4A.S8.S8 R41, R41, R20, R23 ;
    dq 0x3828000000471f1f ; SHR.U32 R31, R31, 0x4 ;
    dq 0x53faff8001871317 ; IDP.4A.S8.S8 R23, R19, R24, RZ ;
    dq 0x001fc4c0fe2007e1 ; [control word]
    dq 0x53fa820001572704 ; IDP.4A.S8.S8 R4, R39, R21, R4 ;
    dq 0x5b007f8001672914 ; XMAD R20, R41.reuse, R22.reuse, RZ ;
    dq 0x5be7090f81f7051f ; LOP3.LUT R31, R5, R31, R18, 0xf8 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5b007fa801672916 ; XMAD.MRG R22, R41, R22.H1, RZ ;
    dq 0x53faff8001c71305 ; IDP.4A.S8.S8 R5, R19, R28, RZ ;
    dq 0x53fa8b8001872618 ; IDP.4A.S8.S8 R24, R38, R24, R23 ;
    dq 0x001fc840fe4007e1 ; [control word]
    dq 0x5b007f8001d70417 ; XMAD R23, R4, R29, RZ ;
    dq 0x5b007fa801d7041d ; XMAD.MRG R29, R4.reuse, R29.H1, RZ ;
    dq 0x5b300a1801672929 ; XMAD.PSL.CBCC R41, R41.H1, R22.H1, R20 ;
    dq 0x181fc400e22007f0 ; [control word]
    dq 0x53fa828001c71f05 ; IDP.4A.S8.S8 R5, R31, R28, R5 ;
    dq 0x5cb8000002972a29 ; I2F.F32.S32 R41, R41 ;
    dq 0x5b007f8001971815 ; XMAD R21, R24.reuse, R25.reuse, RZ ;
    dq 0x181fc000fc6007f1 ; [control word]
    dq 0x5b007fa801971816 ; XMAD.MRG R22, R24, R25.H1, RZ ;
    dq 0x5b300b9801d70404 ; XMAD.PSL.CBCC R4, R4.H1, R29.H1, R23 ;
    dq 0x5b007f8001e70514 ; XMAD R20, R5.reuse, R30.reuse, RZ ;
    dq 0x001fc840fe200731 ; [control word]
    dq 0x5cb8000000472a04 ; I2F.F32.S32 R4, R4 ;
    dq 0x5b007fa801e7051e ; XMAD.MRG R30, R5.reuse, R30.H1, RZ ;
    dq 0x5b300a9801671818 ; XMAD.PSL.CBCC R24, R24.H1, R22.H1, R21 ;
    dq 0x003fc000fe400753 ; [control word]
    dq 0x5cb8000001872a18 ; I2F.F32.S32 R24, R24 ;
    dq 0x5b300a1801e70505 ; XMAD.PSL.CBCC R5, R5.H1, R30.H1, R20 ;
    dq 0x5c68000002972323 ; FMUL R35, R35, R41 ;
    dq 0x009fc422fca00711 ; [control word]
    dq 0x5cb8000000572a14 ; I2F.F32.S32 R20, R5 ;
    dq 0x5c68000000472116 ; FMUL R22, R33, R4 ;
    dq 0x5980118001872222 ; FFMA R34, R34, R24, R35 ;
    dq 0x001fd801fe8007f1 ; [control word]
    dq 0x50900380e007f007 ; PSETP.AND.AND P0, PT, !PT, PT, PT ;
    dq 0x59800b0001472516 ; FFMA R22, R37, R20, R22 ;
    dq 0x5980088002272011 ; FFMA R17, R32, R34, R17 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0x5980088001672411 ; FFMA R17, R36, R22, R17 ;
    dq 0x5b5483800ff700ff ; ISET.EQ.U32.AND RZ.CC, R0, RZ, PT ;
    dq 0xe24000002208000d ; @!P0 BRA CC.NEU, 0x15a0 ;
    dq 0x001fc000f62007f0 ; [control word]
    dq 0x5b6a03800ff71007 ; ISETP.NE.U32.AND P0, PT, R16, RZ, PT ;
    dq 0xeed4200000070616 ; LDG.E R22, [R6] ;
    dq 0x1c0ffffffff70000 ; IADD32I R0, R0, -0x1 ;
    dq 0x001ec400f62007b1 ; [control word]
    dq 0xeed4200000070817 ; LDG.E R23, [R8] ;
    dq 0xeed4200000070219 ; LDG.E R25, [R2] ;
    dq 0xeed420000407021c ; LDG.E R28, [R2+0x40] ;
    dq 0x001ec400162007b1 ; [control word]
    dq 0xeed1200000071a18 ; LDG.E.S8 R24, [R26] ;
    dq 0xeed1200000471a15 ; LDG.E.S8 R21, [R26+0x4] ;
    dq 0xeed4200000070a04 ; LDG.E R4, [R10] ;
    dq 0x003f9800362007b1 ; [control word]
    dq 0xeed2200000070c05 ; LDG.E.U16 R5, [R12] ;
    dq 0xeed4200001070a14 ; LDG.E R20, [R10+0x10] ;
    dq 0x1c10000001071a1a ; IADD32I R26.CC, R26, 0x10 ;
    dq 0x001fc400fec007f1 ; [control word]
    dq 0x5c10080001b7ff1b ; IADD.X R27, RZ, R27 ;
    dq 0x1c10000010070202 ; IADD32I R2.CC, R2, 0x100 ;
    dq 0x5c1008000037ff03 ; IADD.X R3, RZ, R3 ;
    dq 0x001f9800fe2017f6 ; [control word]
    dq 0x1c10000004070a0a ; IADD32I R10.CC, R10, 0x40 ;
    dq 0x5c10080000b7ff0b ; IADD.X R11, RZ, R11 ;
    dq 0x1c10000000270c0c ; IADD32I R12.CC, R12, 0x2 ;
    dq 0x001fc400fec007f1 ; [control word]
    dq 0x5c10080000d7ff0d ; IADD.X R13, RZ, R13 ;
    dq 0x1c1000000c070808 ; IADD32I R8.CC, R8, 0xc0 ;
    dq 0x5c1008000097ff09 ; IADD.X R9, RZ, R9 ;
    dq 0x001fcc00fee007f6 ; [control word]
    dq 0x1c1000000c070606 ; IADD32I R6.CC, R6, 0xc0 ;
    dq 0x5c1008000077ff07 ; IADD.X R7, RZ, R7 ;
    dq 0xf0f0000034770000 ; DEPBAR.LE SB5, 0x7 ;
    dq 0x001fd000fe2007e1 ; [control word]
    dq 0x3828000000201616 ; @P0 SHR.U32 R22, R22, 0x2 ;
    dq 0x382800000047171f ; SHR.U32 R31, R23, 0x4 ;
    dq 0x5b6a03800ff70007 ; ISETP.NE.U32.AND P0, PT, R0, RZ, PT ;
    dq 0x001fc000fec007f6 ; [control word]
    dq 0x040030303037161d ; LOP32I.AND R29, R22, 0x3030303 ;
    dq 0x3848000000471d1d ; SHL R29, R29, 0x4 ;
    dq 0x5be7090f81771d1e ; LOP3.LUT R30, R29, R23, R18, 0xf8 ;
    dq 0x001fc400fc2007f3 ; [control word]
    dq 0xf0f0000034570000 ; DEPBAR.LE SB5, 0x5 ;
    dq 0x53faff8001971317 ; IDP.4A.S8.S8 R23, R19, R25, RZ ;
    dq 0x040303030307161d ; LOP32I.AND R29, R22, 0x30303030 ;
    dq 0x001fc000fe2007f4 ; [control word]
    dq 0x53faff8001c71316 ; IDP.4A.S8.S8 R22, R19, R28, RZ ;
    dq 0x53fa8b8001971e17 ; IDP.4A.S8.S8 R23, R30, R25, R23 ;
    dq 0x5be7090f81f71d1d ; LOP3.LUT R29, R29, R31, R18, 0xf8 ;
    dq 0x001f84c0fe2007f5 ; [control word]
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x5b007f8001871719 ; XMAD R25, R23.reuse, R24.reuse, RZ ;
    dq 0x5b007fa801871718 ; XMAD.MRG R24, R23, R24.H1, RZ ;
    dq 0x181fc000fe4007f5 ; [control word]
    dq 0x53fa8b0001c71d16 ; IDP.4A.S8.S8 R22, R29, R28, R22 ;
    dq 0x5b300c9801871717 ; XMAD.PSL.CBCC R23, R23.H1, R24.H1, R25 ;
    dq 0x5b007f8001571618 ; XMAD R24, R22.reuse, R21.reuse, RZ ;
    dq 0x001fc840fec00711 ; [control word]
    dq 0x5cb8000001772a17 ; I2F.F32.S32 R23, R23 ;
    dq 0x5b007fa801571615 ; XMAD.MRG R21, R22.reuse, R21.H1, RZ ;
    dq 0x5b300c1801571616 ; XMAD.PSL.CBCC R22, R22.H1, R21.H1, R24 ;
    dq 0x001c7421fe000731 ; [control word]
    dq 0x5cb8000001672a16 ; I2F.F32.S32 R22, R22 ;
    dq 0x5c68000001770415 ; FMUL R21, R4, R23 ;
    dq 0x5ca8018000570604 ; F2F.F32.F16.RZ R4, R5 ;
    dq 0x001ff401fe0017e6 ; [control word]
    dq 0x59800a8001671417 ; FFMA R23, R20, R22, R21 ;
    dq 0x5980088001770411 ; FFMA R17, R4, R23, R17 ;
    dq 0xe2400fffde00000f ; @P0 BRA 0x1380 ;
    dq 0x003fd000e3a007ed ; [control word]
    dq 0x5b6a03800ff70f07 ; ISETP.NE.U32.AND P0, PT, R15, RZ, PT ;
    dq 0xef17007cf1071100 ; SHFL.BFLY PT, R0, R17, 0x10, 0x1f ;
    dq 0x5c58000001170000 ; FADD R0, R0, R17 ;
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
    dq 0x4b6a03800597ff07 ; ISETP.NE.U32.AND P0, PT, RZ, c[0x0][0x164], PT ;
    dq 0x005fa800fc2207f1 ; [control word]
    dq 0x3828000001e70e00 ; SHR.U32 R0, R14.reuse, 0x1e ;
    dq 0x4c18810005070e0e ; ISCADD R14.CC, R14, c[0x0][0x140], 0x2 ;
    dq 0x5c58000000570405 ; FADD R5, R4, R5 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c1008000517000f ; IADD.X R15, R0, c[0x0][0x144] ;
    dq 0xe24000000188000f ; @!P0 BRA 0x1670 ;
    dq 0xeed4200000070e00 ; LDG.E R0, [R14] ;
    dq 0x001fbc00fe2107f6 ; [control word]
    dq 0x5c58000000570005 ; FADD R5, R0, R5 ;
    dq 0xeedc200000070e05 ; STG.E [R14], R5 ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001ffc00ffe007ee ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x1698 ;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
