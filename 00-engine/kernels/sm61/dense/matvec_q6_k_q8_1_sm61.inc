; ============================================================================
; matvec_q6_k_q8_1_sm61.inc - SM61 SASS for k_matvec_q6_k_q8_1
; Generated from /tmp/matvec_q6_k_q8_1_sm61.cubin (5056 bytes)
; ============================================================================
align 256
k_matvec_q6_k_q8_1_sm61:
    dq 0x001cfc00e22007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0xf0c8000002170004 ; S2R R4, SR_TID.X ;
    dq 0xf0c8000002570000 ; S2R R0, SR_CTAID.X ;
    dq 0x001fb402fec00ff6 ; [control word]
    dq 0x3828000000570405 ; SHR.U32 R5, R4, 0x5 ;
    dq 0x5c18010000570005 ; ISCADD R5, R0, R5, 0x2 ;
    dq 0x4b6c038005670507 ; ISETP.GE.U32.AND P0, PT, R5, c[0x0][0x158], PT ;
    dq 0x001f8400ffa007eb ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x4c98078005770006 ; MOV R6, c[0x0][0x15c] ;
    dq 0x001f8400fc2007f5 ; [control word]
    dq 0x4c98078005870000 ; MOV R0, c[0x0][0x160] ;
    dq 0x3828000000870602 ; SHR.U32 R2, R6, 0x8 ;
    dq 0x010000000c07f00d ; MOV32I R13, 0xc0 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5b007f8000070503 ; XMAD R3, R5, R0, RZ ;
    dq 0x010000000c07f00f ; MOV32I R15, 0xc0 ;
    dq 0x0400000001f70404 ; LOP32I.AND R4, R4, 0x1f ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5b007f8000070507 ; XMAD R7, R5, R0, RZ ;
    dq 0x36007f800c07020c ; XMAD R12, R2, 0xc0, RZ ;
    dq 0x5b007fa800070508 ; XMAD.MRG R8, R5, R0.H1, RZ ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5b007f880007050a ; XMAD R10, R5, R0.H1, RZ ;
    dq 0x5b2801800007050b ; XMAD.CHI R11, R5.H1, R0, R3 ;
    dq 0x5b007f8800d7020d ; XMAD R13, R2, R13.H1, RZ ;
    dq 0x001fc400fc2007e1 ; [control word]
    dq 0x5b207f8800f7020e ; XMAD R14, R2.H1, R15.H1, RZ ;
    dq 0x362806000c07020c ; XMAD.CHI R12, R2.H1, 0xc0, R12 ;
    dq 0x5b207f8800070500 ; XMAD R0, R5.H1, R0.H1, RZ ;
    dq 0x001fc800fe2007e1 ; [control word]
    dq 0x3828000000470409 ; SHR.U32 R9, R4, 0x4 ;
    dq 0x5b30039800870508 ; XMAD.PSL.CBCC R8, R5.H1, R8.H1, R7 ;
    dq 0x3800000010370403 ; BFE.U32 R3, R4, 0x103 ;
    dq 0x001fc400fc4007f1 ; [control word]
    dq 0x5cc0072000d70c10 ; IADD3.RS R16, R12, R13, R14 ;
    dq 0x5cc0002000a70b00 ; IADD3.RS R0, R11, R10, R0 ;
    dq 0x4c10800005270808 ; IADD R8.CC, R8, c[0x0][0x148] ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5c1801000037090e ; ISCADD R14, R9, R3, 0x2 ;
    dq 0x36007f800c07020b ; XMAD R11, R2, 0xc0, RZ ;
    dq 0x010000000d07f011 ; MOV32I R17, 0xd0 ;
    dq 0x001fc400fc2007e1 ; [control word]
    dq 0x010000000d07f013 ; MOV32I R19, 0xd0 ;
    dq 0x36007f800d07020d ; XMAD R13, R2, 0xd0, RZ ;
    dq 0x4c10080005370007 ; IADD.X R7, R0, c[0x0][0x14c] ;
    dq 0x001f8400fe2007e1 ; [control word]
    dq 0x3828000001d70e0f ; SHR.U32 R15, R14, 0x1d ;
    dq 0x040000000077040a ; LOP32I.AND R10, R4, 0x7 ;
    dq 0x4c18818005a70e0e ; ISCADD R14.CC, R14, c[0x0][0x168], 0x3 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x362005900c07020b ; XMAD.PSL R11, R2.H1, 0xc0, R11 ;
    dq 0x36007f800d07020c ; XMAD R12, R2, 0xd0, RZ ;
    dq 0x5b007f8801170211 ; XMAD R17, R2, R17.H1, RZ ;
    dq 0x001fc400fc2007e1 ; [control word]
    dq 0x5b207f8801370213 ; XMAD R19, R2.H1, R19.H1, RZ ;
    dq 0x362806800d070214 ; XMAD.CHI R20, R2.H1, 0xd0, R13 ;
    dq 0x4c10080005b70f0f ; IADD.X R15, R15, c[0x0][0x16c] ;
    dq 0x001fc400fc2007e1 ; [control word]
    dq 0x3828000000270a00 ; SHR.U32 R0, R10, 0x2 ;
    dq 0x5c10800000870b12 ; IADD R18.CC, R11, R8 ;
    dq 0x362006100d07020b ; XMAD.PSL R11, R2.H1, 0xd0, R12 ;
    dq 0x001f8400fe4207f1 ; [control word]
    dq 0x5c18020000a7090d ; ISCADD R13, R9.reuse, R10, 0x4 ;
    dq 0x5cc009a001171411 ; IADD3.RS R17, R20, R17, R19 ;
    dq 0x5c1801800007090c ; ISCADD R12, R9, R0, 0x3 ;
    dq 0x001fc400fe2007e1 ; [control word]
    dq 0x5c10080000771013 ; IADD.X R19, R16, R7 ;
    dq 0x5c10800000870b00 ; IADD R0.CC, R11, R8 ;
    dq 0x5c18008000370d10 ; ISCADD R16, R13, R3, 0x1 ;
    dq 0x001fc400fe2007e4 ; [control word]
    dq 0x3848000000270a0a ; SHL R10, R10, 0x2 ;
    dq 0x5c1008000077110b ; IADD.X R11, R17, R7 ;
    dq 0x4c18810005471010 ; ISCADD R16.CC, R16, c[0x0][0x150], 0x2 ;
    dq 0x001f8400fc8007f1 ; [control word]
    dq 0x5c18008000c7030d ; ISCADD R13, R3, R12, 0x1 ;
    dq 0x5c18030000a7090c ; ISCADD R12, R9, R10, 0x6 ;
    dq 0x4c1008000557ff11 ; IADD.X R17, RZ, c[0x0][0x154] ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c10800001270d12 ; IADD R18.CC, R13, R18 ;
    dq 0x5c18028000a70909 ; ISCADD R9, R9, R10, 0x5 ;
    dq 0x5c18028000c7030d ; ISCADD R13, R3, R12, 0x5 ;
    dq 0x001f8400fc2007e3 ; [control word]
    dq 0x5b6a03800ff70207 ; ISETP.NE.U32.AND P0, PT, R2, RZ, PT ;
    dq 0x5c1008000137ff13 ; IADD.X R19, RZ, R19 ;
    dq 0x1c00000008070909 ; IADD32I R9, R9, 0x80 ;
    dq 0x001f8400fc2007e6 ; [control word]
    dq 0x5c10800000870d0c ; IADD R12.CC, R13, R8 ;
    dq 0x5c1008000077ff0d ; IADD.X R13, RZ, R7 ;
    dq 0x5c10800000870914 ; IADD R20.CC, R9, R8 ;
    dq 0x001fd800fe0007e5 ; [control word]
    dq 0x5c9807800ff70008 ; MOV R8, RZ ;
    dq 0x5c1008000077ff15 ; IADD.X R21, RZ, R7 ;
    dq 0xe2400000fa08000f ; @!P0 BRA 0x12a0 ;
    dq 0x001f8400fe2007e6 ; [control word]
    dq 0x3828000001f70606 ; SHR.U32 R6, R6, 0x1f ;
    dq 0x1c00000000770607 ; IADD32I R7, R6, 0x7 ;
    dq 0x5b6803800ff7020f ; ISETP.GT.U32.AND P1, PT, R2, RZ, PT ;
    dq 0x001fc400fc2007f4 ; [control word]
    dq 0x1c00000000f70606 ; IADD32I R6, R6, 0xf ;
    dq 0x5c18040000770707 ; ISCADD R7, R7, R7, 0x8 ;
    dq 0x50900380e0077007 ; PSETP.AND.AND P0, PT, PT, PT, PT ;
    dq 0x001f9000fc4007f4 ; [control word]
    dq 0x5c18040000670606 ; ISCADD R6, R6, R6, 0x8 ;
    dq 0x3848000000570707 ; SHL R7, R7, 0x5 ;
    dq 0x3600031000170606 ; XMAD.PSL R6, R6, 0x1, R6 ;
    dq 0x001fc000fec007f0 ; [control word]
    dq 0x3600039000170707 ; XMAD.PSL R7, R7, 0x1, R7 ;
    dq 0xe24000002281000f ; @P1 BRA 0x5a0 ;
    dq 0x5b6a03800ff70307 ; ISETP.NE.U32.AND P0, PT, R3, RZ, PT ;
    dq 0x001ec400fe0007b1 ; [control word]
    dq 0xeed4200000071416 ; LDG.E R22, [R20] ;
    dq 0x1c0ffffffff70202 ; IADD32I R2, R2, -0x1 ;
    dq 0xeed4200000070c17 ; LDG.E R23, [R12] ;
    dq 0x001ec400f62007b1 ; [control word]
    dq 0xeed420000007100a ; LDG.E R10, [R16] ;
    dq 0xeed4200004071018 ; LDG.E R24, [R16+0x40] ;
    dq 0xeed1200000071209 ; LDG.E.S8 R9, [R18] ;
    dq 0x001f9800fe6007f8 ; [control word]
    dq 0xeed4200001070e1a ; LDG.E R26, [R14+0x10] ;
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x3828000000201616 ; @P0 SHR.U32 R22, R22, 0x2 ;
    dq 0x001fc400fea207f1 ; [control word]
    dq 0x0400303030371619 ; LOP32I.AND R25, R22.reuse, 0x3030303 ;
    dq 0x382800000047171b ; SHR.U32 R27, R23, 0x4 ;
    dq 0x384800000047191c ; SHL R28, R25, 0x4 ;
    dq 0x001fc00016a007f0 ; [control word]
    dq 0x0403030303071619 ; LOP32I.AND R25, R22, 0x30303030 ;
    dq 0xeed1200000471216 ; LDG.E.S8 R22, [R18+0x4] ;
    dq 0x5be7030f81771c1c ; LOP3.LUT R28, R28, R23, R6, 0xf8 ;
    dq 0x001fc400fc2007f3 ; [control word]
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x53faff8000a70717 ; IDP.4A.S8.S8 R23, R7, R10, RZ ;
    dq 0x5be7030f81b7191b ; LOP3.LUT R27, R25, R27, R6, 0xf8 ;
    dq 0x001fc400fe2407f4 ; [control word]
    dq 0x53faff8001870719 ; IDP.4A.S8.S8 R25, R7, R24.reuse, RZ ;
    dq 0x53fa8b8000a71c17 ; IDP.4A.S8.S8 R23, R28, R10, R23 ;
    dq 0x5c9807800007000a ; MOV R10, R0 ;
    dq 0x001fc000fe2007f0 ; [control word]
    dq 0x53fa8c8001871b18 ; IDP.4A.S8.S8 R24, R27, R24, R25 ;
    dq 0xeed4200000070e19 ; LDG.E R25, [R14] ;
    dq 0x1c1000000c070c0c ; IADD32I R12.CC, R12, 0xc0 ;
    dq 0x001f8400fe6001ad ; [control word]
    dq 0xeed2200000070a0a ; LDG.E.U16 R10, [R10] ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x5b007f800097171c ; XMAD R28, R23, R9, RZ ;
    dq 0x001fd000fe2207f1 ; [control word]
    dq 0x5b007fa800971709 ; XMAD.MRG R9, R23.reuse, R9.H1, RZ ;
    dq 0x5c10080000d7ff0d ; IADD.X R13, RZ, R13 ;
    dq 0x1c1000000c071414 ; IADD32I R20.CC, R20, 0xc0 ;
    dq 0x001d4400fe0007f2 ; [control word]
    dq 0x5b300e1800971717 ; XMAD.PSL.CBCC R23, R23.H1, R9.H1, R28 ;
    dq 0x5c1008000157ff15 ; IADD.X R21, RZ, R21 ;
    dq 0x5cb8000001772a17 ; I2F.F32.S32 R23, R23 ;
    dq 0x003fd800fe2007e6 ; [control word]
    dq 0x1c10000010071010 ; IADD32I R16.CC, R16, 0x100 ;
    dq 0x5c1008000117ff11 ; IADD.X R17, RZ, R17 ;
    dq 0x1c10000001071212 ; IADD32I R18.CC, R18, 0x10 ;
    dq 0x001fd400fe2007f1 ; [control word]
    dq 0x5c1008000137ff13 ; IADD.X R19, RZ, R19 ;
    dq 0x1c10000000270000 ; IADD32I R0.CC, R0, 0x2 ;
    dq 0x50900380e007f007 ; PSETP.AND.AND P0, PT, !PT, PT, PT ;
    dq 0x001fdc00fec017e1 ; [control word]
    dq 0x5c10080000b7ff0b ; IADD.X R11, RZ, R11 ;
    dq 0x1c10000004070e0e ; IADD32I R14.CC, R14, 0x40 ;
    dq 0x5c10080000f7ff0f ; IADD.X R15, RZ, R15 ;
    dq 0x001ff4c0fe2007f3 ; [control word]
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x5b007f8001671809 ; XMAD R9, R24.reuse, R22.reuse, RZ ;
    dq 0x5b007fa801671816 ; XMAD.MRG R22, R24, R22.H1, RZ ;
    dq 0x009fc020fe4007f0 ; [control word]
    dq 0x5b30049801671818 ; XMAD.PSL.CBCC R24, R24.H1, R22.H1, R9 ;
    dq 0x5ca8018000a7060a ; F2F.F32.F16.RZ R10, R10 ;
    dq 0x5c68000001771919 ; FMUL R25, R25, R23 ;
    dq 0x001fd801fcc0071d ; [control word]
    dq 0x5cb8000001872a18 ; I2F.F32.S32 R24, R24 ;
    dq 0x59800c8001871a19 ; FFMA R25, R26, R24, R25 ;
    dq 0x5980040001970a08 ; FFMA R8, R10, R25, R8 ;
    dq 0x001fb400ffa007ed ; [control word]
    dq 0x366903800037020f ; ISETP.GT.AND P1, PT, R2, 0x3, PT ;
    dq 0xe24000006e09000f ; @!P1 BRA 0xc98 ;
    dq 0x50900380e007f007 ; PSETP.AND.AND P0, PT, !PT, PT, PT ;
    dq 0x001fc000f62007f0 ; [control word]
    dq 0x5b6a03800ff7030f ; ISETP.NE.U32.AND P1, PT, R3, RZ, PT ;
    dq 0xeed4200000071409 ; LDG.E R9, [R20] ;
    dq 0x1c0fffffffc70202 ; IADD32I R2, R2, -0x4 ;
    dq 0x001ec400f62007f1 ; [control word]
    dq 0xeed4200000070c1b ; LDG.E R27, [R12] ;
    dq 0xeed4200000071019 ; LDG.E R25, [R16] ;
    dq 0xeed1200000071217 ; LDG.E.S8 R23, [R18] ;
    dq 0x001f9800fe6007b9 ; [control word]
    dq 0xeed4200004071018 ; LDG.E R24, [R16+0x40] ;
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x3828000000210909 ; @P1 SHR.U32 R9, R9, 0x2 ;
    dq 0x001ec400fe0007f6 ; [control word]
    dq 0x040030303037090a ; LOP32I.AND R10, R9, 0x3030303 ;
    dq 0x3848000000470a1c ; SHL R28, R10, 0x4 ;
    dq 0xeed120000047120a ; LDG.E.S8 R10, [R18+0x4] ;
    dq 0x001fd880fe4007f3 ; [control word]
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x53faff8001970716 ; IDP.4A.S8.S8 R22, R7, R25.reuse, RZ ;
    dq 0x5be7030f81b71c1c ; LOP3.LUT R28, R28, R27, R6, 0xf8 ;
    dq 0x001f8400fe2007f0 ; [control word]
    dq 0x53fa8b0001971c19 ; IDP.4A.S8.S8 R25, R28, R25, R22 ;
    dq 0xeed4200000070e16 ; LDG.E R22, [R14] ;
    dq 0x3828000000471b1c ; SHR.U32 R28, R27, 0x4 ;
    dq 0x001fc000f6c007f0 ; [control word]
    dq 0x040303030307091b ; LOP32I.AND R27, R9, 0x30303030 ;
    dq 0xeed420000c071409 ; LDG.E R9, [R20+0xc0] ;
    dq 0x5be7030f81c71b1a ; LOP3.LUT R26, R27, R28, R6, 0xf8 ;
    dq 0x081fc4c0fe2007f3 ; [control word]
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x5b007f800177191b ; XMAD R27, R25.reuse, R23.reuse, RZ ;
    dq 0x5b007fa80177191c ; XMAD.MRG R28, R25.reuse, R23.H1, RZ ;
    dq 0x001ec400fe0407f5 ; [control word]
    dq 0x53faff8001870717 ; IDP.4A.S8.S8 R23, R7, R24.reuse, RZ ;
    dq 0x5b300d9801c7191d ; XMAD.PSL.CBCC R29, R25.H1, R28.H1, R27 ;
    dq 0xeed4200001070e19 ; LDG.E R25, [R14+0x10] ;
    dq 0x001c4400f62007f0 ; [control word]
    dq 0x53fa8b8001871a1c ; IDP.4A.S8.S8 R28, R26, R24, R23 ;
    dq 0xeed420000c070c17 ; LDG.E R23, [R12+0xc0] ;
    dq 0x5cb8000001d72a1b ; I2F.F32.S32 R27, R29 ;
    dq 0x001f8400fe6007b1 ; [control word]
    dq 0xeed4200010071018 ; LDG.E R24, [R16+0x100] ;
    dq 0xf0f0000034470000 ; DEPBAR.LE SB5, 0x4 ;
    dq 0x5b007f8000a71c1e ; XMAD R30, R28, R10, RZ ;
    dq 0x001fcc00fe4207f1 ; [control word]
    dq 0x5b007fa800a71c1f ; XMAD.MRG R31, R28.reuse, R10.H1, RZ ;
    dq 0x5c9807800007000a ; MOV R10, R0 ;
    dq 0xeed2200000070a1a ; LDG.E.U16 R26, [R10] ;
    dq 0x001fcc00f62007f0 ; [control word]
    dq 0x5b300f1801f71c1e ; XMAD.PSL.CBCC R30, R28.H1, R31.H1, R30 ;
    dq 0xeed420001407101c ; LDG.E R28, [R16+0x140] ;
    dq 0xf0f0000034470000 ; DEPBAR.LE SB5, 0x4 ;
    dq 0x003f9400e62007f0 ; [control word]
    dq 0x3828000000210909 ; @P1 SHR.U32 R9, R9, 0x2 ;
    dq 0x5cb8000001e72a1e ; I2F.F32.S32 R30, R30 ;
    dq 0x5c68000001b7161b ; FMUL R27, R22, R27 ;
    dq 0x001fcc00fe0007fd ; [control word]
    dq 0x0400303030370900 ; LOP32I.AND R0, R9, 0x3030303 ;
    dq 0x3848000000470000 ; SHL R0, R0, 0x4 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x001fc000f66017f0 ; [control word]
    dq 0x59800d8001e7191b ; FFMA R27, R25, R30, R27 ;
    dq 0xeed1200001071219 ; LDG.E.S8 R25, [R18+0x10] ;
    dq 0x5be7030f8177001d ; LOP3.LUT R29, R0, R23, R6, 0xf8 ;
    dq 0x001f8400fe2007b1 ; [control word]
    dq 0xeed1200001471200 ; LDG.E.S8 R0, [R18+0x14] ;
    dq 0x3828000000471717 ; SHR.U32 R23, R23, 0x4 ;
    dq 0x0403030303070909 ; LOP32I.AND R9, R9, 0x30303030 ;
    dq 0x001fc000fe2607f5 ; [control word]
    dq 0x53faff8001870716 ; IDP.4A.S8.S8 R22, R7.reuse, R24.reuse, RZ ;
    dq 0x5be7030f81770909 ; LOP3.LUT R9, R9, R23, R6, 0xf8 ;
    dq 0x53fa8b0001871d16 ; IDP.4A.S8.S8 R22, R29, R24, R22 ;
    dq 0x101fc000fe6007b1 ; [control word]
    dq 0xeed4200004070e18 ; LDG.E R24, [R14+0x40] ;
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x53faff8001c70717 ; IDP.4A.S8.S8 R23, R7, R28.reuse, RZ ;
    dq 0x001ec400fe000716 ; [control word]
    dq 0x5ca8018001a7061a ; F2F.F32.F16.RZ R26, R26 ;
    dq 0x53fa8b8001c70917 ; IDP.4A.S8.S8 R23, R9, R28, R23 ;
    dq 0xeed4200018071409 ; LDG.E R9, [R20+0x180] ;
    dq 0x001fcc00f6200ff0 ; [control word]
    dq 0x5980040001b71a08 ; FFMA R8, R26, R27, R8 ;
    dq 0xeed2200000270a1b ; LDG.E.U16 R27, [R10+0x2] ;
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x001fc000fe2607f0 ; [control word]
    dq 0x5b007f800197161d ; XMAD R29, R22.reuse, R25.reuse, RZ ;
    dq 0xeed420002007101a ; LDG.E R26, [R16+0x200] ;
    dq 0x5b007fa80197161c ; XMAD.MRG R28, R22, R25.H1, RZ ;
    dq 0x081fd800fc2007b1 ; [control word]
    dq 0xeed4200005070e19 ; LDG.E R25, [R14+0x50] ;
    dq 0x5b007f800007171e ; XMAD R30, R23, R0, RZ ;
    dq 0x5b007fa800071700 ; XMAD.MRG R0, R23.reuse, R0.H1, RZ ;
    dq 0x001fc000f62007f0 ; [control word]
    dq 0x5b300f180007171e ; XMAD.PSL.CBCC R30, R23.H1, R0.H1, R30 ;
    dq 0xeed4200018070c17 ; LDG.E R23, [R12+0x180] ;
    dq 0x5b300e9801c7161d ; XMAD.PSL.CBCC R29, R22.H1, R28.H1, R29 ;
    dq 0x001c4400fe2007b1 ; [control word]
    dq 0xeed4200024071016 ; LDG.E R22, [R16+0x240] ;
    dq 0x5cb8000001e72a1e ; I2F.F32.S32 R30, R30 ;
    dq 0x5cb8000001d72a1d ; I2F.F32.S32 R29, R29 ;
    dq 0x001ff400f62007f1 ; [control word]
    dq 0xeed120000207121c ; LDG.E.S8 R28, [R18+0x20] ;
    dq 0xeed4200024071400 ; LDG.E R0, [R20+0x240] ;
    dq 0xf0f0000034670000 ; DEPBAR.LE SB5, 0x6 ;
    dq 0x001fc000fe600fe1 ; [control word]
    dq 0x5c68000001d71818 ; FMUL R24, R24, R29 ;
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x3828000000210909 ; @P1 SHR.U32 R9, R9, 0x2 ;
    dq 0x001fd800fe800712 ; [control word]
    dq 0x5ca8018001b7061b ; F2F.F32.F16.RZ R27, R27 ;
    dq 0x59800c0001e71919 ; FFMA R25, R25, R30, R24 ;
    dq 0x0400303030370918 ; LOP32I.AND R24, R9, 0x3030303 ;
    dq 0x001ec401fe0007f1 ; [control word]
    dq 0x3848000000471818 ; SHL R24, R24, 0x4 ;
    dq 0x5980040001971b08 ; FFMA R8, R27, R25, R8 ;
    dq 0xeed1200002471219 ; LDG.E.S8 R25, [R18+0x24] ;
    dq 0x001f9800fe8007f0 ; [control word]
    dq 0x53faff8001a7071d ; IDP.4A.S8.S8 R29, R7, R26, RZ ;
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x5be7030f81771818 ; LOP3.LUT R24, R24, R23, R6, 0xf8 ;
    dq 0x001fc000f62007f0 ; [control word]
    dq 0x53fa8e8001a7181d ; IDP.4A.S8.S8 R29, R24, R26, R29 ;
    dq 0xeed4200024070c18 ; LDG.E R24, [R12+0x240] ;
    dq 0x3828000000471717 ; SHR.U32 R23, R23, 0x4 ;
    dq 0x001fc000fec007b1 ; [control word]
    dq 0xeed420003007101a ; LDG.E R26, [R16+0x300] ;
    dq 0x0403030303070909 ; LOP32I.AND R9, R9, 0x30303030 ;
    dq 0x5be7030f81770917 ; LOP3.LUT R23, R9, R23, R6, 0xf8 ;
    dq 0x001f9400fe2007f3 ; [control word]
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x53faff8001670709 ; IDP.4A.S8.S8 R9, R7, R22, RZ ;
    dq 0x3828000000210000 ; @P1 SHR.U32 R0, R0, 0x2 ;
    dq 0x181fc400f62007f0 ; [control word]
    dq 0x53fa848001671716 ; IDP.4A.S8.S8 R22, R23, R22, R9 ;
    dq 0xeed4200008070e09 ; LDG.E R9, [R14+0x80] ;
    dq 0x5b007f8001c71d17 ; XMAD R23, R29.reuse, R28.reuse, RZ ;
    dq 0x001fc400fe2207f6 ; [control word]
    dq 0x5b007fa801c71d1c ; XMAD.MRG R28, R29.reuse, R28.H1, RZ ;
    dq 0x5b300b9801c71d1d ; XMAD.PSL.CBCC R29, R29.H1, R28.H1, R23 ;
    dq 0x0400303030370017 ; LOP32I.AND R23, R0, 0x3030303 ;
    dq 0x081fc400fc2007f3 ; [control word]
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x5b007f800197161b ; XMAD R27, R22, R25, RZ ;
    dq 0x5b007fa80197161c ; XMAD.MRG R28, R22.reuse, R25.H1, RZ ;
    dq 0x001ec400fe0007f5 ; [control word]
    dq 0x3848000000471719 ; SHL R25, R23, 0x4 ;
    dq 0x5b300d9801c71617 ; XMAD.PSL.CBCC R23, R22.H1, R28.H1, R27 ;
    dq 0xeed1200003071216 ; LDG.E.S8 R22, [R18+0x30] ;
    dq 0x001c4400fe0007f3 ; [control word]
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x5be7030f81871919 ; LOP3.LUT R25, R25, R24, R6, 0xf8 ;
    dq 0x5cb8000001d72a1c ; I2F.F32.S32 R28, R29 ;
    dq 0x001fc000e6c407f0 ; [control word]
    dq 0x53faff8001a7071b ; IDP.4A.S8.S8 R27, R7, R26.reuse, RZ ;
    dq 0x5cb8000001772a17 ; I2F.F32.S32 R23, R23 ;
    dq 0x53fa8d8001a7191b ; IDP.4A.S8.S8 R27, R25, R26, R27 ;
    dq 0x003fc000fe6007b1 ; [control word]
    dq 0xeed4200009070e19 ; LDG.E R25, [R14+0x90] ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x5c68000001c7091e ; FMUL R30, R9, R28 ;
    dq 0x001ec400fe0007b1 ; [control word]
    dq 0xeed420003407101a ; LDG.E R26, [R16+0x340] ;
    dq 0x382800000047181f ; SHR.U32 R31, R24, 0x4 ;
    dq 0xeed120000347121c ; LDG.E.S8 R28, [R18+0x34] ;
    dq 0x001fcc00fe2007e6 ; [control word]
    dq 0x0403030303070000 ; LOP32I.AND R0, R0, 0x30303030 ;
    dq 0x5be7030f81f7001f ; LOP3.LUT R31, R0, R31, R6, 0xf8 ;
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x001fcc40fe2607f1 ; [control word]
    dq 0x5b007f8001671b18 ; XMAD R24, R27.reuse, R22.reuse, RZ ;
    dq 0x5b007fa801671b16 ; XMAD.MRG R22, R27.reuse, R22.H1, RZ ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x001fc000f64017f0 ; [control word]
    dq 0x59800f0001771909 ; FFMA R9, R25, R23, R30 ;
    dq 0xeed2200000470a19 ; LDG.E.U16 R25, [R10+0x4] ;
    dq 0x5b300c1801671b1b ; XMAD.PSL.CBCC R27, R27.H1, R22.H1, R24 ;
    dq 0x001ed880fe0000b1 ; [control word]
    dq 0xeed2200000670a16 ; LDG.E.U16 R22, [R10+0x6] ;
    dq 0x53faff8001a70700 ; IDP.4A.S8.S8 R0, R7, R26.reuse, RZ ;
    dq 0xeed420000c070e17 ; LDG.E R23, [R14+0xc0] ;
    dq 0x001fd400362007f0 ; [control word]
    dq 0x53fa800001a71f1a ; IDP.4A.S8.S8 R26, R31, R26, R0 ;
    dq 0xeed420000d070e18 ; LDG.E R24, [R14+0xd0] ;
    dq 0xf0f0000034470000 ; DEPBAR.LE SB5, 0x4 ;
    dq 0x001fc440fec007e1 ; [control word]
    dq 0x5b007f8001c71a00 ; XMAD R0, R26, R28, RZ ;
    dq 0x5b007fa801c71a1d ; XMAD.MRG R29, R26.reuse, R28.H1, RZ ;
    dq 0x5b30001801d71a1a ; XMAD.PSL.CBCC R26, R26.H1, R29.H1, R0 ;
    dq 0x001fc001e2c007f0 ; [control word]
    dq 0x1c10000000870a00 ; IADD32I R0.CC, R10, 0x8 ;
    dq 0x5cb8000001b72a0a ; I2F.F32.S32 R10, R27 ;
    dq 0x5c10080000b7ff0b ; IADD.X R11, RZ, R11 ;
    dq 0x001f8400fec007f1 ; [control word]
    dq 0x5cb8000001a72a1a ; I2F.F32.S32 R26, R26 ;
    dq 0x1c10000030070c0c ; IADD32I R12.CC, R12, 0x300 ;
    dq 0x5c10080000d7ff0d ; IADD.X R13, RZ, R13 ;
    dq 0x001fc400fe2007f6 ; [control word]
    dq 0x1c10000030071414 ; IADD32I R20.CC, R20, 0x300 ;
    dq 0x5c1008000157ff15 ; IADD.X R21, RZ, R21 ;
    dq 0x1c10000004071212 ; IADD32I R18.CC, R18, 0x40 ;
    dq 0x001f9800fe2007f5 ; [control word]
    dq 0x366903800037020f ; ISETP.GT.AND P1, PT, R2, 0x3, PT ;
    dq 0x5c1008000137ff13 ; IADD.X R19, RZ, R19 ;
    dq 0x1c10000040071010 ; IADD32I R16.CC, R16, 0x400 ;
    dq 0x001fdc02fec007f1 ; [control word]
    dq 0x5c1008000117ff11 ; IADD.X R17, RZ, R17 ;
    dq 0x1c10000010070e0e ; IADD32I R14.CC, R14, 0x100 ;
    dq 0x5c10080000f7ff0f ; IADD.X R15, RZ, R15 ;
    dq 0x001d4400e62007f3 ; [control word]
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x5ca801800197061e ; F2F.F32.F16.RZ R30, R25 ;
    dq 0x5ca8018001670616 ; F2F.F32.F16.RZ R22, R22 ;
    dq 0x041fd802fc200ffd ; [control word]
    dq 0x5c68000000a71717 ; FMUL R23, R23, R10 ;
    dq 0x5980040000971e08 ; FFMA R8, R30, R9, R8 ;
    dq 0x59800b8001a71817 ; FFMA R23, R24, R26, R23 ;
    dq 0x001fb400ffa027f0 ; [control word]
    dq 0x5980040001771608 ; FFMA R8, R22, R23, R8 ;
    dq 0xe2400fff9281000f ; @P1 BRA 0x5c0 ;
    dq 0x366903800017020f ; ISETP.GT.AND P1, PT, R2, 0x1, PT ;
    dq 0x001ec400fe0007fd ; [control word]
    dq 0xe24000003a09000f ; @!P1 BRA 0x1050 ;
    dq 0x5b6a03800ff70307 ; ISETP.NE.U32.AND P0, PT, R3, RZ, PT ;
    dq 0xeed420000007140a ; LDG.E R10, [R20] ;
    dq 0x001ec400f62007f0 ; [control word]
    dq 0x1c0fffffffe70202 ; IADD32I R2, R2, -0x2 ;
    dq 0xeed4200000070c17 ; LDG.E R23, [R12] ;
    dq 0xeed420000c071409 ; LDG.E R9, [R20+0xc0] ;
    dq 0x001ee000f62007b1 ; [control word]
    dq 0xeed420000407101c ; LDG.E R28, [R16+0x40] ;
    dq 0xeed420000c070c19 ; LDG.E R25, [R12+0xc0] ;
    dq 0xeed420000007101a ; LDG.E R26, [R16] ;
    dq 0x001fd400fc2007f3 ; [control word]
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x3828000000200a0a ; @P0 SHR.U32 R10, R10, 0x2 ;
    dq 0x382800000047171b ; SHR.U32 R27, R23, 0x4 ;
    dq 0x001fd000fe2207f1 ; [control word]
    dq 0x0403030303070a18 ; LOP32I.AND R24, R10.reuse, 0x30303030 ;
    dq 0x0400303030370a0a ; LOP32I.AND R10, R10, 0x3030303 ;
    dq 0x3828000000200909 ; @P0 SHR.U32 R9, R9, 0x2 ;
    dq 0x001ec400fe0007f1 ; [control word]
    dq 0x5be7030f81b71816 ; LOP3.LUT R22, R24, R27, R6, 0xf8 ;
    dq 0x3848000000470a18 ; SHL R24, R10, 0x4 ;
    dq 0xeed420001007100a ; LDG.E R10, [R16+0x100] ;
    dq 0x201fc400fc4007f3 ; [control word]
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x53faff8001c7071b ; IDP.4A.S8.S8 R27, R7, R28, RZ ;
    dq 0x5be7030f8177181d ; LOP3.LUT R29, R24, R23, R6.reuse, 0xf8 ;
    dq 0x001fc400fe2207f1 ; [control word]
    dq 0x0403030303070918 ; LOP32I.AND R24, R9.reuse, 0x30303030 ;
    dq 0x3828000000471917 ; SHR.U32 R23, R25, 0x4 ;
    dq 0x0400303030370909 ; LOP32I.AND R9, R9, 0x3030303 ;
    dq 0x001fc000fc2007f4 ; [control word]
    dq 0x53fa8d8001c71616 ; IDP.4A.S8.S8 R22, R22, R28, R27 ;
    dq 0x5be7030f81771818 ; LOP3.LUT R24, R24, R23, R6, 0xf8 ;
    dq 0x384800000047091b ; SHL R27, R9, 0x4 ;
    dq 0x181fd800fe6007b1 ; [control word]
    dq 0xeed4200014071009 ; LDG.E R9, [R16+0x140] ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x53faff8001a70717 ; IDP.4A.S8.S8 R23, R7.reuse, R26.reuse, RZ ;
    dq 0x001fc000f62007f0 ; [control word]
    dq 0x53fa8b8001a71d17 ; IDP.4A.S8.S8 R23, R29, R26, R23 ;
    dq 0xeed120000007121a ; LDG.E.S8 R26, [R18] ;
    dq 0x5be7030f81971b1c ; LOP3.LUT R28, R27, R25, R6, 0xf8 ;
    dq 0x001f9800fe6007b1 ; [control word]
    dq 0xeed1200000471219 ; LDG.E.S8 R25, [R18+0x4] ;
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x53faff8000a7071b ; IDP.4A.S8.S8 R27, R7, R10, RZ ;
    dq 0x101fd800fe6007f1 ; [control word]
    dq 0x53fa8d8000a71c0a ; IDP.4A.S8.S8 R10, R28, R10, R27 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x53faff800097071b ; IDP.4A.S8.S8 R27, R7, R9.reuse, RZ ;
    dq 0x001f98c0fe2007f1 ; [control word]
    dq 0x53fa8d8000971809 ; IDP.4A.S8.S8 R9, R24, R9, R27 ;
    dq 0x5b007f8001a71718 ; XMAD R24, R23.reuse, R26.reuse, RZ ;
    dq 0x5b007fa801a7171a ; XMAD.MRG R26, R23, R26.H1, RZ ;
    dq 0x001fcc00f62007f0 ; [control word]
    dq 0x5b300c1801a71717 ; XMAD.PSL.CBCC R23, R23.H1, R26.H1, R24 ;
    dq 0xeed1200001071218 ; LDG.E.S8 R24, [R18+0x10] ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x081fd800fe2607f0 ; [control word]
    dq 0x5b007f800197161b ; XMAD R27, R22.reuse, R25.reuse, RZ ;
    dq 0xeed4200001070e1a ; LDG.E R26, [R14+0x10] ;
    dq 0x5b007fa801971619 ; XMAD.MRG R25, R22.reuse, R25.H1, RZ ;
    dq 0x001fc000f62007f0 ; [control word]
    dq 0x5b300d9801971619 ; XMAD.PSL.CBCC R25, R22.H1, R25.H1, R27 ;
    dq 0xeed4200000070e1b ; LDG.E R27, [R14] ;
    dq 0x1c10000018070c0c ; IADD32I R12.CC, R12, 0x180 ;
    dq 0x001fdc00fe0007b6 ; [control word]
    dq 0xeed1200001471216 ; LDG.E.S8 R22, [R18+0x14] ;
    dq 0x5c10080000d7ff0d ; IADD.X R13, RZ, R13 ;
    dq 0x5cb8000001972a19 ; I2F.F32.S32 R25, R25 ;
    dq 0x081fd800fc2007f3 ; [control word]
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x5b007f8001870a1c ; XMAD R28, R10, R24, RZ ;
    dq 0x5b007fa801870a1d ; XMAD.MRG R29, R10.reuse, R24.H1, RZ ;
    dq 0x001fc000e22007f0 ; [control word]
    dq 0x5b300e1801d70a18 ; XMAD.PSL.CBCC R24, R10.H1, R29.H1, R28 ;
    dq 0x5cb8000001772a0a ; I2F.F32.S32 R10, R23 ;
    dq 0x1c10000018071414 ; IADD32I R20.CC, R20, 0x180 ;
    dq 0x001c4421fe0007ed ; [control word]
    dq 0xeed4200005070e1c ; LDG.E R28, [R14+0x50] ;
    dq 0x5c68000000a71b1b ; FMUL R27, R27, R10 ;
    dq 0x5cb8000001872a18 ; I2F.F32.S32 R24, R24 ;
    dq 0x001ec800f62007f2 ; [control word]
    dq 0x5c9807800007000a ; MOV R10, R0 ;
    dq 0xeed2200000070a1d ; LDG.E.U16 R29, [R10] ;
    dq 0xeed2200000270a1e ; LDG.E.U16 R30, [R10+0x2] ;
    dq 0x001f8400362007f0 ; [control word]
    dq 0x59800d8001971a1a ; FFMA R26, R26, R25, R27 ;
    dq 0xeed4200004070e1b ; LDG.E R27, [R14+0x40] ;
    dq 0x5b007f800167091f ; XMAD R31, R9, R22, RZ ;
    dq 0x001fd440fe2007f1 ; [control word]
    dq 0x5c1008000157ff15 ; IADD.X R21, RZ, R21 ;
    dq 0x5b007fa801670916 ; XMAD.MRG R22, R9.reuse, R22.H1, RZ ;
    dq 0x1c10000020071010 ; IADD32I R16.CC, R16, 0x200 ;
    dq 0x001d4400fe0007f2 ; [control word]
    dq 0x5b300f9801670909 ; XMAD.PSL.CBCC R9, R9.H1, R22.H1, R31 ;
    dq 0x5c1008000117ff11 ; IADD.X R17, RZ, R17 ;
    dq 0x5cb8000000972a09 ; I2F.F32.S32 R9, R9 ;
    dq 0x005fc400fe2007e6 ; [control word]
    dq 0x1c10000002071212 ; IADD32I R18.CC, R18, 0x20 ;
    dq 0x5c1008000137ff13 ; IADD.X R19, RZ, R19 ;
    dq 0x1c10000008070e0e ; IADD32I R14.CC, R14, 0x80 ;
    dq 0x001fd800fe2007f5 ; [control word]
    dq 0x50900380e007f007 ; PSETP.AND.AND P0, PT, !PT, PT, PT ;
    dq 0x5c10080000f7ff0f ; IADD.X R15, RZ, R15 ;
    dq 0x1c10000000470000 ; IADD32I R0.CC, R0, 0x4 ;
    dq 0x001dc420e62007e7 ; [control word]
    dq 0x5c10080000b7ff0b ; IADD.X R11, RZ, R11 ;
    dq 0x5ca8018001d7061d ; F2F.F32.F16.RZ R29, R29 ;
    dq 0x5ca8018001e7061e ; F2F.F32.F16.RZ R30, R30 ;
    dq 0x005fd804fe200ff6 ; [control word]
    dq 0x5c68000001871b1b ; FMUL R27, R27, R24 ;
    dq 0x59800d8000971c1b ; FFMA R27, R28, R9, R27 ;
    dq 0x5980040001a71d08 ; FFMA R8, R29, R26, R8 ;
    dq 0x001ff400fda047e6 ; [control word]
    dq 0x5980040001b71e08 ; FFMA R8, R30, R27, R8 ;
    dq 0x5b5483800ff702ff ; ISET.EQ.U32.AND RZ.CC, R2, RZ, PT ;
    dq 0xe24000002408000d ; @!P0 BRA CC.NEU, 0x12a0 ;
    dq 0x001fc000f62007f0 ; [control word]
    dq 0x5b6a03800ff70307 ; ISETP.NE.U32.AND P0, PT, R3, RZ, PT ;
    dq 0xeed420000007140a ; LDG.E R10, [R20] ;
    dq 0x1c0ffffffff70202 ; IADD32I R2, R2, -0x1 ;
    dq 0x001ec400f62007b1 ; [control word]
    dq 0xeed4200000070c17 ; LDG.E R23, [R12] ;
    dq 0xeed4200000071016 ; LDG.E R22, [R16] ;
    dq 0xeed4200004071019 ; LDG.E R25, [R16+0x40] ;
    dq 0x001f9800fe6007b9 ; [control word]
    dq 0xeed1200000071218 ; LDG.E.S8 R24, [R18] ;
    dq 0xf0f0000034470000 ; DEPBAR.LE SB5, 0x4 ;
    dq 0x3828000000200a0a ; @P0 SHR.U32 R10, R10, 0x2 ;
    dq 0x0002c400fe0207f6 ; [control word]
    dq 0x0400303030370a09 ; LOP32I.AND R9, R10.reuse, 0x3030303 ;
    dq 0x384800000047091c ; SHL R28, R9, 0x4 ;
    dq 0xeed1200000471209 ; LDG.E.S8 R9, [R18+0x4] ;
    dq 0x001fc400fea007f0 ; [control word]
    dq 0x0403030303070a1b ; LOP32I.AND R27, R10, 0x30303030 ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x5be7030f81771c1d ; LOP3.LUT R29, R28, R23, R6, 0xf8 ;
    dq 0x001fc800fc2007f1 ; [control word]
    dq 0x382800000047171c ; SHR.U32 R28, R23, 0x4 ;
    dq 0x53faff8001670717 ; IDP.4A.S8.S8 R23, R7, R22, RZ ;
    dq 0x5c9807800007000a ; MOV R10, R0 ;
    dq 0x001fc000fe2007b2 ; [control word]
    dq 0xeed2200000070a0a ; LDG.E.U16 R10, [R10] ;
    dq 0x5be7030f81c71b1a ; LOP3.LUT R26, R27, R28, R6, 0xf8 ;
    dq 0x53fa8b8001671d17 ; IDP.4A.S8.S8 R23, R29, R22, R23 ;
    dq 0x001fc080fec007b1 ; [control word]
    dq 0xeed4200000070e16 ; LDG.E R22, [R14] ;
    dq 0x53faff800197071b ; IDP.4A.S8.S8 R27, R7, R25.reuse, RZ ;
    dq 0x53fa8d8001971a1a ; IDP.4A.S8.S8 R26, R26, R25, R27 ;
    dq 0x001fcc01fda001b1 ; [control word]
    dq 0xeed4200001070e19 ; LDG.E R25, [R14+0x10] ;
    dq 0x1c10000001071212 ; IADD32I R18.CC, R18, 0x10 ;
    dq 0xf0f0000034470000 ; DEPBAR.LE SB5, 0x4 ;
    dq 0x001fc440fe2007e1 ; [control word]
    dq 0x5b007f800187171c ; XMAD R28, R23, R24, RZ ;
    dq 0x5b007fa80187171d ; XMAD.MRG R29, R23.reuse, R24.H1, RZ ;
    dq 0x5c1008000137ff13 ; IADD.X R19, RZ, R19 ;
    dq 0x001c4400fe4007f4 ; [control word]
    dq 0x1c10000010071010 ; IADD32I R16.CC, R16, 0x100 ;
    dq 0x5b300e1801d71717 ; XMAD.PSL.CBCC R23, R23.H1, R29.H1, R28 ;
    dq 0x5cb8000001772a17 ; I2F.F32.S32 R23, R23 ;
    dq 0x001fc402fec007e1 ; [control word]
    dq 0x5c1008000117ff11 ; IADD.X R17, RZ, R17 ;
    dq 0x1c10000004070e0e ; IADD32I R14.CC, R14, 0x40 ;
    dq 0x5c10080000f7ff0f ; IADD.X R15, RZ, R15 ;
    dq 0x001fc400fea007f1 ; [control word]
    dq 0x1c10000000270000 ; IADD32I R0.CC, R0, 0x2 ;
    dq 0x5b6a03800ff70207 ; ISETP.NE.U32.AND P0, PT, R2, RZ, PT ;
    dq 0x5c10080000b7ff0b ; IADD.X R11, RZ, R11 ;
    dq 0x001fd800fe2007e6 ; [control word]
    dq 0x1c1000000c070c0c ; IADD32I R12.CC, R12, 0xc0 ;
    dq 0x5c10080000d7ff0d ; IADD.X R13, RZ, R13 ;
    dq 0x1c1000000c071414 ; IADD32I R20.CC, R20, 0xc0 ;
    dq 0x181fc400fe6007f7 ; [control word]
    dq 0x5c1008000157ff15 ; IADD.X R21, RZ, R21 ;
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x5b007f8000971a18 ; XMAD R24, R26.reuse, R9.reuse, RZ ;
    dq 0x001fcc00fe0007fd ; [control word]
    dq 0x5b007fa800971a09 ; XMAD.MRG R9, R26, R9.H1, RZ ;
    dq 0x5b300c1800971a1a ; XMAD.PSL.CBCC R26, R26.H1, R9.H1, R24 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x001c5801fe0007f1 ; [control word]
    dq 0x5ca8018000a7060a ; F2F.F32.F16.RZ R10, R10 ;
    dq 0x5c68000001771618 ; FMUL R24, R22, R23 ;
    dq 0x5cb8000001a72a1a ; I2F.F32.S32 R26, R26 ;
    dq 0x001ff400fe010ff6 ; [control word]
    dq 0x59800c0001a71919 ; FFMA R25, R25, R26, R24 ;
    dq 0x5980040001970a08 ; FFMA R8, R10, R25, R8 ;
    dq 0xe2400fffdc00000f ; @P0 BRA 0x1060 ;
    dq 0x003fd000e3a007ed ; [control word]
    dq 0x5b6a03800ff70407 ; ISETP.NE.U32.AND P0, PT, R4, RZ, PT ;
    dq 0xef17007cf1070802 ; SHFL.BFLY PT, R2, R8, 0x10, 0x1f ;
    dq 0x5c58000000870202 ; FADD R2, R2, R8 ;
    dq 0x001c7c01fe80071f ; [control word]
    dq 0xef17007cf0870200 ; SHFL.BFLY PT, R0, R2, 0x8, 0x1f ;
    dq 0x5c58000000070200 ; FADD R0, R2, R0 ;
    dq 0xef17007cf0470003 ; SHFL.BFLY PT, R3, R0, 0x4, 0x1f ;
    dq 0x003fd000e3e00ff4 ; [control word]
    dq 0x5c58000000370003 ; FADD R3, R0, R3 ;
    dq 0xef17007cf0270306 ; SHFL.BFLY PT, R6, R3, 0x2, 0x1f ;
    dq 0x5c58000000670306 ; FADD R6, R3, R6 ;
    dq 0x001fc400ffa00031 ; [control word]
    dq 0xef17007cf0170607 ; SHFL.BFLY PT, R7, R6, 0x1, 0x1f ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x4b6a03800597ff07 ; ISETP.NE.U32.AND P0, PT, RZ, c[0x0][0x164], PT ;
    dq 0x005fa800fc2207f1 ; [control word]
    dq 0x3828000001e70500 ; SHR.U32 R0, R5.reuse, 0x1e ;
    dq 0x4c18810005070502 ; ISCADD R2.CC, R5, c[0x0][0x140], 0x2 ;
    dq 0x5c58000000770607 ; FADD R7, R6, R7 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170003 ; IADD.X R3, R0, c[0x0][0x144] ;
    dq 0xe24000000188000f ; @!P0 BRA 0x1370 ;
    dq 0xeed4200000070200 ; LDG.E R0, [R2] ;
    dq 0x001fbc00fe2107f6 ; [control word]
    dq 0x5c58000000770007 ; FADD R7, R0, R7 ;
    dq 0xeedc200000070207 ; STG.E [R2], R7 ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001ffc00ffe007ee ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x1398 ;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
