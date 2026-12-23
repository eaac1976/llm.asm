; ============================================================================
; k_matvec_q6_k_q8_1.inc - SM61 SASS for k_matvec_q6_k_q8_1 (46 regs, 0B smem, 3648B)
; ============================================================================
align 256
k_matvec_q6_k_q8_1_sm61:
    dq 0x001cfc00e22007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0xf0c8000002170012 ; S2R R18, SR_TID.X ;
    dq 0xf0c8000002570002 ; S2R R2, SR_CTAID.X ;
    dq 0x001fb402fec00ff6 ; [control word]
    dq 0x3828000000571200 ; SHR.U32 R0, R18, 0x5 ;
    dq 0x5c18010000070200 ; ISCADD R0, R2, R0, 0x2 ;
    dq 0x4b6c038005670007 ; ISETP.GE.U32.AND P0, PT, R0, c[0x0][0x158], PT ;
    dq 0x001fc000ffa007eb ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x0400000001f71212 ; LOP32I.AND R18, R18, 0x1f ;
    dq 0x001f8400fca007f1 ; [control word]
    dq 0xe2a00000cc800000 ; PBK 0xd38 ;
    dq 0x4e007f8005870002 ; XMAD R2, R0, c[0x0] [0x160], RZ ;
    dq 0x0400000000771204 ; LOP32I.AND R4, R18, 0x7 ;
    dq 0x001f8400fe8007f1 ; [control word]
    dq 0x4f107f8005870003 ; XMAD.MRG R3, R0, c[0x0] [0x160].H1, RZ ;
    dq 0x3828000000371219 ; SHR.U32 R25, R18, 0x3 ;
    dq 0x3828000000270406 ; SHR.U32 R6, R4, 0x2 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x4e107f8005870005 ; XMAD R5, R0, c[0x0] [0x160].H1, RZ ;
    dq 0x4e307f8005870007 ; XMAD R7, R0.H1, c[0x0] [0x160].H1, RZ ;
    dq 0x4e28010005870008 ; XMAD.CHI R8, R0.H1, c[0x0] [0x160], R2 ;
    dq 0x001fcc00fe2007f1 ; [control word]
    dq 0x5b30011800370002 ; XMAD.PSL.CBCC R2, R0.H1, R3.H1, R2 ;
    dq 0x3800000010170414 ; BFE.U32 R20, R4, 0x101 ;
    dq 0x5c18008000671909 ; ISCADD R9, R25, R6, 0x1 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5cc003a000570803 ; IADD3.RS R3, R8, R5, R7 ;
    dq 0x4c10800005270207 ; IADD R7.CC, R2, c[0x0][0x148] ;
    dq 0x010000000d27f00a ; MOV32I R10, 0xd2 ;
    dq 0x001f8400fc6007f1 ; [control word]
    dq 0x36007f800d27191a ; XMAD R26, R25, 0xd2, RZ ;
    dq 0x5bd701000147091d ; LEA R29, R9, R20, 0x2 ;
    dq 0x4c10080005370303 ; IADD.X R3, R3, c[0x0][0x14c] ;
    dq 0x001f8400fe2007e1 ; [control word]
    dq 0x5b007f8800a71915 ; XMAD R21, R25, R10.H1, RZ ;
    dq 0x36280d000d27190b ; XMAD.CHI R11, R25.H1, 0xd2, R26 ;
    dq 0x4bd7818005a71d1c ; LEA R28.CC, R29, c[0x0][0x168], 0x3 ;
    dq 0x001fc400fc2007e1 ; [control word]
    dq 0x5b207f8800a7190a ; XMAD R10, R25.H1, R10.H1, RZ ;
    dq 0x36200d100d27191a ; XMAD.PSL R26, R25.H1, 0xd2, R26 ;
    dq 0x0400000000170404 ; LOP32I.AND R4, R4, 0x1 ;
    dq 0x001f8400fe2007f2 ; [control word]
    dq 0x5c18008001470602 ; ISCADD R2, R6, R20, 0x1 ;
    dq 0x1a1f7f8005b71d1d ; LEA.HI.X R29, R29, c[0x0][0x16c], RZ, 0x3 ;
    dq 0x5cc0052001570b15 ; IADD3.RS R21, R11, R21, R10 ;
    dq 0x001f8c80fe2007f2 ; [control word]
    dq 0x5c10800000771a1a ; IADD R26.CC, R26, R7 ;
    dq 0x5c1800800047020c ; ISCADD R12, R2, R4.reuse, 0x1 ;
    dq 0x5c18008000470605 ; ISCADD R5, R6, R4, 0x1 ;
    dq 0x001fc400fc2007f2 ; [control word]
    dq 0x5c10080000371515 ; IADD.X R21, R21, R3 ;
    dq 0x5c18820001a70c0c ; ISCADD R12.CC, R12, R26, 0x4 ;
    dq 0x4c47020005870703 ; LOP.OR R3, R7, c[0x0][0x160] ;
    dq 0x001f8400fc6007f1 ; [control word]
    dq 0x36d7020008070505 ; LEA R5, R5, 0x80, 0x4 ;
    dq 0x5c18010001470909 ; ISCADD R9, R9, R20, 0x2 ;
    dq 0x5c1008000157ff0d ; IADD.X R13, RZ, R21 ;
    dq 0x001fc400fe2007e1 ; [control word]
    dq 0x38403000003703ff ; LOP.AND.NZ P0, RZ, R3, 0x3 ;
    dq 0x5c10800001a70502 ; IADD R2.CC, R5, R26 ;
    dq 0x5c18010001470606 ; ISCADD R6, R6, R20, 0x2 ;
    dq 0x001f8800fc2007e1 ; [control word]
    dq 0x5c18008000470909 ; ISCADD R9, R9, R4, 0x1 ;
    dq 0x4c98078005770016 ; MOV R22, c[0x0][0x15c] ;
    dq 0x5c10000001471414 ; IADD R20, R20, R20 ;
    dq 0x001f8400fe2007f1 ; [control word]
    dq 0x5c1008000157ff03 ; IADD.X R3, RZ, R21 ;
    dq 0x5bd7008000470618 ; LEA R24, R6, R4, 0x1 ;
    dq 0x4c1882000547090e ; ISCADD R14.CC, R9, c[0x0][0x150], 0x4 ;
    dq 0x001f8800fc2007f1 ; [control word]
    dq 0x5c9807800ff70013 ; MOV R19, RZ ;
    dq 0x3828000000871616 ; SHR.U32 R22, R22, 0x8 ;
    dq 0x1c00000000471417 ; IADD32I R23, R20, 0x4 ;
    dq 0x001fd800fe0007e1 ; [control word]
    dq 0x1c0000000c071818 ; IADD32I R24, R24, 0xc0 ;
    dq 0x4c1008000557ff0f ; IADD.X R15, RZ, c[0x0][0x154] ;
    dq 0xe24000005500000f ; @P0 BRA 0x7d0 ;
    dq 0x001ff400fda007f0 ; [control word]
    dq 0x5b6c038001671907 ; ISETP.GE.U32.AND P0, PT, R25, R22, PT ;
    dq 0xe290000052800000 ; SSY 0x7c0 ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001fd800fe0007ed ; [control word]
    dq 0x38403000001719ff ; LOP.AND.NZ P0, RZ, R25, 0x1 ;
    dq 0x5c10800001a71810 ; IADD R16.CC, R24, R26 ;
    dq 0xeed4afffffe00229 ; @P0 LDG.E.CI R41, [R2+-0x2] ;
    dq 0x001fc000f62407f0 ; [control word]
    dq 0x5c1008000157ff11 ; IADD.X R17, RZ, R21.reuse ;
    dq 0xeed4a00000200226 ; @P0 LDG.E.CI R38, [R2+0x2] ;
    dq 0x5c9807800157001b ; MOV R27, R21 ;
    dq 0x001fd800fe0007b1 ; [control word]
    dq 0xeed4a00000600221 ; @P0 LDG.E.CI R33, [R2+0x6] ;
    dq 0x1c00000000471919 ; IADD32I R25, R25, 0x4 ;
    dq 0xeed4afffffe00c28 ; @P0 LDG.E.CI R40, [R12+-0x2] ;
    dq 0x001fc400f62007f0 ; [control word]
    dq 0x5b6c03800167190f ; ISETP.GE.U32.AND P1, PT, R25, R22, PT ;
    dq 0xeed4a00000200c27 ; @P0 LDG.E.CI R39, [R12+0x2] ;
    dq 0xeed4a00000600c04 ; @P0 LDG.E.CI R4, [R12+0x6] ;
    dq 0x001ec400f62007b1 ; [control word]
    dq 0xeed4a00000a00c1e ; @P0 LDG.E.CI R30, [R12+0xa] ;
    dq 0xeed4a00000a00222 ; @P0 LDG.E.CI R34, [R2+0xa] ;
    dq 0xeed4a00000e00c05 ; @P0 LDG.E.CI R5, [R12+0xe] ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0xeed4a00000e00207 ; @P0 LDG.E.CI R7, [R2+0xe] ;
    dq 0xeed4a00000080229 ; @!P0 LDG.E.CI R41, [R2] ;
    dq 0xeed4a00000080c28 ; @!P0 LDG.E.CI R40, [R12] ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0xeed4a00000480226 ; @!P0 LDG.E.CI R38, [R2+0x4] ;
    dq 0xeed4a00000880c1f ; @!P0 LDG.E.CI R31, [R12+0x8] ;
    dq 0xeed4a00000880221 ; @!P0 LDG.E.CI R33, [R2+0x8] ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0xeed4a00000480c27 ; @!P0 LDG.E.CI R39, [R12+0x4] ;
    dq 0xeed4a00000c80222 ; @!P0 LDG.E.CI R34, [R2+0xc] ;
    dq 0xeed6a00004070e08 ; LDG.E.CI.128 R8, [R14+0x40] ;
    dq 0x001ec400fe2007f1 ; [control word]
    dq 0xeed4a00000c80c1e ; @!P0 LDG.E.CI R30, [R12+0xc] ;
    dq 0xeed1a00000071020 ; LDG.E.CI.S8 R32, [R16] ;
    dq 0xeed1a00000471023 ; LDG.E.CI.S8 R35, [R16+0x4] ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0xeed2a0000d071a1b ; LDG.E.CI.U16 R27, [R26+0xd0] ;
    dq 0xeed4a00000071c25 ; LDG.E.CI R37, [R28] ;
    dq 0xeed4a00001071c24 ; LDG.E.CI R36, [R28+0x10] ;
    dq 0x001fc400fc2007f3 ; [control word]
    dq 0xf0f0000034470000 ; DEPBAR.LE SB5, 0x4 ;
    dq 0x38fc130001002929 ; @P0 SHF.R.W R41, R41, 0x10, R38 ;
    dq 0x38fc108001002626 ; @P0 SHF.R.W R38, R38, 0x10, R33 ;
    dq 0x001fc400fe6007f0 ; [control word]
    dq 0x38fc138001002828 ; @P0 SHF.R.W R40, R40, 0x10, R39 ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x38fc0f000100041f ; @P0 SHF.R.W R31, R4, 0x10, R30 ;
    dq 0x041fc000fe2007f1 ; [control word]
    dq 0x38fc110001002121 ; @P0 SHF.R.W R33, R33, 0x10, R34 ;
    dq 0x38fc020001002727 ; @P0 SHF.R.W R39, R39, 0x10, R4 ;
    dq 0x38fc028001001e1e ; @P0 SHF.R.W R30, R30, 0x10, R5 ;
    dq 0x0002c400fe0007f1 ; [control word]
    dq 0x5cb8000002372a23 ; I2F.F32.S32 R35, R35 ;
    dq 0x38fc038001002222 ; @P0 SHF.R.W R34, R34, 0x10, R7 ;
    dq 0xeed6a00000070e04 ; LDG.E.CI.128 R4, [R14] ;
    dq 0x001fc4c0fe2007e1 ; [control word]
    dq 0x0400f0f0f0f7282a ; LOP32I.AND R42, R40, 0xf0f0f0f ;
    dq 0x5c2800000147292b ; SHR.U32 R43, R41.reuse, R20.reuse ;
    dq 0x3828000000472828 ; SHR.U32 R40, R40, 0x4 ;
    dq 0x001f8c40fe2407f1 ; [control word]
    dq 0x5c28000001772929 ; SHR.U32 R41, R41, R23.reuse ;
    dq 0x5c28000001472610 ; SHR.U32 R16, R38.reuse, R20 ;
    dq 0x5c2800000177262c ; SHR.U32 R44, R38, R23 ;
    dq 0x001fc400fc2007e1 ; [control word]
    dq 0x0400f0f0f0f72826 ; LOP32I.AND R38, R40, 0xf0f0f0f ;
    dq 0x0400303030372929 ; LOP32I.AND R41, R41, 0x3030303 ;
    dq 0x0400303030372b2b ; LOP32I.AND R43, R43, 0x3030303 ;
    dq 0x081fc400fc2007f4 ; [control word]
    dq 0x3828000000471f28 ; SHR.U32 R40, R31, 0x4 ;
    dq 0x5c18020002672926 ; ISCADD R38, R41, R38, 0x4 ;
    dq 0x0400f0f0f0f72711 ; LOP32I.AND R17, R39.reuse, 0xf0f0f0f ;
    dq 0x001f8800fe2007f1 ; [control word]
    dq 0x5c18020002a72b2a ; ISCADD R42, R43, R42, 0x4 ;
    dq 0x5c28000001772129 ; SHR.U32 R41, R33, R23 ;
    dq 0x382800000047272b ; SHR.U32 R43, R39, 0x4 ;
    dq 0x001f8400fc2007f1 ; [control word]
    dq 0x1c06060606072626 ; IADD32I R38, R38, 0x60606060 ;
    dq 0x5c28000001472127 ; SHR.U32 R39, R33, R20 ;
    dq 0x0400303030371010 ; LOP32I.AND R16, R16, 0x3030303 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x0400f0f0f0f71f21 ; LOP32I.AND R33, R31, 0xf0f0f0f ;
    dq 0x0400f0f0f0f7281f ; LOP32I.AND R31, R40, 0xf0f0f0f ;
    dq 0x0400303030372928 ; LOP32I.AND R40, R41, 0x3030303 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x0448080808072629 ; LOP32I.XOR R41, R38, 0x80808080 ;
    dq 0x0400303030372727 ; LOP32I.AND R39, R39, 0x3030303 ;
    dq 0x0400f0f0f0f72b2b ; LOP32I.AND R43, R43, 0xf0f0f0f ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x0400303030372c2c ; LOP32I.AND R44, R44, 0x3030303 ;
    dq 0x5c18020001171011 ; ISCADD R17, R16, R17, 0x4 ;
    dq 0x1c06060606072a2a ; IADD32I R42, R42, 0x60606060 ;
    dq 0x001fc400fe2007e1 ; [control word]
    dq 0x5c28000001472226 ; SHR.U32 R38, R34, R20 ;
    dq 0x53faff8000872908 ; IDP.4A.S8.S8 R8, R41, R8, RZ ;
    dq 0x5c18020002172721 ; ISCADD R33, R39, R33, 0x4 ;
    dq 0x001f8400fe2007e2 ; [control word]
    dq 0x5c18020001f7281f ; ISCADD R31, R40, R31, 0x4 ;
    dq 0x0448080808072a2a ; LOP32I.XOR R42, R42, 0x80808080 ;
    dq 0x5c28000001772229 ; SHR.U32 R41, R34, R23 ;
    dq 0x081fc400fc2007f1 ; [control word]
    dq 0x1c06060606071111 ; IADD32I R17, R17, 0x60606060 ;
    dq 0x5c18020002b72c10 ; ISCADD R16, R44, R43, 0x4 ;
    dq 0x0400f0f0f0f71e22 ; LOP32I.AND R34, R30.reuse, 0xf0f0f0f ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x3828000000471e28 ; SHR.U32 R40, R30, 0x4 ;
    dq 0x0400303030372627 ; LOP32I.AND R39, R38, 0x3030303 ;
    dq 0x0400303030372929 ; LOP32I.AND R41, R41, 0x3030303 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x044808080807111e ; LOP32I.XOR R30, R17, 0x80808080 ;
    dq 0x1c06060606071010 ; IADD32I R16, R16, 0x60606060 ;
    dq 0x1c06060606072121 ; IADD32I R33, R33, 0x60606060 ;
    dq 0x001f8800fc2007f1 ; [control word]
    dq 0x0400f0f0f0f72828 ; LOP32I.AND R40, R40, 0xf0f0f0f ;
    dq 0x5c18020002272722 ; ISCADD R34, R39, R34, 0x4 ;
    dq 0x1c06060606071f1f ; IADD32I R31, R31, 0x60606060 ;
    dq 0x001f8400fe2007e1 ; [control word]
    dq 0x0448080808071026 ; LOP32I.XOR R38, R16, 0x80808080 ;
    dq 0x0448080808072121 ; LOP32I.XOR R33, R33, 0x80808080 ;
    dq 0x5c18020002872928 ; ISCADD R40, R41, R40, 0x4 ;
    dq 0x001f8800fc4007e1 ; [control word]
    dq 0x1c06060606072222 ; IADD32I R34, R34, 0x60606060 ;
    dq 0x0448080808071f1f ; LOP32I.XOR R31, R31, 0x80808080 ;
    dq 0x53fa840000972608 ; IDP.4A.S8.S8 R8, R38, R9, R8 ;
    dq 0x001f8800fc2007e1 ; [control word]
    dq 0x1c06060606072828 ; IADD32I R40, R40, 0x60606060 ;
    dq 0x0448080808072222 ; LOP32I.XOR R34, R34, 0x80808080 ;
    dq 0x1c10000034870c0c ; IADD32I R12.CC, R12, 0x348 ;
    dq 0x001f9800fc2007e4 ; [control word]
    dq 0x53fa840000a71f08 ; IDP.4A.S8.S8 R8, R31, R10, R8 ;
    dq 0x5c10080000d7ff0d ; IADD.X R13, RZ, R13 ;
    dq 0x1c10000034870202 ; IADD32I R2.CC, R2, 0x348 ;
    dq 0x001f8401fcc007e1 ; [control word]
    dq 0x5c1008000037ff03 ; IADD.X R3, RZ, R3 ;
    dq 0x1c10000040070e0e ; IADD32I R14.CC, R14, 0x400 ;
    dq 0x5c10080000f7ff0f ; IADD.X R15, RZ, R15 ;
    dq 0x001f9800fc2007e6 ; [control word]
    dq 0x1c10000010071c1c ; IADD32I R28.CC, R28, 0x100 ;
    dq 0x5c10080001d7ff1d ; IADD.X R29, RZ, R29 ;
    dq 0x1c10000034871a1a ; IADD32I R26.CC, R26, 0x348 ;
    dq 0x001f9820fcc007e7 ; [control word]
    dq 0x5c1008000157ff15 ; IADD.X R21, RZ, R21 ;
    dq 0x53faff8000472a04 ; IDP.4A.S8.S8 R4, R42, R4, RZ ;
    dq 0x53fa820000571e04 ; IDP.4A.S8.S8 R4, R30, R5, R4 ;
    dq 0x001f9400fe2007f0 ; [control word]
    dq 0x53fa820000672104 ; IDP.4A.S8.S8 R4, R33, R6, R4 ;
    dq 0x5cb8000002072a06 ; I2F.F32.S32 R6, R32 ;
    dq 0x0448080808072805 ; LOP32I.XOR R5, R40, 0x80808080 ;
    dq 0x001f8800e22007e2 ; [control word]
    dq 0x53fa820000772204 ; IDP.4A.S8.S8 R4, R34, R7, R4 ;
    dq 0x5cb8000000472a04 ; I2F.F32.S32 R4, R4 ;
    dq 0x53fa840000b70505 ; IDP.4A.S8.S8 R5, R5, R11, R8 ;
    dq 0x001c4401fe00073d ; [control word]
    dq 0x5cb8000000572a05 ; I2F.F32.S32 R5, R5 ;
    dq 0x5c68000000670406 ; FMUL R6, R4, R6 ;
    dq 0x5ca8018001b70604 ; F2F.F32.F16.RZ R4, R27 ;
    dq 0x001f9800fcc017e5 ; [control word]
    dq 0x5c68000002370507 ; FMUL R7, R5, R35 ;
    dq 0x5c68000000672506 ; FMUL R6, R37, R6 ;
    dq 0x5980030000772406 ; FFMA R6, R36, R7, R6 ;
    dq 0x001ff400ffa00ff0 ; [control word]
    dq 0x5980098000670413 ; FFMA R19, R4, R6, R19 ;
    dq 0xe2400fffaf89000f ; @!P1 BRA 0x2b0 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001ff400fda007fd ; [control word]
    dq 0xe34000000007000f ; BRK ;
    dq 0x5b6c038001671907 ; ISETP.GE.U32.AND P0, PT, R25, R22, PT ;
    dq 0xe34000000000000f ; @P0 BRK ;
    dq 0x001fc000fec007f0 ; [control word]
    dq 0x1c00000000471919 ; IADD32I R25, R25, 0x4 ;
    dq 0xeed2a0000007022a ; LDG.E.CI.U16 R42, [R2] ;
    dq 0x5b6c038001671907 ; ISETP.GE.U32.AND P0, PT, R25, R22, PT ;
    dq 0x001ec400fe2007b1 ; [control word]
    dq 0xeed2a00000270204 ; LDG.E.CI.U16 R4, [R2+0x2] ;
    dq 0xeed2a00000070c2b ; LDG.E.CI.U16 R43, [R12] ;
    dq 0xeed2a00000270c08 ; LDG.E.CI.U16 R8, [R12+0x2] ;
    dq 0x001fc400f62007f1 ; [control word]
    dq 0xeed2a00000470222 ; LDG.E.CI.U16 R34, [R2+0x4] ;
    dq 0xeed2a0000067021b ; LDG.E.CI.U16 R27, [R2+0x6] ;
    dq 0xeed2a00000470c1f ; LDG.E.CI.U16 R31, [R12+0x4] ;
    dq 0x001ec400fe2007b1 ; [control word]
    dq 0xeed2a00000670c29 ; LDG.E.CI.U16 R41, [R12+0x6] ;
    dq 0xeed2a0000087021e ; LDG.E.CI.U16 R30, [R2+0x8] ;
    dq 0xeed2a00000a70220 ; LDG.E.CI.U16 R32, [R2+0xa] ;
    dq 0x001fc400f62007f1 ; [control word]
    dq 0xeed2a00000870c28 ; LDG.E.CI.U16 R40, [R12+0x8] ;
    dq 0xeed2a00000a70c26 ; LDG.E.CI.U16 R38, [R12+0xa] ;
    dq 0xeed2a00000c70224 ; LDG.E.CI.U16 R36, [R2+0xc] ;
    dq 0x001ec400fe2007b1 ; [control word]
    dq 0xeed2a00000e70227 ; LDG.E.CI.U16 R39, [R2+0xe] ;
    dq 0xeed2a00000c70c23 ; LDG.E.CI.U16 R35, [R12+0xc] ;
    dq 0xeed2a00000e70c21 ; LDG.E.CI.U16 R33, [R12+0xe] ;
    dq 0x001ec400fe0007f3 ; [control word]
    dq 0xf0f0000034670000 ; DEPBAR.LE SB5, 0x6 ;
    dq 0x36c0020541072a2a ; PRMT R42, R42, 0x5410, R4 ;
    dq 0xeed6a00000070e04 ; LDG.E.CI.128 R4, [R14] ;
    dq 0x001f9800f6a007f0 ; [control word]
    dq 0x36c0040541072b2b ; PRMT R43, R43, 0x5410, R8 ;
    dq 0xeed6a00004070e08 ; LDG.E.CI.128 R8, [R14+0x40] ;
    dq 0x5c28000001472a10 ; SHR.U32 R16, R42, R20 ;
    dq 0x001fcc00fda007e1 ; [control word]
    dq 0x040030303037102c ; LOP32I.AND R44, R16, 0x3030303 ;
    dq 0x5c10800001a71810 ; IADD R16.CC, R24, R26 ;
    dq 0xf0f0000034670000 ; DEPBAR.LE SB5, 0x6 ;
    dq 0x001f8800fc2007e1 ; [control word]
    dq 0x36c00d8541072222 ; PRMT R34, R34, 0x5410, R27 ;
    dq 0x0400f0f0f0f72b25 ; LOP32I.AND R37, R43, 0xf0f0f0f ;
    dq 0x5c1008000157ff11 ; IADD.X R17, RZ, R21 ;
    dq 0x001fc400fe2007b1 ; [control word]
    dq 0xeed1a0000007101b ; LDG.E.CI.S8 R27, [R16] ;
    dq 0x36c0148541071f1f ; PRMT R31, R31, 0x5410, R41 ;
    dq 0x3828000000472b2b ; SHR.U32 R43, R43, 0x4 ;
    dq 0x001fc000fe2007f1 ; [control word]
    dq 0x5c28000001472229 ; SHR.U32 R41, R34, R20 ;
    dq 0x5c18020002572c25 ; ISCADD R37, R44, R37, 0x4 ;
    dq 0x5c28000001772a2d ; SHR.U32 R45, R42, R23 ;
    dq 0x001f8400fc2000b3 ; [control word]
    dq 0xeed1a0000047102a ; LDG.E.CI.S8 R42, [R16+0x4] ;
    dq 0x0400f0f0f0f72b2c ; LOP32I.AND R44, R43, 0xf0f0f0f ;
    dq 0x0400303030372929 ; LOP32I.AND R41, R41, 0x3030303 ;
    dq 0x003f8400fc2007f6 ; [control word]
    dq 0x0400f0f0f0f71f2b ; LOP32I.AND R43, R31, 0xf0f0f0f ;
    dq 0x5c18020002b7292b ; ISCADD R43, R41, R43, 0x4 ;
    dq 0x5c98078001a70010 ; MOV R16, R26 ;
    dq 0x001ff400162007e2 ; [control word]
    dq 0x5c98078001570011 ; MOV R17, R21 ;
    dq 0xeed2a0000d071029 ; LDG.E.CI.U16 R41, [R16+0xd0] ;
    dq 0x0400303030372d2d ; LOP32I.AND R45, R45, 0x3030303 ;
    dq 0x001ec400fc400fe1 ; [control word]
    dq 0x5c98078001c70010 ; MOV R16, R28 ;
    dq 0x5c98078001d70011 ; MOV R17, R29 ;
    dq 0xeed4a0000007101c ; LDG.E.CI R28, [R16] ;
    dq 0x001fc000fe6007f0 ; [control word]
    dq 0x5c18020002c72d2c ; ISCADD R44, R45, R44, 0x4 ;
    dq 0xf0f0000034970000 ; DEPBAR.LE SB5, 0x9 ;
    dq 0x36c0100541071e2d ; PRMT R45, R30, 0x5410, R32 ;
    dq 0x001f9400fe2007b1 ; [control word]
    dq 0xeed4a0000107101e ; LDG.E.CI R30, [R16+0x10] ;
    dq 0x3828000000471f1f ; SHR.U32 R31, R31, 0x4 ;
    dq 0x5c28000001772222 ; SHR.U32 R34, R34, R23 ;
    dq 0x001fcc00fe0007e1 ; [control word]
    dq 0x0400f0f0f0f71f1d ; LOP32I.AND R29, R31, 0xf0f0f0f ;
    dq 0x0400303030372222 ; LOP32I.AND R34, R34, 0x3030303 ;
    dq 0xf0f0000034770000 ; DEPBAR.LE SB5, 0x7 ;
    dq 0x001fc400fe4007f1 ; [control word]
    dq 0x36c0130541072826 ; PRMT R38, R40, 0x5410, R38 ;
    dq 0x5c28000001472d20 ; SHR.U32 R32, R45, R20 ;
    dq 0x5c18020001d7221d ; ISCADD R29, R34, R29, 0x4 ;
    dq 0x001fc400fc2007e2 ; [control word]
    dq 0x36c0138541072422 ; PRMT R34, R36, 0x5410, R39 ;
    dq 0x0400f0f0f0f7261f ; LOP32I.AND R31, R38, 0xf0f0f0f ;
    dq 0x0400303030372020 ; LOP32I.AND R32, R32, 0x3030303 ;
    dq 0x001fc400fe2007e1 ; [control word]
    dq 0x36c0108541072321 ; PRMT R33, R35, 0x5410, R33 ;
    dq 0x1c06060606072525 ; IADD32I R37, R37, 0x60606060 ;
    dq 0x5c28000001472224 ; SHR.U32 R36, R34, R20 ;
    dq 0x001fc400fc4007f1 ; [control word]
    dq 0x5c28000001772d2d ; SHR.U32 R45, R45, R23 ;
    dq 0x3828000000472628 ; SHR.U32 R40, R38, 0x4 ;
    dq 0x0400f0f0f0f72123 ; LOP32I.AND R35, R33, 0xf0f0f0f ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5c18020001f7201f ; ISCADD R31, R32, R31, 0x4 ;
    dq 0x0448080808072525 ; LOP32I.XOR R37, R37, 0x80808080 ;
    dq 0x0400303030372424 ; LOP32I.AND R36, R36, 0x3030303 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x1c06060606072b2b ; IADD32I R43, R43, 0x60606060 ;
    dq 0x1c06060606072c2c ; IADD32I R44, R44, 0x60606060 ;
    dq 0x0400f0f0f0f72828 ; LOP32I.AND R40, R40, 0xf0f0f0f ;
    dq 0x001f8400fe2007f1 ; [control word]
    dq 0x0400303030372d2d ; LOP32I.AND R45, R45, 0x3030303 ;
    dq 0x3828000000472121 ; SHR.U32 R33, R33, 0x4 ;
    dq 0x5c28000001772222 ; SHR.U32 R34, R34, R23 ;
    dq 0x001f8400fc2007f1 ; [control word]
    dq 0x0448080808072b2b ; LOP32I.XOR R43, R43, 0x80808080 ;
    dq 0x5c18020002372423 ; ISCADD R35, R36, R35, 0x4 ;
    dq 0x1c06060606071f1f ; IADD32I R31, R31, 0x60606060 ;
    dq 0x001f8400fc2007f1 ; [control word]
    dq 0x1c06060606071d1d ; IADD32I R29, R29, 0x60606060 ;
    dq 0x5c18020002872d20 ; ISCADD R32, R45, R40, 0x4 ;
    dq 0x0400f0f0f0f72121 ; LOP32I.AND R33, R33, 0xf0f0f0f ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x0400303030372224 ; LOP32I.AND R36, R34, 0x3030303 ;
    dq 0x1c06060606072323 ; IADD32I R35, R35, 0x60606060 ;
    dq 0x0448080808071f1f ; LOP32I.XOR R31, R31, 0x80808080 ;
    dq 0x001f8400fe4007e1 ; [control word]
    dq 0x0448080808071d22 ; LOP32I.XOR R34, R29, 0x80808080 ;
    dq 0x1c06060606072020 ; IADD32I R32, R32, 0x60606060 ;
    dq 0x5c18020002172421 ; ISCADD R33, R36, R33, 0x4 ;
    dq 0x001f9400fc2007e5 ; [control word]
    dq 0x1c10000034870c0c ; IADD32I R12.CC, R12, 0x348 ;
    dq 0x1c06060606072121 ; IADD32I R33, R33, 0x60606060 ;
    dq 0x5c10080000d7ff0d ; IADD.X R13, RZ, R13 ;
    dq 0x001f8400fcc007e1 ; [control word]
    dq 0x0448080808072121 ; LOP32I.XOR R33, R33, 0x80808080 ;
    dq 0x1c10000034870202 ; IADD32I R2.CC, R2, 0x348 ;
    dq 0x5c1008000037ff03 ; IADD.X R3, RZ, R3 ;
    dq 0x001fcc00fce007e6 ; [control word]
    dq 0x1c10000040070e0e ; IADD32I R14.CC, R14, 0x400 ;
    dq 0x5c10080000f7ff0f ; IADD.X R15, RZ, R15 ;
    dq 0xf0f0000034570000 ; DEPBAR.LE SB5, 0x5 ;
    dq 0x001f8400fca007e1 ; [control word]
    dq 0x53faff8000472504 ; IDP.4A.S8.S8 R4, R37, R4, RZ ;
    dq 0x0448080808072c25 ; LOP32I.XOR R37, R44, 0x80808080 ;
    dq 0x53fa820000572b04 ; IDP.4A.S8.S8 R4, R43, R5, R4 ;
    dq 0x001f8400fc8007e1 ; [control word]
    dq 0x53faff8000872508 ; IDP.4A.S8.S8 R8, R37, R8, RZ ;
    dq 0x0448080808072305 ; LOP32I.XOR R5, R35, 0x80808080 ;
    dq 0x53fa820000671f04 ; IDP.4A.S8.S8 R4, R31, R6, R4 ;
    dq 0x001fc400fe6007e1 ; [control word]
    dq 0x53fa840000972208 ; IDP.4A.S8.S8 R8, R34, R9, R8 ;
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x5cb8000001b72a1b ; I2F.F32.S32 R27, R27 ;
    dq 0x001f8800fe2007f0 ; [control word]
    dq 0x0448080808072009 ; LOP32I.XOR R9, R32, 0x80808080 ;
    dq 0x5cb8000002a72a2a ; I2F.F32.S32 R42, R42 ;
    dq 0x53fa820000770504 ; IDP.4A.S8.S8 R4, R5, R7, R4 ;
    dq 0x001fc000fcc00713 ; [control word]
    dq 0x5cb8000000472a04 ; I2F.F32.S32 R4, R4 ;
    dq 0x53fa840000a70908 ; IDP.4A.S8.S8 R8, R9, R10, R8 ;
    dq 0x53fa840000b72108 ; IDP.4A.S8.S8 R8, R33, R11, R8 ;
    dq 0x003fc000fe2007f3 ; [control word]
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x5ca8018002970629 ; F2F.F32.F16.RZ R41, R41 ;
    dq 0x5c68000001b70405 ; FMUL R5, R4, R27 ;
    dq 0x001f8420fc200716 ; [control word]
    dq 0x5cb8000000872a08 ; I2F.F32.S32 R8, R8 ;
    dq 0x5c68000000571c05 ; FMUL R5, R28, R5 ;
    dq 0x1c1000001007101c ; IADD32I R28.CC, R16, 0x100 ;
    dq 0x001f8400fc200fe5 ; [control word]
    dq 0x5c68000002a70807 ; FMUL R7, R8, R42 ;
    dq 0x5c1008000117ff1d ; IADD.X R29, RZ, R17 ;
    dq 0x5980028000771e1e ; FFMA R30, R30, R7, R5 ;
    dq 0x001fc000fc2007e5 ; [control word]
    dq 0x1c10000034871a1a ; IADD32I R26.CC, R26, 0x348 ;
    dq 0x5980098001e72913 ; FFMA R19, R41, R30, R19 ;
    dq 0x5c1008000157ff15 ; IADD.X R21, RZ, R21 ;
    dq 0x001fb400ffa007f6 ; [control word]
    dq 0xe2400fffab08000f ; @!P0 BRA 0x7e0 ;
    dq 0xe34000000007000f ; BRK ;
    dq 0x5b6a03800ff71207 ; ISETP.NE.U32.AND P0, PT, R18, RZ, PT ;
    dq 0x001c7c01fe80071d ; [control word]
    dq 0xef17007cf1071302 ; SHFL.BFLY PT, R2, R19, 0x10, 0x1f ;
    dq 0x5c58000001370202 ; FADD R2, R2, R19 ;
    dq 0xef17007cf0870203 ; SHFL.BFLY PT, R3, R2, 0x8, 0x1f ;
    dq 0x003fd000e3e00ff4 ; [control word]
    dq 0x5c58000000370203 ; FADD R3, R2, R3 ;
    dq 0xef17007cf0470304 ; SHFL.BFLY PT, R4, R3, 0x4, 0x1f ;
    dq 0x5c58000000470304 ; FADD R4, R3, R4 ;
    dq 0x0000c401fe80071f ; [control word]
    dq 0xef17007cf0270405 ; SHFL.BFLY PT, R5, R4, 0x2, 0x1f ;
    dq 0x5c58000000570405 ; FADD R5, R4, R5 ;
    dq 0xef17007cf0170506 ; SHFL.BFLY PT, R6, R5, 0x1, 0x1f ;
    dq 0x001fc400fcc007fd ; [control word]
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x4c98078005970004 ; MOV R4, c[0x0][0x164] ;
    dq 0x38403000001704ff ; LOP.AND.NZ P0, RZ, R4, 0x1 ;
    dq 0x001fc002ff6007e1 ; [control word]
    dq 0x4bd7810005070002 ; LEA R2.CC, R0, c[0x0][0x140], 0x2 ;
    dq 0x5c58000000670506 ; FADD R6, R5, R6 ;
    dq 0x1a177f8005170003 ; LEA.HI.X R3, R0, c[0x0][0x144], RZ, 0x2 ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000108000f ; @!P0 BRA 0xe00 ;
    dq 0xeed4200000070200 ; LDG.E R0, [R2] ;
    dq 0x5c58000000670006 ; FADD R6, R0, R6 ;
    dq 0x001fa000fde007f1 ; [control word]
    dq 0xeedc200000070206 ; STG.E [R2], R6 ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001f8000ffe007ff ; [control word]
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0xe30 ;
    dq 0x50b0000000070f00 ; NOP;
