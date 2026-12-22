; ============================================================================
; gemm_dp4a_q4_k_sm61.inc - SM61 SASS for k_gemm_dp4a_q4_k
; Generated from gemm_dp4a_q4_k_sm61.ptx (0 c[0x2])
; ============================================================================
align 256
k_gemm_dp4a_q4_k_sm61:
    dq 0x001c4400fe0007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x4c98078005b70030 ; MOV R48, c[0x0][0x16c] ;
    dq 0xf0c800000257002f ; S2R R47, SR_CTAID.X ;
    dq 0x001fc000e62007f0 ; [control word]
    dq 0x4c98078005870002 ; MOV R2, c[0x0][0x160] ;
    dq 0xf0c800000267002e ; S2R R46, SR_CTAID.Y ;
    dq 0x4c98078005970003 ; MOV R3, c[0x0][0x164] ;
    dq 0x000ec400fe000754 ; [control word]
    dq 0xf0c8000002170010 ; S2R R16, SR_TID.X ;
    dq 0x3828000000573030 ; SHR.U32 R48, R48, 0x5 ;
    dq 0xeed4200001070231 ; LDG.E R49, [R2+0x10] ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x4b6a038005d7ff07 ; ISETP.NE.U32.AND P0, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5c9807800ff70025 ; MOV R37, RZ ;
    dq 0x5c9807800ff70024 ; MOV R36, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff7000f ; MOV R15, RZ ;
    dq 0x5c9807800ff7000e ; MOV R14, RZ ;
    dq 0x5b6803800ff7300f ; ISETP.GT.U32.AND P1, PT, R48, RZ, PT ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c9807800ff70000 ; MOV R0, RZ ;
    dq 0x5c9807800ff7000d ; MOV R13, RZ ;
    dq 0x5c9807800ff70004 ; MOV R4, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff70005 ; MOV R5, RZ ;
    dq 0x5c9807800ff70006 ; MOV R6, RZ ;
    dq 0x5c9807800ff70007 ; MOV R7, RZ ;
    dq 0x001fc400fc2047f1 ; [control word]
    dq 0x5c9807800ff70002 ; MOV R2, RZ ;
    dq 0x5c9807800ff70008 ; MOV R8, RZ ;
    dq 0x5c9807800ff70009 ; MOV R9, RZ ;
    dq 0x001fc401fe2007f1 ; [control word]
    dq 0x5c9807800ff7000a ; MOV R10, RZ ;
    dq 0x3848000000672f2f ; SHL R47, R47, 0x6 ;
    dq 0x5c9807800ff7000b ; MOV R11, RZ ;
    dq 0x089fc400fc2017f1 ; [control word]
    dq 0x3848000000672e2e ; SHL R46, R46, 0x6 ;
    dq 0x5c9807800ff7000c ; MOV R12, RZ ;
    dq 0x3828000000471033 ; SHR.U32 R51, R16.reuse, 0x4 ;
    dq 0x001f8400ffa007f0 ; [control word]
    dq 0x0400000000f71034 ; LOP32I.AND R52, R16, 0xf ;
    dq 0xe24000012a09000f ; @!P1 BRA 0x13f8 ;
    dq 0x3828000000371028 ; SHR.U32 R40, R16, 0x3 ;
    dq 0x001f8400fe2007e5 ; [control word]
    dq 0x0400000000771003 ; LOP32I.AND R3, R16, 0x7 ;
    dq 0x5c10000002e7282d ; IADD R45, R40, R46 ;
    dq 0x5c18030002870329 ; ISCADD R41, R3, R40, 0x6 ;
    dq 0x001fc400fc2007f4 ; [control word]
    dq 0x5c10000002f7282b ; IADD R43, R40, R47 ;
    dq 0x4b6c038005a72d17 ; ISETP.GE.U32.AND P2, PT, R45, c[0x0][0x168], PT ;
    dq 0x1c00000002072d2c ; IADD32I R44, R45, 0x20 ;
    dq 0x001f8400fe2007e1 ; [control word]
    dq 0x5b6a03800ff7030f ; ISETP.NE.U32.AND P1, PT, R3, RZ, PT ;
    dq 0x1c00000002072b2a ; IADD32I R42, R43, 0x20 ;
    dq 0x3848000000270332 ; SHL R50, R3, 0x2 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff70003 ; MOV R3, RZ ;
    dq 0x3848000000473327 ; SHL R39, R51, 0x4 ;
    dq 0x3848000000473426 ; SHL R38, R52, 0x4 ;
    dq 0x001fc000fcc007f1 ; [control word]
    dq 0x3818010100072828 ; ISCADD R40, R40, 0x1000, 0x2 ;
    dq 0x3848000000272929 ; SHL R41, R41, 0x2 ;
    dq 0x4b6c038005a72c1f ; ISETP.GE.U32.AND P3, PT, R44, c[0x0][0x168], PT ;
    dq 0x041f8400fda007f1 ; [control word]
    dq 0xe29000001e000000 ; SSY 0x3f0 ;
    dq 0x38453000001703ff ; LOP.AND.NZ P5, RZ, R3, 0x1 ;
    dq 0x5b6c038003172b27 ; ISETP.GE.U32.AND P4, PT, R43, R49, PT ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c9807800ff70016 ; MOV R22, RZ ;
    dq 0x3828000000370318 ; SHR.U32 R24, R3, 0x3 ;
    dq 0x5c9807800ff70012 ; MOV R18, RZ ;
    dq 0x001f8400ff2007f0 ; [control word]
    dq 0x3800000020170317 ; BFE.U32 R23, R3, 0x201 ;
    dq 0xf0f800000002000f ; @P2 SYNC ;
    dq 0x4c98078005c70010 ; MOV R16, c[0x0][0x170] ;
    dq 0x001f8400fc2007e5 ; [control word]
    dq 0x4c98078005b90011 ; @!P1 MOV R17, c[0x0][0x16c] ;
    dq 0x5b007f8001072d1a ; XMAD R26, R45, R16, RZ ;
    dq 0x5b007f8001072d12 ; XMAD R18, R45, R16, RZ ;
    dq 0x001f8400fc2007f1 ; [control word]
    dq 0x5b007fa801072d13 ; XMAD.MRG R19, R45, R16.H1, RZ ;
    dq 0x3828000000191111 ; @!P1 SHR.U32 R17, R17, 0x1 ;
    dq 0x5b007f8801072d14 ; XMAD R20, R45, R16.H1, RZ ;
    dq 0x001fc400fc4007e1 ; [control word]
    dq 0x5b207f8801072d15 ; XMAD R21, R45.H1, R16.H1, RZ ;
    dq 0x5b280d0001072d1a ; XMAD.CHI R26, R45.H1, R16, R26 ;
    dq 0x5b30091801372d13 ; XMAD.PSL.CBCC R19, R45.H1, R19.H1, R18 ;
    dq 0x001fc400fc4007f3 ; [control word]
    dq 0x5c18028001191811 ; @!P1 ISCADD R17, R24, R17, 0x5 ;
    dq 0x5cc00aa001471a14 ; IADD3.RS R20, R26, R20, R21 ;
    dq 0x4c10800005271313 ; IADD R19.CC, R19, c[0x0][0x148] ;
    dq 0x001f8400fc8007f1 ; [control word]
    dq 0x5c18018001191711 ; @!P1 ISCADD R17, R23, R17, 0x3 ;
    dq 0x5c18038003271810 ; ISCADD R16, R24, R50, 0x7 ;
    dq 0x4c10080005371419 ; IADD.X R25, R20, c[0x0][0x14c] ;
    dq 0x001f8800fca007f1 ; [control word]
    dq 0x5c10800001391114 ; @!P1 IADD R20.CC, R17, R19 ;
    dq 0x5c18028001071712 ; ISCADD R18, R23, R16, 0x5 ;
    dq 0x5c1008000199ff15 ; @!P1 IADD.X R21, RZ, R25 ;
    dq 0x001f8800fcc007b1 ; [control word]
    dq 0xeed5200000091410 ; @!P1 LDG.E.64 R16, [R20] ;
    dq 0x5c10800001371212 ; IADD R18.CC, R18, R19 ;
    dq 0x5c1008000197ff13 ; IADD.X R19, RZ, R25 ;
    dq 0x001fb400fc2007b1 ; [control word]
    dq 0xeed4200000071219 ; LDG.E R25, [R18] ;
    dq 0x50900380e007f037 ; PSETP.AND.AND P6, PT, !PT, PT, PT ;
    dq 0x50900380e0095037 ; @!P1 PSETP.AND.AND P6, PT, P5, PT, PT ;
    dq 0x001fc000fec107f0 ; [control word]
    dq 0x3828000000861111 ; @P6 SHR.U32 R17, R17, 0x8 ;
    dq 0x5ca801800109061c ; @!P1 F2F.F32.F16.RZ R28, R16 ;
    dq 0x380000008109111a ; @!P1 BFE.U32 R26, R17, 0x810 ;
    dq 0x001fd800fe000711 ; [control word]
    dq 0x5cb800000119021b ; @!P1 I2F.F32.U8 R27, R17 ;
    dq 0x3828000000451919 ; @P5 SHR.U32 R25, R25, 0x4 ;
    dq 0x5ca803800109061d ; @!P1 F2F.F32.F16.RZ R29, R16.H1 ;
    dq 0x003f9000e62007f0 ; [control word]
    dq 0x0400f0f0f0f71912 ; LOP32I.AND R18, R25, 0xf0f0f0f ;
    dq 0x5cb8000001a90a1a ; @!P1 I2F.F32.U32 R26, R26 ;
    dq 0x5c68000001c91b1b ; @!P1 FMUL R27, R27, R28 ;
    dq 0x0003c402fc8000f1 ; [control word]
    dq 0xef5c00000009281b ; @!P1 STS [R40], R27 ;
    dq 0x5c68000001d91a1d ; @!P1 FMUL R29, R26, R29 ;
    dq 0xef5c00001009281d ; @!P1 STS [R40+0x100], R29 ;
    dq 0x001ff400fe2007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0xe290000003800000 ; SSY 0x430 ;
    dq 0xf0f80000000a000f ; @!P2 SYNC ;
    dq 0x0007c4003e2007fd ; [control word]
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0xef5c0000000728ff ; STS [R40], RZ ;
    dq 0xef5c0000100728ff ; STS [R40+0x100], RZ ;
    dq 0x001fc400fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x5c9807800ff70010 ; MOV R16, RZ ;
    dq 0xe29000001b800000 ; SSY 0x5f8 ;
    dq 0x001f8400ffa002f1 ; [control word]
    dq 0xef5c000000072912 ; STS [R41], R18 ;
    dq 0xf0f800000003000f ; @P3 SYNC ;
    dq 0x4c98078005c70011 ; MOV R17, c[0x0][0x170] ;
    dq 0x001f8400fc2007e5 ; [control word]
    dq 0x4c98078005b90010 ; @!P1 MOV R16, c[0x0][0x16c] ;
    dq 0x5b007f8001172c1a ; XMAD R26, R44, R17, RZ ;
    dq 0x5b007f8001172c13 ; XMAD R19, R44, R17, RZ ;
    dq 0x001f8804fc2007f1 ; [control word]
    dq 0x5b007fa801172c15 ; XMAD.MRG R21, R44, R17.H1, RZ ;
    dq 0x3828000000191012 ; @!P1 SHR.U32 R18, R16, 0x1 ;
    dq 0x5b007f8801172c10 ; XMAD R16, R44, R17.H1, RZ ;
    dq 0x001fc400fc2007e1 ; [control word]
    dq 0x5b280d0001172c1a ; XMAD.CHI R26, R44.H1, R17, R26 ;
    dq 0x5b207f8801172c11 ; XMAD R17, R44.H1, R17.H1, RZ ;
    dq 0x5b30099801572c13 ; XMAD.PSL.CBCC R19, R44.H1, R21.H1, R19 ;
    dq 0x001fc400fc2007f4 ; [control word]
    dq 0x5c18028001291812 ; @!P1 ISCADD R18, R24, R18, 0x5 ;
    dq 0x5cc008a001071a10 ; IADD3.RS R16, R26, R16, R17 ;
    dq 0x4c10800005271314 ; IADD R20.CC, R19, c[0x0][0x148] ;
    dq 0x001fc400fc2007e5 ; [control word]
    dq 0x5c18018001291712 ; @!P1 ISCADD R18, R23, R18, 0x3 ;
    dq 0x4c10080005371015 ; IADD.X R21, R16, c[0x0][0x14c] ;
    dq 0x5c10800001491210 ; @!P1 IADD R16.CC, R18, R20 ;
    dq 0x001ec400fc4007e5 ; [control word]
    dq 0x5c18038003271818 ; ISCADD R24, R24, R50, 0x7 ;
    dq 0x5c1008000159ff11 ; @!P1 IADD.X R17, RZ, R21 ;
    dq 0xeed5200000091012 ; @!P1 LDG.E.64 R18, [R16] ;
    dq 0x001f8800fcc007e6 ; [control word]
    dq 0x5c18028001871717 ; ISCADD R23, R23, R24, 0x5 ;
    dq 0x5c10800001471714 ; IADD R20.CC, R23, R20 ;
    dq 0x5c1008000157ff15 ; IADD.X R21, RZ, R21 ;
    dq 0x001fb400fc2007b1 ; [control word]
    dq 0xeed4200000071417 ; LDG.E R23, [R20] ;
    dq 0x50900380e007f037 ; PSETP.AND.AND P6, PT, !PT, PT, PT ;
    dq 0x50900380e0095037 ; @!P1 PSETP.AND.AND P6, PT, P5, PT, PT ;
    dq 0x001fd800fe0007f3 ; [control word]
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x3828000000861313 ; @P6 SHR.U32 R19, R19, 0x8 ;
    dq 0x5ca801800129061a ; @!P1 F2F.F32.F16.RZ R26, R18 ;
    dq 0x041fc000ea2007f0 ; [control word]
    dq 0x3800000081091318 ; @!P1 BFE.U32 R24, R19, 0x810 ;
    dq 0x5cb8000001390219 ; @!P1 I2F.F32.U8 R25, R19 ;
    dq 0x3828000000451717 ; @P5 SHR.U32 R23, R23, 0x4 ;
    dq 0x001c5404fe000ff1 ; [control word]
    dq 0x5ca803800129061b ; @!P1 F2F.F32.F16.RZ R27, R18.H1 ;
    dq 0x5c68000001a91919 ; @!P1 FMUL R25, R25, R26 ;
    dq 0x5cb8000001890a18 ; @!P1 I2F.F32.U32 R24, R24 ;
    dq 0x003f90005e2007f0 ; [control word]
    dq 0x0400f0f0f0f71710 ; LOP32I.AND R16, R23, 0xf0f0f0f ;
    dq 0xef5c000008092819 ; @!P1 STS [R40+0x80], R25 ;
    dq 0x5c68000001b9181b ; @!P1 FMUL R27, R24, R27 ;
    dq 0x001fc400ffa002f1 ; [control word]
    dq 0xef5c00001809281b ; @!P1 STS [R40+0x180], R27 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0xe290000003800000 ; SSY 0x638 ;
    dq 0x000fc400ffa007fd ; [control word]
    dq 0xf0f80000000b000f ; @!P3 SYNC ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0xef5c0000080728ff ; STS [R40+0x80], RZ ;
    dq 0x001fc400ffa003f1 ; [control word]
    dq 0xef5c0000180728ff ; STS [R40+0x180], RZ ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0xe290000016000000 ; SSY 0x7a0 ;
    dq 0x181fc400ffa004f1 ; [control word]
    dq 0xef5c000008072910 ; STS [R41+0x80], R16 ;
    dq 0xf0f800000004000f ; @P4 SYNC ;
    dq 0x5b007f8003092b15 ; @!P1 XMAD R21, R43.reuse, R48.reuse, RZ ;
    dq 0x1a1fc404fe2607f1 ; [control word]
    dq 0x5b007f8002b93011 ; @!P1 XMAD R17, R48.reuse, R43.reuse, RZ ;
    dq 0x5b007fa802b93012 ; @!P1 XMAD.MRG R18, R48, R43.H1, RZ ;
    dq 0x5b007f8803092b10 ; @!P1 XMAD R16, R43.reuse, R48.H1.reuse, RZ ;
    dq 0x081fc800fc2007f1 ; [control word]
    dq 0x5b207f8803092b13 ; @!P1 XMAD R19, R43.H1, R48.H1, RZ ;
    dq 0x4c98078005b70014 ; MOV R20, c[0x0][0x16c] ;
    dq 0x5b280a8003092b15 ; @!P1 XMAD.CHI R21, R43.H1.reuse, R48, R21 ;
    dq 0x001fc4c0fe2007f3 ; [control word]
    dq 0x5b30089801293011 ; @!P1 XMAD.PSL.CBCC R17, R48.H1, R18.H1, R17 ;
    dq 0x5b007f8001472b19 ; XMAD R25, R43.reuse, R20.reuse, RZ ;
    dq 0x5cc009a001091512 ; @!P1 IADD3.RS R18, R21, R16, R19 ;
    dq 0x181fc800fc2007f1 ; [control word]
    dq 0x5b007f8001472b15 ; XMAD R21, R43, R20, RZ ;
    dq 0x4bd7810005691110 ; @!P1 LEA R16.CC, R17, c[0x0][0x158], 0x2 ;
    dq 0x5b007fa801472b16 ; XMAD.MRG R22, R43.reuse, R20.H1.reuse, RZ ;
    dq 0x181fc400fe2607f3 ; [control word]
    dq 0x5b280c8001472b19 ; XMAD.CHI R25, R43.H1.reuse, R20.reuse, R25 ;
    dq 0x1a17090005791111 ; @!P1 LEA.HI.X R17, R17, c[0x0][0x15c], R18, 0x2 ;
    dq 0x5b007f8801472b12 ; XMAD R18, R43.reuse, R20.H1.reuse, RZ ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c18810001090310 ; @!P1 ISCADD R16.CC, R3, R16, 0x2 ;
    dq 0x5b207f8801472b14 ; XMAD R20, R43.H1, R20.H1, RZ ;
    dq 0x5b300a9801672b15 ; XMAD.PSL.CBCC R21, R43.H1, R22.H1, R21 ;
    dq 0x001fc000fe4007f3 ; [control word]
    dq 0x5c18028003270316 ; ISCADD R22, R3, R50, 0x5 ;
    dq 0x5c1008000119ff11 ; @!P1 IADD.X R17, RZ, R17 ;
    dq 0x5cc00a2001271912 ; IADD3.RS R18, R25, R18, R20 ;
    dq 0x001f8400fec007b1 ; [control word]
    dq 0xeed4200000091011 ; @!P1 LDG.E R17, [R16] ;
    dq 0x4c10800005471517 ; IADD R23.CC, R21, c[0x0][0x150] ;
    dq 0x4c10080005571212 ; IADD.X R18, R18, c[0x0][0x154] ;
    dq 0x000ad400fe4007f6 ; [control word]
    dq 0x5c10800001771616 ; IADD R22.CC, R22, R23 ;
    dq 0x5c1008000127ff17 ; IADD.X R23, RZ, R18 ;
    dq 0xeed4200000071616 ; LDG.E R22, [R22] ;
    dq 0x001ff4005e2007f3 ; [control word]
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0xef5c000020092811 ; @!P1 STS [R40+0x200], R17 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001ff400ffa007f1 ; [control word]
    dq 0xe290000003000000 ; SSY 0x7e0 ;
    dq 0xf0f80000000c000f ; @!P4 SYNC ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x001ff4001e2000f1 ; [control word]
    dq 0xef5c0000200728ff ; STS [R40+0x200], RZ ;
    dq 0xef5c0000300728ff ; STS [R40+0x300], RZ ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x089fc000fe2387f0 ; [control word]
    dq 0x36c07f8888071610 ; PRMT R16, R22.reuse, 0x8880, RZ ;
    dq 0xef5c000080072916 ; STS [R41+0x800], R22 ;
    dq 0x36c07f8999171611 ; PRMT R17, R22.reuse, 0x9991, RZ ;
    dq 0x001fd440fe2007f1 ; [control word]
    dq 0xe29000001e800000 ; SSY 0x9f8 ;
    dq 0x36c07f8aaa271612 ; PRMT R18, R22.reuse, 0xaaa2, RZ ;
    dq 0x36c07f8bbb371613 ; PRMT R19, R22, 0xbbb3, RZ ;
    dq 0x001d7c00fc8007e6 ; [control word]
    dq 0x5cc0088001071210 ; IADD3 R16, R18, R16, R17 ;
    dq 0x5c10000001371010 ; IADD R16, R16, R19 ;
    dq 0xef17007cf0471011 ; SHFL.BFLY PT, R17, R16, 0x4, 0x1f ;
    dq 0x009f9000ebe027e4 ; [control word]
    dq 0x5c10000001171011 ; IADD R17, R16, R17 ;
    dq 0xef17007cf0271112 ; SHFL.BFLY PT, R18, R17, 0x2, 0x1f ;
    dq 0x5c10000001271112 ; IADD R18, R17, R18 ;
    dq 0x001ff400fda00751 ; [control word]
    dq 0xef17007cf0171213 ; SHFL.BFLY PT, R19, R18, 0x1, 0x1f ;
    dq 0x5b6c038003172a1f ; ISETP.GE.U32.AND P3, PT, R42, R49, PT ;
    dq 0x5c9807800ff7001f ; MOV R31, RZ ;
    dq 0x008bc400eba027e2 ; [control word]
    dq 0x5c10000001371213 ; IADD R19, R18, R19 ;
    dq 0x5cb8000001372a13 ; I2F.F32.S32 R19, R19 ;
    dq 0xef5c000030092813 ; @!P1 STS [R40+0x300], R19 ;
    dq 0x181fc4c4fe2007fd ; [control word]
    dq 0xf0f800000003000f ; @P3 SYNC ;
    dq 0x5b007f8003092a13 ; @!P1 XMAD R19, R42.reuse, R48.reuse, RZ ;
    dq 0x5b007f8002a93011 ; @!P1 XMAD R17, R48.reuse, R42.reuse, RZ ;
    dq 0x181fc8c0fe2007f1 ; [control word]
    dq 0x5b007fa802a93012 ; @!P1 XMAD.MRG R18, R48, R42.H1, RZ ;
    dq 0x5b007f8803092a10 ; @!P1 XMAD R16, R42.reuse, R48.H1.reuse, RZ ;
    dq 0x5b207f8803092a15 ; @!P1 XMAD R21, R42.H1.reuse, R48.H1.reuse, RZ ;
    dq 0x001fd000fe2007e1 ; [control word]
    dq 0x5b28098003092a16 ; @!P1 XMAD.CHI R22, R42.H1, R48, R19 ;
    dq 0x4c98078005b70013 ; MOV R19, c[0x0][0x16c] ;
    dq 0x5b30089801293011 ; @!P1 XMAD.PSL.CBCC R17, R48.H1, R18.H1, R17 ;
    dq 0x001fc4c0fe2007f1 ; [control word]
    dq 0x5cc00aa001091612 ; @!P1 IADD3.RS R18, R22, R16, R21 ;
    dq 0x5b007f8001372a18 ; XMAD R24, R42.reuse, R19.reuse, RZ ;
    dq 0x4bd7810005691110 ; @!P1 LEA R16.CC, R17, c[0x0][0x158], 0x2 ;
    dq 0x181fc8c0fe2007e1 ; [control word]
    dq 0x5b007f8001372a14 ; XMAD R20, R42, R19, RZ ;
    dq 0x5b007fa801372a15 ; XMAD.MRG R21, R42.reuse, R19.H1.reuse, RZ ;
    dq 0x5b007f8801372a16 ; XMAD R22, R42.reuse, R19.H1.reuse, RZ ;
    dq 0x001fc400fe2607f1 ; [control word]
    dq 0x5b280c0001372a18 ; XMAD.CHI R24, R42.H1.reuse, R19.reuse, R24 ;
    dq 0x1a17090005791111 ; @!P1 LEA.HI.X R17, R17, c[0x0][0x15c], R18, 0x2 ;
    dq 0x5b207f8801372a13 ; XMAD R19, R42.H1, R19.H1, RZ ;
    dq 0x001fcc00fe2007e1 ; [control word]
    dq 0x5c18810001090310 ; @!P1 ISCADD R16.CC, R3, R16, 0x2 ;
    dq 0x5b300a1801572a12 ; XMAD.PSL.CBCC R18, R42.H1, R21.H1, R20 ;
    dq 0x5c18028003270314 ; ISCADD R20, R3, R50, 0x5 ;
    dq 0x001fc000fe4007f1 ; [control word]
    dq 0x5cc009a001671813 ; IADD3.RS R19, R24, R22, R19 ;
    dq 0x5c1008000119ff11 ; @!P1 IADD.X R17, RZ, R17 ;
    dq 0x4c10800005471212 ; IADD R18.CC, R18, c[0x0][0x150] ;
    dq 0x001fd800fc2007b6 ; [control word]
    dq 0xeed4200000091011 ; @!P1 LDG.E R17, [R16] ;
    dq 0x4c10080005571313 ; IADD.X R19, R19, c[0x0][0x154] ;
    dq 0x5c10800001271412 ; IADD R18.CC, R20, R18 ;
    dq 0x001fcc0056a007f2 ; [control word]
    dq 0x5c1008000137ff13 ; IADD.X R19, RZ, R19 ;
    dq 0xeed420000007121f ; LDG.E R31, [R18] ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x001fc400ffa002f1 ; [control word]
    dq 0xef5c000028092811 ; @!P1 STS [R40+0x280], R17 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0xe290000003800000 ; SSY 0xa38 ;
    dq 0x0013c400ffa007fd ; [control word]
    dq 0xf0f80000000b000f ; @!P3 SYNC ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0xef5c0000280728ff ; STS [R40+0x280], RZ ;
    dq 0x0c1fc000ffa004f1 ; [control word]
    dq 0xef5c0000380728ff ; STS [R40+0x380], RZ ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x36c07f8888071f10 ; PRMT R16, R31.reuse, 0x8880, RZ ;
    dq 0x081fc444fe2007f1 ; [control word]
    dq 0xef5c00008807291f ; STS [R41+0x880], R31 ;
    dq 0x36c07f8999171f11 ; PRMT R17, R31.reuse, 0x9991, RZ ;
    dq 0x36c07f8aaa271f12 ; PRMT R18, R31.reuse, 0xaaa2, RZ ;
    dq 0x001f8800fe8007f1 ; [control word]
    dq 0x36c07f8bbb371f13 ; PRMT R19, R31, 0xbbb3, RZ ;
    dq 0x1c00000000170303 ; IADD32I R3, R3, 0x1 ;
    dq 0x5cc0088001071210 ; IADD3 R16, R18, R16, R17 ;
    dq 0x001d7c00ff2007f4 ; [control word]
    dq 0x5b6c03800307031f ; ISETP.GE.U32.AND P3, PT, R3, R48, PT ;
    dq 0x5c10000001371014 ; IADD R20, R16, R19 ;
    dq 0xef17007cf0471411 ; SHFL.BFLY PT, R17, R20, 0x4, 0x1f ;
    dq 0x00bfd000ebe027f4 ; [control word]
    dq 0x5c1000000117141c ; IADD R28, R20, R17 ;
    dq 0xef17007cf0271c11 ; SHFL.BFLY PT, R17, R28, 0x2, 0x1f ;
    dq 0x5c10000001171c1d ; IADD R29, R28, R17 ;
    dq 0x001c7401fe40071f ; [control word]
    dq 0xef17007cf0171d10 ; SHFL.BFLY PT, R16, R29, 0x1, 0x1f ;
    dq 0x5c10000001071d1e ; IADD R30, R29, R16 ;
    dq 0x5cb8000001e72a1e ; I2F.F32.S32 R30, R30 ;
    dq 0x001fd400ffe00ff1 ; [control word]
    dq 0xef5c00003809281e ; @!P1 STS [R40+0x380], R30 ;
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x001fc400e22007f1 ; [control word]
    dq 0xef4e100000072710 ; LDS.U.128 R16, [R39] ;
    dq 0xef4e100080072618 ; LDS.U.128 R24, [R38+0x800] ;
    dq 0xef4e100010072714 ; LDS.U.128 R20, [R39+0x100] ;
    dq 0x003f8400ffa00751 ; [control word]
    dq 0xef4e100090072620 ; LDS.U.128 R32, [R38+0x900] ;
    dq 0xef4e1000a007261c ; LDS.U.128 R28, [R38+0xa00] ;
    dq 0x53faff8001871041 ; IDP.4A.S8.S8 R65, R16, R24, RZ ;
    dq 0x001fc440fe2207f1 ; [control word]
    dq 0x53faff8001971036 ; IDP.4A.S8.S8 R54, R16.reuse, R25, RZ ;
    dq 0x53faff8001a71035 ; IDP.4A.S8.S8 R53, R16.reuse, R26, RZ ;
    dq 0x53faff8001b71039 ; IDP.4A.S8.S8 R57, R16, R27, RZ ;
    dq 0x001f8480fe2407f1 ; [control word]
    dq 0x53faff800187113a ; IDP.4A.S8.S8 R58, R17, R24.reuse, RZ ;
    dq 0x53faff800187123f ; IDP.4A.S8.S8 R63, R18, R24.reuse, RZ ;
    dq 0x53faff800187133e ; IDP.4A.S8.S8 R62, R19, R24, RZ ;
    dq 0x001fc4c0fe2607f1 ; [control word]
    dq 0x53faff8001971138 ; IDP.4A.S8.S8 R56, R17.reuse, R25.reuse, RZ ;
    dq 0x53faff800197123b ; IDP.4A.S8.S8 R59, R18.reuse, R25.reuse, RZ ;
    dq 0x53faff8001971310 ; IDP.4A.S8.S8 R16, R19, R25, RZ ;
    dq 0x001f8400fe2607f1 ; [control word]
    dq 0x53faff8001a71137 ; IDP.4A.S8.S8 R55, R17.reuse, R26.reuse, RZ ;
    dq 0x53faff8001b7113c ; IDP.4A.S8.S8 R60, R17, R27, RZ ;
    dq 0x53faff8001a7123d ; IDP.4A.S8.S8 R61, R18, R26, RZ ;
    dq 0x001fc040fe2407f1 ; [control word]
    dq 0x53faff8001b71240 ; IDP.4A.S8.S8 R64, R18, R27.reuse, RZ ;
    dq 0x53faff8001a71344 ; IDP.4A.S8.S8 R68, R19.reuse, R26, RZ ;
    dq 0x53faff8001b71342 ; IDP.4A.S8.S8 R66, R19, R27, RZ ;
    dq 0x101fc484fe200711 ; [control word]
    dq 0xef4e100020072718 ; LDS.U.128 R24, [R39+0x200] ;
    dq 0x53faa08002071441 ; IDP.4A.S8.S8 R65, R20, R32.reuse, R65 ;
    dq 0x53fa9d000207153a ; IDP.4A.S8.S8 R58, R21, R32.reuse, R58 ;
    dq 0x181fc440fe2007e1 ; [control word]
    dq 0x53fa9f800207163f ; IDP.4A.S8.S8 R63, R22, R32, R63 ;
    dq 0x53fa9f000207173e ; IDP.4A.S8.S8 R62, R23.reuse, R32, R62 ;
    dq 0x53fa9b0002171436 ; IDP.4A.S8.S8 R54, R20.reuse, R33.reuse, R54 ;
    dq 0x001fc080fe2407f1 ; [control word]
    dq 0x53fa9c0002171538 ; IDP.4A.S8.S8 R56, R21, R33.reuse, R56 ;
    dq 0x53fa9d800217163b ; IDP.4A.S8.S8 R59, R22, R33.reuse, R59 ;
    dq 0x53fa880002171720 ; IDP.4A.S8.S8 R32, R23, R33, R16 ;
    dq 0x181fc400fc2007f1 ; [control word]
    dq 0xef4e100030072710 ; LDS.U.128 R16, [R39+0x300] ;
    dq 0x53fa9a8002271435 ; IDP.4A.S8.S8 R53, R20, R34, R53 ;
    dq 0x53fa9b8002271537 ; IDP.4A.S8.S8 R55, R21.reuse, R34.reuse, R55 ;
    dq 0x101fc400fe2607f1 ; [control word]
    dq 0x53fa9e800227163d ; IDP.4A.S8.S8 R61, R22.reuse, R34.reuse, R61 ;
    dq 0x53faa20002271721 ; IDP.4A.S8.S8 R33, R23, R34, R68 ;
    dq 0x53fa9c8002371439 ; IDP.4A.S8.S8 R57, R20, R35.reuse, R57 ;
    dq 0x001fc000fc2407f1 ; [control word]
    dq 0x53fa9e000237153c ; IDP.4A.S8.S8 R60, R21, R35.reuse, R60 ;
    dq 0x53faa00002371640 ; IDP.4A.S8.S8 R64, R22, R35, R64 ;
    dq 0x53faa10002371722 ; IDP.4A.S8.S8 R34, R23, R35, R66 ;
    dq 0x181fc4c1fe20075d ; [control word]
    dq 0xef4e1000b0072614 ; LDS.U.128 R20, [R38+0xb00] ;
    dq 0x53faa08001c71841 ; IDP.4A.S8.S8 R65, R24.reuse, R28.reuse, R65 ;
    dq 0x53fa9b0001d71836 ; IDP.4A.S8.S8 R54, R24.reuse, R29.reuse, R54 ;
    dq 0x081fc400fe2207f1 ; [control word]
    dq 0x53fa9a8001e71835 ; IDP.4A.S8.S8 R53, R24.reuse, R30, R53 ;
    dq 0x53fa9c8001f71839 ; IDP.4A.S8.S8 R57, R24, R31, R57 ;
    dq 0x53fa9d0001c7193a ; IDP.4A.S8.S8 R58, R25.reuse, R28, R58 ;
    dq 0x101fc4c0fe2007e1 ; [control word]
    dq 0x53fa9c0001d71938 ; IDP.4A.S8.S8 R56, R25, R29, R56 ;
    dq 0x53fa9b8001e71937 ; IDP.4A.S8.S8 R55, R25.reuse, R30.reuse, R55 ;
    dq 0x53fa9e0001f7193c ; IDP.4A.S8.S8 R60, R25, R31.reuse, R60 ;
    dq 0x081fc440fe2207f1 ; [control word]
    dq 0x53fa9f8001c71a3f ; IDP.4A.S8.S8 R63, R26.reuse, R28, R63 ;
    dq 0x53fa9d8001d71a3b ; IDP.4A.S8.S8 R59, R26.reuse, R29, R59 ;
    dq 0x53fa9e8001e71a3d ; IDP.4A.S8.S8 R61, R26.reuse, R30, R61 ;
    dq 0x081fc440fe2007e1 ; [control word]
    dq 0x53faa00001f71a40 ; IDP.4A.S8.S8 R64, R26, R31, R64 ;
    dq 0x53fa9f0001c71b3e ; IDP.4A.S8.S8 R62, R27.reuse, R28, R62 ;
    dq 0x53fa900001d71b18 ; IDP.4A.S8.S8 R24, R27.reuse, R29, R32 ;
    dq 0x001fc400fe0207f1 ; [control word]
    dq 0x53fa908001e71b44 ; IDP.4A.S8.S8 R68, R27.reuse, R30, R33 ;
    dq 0x53fa910001f71b42 ; IDP.4A.S8.S8 R66, R27, R31, R34 ;
    dq 0xef4e100040072720 ; LDS.U.128 R32, [R39+0x400] ;
    dq 0x001f8400e22427f0 ; [control word]
    dq 0x53faa08001471041 ; IDP.4A.S8.S8 R65, R16, R20.reuse, R65 ;
    dq 0xef4e1000c007261c ; LDS.U.128 R28, [R38+0xc00] ;
    dq 0x53fa9d000147113a ; IDP.4A.S8.S8 R58, R17, R20, R58 ;
    dq 0x181fc400fe2407f1 ; [control word]
    dq 0x53fa9f800147123f ; IDP.4A.S8.S8 R63, R18, R20.reuse, R63 ;
    dq 0x53fa9f000147133e ; IDP.4A.S8.S8 R62, R19, R20, R62 ;
    dq 0x53fa9b0001571036 ; IDP.4A.S8.S8 R54, R16.reuse, R21.reuse, R54 ;
    dq 0x001f8400fe2207f1 ; [control word]
    dq 0x53fa9a8001671035 ; IDP.4A.S8.S8 R53, R16.reuse, R22, R53 ;
    dq 0x53fa9c8001771039 ; IDP.4A.S8.S8 R57, R16, R23, R57 ;
    dq 0x53fa9c0001571138 ; IDP.4A.S8.S8 R56, R17, R21, R56 ;
    dq 0x081fc480fe2607f1 ; [control word]
    dq 0x53fa9b8001671137 ; IDP.4A.S8.S8 R55, R17.reuse, R22.reuse, R55 ;
    dq 0x53fa9e000177113c ; IDP.4A.S8.S8 R60, R17, R23.reuse, R60 ;
    dq 0x53fa9d800157123b ; IDP.4A.S8.S8 R59, R18.reuse, R21, R59 ;
    dq 0x081fc000fe2607f1 ; [control word]
    dq 0x53fa9e800167123d ; IDP.4A.S8.S8 R61, R18.reuse, R22.reuse, R61 ;
    dq 0x53faa00001771240 ; IDP.4A.S8.S8 R64, R18, R23, R64 ;
    dq 0x53fa8c0001571314 ; IDP.4A.S8.S8 R20, R19.reuse, R21, R24 ;
    dq 0x001fc000fc2007f1 ; [control word]
    dq 0xef4e100050072718 ; LDS.U.128 R24, [R39+0x500] ;
    dq 0x53faa20001671344 ; IDP.4A.S8.S8 R68, R19, R22, R68 ;
    dq 0x53faa10001771342 ; IDP.4A.S8.S8 R66, R19, R23, R66 ;
    dq 0x181fc4c1fe20075d ; [control word]
    dq 0xef4e1000d0072610 ; LDS.U.128 R16, [R38+0xd00] ;
    dq 0x53faa08001c72041 ; IDP.4A.S8.S8 R65, R32.reuse, R28.reuse, R65 ;
    dq 0x53fa9b0001d72036 ; IDP.4A.S8.S8 R54, R32.reuse, R29.reuse, R54 ;
    dq 0x081fc400fe2207f1 ; [control word]
    dq 0x53fa9a8001e72035 ; IDP.4A.S8.S8 R53, R32.reuse, R30, R53 ;
    dq 0x53fa9c8001f72039 ; IDP.4A.S8.S8 R57, R32, R31, R57 ;
    dq 0x53fa9d0001c7213a ; IDP.4A.S8.S8 R58, R33.reuse, R28, R58 ;
    dq 0x101fc4c0fe2007e1 ; [control word]
    dq 0x53fa9c0001d72138 ; IDP.4A.S8.S8 R56, R33, R29, R56 ;
    dq 0x53fa9b8001e72137 ; IDP.4A.S8.S8 R55, R33.reuse, R30.reuse, R55 ;
    dq 0x53fa9e0001f7213c ; IDP.4A.S8.S8 R60, R33, R31.reuse, R60 ;
    dq 0x081fc440fe2207f1 ; [control word]
    dq 0x53fa9f8001c7223f ; IDP.4A.S8.S8 R63, R34.reuse, R28, R63 ;
    dq 0x53fa9d8001d7223b ; IDP.4A.S8.S8 R59, R34.reuse, R29, R59 ;
    dq 0x53fa9e8001e7223d ; IDP.4A.S8.S8 R61, R34.reuse, R30, R61 ;
    dq 0x081fc040fe2007e1 ; [control word]
    dq 0x53faa00001f72240 ; IDP.4A.S8.S8 R64, R34, R31, R64 ;
    dq 0x53fa9f0001c7233e ; IDP.4A.S8.S8 R62, R35.reuse, R28, R62 ;
    dq 0x53fa8a0001d72320 ; IDP.4A.S8.S8 R32, R35.reuse, R29, R20 ;
    dq 0x001fc040fe2007f1 ; [control word]
    dq 0xef4e100060072714 ; LDS.U.128 R20, [R39+0x600] ;
    dq 0x53faa20001e72344 ; IDP.4A.S8.S8 R68, R35.reuse, R30, R68 ;
    dq 0x53faa10001f72342 ; IDP.4A.S8.S8 R66, R35, R31, R66 ;
    dq 0x001f8444fe200711 ; [control word]
    dq 0xef4e1000e007261c ; LDS.U.128 R28, [R38+0xe00] ;
    dq 0x53faa08001071841 ; IDP.4A.S8.S8 R65, R24.reuse, R16, R65 ;
    dq 0x53fa9b0001171836 ; IDP.4A.S8.S8 R54, R24, R17, R54 ;
    dq 0x081fc480fe2607f1 ; [control word]
    dq 0x53fa9a8001271835 ; IDP.4A.S8.S8 R53, R24.reuse, R18.reuse, R53 ;
    dq 0x53fa9c8001371839 ; IDP.4A.S8.S8 R57, R24, R19.reuse, R57 ;
    dq 0x53fa9d000107193a ; IDP.4A.S8.S8 R58, R25.reuse, R16, R58 ;
    dq 0x001f8440fe2207f1 ; [control word]
    dq 0x53fa9c0001171938 ; IDP.4A.S8.S8 R56, R25.reuse, R17, R56 ;
    dq 0x53fa9b8001271937 ; IDP.4A.S8.S8 R55, R25.reuse, R18, R55 ;
    dq 0x53fa9e000137193c ; IDP.4A.S8.S8 R60, R25, R19, R60 ;
    dq 0x081fc4c0fe2607f1 ; [control word]
    dq 0x53fa9f8001071a3f ; IDP.4A.S8.S8 R63, R26.reuse, R16.reuse, R63 ;
    dq 0x53fa9d8001171a3b ; IDP.4A.S8.S8 R59, R26.reuse, R17.reuse, R59 ;
    dq 0x53fa9e8001271a3d ; IDP.4A.S8.S8 R61, R26.reuse, R18, R61 ;
    dq 0x081fc040fe2007f1 ; [control word]
    dq 0x53faa00001371a40 ; IDP.4A.S8.S8 R64, R26, R19, R64 ;
    dq 0x53fa9f0001071b3e ; IDP.4A.S8.S8 R62, R27.reuse, R16, R62 ;
    dq 0x53fa900001171b18 ; IDP.4A.S8.S8 R24, R27.reuse, R17, R32 ;
    dq 0x001fc000fc2007f1 ; [control word]
    dq 0xef4e100070072720 ; LDS.U.128 R32, [R39+0x700] ;
    dq 0x53faa20001271b44 ; IDP.4A.S8.S8 R68, R27, R18, R68 ;
    dq 0x53faa10001371b42 ; IDP.4A.S8.S8 R66, R27, R19, R66 ;
    dq 0x101fc4c1fe20075d ; [control word]
    dq 0xef4e1000f0072610 ; LDS.U.128 R16, [R38+0xf00] ;
    dq 0x53faa08001c71441 ; IDP.4A.S8.S8 R65, R20.reuse, R28.reuse, R65 ;
    dq 0x53fa9d0001c7153a ; IDP.4A.S8.S8 R58, R21, R28.reuse, R58 ;
    dq 0x081fc400fe2407f1 ; [control word]
    dq 0x53fa9f8001c7163f ; IDP.4A.S8.S8 R63, R22, R28.reuse, R63 ;
    dq 0x53fa9f0001c7173e ; IDP.4A.S8.S8 R62, R23, R28, R62 ;
    dq 0x53fa9b0001d71436 ; IDP.4A.S8.S8 R54, R20.reuse, R29, R54 ;
    dq 0x181fc480fe2007e1 ; [control word]
    dq 0x53fa9a8001e71435 ; IDP.4A.S8.S8 R53, R20, R30, R53 ;
    dq 0x53fa9c8001f71439 ; IDP.4A.S8.S8 R57, R20, R31.reuse, R57 ;
    dq 0x53fa9c0001d71538 ; IDP.4A.S8.S8 R56, R21.reuse, R29.reuse, R56 ;
    dq 0x081fc400fe2207f1 ; [control word]
    dq 0x53fa9b8001e71537 ; IDP.4A.S8.S8 R55, R21.reuse, R30, R55 ;
    dq 0x53fa9e0001f7153c ; IDP.4A.S8.S8 R60, R21, R31, R60 ;
    dq 0x53fa9d8001d7163b ; IDP.4A.S8.S8 R59, R22.reuse, R29, R59 ;
    dq 0x081fc080fe2007e1 ; [control word]
    dq 0x53fa9e8001e7163d ; IDP.4A.S8.S8 R61, R22, R30, R61 ;
    dq 0x53faa00001f71640 ; IDP.4A.S8.S8 R64, R22, R31.reuse, R64 ;
    dq 0x53fa8c0001d7171c ; IDP.4A.S8.S8 R28, R23.reuse, R29, R24 ;
    dq 0x001fc040fe200711 ; [control word]
    dq 0xef4e100100072718 ; LDS.U.128 R24, [R39+0x1000] ;
    dq 0x53faa20001e71744 ; IDP.4A.S8.S8 R68, R23.reuse, R30, R68 ;
    dq 0x53faa10001f71742 ; IDP.4A.S8.S8 R66, R23, R31, R66 ;
    dq 0x181fc0c4fe4007f1 ; [control word]
    dq 0xef4e100110072714 ; LDS.U.128 R20, [R39+0x1100] ;
    dq 0x53faa08001072041 ; IDP.4A.S8.S8 R65, R32.reuse, R16.reuse, R65 ;
    dq 0x53fa9b0001172036 ; IDP.4A.S8.S8 R54, R32.reuse, R17.reuse, R54 ;
    dq 0x001fc840fe0007f2 ; [control word]
    dq 0x5cb8000004172a41 ; I2F.F32.S32 R65, R65 ;
    dq 0x53fa9a8001272035 ; IDP.4A.S8.S8 R53, R32.reuse, R18, R53 ;
    dq 0x5cb8000003672a36 ; I2F.F32.S32 R54, R54 ;
    dq 0x181fc000fe4007f0 ; [control word]
    dq 0x53fa9c8001372039 ; IDP.4A.S8.S8 R57, R32, R19, R57 ;
    dq 0x5cb8000003572a35 ; I2F.F32.S32 R53, R53 ;
    dq 0x53fa9d000107213a ; IDP.4A.S8.S8 R58, R33.reuse, R16.reuse, R58 ;
    dq 0x001c48c0fe0007f2 ; [control word]
    dq 0x5cb8000003972a39 ; I2F.F32.S32 R57, R57 ;
    dq 0x53fa9c0001172138 ; IDP.4A.S8.S8 R56, R33.reuse, R17.reuse, R56 ;
    dq 0x5cb8000003a72a3a ; I2F.F32.S32 R58, R58 ;
    dq 0x001fc000ea4207f0 ; [control word]
    dq 0x53fa9b8001272137 ; IDP.4A.S8.S8 R55, R33.reuse, R18, R55 ;
    dq 0x5cb8000003872a38 ; I2F.F32.S32 R56, R56 ;
    dq 0x53fa9e000137213c ; IDP.4A.S8.S8 R60, R33, R19, R60 ;
    dq 0x001fc8c0fe000732 ; [control word]
    dq 0x5cb8000003772a37 ; I2F.F32.S32 R55, R55 ;
    dq 0x53fa9f800107223f ; IDP.4A.S8.S8 R63, R34.reuse, R16.reuse, R63 ;
    dq 0x5cb8000003c72a3c ; I2F.F32.S32 R60, R60 ;
    dq 0x081fc000ee4607f0 ; [control word]
    dq 0x53fa9d800117223b ; IDP.4A.S8.S8 R59, R34.reuse, R17.reuse, R59 ;
    dq 0x5cb8000003f72a3f ; I2F.F32.S32 R63, R63 ;
    dq 0x53fa9e800127223d ; IDP.4A.S8.S8 R61, R34.reuse, R18, R61 ;
    dq 0x001cc800fe000792 ; [control word]
    dq 0x5cb8000003b72a3b ; I2F.F32.S32 R59, R59 ;
    dq 0x53faa00001372240 ; IDP.4A.S8.S8 R64, R34, R19, R64 ;
    dq 0x5cb8000003d72a3d ; I2F.F32.S32 R61, R61 ;
    dq 0x081fc000ee4207f0 ; [control word]
    dq 0x53fa9f000107233e ; IDP.4A.S8.S8 R62, R35.reuse, R16, R62 ;
    dq 0x5cb8000004072a40 ; I2F.F32.S32 R64, R64 ;
    dq 0x53fa8e000117231c ; IDP.4A.S8.S8 R28, R35.reuse, R17, R28 ;
    dq 0x00064440fe000792 ; [control word]
    dq 0x5cb8000003e72a3e ; I2F.F32.S32 R62, R62 ;
    dq 0x53faa20001272344 ; IDP.4A.S8.S8 R68, R35.reuse, R18, R68 ;
    dq 0x5cb8000001c72a20 ; I2F.F32.S32 R32, R28 ;
    dq 0x083fc000f22007f0 ; [control word]
    dq 0x53faa10001372342 ; IDP.4A.S8.S8 R66, R35, R19, R66 ;
    dq 0xef4e100130072610 ; LDS.U.128 R16, [R38+0x1300] ;
    dq 0x5c68000003a7193a ; FMUL R58, R25.reuse, R58 ;
    dq 0x001d5844fe000711 ; [control word]
    dq 0x5cb8000004472a44 ; I2F.F32.S32 R68, R68 ;
    dq 0x5c68000003871938 ; FMUL R56, R25.reuse, R56 ;
    dq 0x5cb8000004272a42 ; I2F.F32.S32 R66, R66 ;
    dq 0x011ffc00e62017f0 ; [control word]
    dq 0x5c68000003771937 ; FMUL R55, R25, R55 ;
    dq 0xef4e10012007261c ; LDS.U.128 R28, [R38+0x1200] ;
    dq 0x5c68000003f71a3f ; FMUL R63, R26, R63 ;
    dq 0x081fc400fe2087e1 ; [control word]
    dq 0x5c68000003b71a3b ; FMUL R59, R26, R59 ;
    dq 0x5c68000003d71a3d ; FMUL R61, R26, R61 ;
    dq 0x5c68000004171841 ; FMUL R65, R24.reuse, R65 ;
    dq 0x001fc440fe2207f1 ; [control word]
    dq 0x5c68000003671836 ; FMUL R54, R24.reuse, R54 ;
    dq 0x5c68000003571835 ; FMUL R53, R24.reuse, R53 ;
    dq 0x5c68000003971839 ; FMUL R57, R24, R57 ;
    dq 0x081fc400fe2007e1 ; [control word]
    dq 0x5c68000003c7193c ; FMUL R60, R25, R60 ;
    dq 0x5c68000004071a40 ; FMUL R64, R26, R64 ;
    dq 0x5c68000003e71b3e ; FMUL R62, R27.reuse, R62 ;
    dq 0x009fc441fe2207f1 ; [control word]
    dq 0x5c68000002071b20 ; FMUL R32, R27.reuse, R32 ;
    dq 0x5c68000004471b44 ; FMUL R68, R27.reuse, R68 ;
    dq 0x5c68000004271b42 ; FMUL R66, R27, R66 ;
    dq 0x181fc4c0fe2007e1 ; [control word]
    dq 0x59811d000107153a ; FFMA R58, R21, -R16, R58 ;
    dq 0x59811f800107161b ; FFMA R27, R22.reuse, -R16.reuse, R63 ;
    dq 0x59811c0001171538 ; FFMA R56, R21.reuse, -R17.reuse, R56 ;
    dq 0x001fc480fe2207f1 ; [control word]
    dq 0x59811d800117163b ; FFMA R59, R22.reuse, -R17, R59 ;
    dq 0x59811b8001271537 ; FFMA R55, R21, -R18.reuse, R55 ;
    dq 0x59811e800127163d ; FFMA R61, R22, -R18, R61 ;
    dq 0x181fc440fe2007e1 ; [control word]
    dq 0x598120800107141a ; FFMA R26, R20, -R16, R65 ;
    dq 0x59811f000107173e ; FFMA R62, R23.reuse, -R16, R62 ;
    dq 0x59811b0001171436 ; FFMA R54, R20.reuse, -R17.reuse, R54 ;
    dq 0x001fc4c0fe2207f1 ; [control word]
    dq 0x5981100001171720 ; FFMA R32, R23.reuse, -R17, R32 ;
    dq 0x59811a8001271435 ; FFMA R53, R20.reuse, -R18.reuse, R53 ;
    dq 0x5981220001271744 ; FFMA R68, R23, -R18, R68 ;
    dq 0x101fc480fe2007e1 ; [control word]
    dq 0x59811c8001371439 ; FFMA R57, R20, -R19, R57 ;
    dq 0x59811e0001371515 ; FFMA R21, R21, -R19.reuse, R60 ;
    dq 0x5981200001371616 ; FFMA R22, R22, -R19.reuse, R64 ;
    dq 0x081fc442fe2007f1 ; [control word]
    dq 0x5981210001371742 ; FFMA R66, R23, -R19, R66 ;
    dq 0x5980128001a71c25 ; FFMA R37, R28.reuse, R26, R37 ;
    dq 0x5980000003a71c00 ; FFMA R0, R28.reuse, R58, R0 ;
    dq 0x081fc400fe2007e1 ; [control word]
    dq 0x5980028001b71c05 ; FFMA R5, R28, R27, R5 ;
    dq 0x5980048003e71c09 ; FFMA R9, R28, R62, R9 ;
    dq 0x5980120003671d24 ; FFMA R36, R29.reuse, R54, R36 ;
    dq 0x001fc440fe2207f1 ; [control word]
    dq 0x5980010003871d02 ; FFMA R2, R29.reuse, R56, R2 ;
    dq 0x5980030003b71d06 ; FFMA R6, R29.reuse, R59, R6 ;
    dq 0x5980050002071d0a ; FFMA R10, R29, R32, R10 ;
    dq 0x081fc440fe2007e1 ; [control word]
    dq 0x5980078003571e0f ; FFMA R15, R30, R53, R15 ;
    dq 0x5980068003771e0d ; FFMA R13, R30.reuse, R55, R13 ;
    dq 0x5980038003d71e07 ; FFMA R7, R30.reuse, R61, R7 ;
    dq 0x081fc440fe2007f1 ; [control word]
    dq 0x5980058004471e0b ; FFMA R11, R30, R68, R11 ;
    dq 0x5980070003971f0e ; FFMA R14, R31.reuse, R57, R14 ;
    dq 0x5980020001571f04 ; FFMA R4, R31.reuse, R21, R4 ;
    dq 0x001ffc00fe2007e1 ; [control word]
    dq 0x5980040001671f08 ; FFMA R8, R31, R22, R8 ;
    dq 0x5980060004271f0c ; FFMA R12, R31, R66, R12 ;
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0x001fc000ffa007f5 ; [control word]
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0xe2400ffee00b000f ; @!P3 BRA 0x1f8 ;
    dq 0x5c18010002e7332e ; ISCADD R46, R51, R46, 0x2 ;
    dq 0x001f8400fc2007f6 ; [control word]
    dq 0xe29000002a800000 ; SSY 0x16b8 ;
    dq 0x4b6c038005a72e0f ; ISETP.GE.U32.AND P1, PT, R46, c[0x0][0x168], PT ;
    dq 0x4c98078005a70003 ; MOV R3, c[0x0][0x168] ;
    dq 0x001ff400fe0007fb ; [control word]
    dq 0x4c98078005e70010 ; MOV R16, c[0x0][0x178] ;
    dq 0x4b44080005e70303 ; ICMP.EQ.U32 R3, R3, c[0x0][0x178], R16 ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x041fb400fec007f0 ; [control word]
    dq 0x5c18010002f73414 ; ISCADD R20, R52, R47, 0x2 ;
    dq 0xe290000008800000 ; SSY 0x14e0 ;
    dq 0x5b6c03800317140f ; ISETP.GE.U32.AND P1, PT, R20, R49, PT ;
    dq 0x001f9800fc2007fd ; [control word]
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5b00170000371411 ; XMAD R17, R20, R3, R46 ;
    dq 0x5b007fa800371412 ; XMAD.MRG R18, R20, R3.H1, RZ ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30089801271410 ; XMAD.PSL.CBCC R16, R20.H1, R18.H1, R17 ;
    dq 0x3828000001e71011 ; SHR.U32 R17, R16.reuse, 0x1e ;
    dq 0x4c18810005071010 ; ISCADD R16.CC, R16, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005171111 ; IADD.X R17, R17, c[0x0][0x144] ;
    dq 0xe24000000188000f ; @!P0 BRA 0x14d0 ;
    dq 0xeed4200000071012 ; LDG.E R18, [R16] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000001272525 ; FADD R37, R37, R18 ;
    dq 0xeedc200000071025 ; STG.E [R16], R37 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec00ff0 ; [control word]
    dq 0x1c00000000171410 ; IADD32I R16, R20, 0x1 ;
    dq 0xe290000008800000 ; SSY 0x1580 ;
    dq 0x5b6c03800317100f ; ISETP.GE.U32.AND P1, PT, R16, R49, PT ;
    dq 0x001f9800fc2007fd ; [control word]
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5b00170000371011 ; XMAD R17, R16, R3, R46 ;
    dq 0x5b007fa800371012 ; XMAD.MRG R18, R16, R3.H1, RZ ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30089801271010 ; XMAD.PSL.CBCC R16, R16.H1, R18.H1, R17 ;
    dq 0x3828000001e71011 ; SHR.U32 R17, R16.reuse, 0x1e ;
    dq 0x4c18810005071012 ; ISCADD R18.CC, R16, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005171113 ; IADD.X R19, R17, c[0x0][0x144] ;
    dq 0xe24000000188000f ; @!P0 BRA 0x1570 ;
    dq 0xeed4200000071211 ; LDG.E R17, [R18] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000001172424 ; FADD R36, R36, R17 ;
    dq 0xeedc200000071224 ; STG.E [R18], R36 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec007f0 ; [control word]
    dq 0x1c00000000271410 ; IADD32I R16, R20, 0x2 ;
    dq 0xe290000008800000 ; SSY 0x1620 ;
    dq 0x5b6c03800317100f ; ISETP.GE.U32.AND P1, PT, R16, R49, PT ;
    dq 0x003f9800fc2007fd ; [control word]
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5b00170000371011 ; XMAD R17, R16, R3, R46 ;
    dq 0x5b007fa800371012 ; XMAD.MRG R18, R16, R3.H1, RZ ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30089801271010 ; XMAD.PSL.CBCC R16, R16.H1, R18.H1, R17 ;
    dq 0x3828000001e71011 ; SHR.U32 R17, R16.reuse, 0x1e ;
    dq 0x4c18810005071010 ; ISCADD R16.CC, R16, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005171111 ; IADD.X R17, R17, c[0x0][0x144] ;
    dq 0xe24000000188000f ; @!P0 BRA 0x1610 ;
    dq 0xeed4200000071012 ; LDG.E R18, [R16] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000001270f0f ; FADD R15, R15, R18 ;
    dq 0xeedc20000007100f ; STG.E [R16], R15 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0x1c00000000371414 ; IADD32I R20, R20, 0x3 ;
    dq 0x5b6c03800317140f ; ISETP.GE.U32.AND P1, PT, R20, R49, PT ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x001fd800fcc00fe1 ; [control word]
    dq 0x5b0017000037140f ; XMAD R15, R20, R3, R46 ;
    dq 0x5b007fa800371411 ; XMAD.MRG R17, R20, R3.H1, RZ ;
    dq 0x5b30079801171410 ; XMAD.PSL.CBCC R16, R20.H1, R17.H1, R15 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e7100f ; SHR.U32 R15, R16.reuse, 0x1e ;
    dq 0x4c18810005071010 ; ISCADD R16.CC, R16, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170f11 ; IADD.X R17, R15, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000108000f ; @!P0 BRA 0x16a0 ;
    dq 0xeed420000007100f ; LDG.E R15, [R16] ;
    dq 0x5c58000000f70e0e ; FADD R14, R14, R15 ;
    dq 0x003fc000ffa000f1 ; [control word]
    dq 0xeedc20000007100e ; STG.E [R16], R14 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000172e12 ; IADD32I R18, R46, 0x1 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000028800000 ; SSY 0x1958 ;
    dq 0x4b6c038005a7120f ; ISETP.GE.U32.AND P1, PT, R18, c[0x0][0x168], PT ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x041fb400fec007f0 ; [control word]
    dq 0x5c18010002f73414 ; ISCADD R20, R52, R47, 0x2 ;
    dq 0xe290000008800000 ; SSY 0x1780 ;
    dq 0x5b6c03800317140f ; ISETP.GE.U32.AND P1, PT, R20, R49, PT ;
    dq 0x001f9800fc2007fd ; [control word]
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5b0009000037140e ; XMAD R14, R20, R3, R18 ;
    dq 0x5b007fa80037140f ; XMAD.MRG R15, R20, R3.H1, RZ ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30071800f7140e ; XMAD.PSL.CBCC R14, R20.H1, R15.H1, R14 ;
    dq 0x3828000001e70e0f ; SHR.U32 R15, R14.reuse, 0x1e ;
    dq 0x4c18810005070e0e ; ISCADD R14.CC, R14, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170f0f ; IADD.X R15, R15, c[0x0][0x144] ;
    dq 0xe24000000188000f ; @!P0 BRA 0x1770 ;
    dq 0xeed4200000070e11 ; LDG.E R17, [R14] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000001170000 ; FADD R0, R0, R17 ;
    dq 0xeedc200000070e00 ; STG.E [R14], R0 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec00ff0 ; [control word]
    dq 0x1c00000000171400 ; IADD32I R0, R20, 0x1 ;
    dq 0xe290000008800000 ; SSY 0x1820 ;
    dq 0x5b6c03800317000f ; ISETP.GE.U32.AND P1, PT, R0, R49, PT ;
    dq 0x001f9800fc2007fd ; [control word]
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5b00090000370010 ; XMAD R16, R0, R3, R18 ;
    dq 0x5b007fa80037000e ; XMAD.MRG R14, R0, R3.H1, RZ ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30081800e70010 ; XMAD.PSL.CBCC R16, R0.H1, R14.H1, R16 ;
    dq 0x3828000001e71000 ; SHR.U32 R0, R16.reuse, 0x1e ;
    dq 0x4c18810005071010 ; ISCADD R16.CC, R16, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170011 ; IADD.X R17, R0, c[0x0][0x144] ;
    dq 0xe24000000188000f ; @!P0 BRA 0x1810 ;
    dq 0xeed4200000071000 ; LDG.E R0, [R16] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000070202 ; FADD R2, R2, R0 ;
    dq 0xeedc200000071002 ; STG.E [R16], R2 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec007f0 ; [control word]
    dq 0x1c00000000271400 ; IADD32I R0, R20, 0x2 ;
    dq 0xe290000008800000 ; SSY 0x18c0 ;
    dq 0x5b6c03800317000f ; ISETP.GE.U32.AND P1, PT, R0, R49, PT ;
    dq 0x001f9800fc2007fd ; [control word]
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5b0009000037000e ; XMAD R14, R0, R3, R18 ;
    dq 0x5b007fa80037000f ; XMAD.MRG R15, R0, R3.H1, RZ ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30071800f7000e ; XMAD.PSL.CBCC R14, R0.H1, R15.H1, R14 ;
    dq 0x3828000001e70e00 ; SHR.U32 R0, R14.reuse, 0x1e ;
    dq 0x4c18810005070e0e ; ISCADD R14.CC, R14, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c1008000517000f ; IADD.X R15, R0, c[0x0][0x144] ;
    dq 0xe24000000188000f ; @!P0 BRA 0x18b0 ;
    dq 0xeed4200000070e00 ; LDG.E R0, [R14] ;
    dq 0x001ff4003e2107f6 ; [control word]
    dq 0x5c58000000070d0d ; FADD R13, R13, R0 ;
    dq 0xeedc200000070e0d ; STG.E [R14], R13 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0x1c00000000371414 ; IADD32I R20, R20, 0x3 ;
    dq 0x5b6c03800317140f ; ISETP.GE.U32.AND P1, PT, R20, R49, PT ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x001fd800fcc017e1 ; [control word]
    dq 0x5b0009000037140e ; XMAD R14, R20, R3, R18 ;
    dq 0x5b007fa80037140d ; XMAD.MRG R13, R20, R3.H1, RZ ;
    dq 0x5b30071800d7140e ; XMAD.PSL.CBCC R14, R20.H1, R13.H1, R14 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70e00 ; SHR.U32 R0, R14.reuse, 0x1e ;
    dq 0x4c18810005070e0e ; ISCADD R14.CC, R14, c[0x0][0x140], 0x2 ;
    dq 0x4c1008000517000f ; IADD.X R15, R0, c[0x0][0x144] ;
    dq 0x041fd801f64007f6 ; [control word]
    dq 0xe24000000108000f ; @!P0 BRA 0x1940 ;
    dq 0xeed4200000070e02 ; LDG.E R2, [R14] ;
    dq 0x5c58000000270404 ; FADD R4, R4, R2 ;
    dq 0x001fc000ffa001f1 ; [control word]
    dq 0xeedc200000070e04 ; STG.E [R14], R4 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000272e00 ; IADD32I R0, R46, 0x2 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000028800000 ; SSY 0x1bf8 ;
    dq 0x4b6c038005a7000f ; ISETP.GE.U32.AND P1, PT, R0, c[0x0][0x168], PT ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x041fb400fec00ff0 ; [control word]
    dq 0x5c18010002f73410 ; ISCADD R16, R52, R47, 0x2 ;
    dq 0xe290000008800000 ; SSY 0x1a20 ;
    dq 0x5b6c03800317100f ; ISETP.GE.U32.AND P1, PT, R16, R49, PT ;
    dq 0x001f9802fc2007fd ; [control word]
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5b0000000037100e ; XMAD R14, R16, R3, R0 ;
    dq 0x5b007fa80037100d ; XMAD.MRG R13, R16, R3.H1, RZ ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30071800d7100e ; XMAD.PSL.CBCC R14, R16.H1, R13.H1, R14 ;
    dq 0x3828000001e70e02 ; SHR.U32 R2, R14.reuse, 0x1e ;
    dq 0x4c18810005070e0e ; ISCADD R14.CC, R14, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c1008000517020f ; IADD.X R15, R2, c[0x0][0x144] ;
    dq 0xe24000000188000f ; @!P0 BRA 0x1a10 ;
    dq 0xeed4200000070e02 ; LDG.E R2, [R14] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000270505 ; FADD R5, R5, R2 ;
    dq 0xeedc200000070e05 ; STG.E [R14], R5 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec007f0 ; [control word]
    dq 0x1c00000000171002 ; IADD32I R2, R16, 0x1 ;
    dq 0xe290000008800000 ; SSY 0x1ac0 ;
    dq 0x5b6c03800317020f ; ISETP.GE.U32.AND P1, PT, R2, R49, PT ;
    dq 0x003f9802fc2007fd ; [control word]
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5b00000000370204 ; XMAD R4, R2, R3, R0 ;
    dq 0x5b007fa800370205 ; XMAD.MRG R5, R2, R3.H1, RZ ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30021800570204 ; XMAD.PSL.CBCC R4, R2.H1, R5.H1, R4 ;
    dq 0x3828000001e70402 ; SHR.U32 R2, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170205 ; IADD.X R5, R2, c[0x0][0x144] ;
    dq 0xe24000000188000f ; @!P0 BRA 0x1ab0 ;
    dq 0xeed420000007040d ; LDG.E R13, [R4] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000d70606 ; FADD R6, R6, R13 ;
    dq 0xeedc200000070406 ; STG.E [R4], R6 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec007f0 ; [control word]
    dq 0x1c00000000271002 ; IADD32I R2, R16, 0x2 ;
    dq 0xe290000008800000 ; SSY 0x1b60 ;
    dq 0x5b6c03800317020f ; ISETP.GE.U32.AND P1, PT, R2, R49, PT ;
    dq 0x001f9803fc2007fd ; [control word]
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x5b00000000370204 ; XMAD R4, R2, R3, R0 ;
    dq 0x5b007fa800370205 ; XMAD.MRG R5, R2, R3.H1, RZ ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30021800570204 ; XMAD.PSL.CBCC R4, R2.H1, R5.H1, R4 ;
    dq 0x3828000001e70402 ; SHR.U32 R2, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170205 ; IADD.X R5, R2, c[0x0][0x144] ;
    dq 0xe24000000188000f ; @!P0 BRA 0x1b50 ;
    dq 0xeed4200000070402 ; LDG.E R2, [R4] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000270707 ; FADD R7, R7, R2 ;
    dq 0xeedc200000070407 ; STG.E [R4], R7 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0x1c00000000371010 ; IADD32I R16, R16, 0x3 ;
    dq 0x5b6c03800317100f ; ISETP.GE.U32.AND P1, PT, R16, R49, PT ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x001fd800fcc00fe1 ; [control word]
    dq 0x5b00000000371006 ; XMAD R6, R16, R3, R0 ;
    dq 0x5b007fa800371005 ; XMAD.MRG R5, R16, R3.H1, RZ ;
    dq 0x5b30031800571006 ; XMAD.PSL.CBCC R6, R16.H1, R5.H1, R6 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70600 ; SHR.U32 R0, R6.reuse, 0x1e ;
    dq 0x4c18810005070606 ; ISCADD R6.CC, R6, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170007 ; IADD.X R7, R0, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000108000f ; @!P0 BRA 0x1be0 ;
    dq 0xeed4200000070602 ; LDG.E R2, [R6] ;
    dq 0x5c58000000270808 ; FADD R8, R8, R2 ;
    dq 0x001fd800ffa000f1 ; [control word]
    dq 0xeedc200000070608 ; STG.E [R6], R8 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000372e2e ; IADD32I R46, R46, 0x3 ;
    dq 0x001fc000ffa007ed ; [control word]
    dq 0x4b6c038005a72e0f ; ISETP.GE.U32.AND P1, PT, R46, c[0x0][0x168], PT ;
    dq 0xe30000000001000f ; @P1 EXIT ;
    dq 0x5c18010002f73434 ; ISCADD R52, R52, R47, 0x2 ;
    dq 0x001ff420fda007f6 ; [control word]
    dq 0xe290000008800000 ; SSY 0x1cb8 ;
    dq 0x5b6c03800317340f ; ISETP.GE.U32.AND P1, PT, R52, R49, PT ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x001fd800fcc01fe1 ; [control word]
    dq 0x5b00170000373404 ; XMAD R4, R52, R3, R46 ;
    dq 0x5b007fa800373402 ; XMAD.MRG R2, R52, R3.H1, RZ ;
    dq 0x5b30021800273404 ; XMAD.PSL.CBCC R4, R52.H1, R2.H1, R4 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70400 ; SHR.U32 R0, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170005 ; IADD.X R5, R0, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000108000f ; @!P0 BRA 0x1ca0 ;
    dq 0xeed4200000070400 ; LDG.E R0, [R4] ;
    dq 0x5c58000000070909 ; FADD R9, R9, R0 ;
    dq 0x001fc000ffa000f1 ; [control word]
    dq 0xeedc200000070409 ; STG.E [R4], R9 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000173400 ; IADD32I R0, R52, 0x1 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000008800000 ; SSY 0x1d58 ;
    dq 0x5b6c03800317000f ; ISETP.GE.U32.AND P1, PT, R0, R49, PT ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x001fd800fcc01fe1 ; [control word]
    dq 0x5b00170000370004 ; XMAD R4, R0, R3, R46 ;
    dq 0x5b007fa800370002 ; XMAD.MRG R2, R0, R3.H1, RZ ;
    dq 0x5b30021800270004 ; XMAD.PSL.CBCC R4, R0.H1, R2.H1, R4 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70400 ; SHR.U32 R0, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170005 ; IADD.X R5, R0, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000108000f ; @!P0 BRA 0x1d40 ;
    dq 0xeed4200000070400 ; LDG.E R0, [R4] ;
    dq 0x5c58000000070a0a ; FADD R10, R10, R0 ;
    dq 0x001fc000ffa000f1 ; [control word]
    dq 0xeedc20000007040a ; STG.E [R4], R10 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000273400 ; IADD32I R0, R52, 0x2 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000008800000 ; SSY 0x1df8 ;
    dq 0x5b6c03800317000f ; ISETP.GE.U32.AND P1, PT, R0, R49, PT ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x001fd800fcc01fe1 ; [control word]
    dq 0x5b00170000370004 ; XMAD R4, R0, R3, R46 ;
    dq 0x5b007fa800370002 ; XMAD.MRG R2, R0, R3.H1, RZ ;
    dq 0x5b30021800270004 ; XMAD.PSL.CBCC R4, R0.H1, R2.H1, R4 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70400 ; SHR.U32 R0, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170005 ; IADD.X R5, R0, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000108000f ; @!P0 BRA 0x1de0 ;
    dq 0xeed4200000070400 ; LDG.E R0, [R4] ;
    dq 0x5c58000000070b0b ; FADD R11, R11, R0 ;
    dq 0x001fd800ffa000f1 ; [control word]
    dq 0xeedc20000007040b ; STG.E [R4], R11 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000373434 ; IADD32I R52, R52, 0x3 ;
    dq 0x003f8400ffa007ed ; [control word]
    dq 0x5b6c03800317340f ; ISETP.GE.U32.AND P1, PT, R52, R49, PT ;
    dq 0xe30000000001000f ; @P1 EXIT ;
    dq 0x5b00170000373402 ; XMAD R2, R52, R3, R46 ;
    dq 0x081fc400fec007e6 ; [control word]
    dq 0x5b007fa800373403 ; XMAD.MRG R3, R52, R3.H1, RZ ;
    dq 0x5b30011800373402 ; XMAD.PSL.CBCC R2, R52.H1, R3.H1, R2 ;
    dq 0x3828000001e70200 ; SHR.U32 R0, R2.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170003 ; IADD.X R3, R0, c[0x0][0x144] ;
    dq 0xe24000000188000f ; @!P0 BRA 0x1e78 ;
    dq 0x001fc420fec007b2 ; [control word]
    dq 0xeed4200000070205 ; LDG.E R5, [R2] ;
    dq 0x5c58000000570c0c ; FADD R12, R12, R5 ;
    dq 0xeedc20000007020c ; STG.E [R2], R12 ;
    dq 0x001ffc00fce007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0x001f8000fc0007ff ; [control word]
    dq 0xe2400fffff07000f ; BRA 0x1ea0 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
