; ============================================================================
; k_vit_gemm_f16w.inc - SM61 SASS for k_vit_gemm_f16w (62 regs, 8192B smem, 8576B)
; ============================================================================
align 256
k_vit_gemm_f16w_sm61:
    dq 0x001c4400fe0007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x5c9807800ff70039 ; MOV R57, RZ ;
    dq 0xf0c800000267000b ; S2R R11, SR_CTAID.Y ;
    dq 0x001fc000e62007f0 ; [control word]
    dq 0x5c9807800ff7003a ; MOV R58, RZ ;
    dq 0xf0c8000002170026 ; S2R R38, SR_TID.X ;
    dq 0x5c9807800ff70037 ; MOV R55, RZ ;
    dq 0x001fc400fe200751 ; [control word]
    dq 0xf0c8000002570024 ; S2R R36, SR_CTAID.X ;
    dq 0x5c9807800ff7003d ; MOV R61, RZ ;
    dq 0x5c9807800ff70032 ; MOV R50, RZ ;
    dq 0x001fc400fe2007e1 ; [control word]
    dq 0x5c9807800ff70033 ; MOV R51, RZ ;
    dq 0x5c9807800ff70034 ; MOV R52, RZ ;
    dq 0x5c9807800ff70036 ; MOV R54, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff70029 ; MOV R41, RZ ;
    dq 0x5c9807800ff7002f ; MOV R47, RZ ;
    dq 0x5c9807800ff7002c ; MOV R44, RZ ;
    dq 0x001fc400fe2007e1 ; [control word]
    dq 0x5c9807800ff70030 ; MOV R48, RZ ;
    dq 0x5c9807800ff7002d ; MOV R45, RZ ;
    dq 0x5c9807800ff7002e ; MOV R46, RZ ;
    dq 0x003fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff70031 ; MOV R49, RZ ;
    dq 0x5c9807800ff70035 ; MOV R53, RZ ;
    dq 0x3848000000670b0b ; SHL R11, R11, 0x6 ;
    dq 0x081fc440fe2017e1 ; [control word]
    dq 0x382800000027260a ; SHR.U32 R10, R38, 0x2 ;
    dq 0x0400000000372604 ; LOP32I.AND R4, R38.reuse, 0x3 ;
    dq 0x3828000000472625 ; SHR.U32 R37, R38.reuse, 0x4 ;
    dq 0x001fc404fe4007f1 ; [control word]
    dq 0x0400000000f72626 ; LOP32I.AND R38, R38, 0xf ;
    dq 0x3848000000672424 ; SHL R36, R36, 0x6 ;
    dq 0x5c10000000a70b00 ; IADD R0, R11, R10 ;
    dq 0x081fc440fe2007e5 ; [control word]
    dq 0x3848000000270406 ; SHL R6, R4, 0x2 ;
    dq 0x4e007f8005a70002 ; XMAD R2, R0.reuse, c[0x0] [0x168], RZ ;
    dq 0x4f107f8005a70003 ; XMAD.MRG R3, R0.reuse, c[0x0] [0x168].H1, RZ ;
    dq 0x001fdc00fe2207f5 ; [control word]
    dq 0x4b6c038005870017 ; ISETP.GE.U32.AND P2, PT, R0.reuse, c[0x0][0x160], PT ;
    dq 0x5b30011800370002 ; XMAD.PSL.CBCC R2, R0.H1, R3.H1, R2 ;
    dq 0x5c9807800ff70003 ; MOV R3, RZ ;
    dq 0x001fd080fe2007f1 ; [control word]
    dq 0x5c10000000370613 ; IADD R19, R6, R3 ;
    dq 0x5c10000000a7240e ; IADD R14, R36, R10.reuse ;
    dq 0x5c18040000a7040d ; ISCADD R13, R4, R10, 0x8 ;
    dq 0x001f8440fe2007f1 ; [control word]
    dq 0x4b6c038005a71307 ; ISETP.GE.U32.AND P0, PT, R19, c[0x0][0x168], PT ;
    dq 0x4e007f8005a70e0f ; XMAD R15, R14.reuse, c[0x0] [0x168], RZ ;
    dq 0x4f107f8005a70e10 ; XMAD.MRG R16, R14, c[0x0] [0x168].H1, RZ ;
    dq 0x081fcc40fe2007f1 ; [control word]
    dq 0x3848000000270d12 ; SHL R18, R13, 0x2 ;
    dq 0x1c00000000271314 ; IADD32I R20, R19.reuse, 0x2 ;
    dq 0x4b6c038005970e0f ; ISETP.GE.U32.AND P1, PT, R14.reuse, c[0x0][0x164], PT ;
    dq 0x001f8c00fe2007f1 ; [control word]
    dq 0x5b30079801070e0d ; XMAD.PSL.CBCC R13, R14.H1, R16.H1, R15 ;
    dq 0x1c0000000017130f ; IADD32I R15, R19, 0x1 ;
    dq 0x4b62050005a71427 ; ISETP.LT.U32.AND P4, PT, R20, c[0x0][0x168], !P2 ;
    dq 0x081fcc00fe2007f1 ; [control word]
    dq 0x4b6204000587001f ; ISETP.LT.U32.AND P3, PT, R0, c[0x0][0x160], !P0 ;
    dq 0x4b62040005970e07 ; ISETP.LT.U32.AND P0, PT, R14, c[0x0][0x164], !P0 ;
    dq 0x4b62050005a70f37 ; ISETP.LT.U32.AND P6, PT, R15.reuse, c[0x0][0x168], !P2 ;
    dq 0x001f9400fe2007f8 ; [control word]
    dq 0x4b62048005a70f2f ; ISETP.LT.U32.AND P5, PT, R15, c[0x0][0x168], !P1 ;
    dq 0x38a001803c07020c ; SEL R12, R2, 0x3c0, P3 ;
    dq 0x5ca0000001270d0e ; SEL R14, R13, R18, P0 ;
    dq 0x081fd800fea207f1 ; [control word]
    dq 0x5c10000000c3130c ; @P3 IADD R12, R19.reuse, R12 ;
    dq 0x5c10000000e0130e ; @P0 IADD R14, R19, R14 ;
    dq 0x4bd7810005070c0d ; LEA R13.CC, R12.reuse, c[0x0][0x140], 0x2 ;
    dq 0x001f9000fe2007f1 ; [control word]
    dq 0x1a177f8005170c10 ; LEA.HI.X R16, R12, c[0x0][0x144], RZ, 0x2 ;
    dq 0x4bd7808005270e0f ; LEA R15.CC, R14, c[0x0][0x148], 0x1 ;
    dq 0x5ca0018002a70d0c ; SEL R12, R13, R42, P3 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5ca0018002b7100d ; SEL R13, R16, R43, P3 ;
    dq 0x1c00000000371310 ; IADD32I R16, R19, 0x3 ;
    dq 0x1a0f7f8005370e11 ; LEA.HI.X R17, R14, c[0x0][0x14c], RZ, 0x1 ;
    dq 0x001fc400fe2007f0 ; [control word]
    dq 0x5c9807800ff7000e ; MOV R14, RZ ;
    dq 0xeed4200000030c0e ; @P3 LDG.E R14, [R12] ;
    dq 0x4b62048005a7141f ; ISETP.LT.U32.AND P3, PT, R20, c[0x0][0x168], !P1 ;
    dq 0x001fc840fe2007e2 ; [control word]
    dq 0x5ca0000000c70f2a ; SEL R42, R15, R12, P0 ;
    dq 0x4b62048005a7100f ; ISETP.LT.U32.AND P1, PT, R16.reuse, c[0x0][0x168], !P1 ;
    dq 0x5ca0000000d7112b ; SEL R43, R17, R13, P0 ;
    dq 0x001fc000f62007b1 ; [control word]
    dq 0xeed2200000002a07 ; @P0 LDG.E.U16 R7, [R42] ;
    dq 0xeed2200000252a08 ; @P5 LDG.E.U16 R8, [R42+0x2] ;
    dq 0x5c9807800ff7000f ; MOV R15, RZ ;
    dq 0x001ec400fe0007f5 ; [control word]
    dq 0xeed4200000460c0f ; @P6 LDG.E R15, [R12+0x4] ;
    dq 0x4b62050005a71037 ; ISETP.LT.U32.AND P6, PT, R16, c[0x0][0x168], !P2 ;
    dq 0xeed2200000432a09 ; @P3 LDG.E.U16 R9, [R42+0x4] ;
    dq 0x001fc000fe4007f0 ; [control word]
    dq 0x5c9807800ff70010 ; MOV R16, RZ ;
    dq 0xeed4200000840c10 ; @P4 LDG.E R16, [R12+0x8] ;
    dq 0x5c9807800ff70011 ; MOV R17, RZ ;
    dq 0x001ec400fe0007ba ; [control word]
    dq 0xeed2200000612a05 ; @P1 LDG.E.U16 R5, [R42+0x6] ;
    dq 0x3848000000472528 ; SHL R40, R37, 0x4 ;
    dq 0xeed4200000c60c11 ; @P6 LDG.E R17, [R12+0xc] ;
    dq 0x001fcc00fe2007e1 ; [control word]
    dq 0x3848000000472627 ; SHL R39, R38, 0x4 ;
    dq 0x1c00000001070303 ; IADD32I R3, R3, 0x10 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x001d4400e6200711 ; [control word]
    dq 0x5ca8018000770613 ; F2F.F32.F16.RZ R19, R7 ;
    dq 0x5ca8018000870614 ; F2F.F32.F16.RZ R20, R8 ;
    dq 0x5ca8018000970615 ; F2F.F32.F16.RZ R21, R9 ;
    dq 0x001fc401fe00077d ; [control word]
    dq 0x5ca8018000570616 ; F2F.F32.F16.RZ R22, R5 ;
    dq 0x5ca000000ff71317 ; SEL R23, R19, RZ, P0 ;
    dq 0xef5c00000007120e ; STS [R18], R14 ;
    dq 0x009fc000fe2017f0 ; [control word]
    dq 0x5ca002800ff71414 ; SEL R20, R20, RZ, P5 ;
    dq 0xef5c00001007120f ; STS [R18+0x100], R15 ;
    dq 0x5ca001800ff71515 ; SEL R21, R21, RZ, P3 ;
    dq 0x041fc408fe0007f1 ; [control word]
    dq 0xef5c000020071210 ; STS [R18+0x200], R16 ;
    dq 0x5ca000800ff71613 ; SEL R19, R22, RZ, P1 ;
    dq 0xef5c000030071211 ; STS [R18+0x300], R17 ;
    dq 0x001fc400fe2007f0 ; [control word]
    dq 0x4b6c038005a70307 ; ISETP.GE.U32.AND P0, PT, R3, c[0x0][0x168], PT ;
    dq 0xef5c000100071217 ; STS [R18+0x1000], R23 ;
    dq 0xef5c000110071214 ; STS [R18+0x1100], R20 ;
    dq 0x001ffc00fe2007f1 ; [control word]
    dq 0xef5c000120071215 ; STS [R18+0x1200], R21 ;
    dq 0xef5c000130071213 ; STS [R18+0x1300], R19 ;
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0x001c4400fe2007f5 ; [control word]
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0xef4e10000007281c ; LDS.U.128 R28, [R40] ;
    dq 0xef4e100100072720 ; LDS.U.128 R32, [R39+0x1000] ;
    dq 0x001fc400e62007f1 ; [control word]
    dq 0xef4e10001007280c ; LDS.U.128 R12, [R40+0x100] ;
    dq 0xef4e100110072718 ; LDS.U.128 R24, [R39+0x1100] ;
    dq 0xef4e100020072810 ; LDS.U.128 R16, [R40+0x200] ;
    dq 0x181fc401fc20075d ; [control word]
    dq 0xef4e100120072714 ; LDS.U.128 R20, [R39+0x1200] ;
    dq 0x59801c8002071c39 ; FFMA R57, R28, R32, R57 ;
    dq 0x59801d0002171c3a ; FFMA R58, R28.reuse, R33.reuse, R58 ;
    dq 0x081fc400fe2607f1 ; [control word]
    dq 0x59801b8002271c37 ; FFMA R55, R28.reuse, R34.reuse, R55 ;
    dq 0x59801e8002371c3d ; FFMA R61, R28, R35, R61 ;
    dq 0x5980190002071d32 ; FFMA R50, R29.reuse, R32, R50 ;
    dq 0x101fc400fc2207f1 ; [control word]
    dq 0x5980198002171d33 ; FFMA R51, R29.reuse, R33, R51 ;
    dq 0x59801a0002271d34 ; FFMA R52, R29, R34, R52 ;
    dq 0x59801b0002371d36 ; FFMA R54, R29, R35.reuse, R54 ;
    dq 0x081fc440fe2607f1 ; [control word]
    dq 0x5980148002071e29 ; FFMA R41, R30.reuse, R32.reuse, R41 ;
    dq 0x5980178002171e2f ; FFMA R47, R30.reuse, R33, R47 ;
    dq 0x5980160002271e2c ; FFMA R44, R30.reuse, R34, R44 ;
    dq 0x081fc400fc2007f1 ; [control word]
    dq 0x5980180002371e30 ; FFMA R48, R30, R35, R48 ;
    dq 0x5980168002071f2d ; FFMA R45, R31, R32, R45 ;
    dq 0x5980170002171f2e ; FFMA R46, R31.reuse, R33, R46 ;
    dq 0x001fc400fe0207f1 ; [control word]
    dq 0x5980188002271f31 ; FFMA R49, R31.reuse, R34, R49 ;
    dq 0x59801a8002371f35 ; FFMA R53, R31, R35, R53 ;
    dq 0xef4e10003007281c ; LDS.U.128 R28, [R40+0x300] ;
    dq 0x081fc400e22217f0 ; [control word]
    dq 0x59801c8001870c39 ; FFMA R57, R12.reuse, R24, R57 ;
    dq 0xef4e100130072720 ; LDS.U.128 R32, [R39+0x1300] ;
    dq 0x59801d0001970c3a ; FFMA R58, R12.reuse, R25, R58 ;
    dq 0x181fc480fe2007e1 ; [control word]
    dq 0x59801b8001a70c37 ; FFMA R55, R12, R26, R55 ;
    dq 0x59801e8001b70c3d ; FFMA R61, R12, R27.reuse, R61 ;
    dq 0x5980190001870d32 ; FFMA R50, R13.reuse, R24.reuse, R50 ;
    dq 0x001fc440fe2207f1 ; [control word]
    dq 0x5980198001970d33 ; FFMA R51, R13.reuse, R25, R51 ;
    dq 0x59801a0001a70d34 ; FFMA R52, R13.reuse, R26, R52 ;
    dq 0x59801b0001b70d36 ; FFMA R54, R13, R27, R54 ;
    dq 0x181fc4c0fe2007e1 ; [control word]
    dq 0x5980148001870e29 ; FFMA R41, R14, R24, R41 ;
    dq 0x5980178001970e2f ; FFMA R47, R14.reuse, R25.reuse, R47 ;
    dq 0x5980160001a70e2c ; FFMA R44, R14.reuse, R26.reuse, R44 ;
    dq 0x081fc440fe2007f1 ; [control word]
    dq 0x5980180001b70e30 ; FFMA R48, R14, R27, R48 ;
    dq 0x5980168001870f2d ; FFMA R45, R15.reuse, R24, R45 ;
    dq 0x5980170001970f2e ; FFMA R46, R15.reuse, R25, R46 ;
    dq 0x001ff400fe0007e1 ; [control word]
    dq 0x5980188001a70f31 ; FFMA R49, R15, R26, R49 ;
    dq 0x59801a8001b70f35 ; FFMA R53, R15, R27, R53 ;
    dq 0xef4e10004007280c ; LDS.U.128 R12, [R40+0x400] ;
    dq 0x081fc400e62627f0 ; [control word]
    dq 0x59801c8001471039 ; FFMA R57, R16.reuse, R20.reuse, R57 ;
    dq 0xef4e100140072718 ; LDS.U.128 R24, [R39+0x1400] ;
    dq 0x59801d000157103a ; FFMA R58, R16.reuse, R21, R58 ;
    dq 0x001f8400fe2207f1 ; [control word]
    dq 0x59801b8001671037 ; FFMA R55, R16.reuse, R22, R55 ;
    dq 0x59801e800177103d ; FFMA R61, R16, R23, R61 ;
    dq 0x5980190001471132 ; FFMA R50, R17, R20, R50 ;
    dq 0x001fc4c0fe2607f1 ; [control word]
    dq 0x5980198001571133 ; FFMA R51, R17.reuse, R21.reuse, R51 ;
    dq 0x59801a0001671134 ; FFMA R52, R17.reuse, R22.reuse, R52 ;
    dq 0x59801b0001771136 ; FFMA R54, R17, R23, R54 ;
    dq 0x001f8440fe2207f1 ; [control word]
    dq 0x5980148001471229 ; FFMA R41, R18.reuse, R20, R41 ;
    dq 0x598017800157122f ; FFMA R47, R18.reuse, R21, R47 ;
    dq 0x598016000167122c ; FFMA R44, R18, R22, R44 ;
    dq 0x081fc440fe2407f1 ; [control word]
    dq 0x5980180001771230 ; FFMA R48, R18, R23.reuse, R48 ;
    dq 0x598016800147132d ; FFMA R45, R19.reuse, R20, R45 ;
    dq 0x598017000157132e ; FFMA R46, R19.reuse, R21, R46 ;
    dq 0x001fc400fe0207f1 ; [control word]
    dq 0x5980188001671331 ; FFMA R49, R19.reuse, R22, R49 ;
    dq 0x59801a8001771335 ; FFMA R53, R19, R23, R53 ;
    dq 0xef4e100050072810 ; LDS.U.128 R16, [R40+0x500] ;
    dq 0x001f8400e2220ff0 ; [control word]
    dq 0x59801c8002071c39 ; FFMA R57, R28.reuse, R32, R57 ;
    dq 0xef4e100150072714 ; LDS.U.128 R20, [R39+0x1500] ;
    dq 0x59801d0002171c3a ; FFMA R58, R28, R33, R58 ;
    dq 0x081fc480fe2607f1 ; [control word]
    dq 0x59801b8002271c37 ; FFMA R55, R28.reuse, R34.reuse, R55 ;
    dq 0x59801e8002371c3d ; FFMA R61, R28, R35.reuse, R61 ;
    dq 0x5980190002071d32 ; FFMA R50, R29.reuse, R32, R50 ;
    dq 0x001f8440fe2207f1 ; [control word]
    dq 0x5980198002171d33 ; FFMA R51, R29.reuse, R33, R51 ;
    dq 0x59801a0002271d34 ; FFMA R52, R29.reuse, R34, R52 ;
    dq 0x59801b0002371d36 ; FFMA R54, R29, R35, R54 ;
    dq 0x081fc4c0fe2607f1 ; [control word]
    dq 0x5980148002071e29 ; FFMA R41, R30.reuse, R32.reuse, R41 ;
    dq 0x5980178002171e2f ; FFMA R47, R30.reuse, R33.reuse, R47 ;
    dq 0x5980160002271e2c ; FFMA R44, R30.reuse, R34, R44 ;
    dq 0x001f8440fe2007f1 ; [control word]
    dq 0x5980180002371e30 ; FFMA R48, R30, R35, R48 ;
    dq 0x5980168002071f2d ; FFMA R45, R31.reuse, R32, R45 ;
    dq 0x5980170002171f2e ; FFMA R46, R31, R33, R46 ;
    dq 0x001ff400fe0207f1 ; [control word]
    dq 0x5980188002271f31 ; FFMA R49, R31.reuse, R34, R49 ;
    dq 0x59801a8002371f35 ; FFMA R53, R31, R35, R53 ;
    dq 0xef4e10006007281c ; LDS.U.128 R28, [R40+0x600] ;
    dq 0x081fc400e62217f0 ; [control word]
    dq 0x59801c8001870c39 ; FFMA R57, R12.reuse, R24, R57 ;
    dq 0xef4e100160072720 ; LDS.U.128 R32, [R39+0x1600] ;
    dq 0x59801d0001970c3a ; FFMA R58, R12.reuse, R25, R58 ;
    dq 0x181fc400fc2207f1 ; [control word]
    dq 0x59801b8001a70c37 ; FFMA R55, R12.reuse, R26, R55 ;
    dq 0x59801e8001b70c3d ; FFMA R61, R12, R27, R61 ;
    dq 0x5980190001870d32 ; FFMA R50, R13.reuse, R24.reuse, R50 ;
    dq 0x001fc440fe2607f1 ; [control word]
    dq 0x5980198001970d33 ; FFMA R51, R13.reuse, R25.reuse, R51 ;
    dq 0x59801a0001a70d34 ; FFMA R52, R13.reuse, R26, R52 ;
    dq 0x59801b0001b70d36 ; FFMA R54, R13, R27, R54 ;
    dq 0x181fc400fc2207f1 ; [control word]
    dq 0x5980148001870e29 ; FFMA R41, R14.reuse, R24, R41 ;
    dq 0x5980178001970e2f ; FFMA R47, R14, R25, R47 ;
    dq 0x5980160001a70e2c ; FFMA R44, R14.reuse, R26.reuse, R44 ;
    dq 0x081fc440fe2407f1 ; [control word]
    dq 0x5980180001b70e30 ; FFMA R48, R14, R27.reuse, R48 ;
    dq 0x5980168001870f2d ; FFMA R45, R15.reuse, R24, R45 ;
    dq 0x5980170001970f2e ; FFMA R46, R15.reuse, R25, R46 ;
    dq 0x001fc400fe0207f1 ; [control word]
    dq 0x5980188001a70f31 ; FFMA R49, R15.reuse, R26, R49 ;
    dq 0x59801a8001b70f35 ; FFMA R53, R15, R27, R53 ;
    dq 0xef4e10007007280c ; LDS.U.128 R12, [R40+0x700] ;
    dq 0x001f8400e2220ff0 ; [control word]
    dq 0x59801c8001471039 ; FFMA R57, R16.reuse, R20, R57 ;
    dq 0xef4e100170072718 ; LDS.U.128 R24, [R39+0x1700] ;
    dq 0x59801d000157103a ; FFMA R58, R16, R21, R58 ;
    dq 0x081fc480fe2607f1 ; [control word]
    dq 0x59801b8001671037 ; FFMA R55, R16.reuse, R22.reuse, R55 ;
    dq 0x59801e800177103d ; FFMA R61, R16, R23.reuse, R61 ;
    dq 0x5980190001471132 ; FFMA R50, R17.reuse, R20, R50 ;
    dq 0x001f8440fe2207f1 ; [control word]
    dq 0x5980198001571133 ; FFMA R51, R17.reuse, R21, R51 ;
    dq 0x59801a0001671134 ; FFMA R52, R17.reuse, R22, R52 ;
    dq 0x59801b0001771136 ; FFMA R54, R17, R23, R54 ;
    dq 0x081fc4c0fe2607f1 ; [control word]
    dq 0x5980148001471229 ; FFMA R41, R18.reuse, R20.reuse, R41 ;
    dq 0x598017800157122f ; FFMA R47, R18.reuse, R21.reuse, R47 ;
    dq 0x598016000167122c ; FFMA R44, R18.reuse, R22, R44 ;
    dq 0x001f8440fe2007f1 ; [control word]
    dq 0x5980180001771230 ; FFMA R48, R18, R23, R48 ;
    dq 0x598016800147132d ; FFMA R45, R19.reuse, R20, R45 ;
    dq 0x598017000157132e ; FFMA R46, R19, R21, R46 ;
    dq 0x001ff400fe0207f1 ; [control word]
    dq 0x5980188001671331 ; FFMA R49, R19.reuse, R22, R49 ;
    dq 0x59801a8001771335 ; FFMA R53, R19, R23, R53 ;
    dq 0xef4e100080072814 ; LDS.U.128 R20, [R40+0x800] ;
    dq 0x081fc400e62217f0 ; [control word]
    dq 0x59801c8002071c39 ; FFMA R57, R28.reuse, R32, R57 ;
    dq 0xef4e100180072710 ; LDS.U.128 R16, [R39+0x1800] ;
    dq 0x59801d0002171c3a ; FFMA R58, R28.reuse, R33, R58 ;
    dq 0x181fc400fc2207f1 ; [control word]
    dq 0x59801b8002271c37 ; FFMA R55, R28.reuse, R34, R55 ;
    dq 0x59801e8002371c3d ; FFMA R61, R28, R35, R61 ;
    dq 0x5980190002071d32 ; FFMA R50, R29.reuse, R32.reuse, R50 ;
    dq 0x001fc440fe2607f1 ; [control word]
    dq 0x5980198002171d33 ; FFMA R51, R29.reuse, R33.reuse, R51 ;
    dq 0x59801a0002271d34 ; FFMA R52, R29.reuse, R34, R52 ;
    dq 0x59801b0002371d36 ; FFMA R54, R29, R35, R54 ;
    dq 0x181fc400fc2207f1 ; [control word]
    dq 0x5980148002071e29 ; FFMA R41, R30.reuse, R32, R41 ;
    dq 0x5980178002171e2f ; FFMA R47, R30, R33, R47 ;
    dq 0x5980160002271e2c ; FFMA R44, R30.reuse, R34.reuse, R44 ;
    dq 0x081fc440fe2407f1 ; [control word]
    dq 0x5980180002371e30 ; FFMA R48, R30, R35.reuse, R48 ;
    dq 0x5980168002071f2d ; FFMA R45, R31.reuse, R32, R45 ;
    dq 0x5980170002171f2e ; FFMA R46, R31.reuse, R33, R46 ;
    dq 0x001fc400fe0207f1 ; [control word]
    dq 0x5980188002271f31 ; FFMA R49, R31.reuse, R34, R49 ;
    dq 0x59801a8002371f35 ; FFMA R53, R31, R35, R53 ;
    dq 0xef4e100090072820 ; LDS.U.128 R32, [R40+0x900] ;
    dq 0x001f8400e2220ff0 ; [control word]
    dq 0x59801c8001870c39 ; FFMA R57, R12.reuse, R24, R57 ;
    dq 0xef4e10019007271c ; LDS.U.128 R28, [R39+0x1900] ;
    dq 0x59801d0001970c3a ; FFMA R58, R12, R25, R58 ;
    dq 0x081fc480fe2607f1 ; [control word]
    dq 0x59801b8001a70c37 ; FFMA R55, R12.reuse, R26.reuse, R55 ;
    dq 0x59801e8001b70c3d ; FFMA R61, R12, R27.reuse, R61 ;
    dq 0x5980190001870d32 ; FFMA R50, R13.reuse, R24, R50 ;
    dq 0x001f8440fe2207f1 ; [control word]
    dq 0x5980198001970d33 ; FFMA R51, R13.reuse, R25, R51 ;
    dq 0x59801a0001a70d34 ; FFMA R52, R13.reuse, R26, R52 ;
    dq 0x59801b0001b70d36 ; FFMA R54, R13, R27, R54 ;
    dq 0x081fc4c0fe2607f1 ; [control word]
    dq 0x5980148001870e29 ; FFMA R41, R14.reuse, R24.reuse, R41 ;
    dq 0x5980178001970e2f ; FFMA R47, R14.reuse, R25.reuse, R47 ;
    dq 0x5980160001a70e2c ; FFMA R44, R14.reuse, R26, R44 ;
    dq 0x001f8440fe2007f1 ; [control word]
    dq 0x5980180001b70e30 ; FFMA R48, R14, R27, R48 ;
    dq 0x5980168001870f2d ; FFMA R45, R15.reuse, R24, R45 ;
    dq 0x5980170001970f2e ; FFMA R46, R15, R25, R46 ;
    dq 0x001ff400fe0207f1 ; [control word]
    dq 0x5980188001a70f31 ; FFMA R49, R15.reuse, R26, R49 ;
    dq 0x59801a8001b70f35 ; FFMA R53, R15, R27, R53 ;
    dq 0xef4e1000a0072818 ; LDS.U.128 R24, [R40+0xa00] ;
    dq 0x081fc400e62217f0 ; [control word]
    dq 0x59801c8001071439 ; FFMA R57, R20.reuse, R16, R57 ;
    dq 0xef4e1001a007270c ; LDS.U.128 R12, [R39+0x1a00] ;
    dq 0x59801d000117143a ; FFMA R58, R20.reuse, R17, R58 ;
    dq 0x181fc400fc2207f1 ; [control word]
    dq 0x59801b8001271437 ; FFMA R55, R20.reuse, R18, R55 ;
    dq 0x59801e800137143d ; FFMA R61, R20, R19, R61 ;
    dq 0x5980190001071532 ; FFMA R50, R21.reuse, R16.reuse, R50 ;
    dq 0x001fc440fe2607f1 ; [control word]
    dq 0x5980198001171533 ; FFMA R51, R21.reuse, R17.reuse, R51 ;
    dq 0x59801a0001271534 ; FFMA R52, R21.reuse, R18, R52 ;
    dq 0x59801b0001371536 ; FFMA R54, R21, R19, R54 ;
    dq 0x181fc400fc2207f1 ; [control word]
    dq 0x5980148001071629 ; FFMA R41, R22.reuse, R16, R41 ;
    dq 0x598017800117162f ; FFMA R47, R22, R17, R47 ;
    dq 0x598016000127162c ; FFMA R44, R22.reuse, R18.reuse, R44 ;
    dq 0x081fc440fe2407f1 ; [control word]
    dq 0x5980180001371630 ; FFMA R48, R22, R19.reuse, R48 ;
    dq 0x598016800107172d ; FFMA R45, R23.reuse, R16, R45 ;
    dq 0x598017000117172e ; FFMA R46, R23.reuse, R17, R46 ;
    dq 0x001fc400fe0207f1 ; [control word]
    dq 0x5980188001271731 ; FFMA R49, R23.reuse, R18, R49 ;
    dq 0x59801a8001371735 ; FFMA R53, R23, R19, R53 ;
    dq 0xef4e1000b0072814 ; LDS.U.128 R20, [R40+0xb00] ;
    dq 0x001f8400e2220ff0 ; [control word]
    dq 0x59801c8001c72039 ; FFMA R57, R32.reuse, R28, R57 ;
    dq 0xef4e1001b0072710 ; LDS.U.128 R16, [R39+0x1b00] ;
    dq 0x59801d0001d7203a ; FFMA R58, R32, R29, R58 ;
    dq 0x081fc480fe2607f1 ; [control word]
    dq 0x59801b8001e72037 ; FFMA R55, R32.reuse, R30.reuse, R55 ;
    dq 0x59801e8001f7203d ; FFMA R61, R32, R31.reuse, R61 ;
    dq 0x5980190001c72132 ; FFMA R50, R33.reuse, R28, R50 ;
    dq 0x001f8440fe2207f1 ; [control word]
    dq 0x5980198001d72133 ; FFMA R51, R33.reuse, R29, R51 ;
    dq 0x59801a0001e72134 ; FFMA R52, R33.reuse, R30, R52 ;
    dq 0x59801b0001f72136 ; FFMA R54, R33, R31, R54 ;
    dq 0x081fc4c0fe2607f1 ; [control word]
    dq 0x5980148001c72229 ; FFMA R41, R34.reuse, R28.reuse, R41 ;
    dq 0x5980178001d7222f ; FFMA R47, R34.reuse, R29.reuse, R47 ;
    dq 0x5980160001e7222c ; FFMA R44, R34.reuse, R30, R44 ;
    dq 0x001f8440fe2007f1 ; [control word]
    dq 0x5980180001f72230 ; FFMA R48, R34, R31, R48 ;
    dq 0x5980168001c7232d ; FFMA R45, R35.reuse, R28, R45 ;
    dq 0x5980170001d7232e ; FFMA R46, R35, R29, R46 ;
    dq 0x001ff400fe0207f1 ; [control word]
    dq 0x5980188001e72331 ; FFMA R49, R35.reuse, R30, R49 ;
    dq 0x59801a8001f72335 ; FFMA R53, R35, R31, R53 ;
    dq 0xef4e1000c0072820 ; LDS.U.128 R32, [R40+0xc00] ;
    dq 0x081fc400e62217f0 ; [control word]
    dq 0x59801c8000c71839 ; FFMA R57, R24.reuse, R12, R57 ;
    dq 0xef4e1001c007271c ; LDS.U.128 R28, [R39+0x1c00] ;
    dq 0x59801d0000d7183a ; FFMA R58, R24.reuse, R13, R58 ;
    dq 0x181fc400fc2207f1 ; [control word]
    dq 0x59801b8000e71837 ; FFMA R55, R24.reuse, R14, R55 ;
    dq 0x59801e8000f7183d ; FFMA R61, R24, R15, R61 ;
    dq 0x5980190000c71932 ; FFMA R50, R25.reuse, R12.reuse, R50 ;
    dq 0x001fc440fe2607f1 ; [control word]
    dq 0x5980198000d71933 ; FFMA R51, R25.reuse, R13.reuse, R51 ;
    dq 0x59801a0000e71934 ; FFMA R52, R25.reuse, R14, R52 ;
    dq 0x59801b0000f71936 ; FFMA R54, R25, R15, R54 ;
    dq 0x181fc400fc2207f1 ; [control word]
    dq 0x5980148000c71a29 ; FFMA R41, R26.reuse, R12, R41 ;
    dq 0x5980178000d71a2f ; FFMA R47, R26, R13, R47 ;
    dq 0x5980160000e71a2c ; FFMA R44, R26.reuse, R14.reuse, R44 ;
    dq 0x081fc440fe2407f1 ; [control word]
    dq 0x5980180000f71a30 ; FFMA R48, R26, R15.reuse, R48 ;
    dq 0x5980168000c71b2d ; FFMA R45, R27.reuse, R12, R45 ;
    dq 0x5980170000d71b2e ; FFMA R46, R27.reuse, R13, R46 ;
    dq 0x001fc400fe0207f1 ; [control word]
    dq 0x5980188000e71b31 ; FFMA R49, R27.reuse, R14, R49 ;
    dq 0x59801a8000f71b35 ; FFMA R53, R27, R15, R53 ;
    dq 0xef4e1000d0072818 ; LDS.U.128 R24, [R40+0xd00] ;
    dq 0x001f8400e2220ff0 ; [control word]
    dq 0x59801c8001071439 ; FFMA R57, R20.reuse, R16, R57 ;
    dq 0xef4e1001d007270c ; LDS.U.128 R12, [R39+0x1d00] ;
    dq 0x59801d000117143a ; FFMA R58, R20, R17, R58 ;
    dq 0x081fc480fe2607f1 ; [control word]
    dq 0x59801b8001271437 ; FFMA R55, R20.reuse, R18.reuse, R55 ;
    dq 0x59801e800137143d ; FFMA R61, R20, R19.reuse, R61 ;
    dq 0x5980190001071532 ; FFMA R50, R21.reuse, R16, R50 ;
    dq 0x001f8440fe2207f1 ; [control word]
    dq 0x5980198001171533 ; FFMA R51, R21.reuse, R17, R51 ;
    dq 0x59801a0001271534 ; FFMA R52, R21.reuse, R18, R52 ;
    dq 0x59801b0001371536 ; FFMA R54, R21, R19, R54 ;
    dq 0x081fc4c0fe2607f1 ; [control word]
    dq 0x5980148001071629 ; FFMA R41, R22.reuse, R16.reuse, R41 ;
    dq 0x598017800117162f ; FFMA R47, R22.reuse, R17.reuse, R47 ;
    dq 0x598016000127162c ; FFMA R44, R22.reuse, R18, R44 ;
    dq 0x001f8440fe2007f1 ; [control word]
    dq 0x5980180001371630 ; FFMA R48, R22, R19, R48 ;
    dq 0x598016800107172d ; FFMA R45, R23.reuse, R16, R45 ;
    dq 0x598017000117172e ; FFMA R46, R23, R17, R46 ;
    dq 0x001ff400fe0207f1 ; [control word]
    dq 0x5980188001271731 ; FFMA R49, R23.reuse, R18, R49 ;
    dq 0x59801a8001371735 ; FFMA R53, R23, R19, R53 ;
    dq 0xef4e1000e0072814 ; LDS.U.128 R20, [R40+0xe00] ;
    dq 0x081fc400e62217f0 ; [control word]
    dq 0x59801c8001c72039 ; FFMA R57, R32.reuse, R28, R57 ;
    dq 0xef4e1001e0072710 ; LDS.U.128 R16, [R39+0x1e00] ;
    dq 0x59801d0001d7203a ; FFMA R58, R32.reuse, R29, R58 ;
    dq 0x181fc400fc2207f1 ; [control word]
    dq 0x59801b8001e72037 ; FFMA R55, R32.reuse, R30, R55 ;
    dq 0x59801e8001f7203d ; FFMA R61, R32, R31, R61 ;
    dq 0x5980190001c72132 ; FFMA R50, R33.reuse, R28.reuse, R50 ;
    dq 0x001fc440fe2607f1 ; [control word]
    dq 0x5980198001d72133 ; FFMA R51, R33.reuse, R29.reuse, R51 ;
    dq 0x59801a0001e72134 ; FFMA R52, R33.reuse, R30, R52 ;
    dq 0x59801b0001f72136 ; FFMA R54, R33, R31, R54 ;
    dq 0x181fc400fc2207f1 ; [control word]
    dq 0x5980148001c72229 ; FFMA R41, R34.reuse, R28, R41 ;
    dq 0x5980178001d7222f ; FFMA R47, R34, R29, R47 ;
    dq 0x5980160001e7222c ; FFMA R44, R34.reuse, R30.reuse, R44 ;
    dq 0x081fc440fe2407f1 ; [control word]
    dq 0x5980180001f72230 ; FFMA R48, R34, R31.reuse, R48 ;
    dq 0x5980168001c7232d ; FFMA R45, R35.reuse, R28, R45 ;
    dq 0x5980170001d7232e ; FFMA R46, R35.reuse, R29, R46 ;
    dq 0x001fc400fe0207f1 ; [control word]
    dq 0x5980188001e72331 ; FFMA R49, R35.reuse, R30, R49 ;
    dq 0x59801a8001f72335 ; FFMA R53, R35, R31, R53 ;
    dq 0xef4e1000f007281c ; LDS.U.128 R28, [R40+0xf00] ;
    dq 0x001f8400e2220ff0 ; [control word]
    dq 0x59801c8000c71839 ; FFMA R57, R24.reuse, R12, R57 ;
    dq 0xef4e1001f0072720 ; LDS.U.128 R32, [R39+0x1f00] ;
    dq 0x59801d0000d7183a ; FFMA R58, R24, R13, R58 ;
    dq 0x081fc480fe2607f1 ; [control word]
    dq 0x59801b8000e71837 ; FFMA R55, R24.reuse, R14.reuse, R55 ;
    dq 0x59801e8000f7183d ; FFMA R61, R24, R15.reuse, R61 ;
    dq 0x5980190000c71932 ; FFMA R50, R25.reuse, R12, R50 ;
    dq 0x001f8440fe2207f1 ; [control word]
    dq 0x5980198000d71933 ; FFMA R51, R25.reuse, R13, R51 ;
    dq 0x59801a0000e71934 ; FFMA R52, R25.reuse, R14, R52 ;
    dq 0x59801b0000f71936 ; FFMA R54, R25, R15, R54 ;
    dq 0x081fc4c0fe2607f1 ; [control word]
    dq 0x5980148000c71a29 ; FFMA R41, R26.reuse, R12.reuse, R41 ;
    dq 0x5980178000d71a2f ; FFMA R47, R26.reuse, R13.reuse, R47 ;
    dq 0x5980160000e71a2c ; FFMA R44, R26.reuse, R14, R44 ;
    dq 0x001f8440fe2007f1 ; [control word]
    dq 0x5980180000f71a30 ; FFMA R48, R26, R15, R48 ;
    dq 0x5980168000c71b2d ; FFMA R45, R27.reuse, R12, R45 ;
    dq 0x5980170000d71b2e ; FFMA R46, R27, R13, R46 ;
    dq 0x085fc400fe2207f1 ; [control word]
    dq 0x5980188000e71b31 ; FFMA R49, R27.reuse, R14, R49 ;
    dq 0x59801a8000f71b35 ; FFMA R53, R27, R15, R53 ;
    dq 0x59801c8001071439 ; FFMA R57, R20.reuse, R16, R57 ;
    dq 0x001f8440fe2207f1 ; [control word]
    dq 0x59801d000117143a ; FFMA R58, R20.reuse, R17, R58 ;
    dq 0x59801b8001271437 ; FFMA R55, R20.reuse, R18, R55 ;
    dq 0x59801e800137143d ; FFMA R61, R20, R19, R61 ;
    dq 0x081fc4c0fe2607f1 ; [control word]
    dq 0x5980190001071532 ; FFMA R50, R21.reuse, R16.reuse, R50 ;
    dq 0x5980198001171533 ; FFMA R51, R21.reuse, R17.reuse, R51 ;
    dq 0x59801a0001271534 ; FFMA R52, R21.reuse, R18, R52 ;
    dq 0x001f8440fe2007f1 ; [control word]
    dq 0x59801b0001371536 ; FFMA R54, R21, R19, R54 ;
    dq 0x5980148001071629 ; FFMA R41, R22.reuse, R16, R41 ;
    dq 0x598017800117162f ; FFMA R47, R22, R17, R47 ;
    dq 0x081fc480fe2607f1 ; [control word]
    dq 0x598016000127162c ; FFMA R44, R22.reuse, R18.reuse, R44 ;
    dq 0x5980180001371630 ; FFMA R48, R22, R19.reuse, R48 ;
    dq 0x598016800107172d ; FFMA R45, R23.reuse, R16, R45 ;
    dq 0x001f8440fe2207f1 ; [control word]
    dq 0x598017000117172e ; FFMA R46, R23.reuse, R17, R46 ;
    dq 0x5980188001271731 ; FFMA R49, R23.reuse, R18, R49 ;
    dq 0x59801a8001371735 ; FFMA R53, R23, R19, R53 ;
    dq 0x081fc4c0fe260ff1 ; [control word]
    dq 0x59801c8002071c39 ; FFMA R57, R28.reuse, R32.reuse, R57 ;
    dq 0x59801d0002171c3a ; FFMA R58, R28.reuse, R33.reuse, R58 ;
    dq 0x59801b8002271c37 ; FFMA R55, R28.reuse, R34, R55 ;
    dq 0x001f8440fe2007f1 ; [control word]
    dq 0x59801e8002371c3d ; FFMA R61, R28, R35, R61 ;
    dq 0x5980190002071d32 ; FFMA R50, R29.reuse, R32, R50 ;
    dq 0x5980198002171d33 ; FFMA R51, R29, R33, R51 ;
    dq 0x081fc480fe2607f1 ; [control word]
    dq 0x59801a0002271d34 ; FFMA R52, R29.reuse, R34.reuse, R52 ;
    dq 0x59801b0002371d36 ; FFMA R54, R29, R35.reuse, R54 ;
    dq 0x5980148002071e29 ; FFMA R41, R30.reuse, R32, R41 ;
    dq 0x001f8440fe2207f1 ; [control word]
    dq 0x5980178002171e2f ; FFMA R47, R30.reuse, R33, R47 ;
    dq 0x5980160002271e2c ; FFMA R44, R30.reuse, R34, R44 ;
    dq 0x5980180002371e30 ; FFMA R48, R30, R35, R48 ;
    dq 0x081fc440fe2207f1 ; [control word]
    dq 0x5980168002071f2d ; FFMA R45, R31.reuse, R32, R45 ;
    dq 0x5980170002171f2e ; FFMA R46, R31.reuse, R33, R46 ;
    dq 0x5980188002271f31 ; FFMA R49, R31.reuse, R34, R49 ;
    dq 0x001fd400ffe007f1 ; [control word]
    dq 0x59801a8002371f35 ; FFMA R53, R31, R35, R53 ;
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x001fd400fe2007fd ; [control word]
    dq 0xe2400fff1108000f ; @!P0 BRA 0x160 ;
    dq 0x4c1280000547ffff ; IADD RZ.CC, -RZ, c[0x0][0x150] ;
    dq 0x5c18010002472624 ; ISCADD R36, R38, R36, 0x2 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x4b6a0b800557ff07 ; ISETP.NE.U32.X.AND P0, PT, RZ, c[0x0][0x154], PT ;
    dq 0x1c00000000172409 ; IADD32I R9, R36, 0x1 ;
    dq 0x1c0000000027240a ; IADD32I R10, R36, 0x2 ;
    dq 0x001fc440ff2207f1 ; [control word]
    dq 0x1c0000000037240c ; IADD32I R12, R36.reuse, 0x3 ;
    dq 0x4bd7810005472403 ; LEA R3.CC, R36.reuse, c[0x0][0x150], 0x2 ;
    dq 0x4b6200000597240f ; ISETP.LT.U32.AND P1, PT, R36, c[0x0][0x164], P0 ;
    dq 0x001f8400fe2007f1 ; [control word]
    dq 0x4b62000005970917 ; ISETP.LT.U32.AND P2, PT, R9, c[0x0][0x164], P0 ;
    dq 0x4b62000005970a1f ; ISETP.LT.U32.AND P3, PT, R10, c[0x0][0x164], P0 ;
    dq 0x4b62000005970c27 ; ISETP.LT.U32.AND P4, PT, R12, c[0x0][0x164], P0 ;
    dq 0x001f8400fc2007f1 ; [control word]
    dq 0x5ca0000000270302 ; SEL R2, R3, R2, P0 ;
    dq 0x1a177f8005572403 ; LEA.HI.X R3, R36, c[0x0][0x154], RZ, 0x2 ;
    dq 0x5c9807800ff70004 ; MOV R4, RZ ;
    dq 0x001f8800fe6007e1 ; [control word]
    dq 0x5c9807800ff70006 ; MOV R6, RZ ;
    dq 0x5c9807800ff70007 ; MOV R7, RZ ;
    dq 0x5ca0000000070303 ; SEL R3, R3, R0, P0 ;
    dq 0x001fc000162007f0 ; [control word]
    dq 0x5c9807800ff70000 ; MOV R0, RZ ;
    dq 0xeed4200000010200 ; @P1 LDG.E R0, [R2] ;
    dq 0x5c18010000b7250b ; ISCADD R11, R37, R11, 0x2 ;
    dq 0x0002c400fe0000bd ; [control word]
    dq 0xeed4200000420204 ; @P2 LDG.E R4, [R2+0x4] ;
    dq 0x4b6c038005870b07 ; ISETP.GE.U32.AND P0, PT, R11, c[0x0][0x160], PT ;
    dq 0xeed4200000830206 ; @P3 LDG.E R6, [R2+0x8] ;
    dq 0x083fc000ffa000ac ; [control word]
    dq 0xeed4200000c40207 ; @P4 LDG.E R7, [R2+0xc] ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x4e00120005970b02 ; XMAD R2, R11.reuse, c[0x0] [0x164], R36 ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0xe29000003b000000 ; SSY 0x1520 ;
    dq 0x4f107f8005970b05 ; XMAD.MRG R5, R11, c[0x0] [0x164].H1, RZ ;
    dq 0x4c98078005b70008 ; MOV R8, c[0x0][0x16c] ;
    dq 0x081fc400fe2007e4 ; [control word]
    dq 0x4b6c038005972417 ; ISETP.GE.U32.AND P2, PT, R36, c[0x0][0x164], PT ;
    dq 0x5b30011800570b03 ; XMAD.PSL.CBCC R3, R11.H1, R5.H1, R2 ;
    dq 0x366a038000170807 ; ISETP.NE.U32.AND P0, PT, R8.reuse, 0x1, PT ;
    dq 0x001fc040fec007f4 ; [control word]
    dq 0x366a03800027080f ; ISETP.NE.U32.AND P1, PT, R8, 0x2, PT ;
    dq 0x4bd7810005670302 ; LEA R2.CC, R3.reuse, c[0x0][0x158], 0x2 ;
    dq 0x1a177f8005770303 ; LEA.HI.X R3, R3, c[0x0][0x15c], RZ, 0x2 ;
    dq 0x001fcc00fda007f6 ; [control word]
    dq 0xf0f800000002000f ; @P2 SYNC ;
    dq 0x4b6c03800597091f ; ISETP.GE.U32.AND P3, PT, R9, c[0x0][0x164], PT ;
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x0002c800ffa007f0 ; [control word]
    dq 0x5c58000000073939 ; FADD R57, R57, R0 ;
    dq 0xe24000000080000f ; @P0 BRA 0x1200 ;
    dq 0xeed4200000070205 ; LDG.E R5, [R2] ;
    dq 0x001f9800ffa107f0 ; [control word]
    dq 0x5c58000000583939 ; @!P0 FADD R57, R57, R5 ;
    dq 0xe24000000801000f ; @P1 BRA 0x1298 ;
    dq 0x5c68000003973908 ; FMUL R8, R57, R57 ;
    dq 0x001f9800fcc007e6 ; [control word]
    dq 0x5c68000000873908 ; FMUL R8, R57, R8 ;
    dq 0x1e03d37271370808 ; FMUL32I R8, R8, 0.044714998453855514526 ;
    dq 0x5c58000000873905 ; FADD R5, R57, R8 ;
    dq 0x001fd800fec007f6 ; [control word]
    dq 0x1e0c013577f70508 ; FMUL32I R8, R5, -2.3022153377532958984 ;
    dq 0x396007c2a0070808 ; FMNMX R8, R8, -80, !PT ;
    dq 0x386003c2a0070808 ; FMNMX R8, R8, 80, PT ;
    dq 0x005f8800e7a007e2 ; [control word]
    dq 0x5c9000800087000d ; RRO.EX2 R13, R8 ;
    dq 0x5080000000270d08 ; MUFU.EX2 R8, R13 ;
    dq 0x3858003f80070808 ; FADD R8, R8, 1 ;
    dq 0x0007c402fcc0073d ; [control word]
    dq 0x5080000000470808 ; MUFU.RCP R8, R8 ;
    dq 0x5c68000000873939 ; FMUL R57, R57, R8 ;
    dq 0xeedc200000070239 ; STG.E [R2], R57 ;
    dq 0x001fc000fc2007fd ; [control word]
    dq 0xf0f800000003000f ; @P3 SYNC ;
    dq 0x4b6c038005970a1f ; ISETP.GE.U32.AND P3, PT, R10, c[0x0][0x164], PT ;
    dq 0x5c58000000473a3a ; FADD R58, R58, R4 ;
    dq 0x041fc000564007ec ; [control word]
    dq 0xe24000000080000f ; @P0 BRA 0x12d8 ;
    dq 0xeed4200000470205 ; LDG.E R5, [R2+0x4] ;
    dq 0x5c58000003a8053a ; @!P0 FADD R58, R5, R58 ;
    dq 0x001f9800fcc007fd ; [control word]
    dq 0xe24000000801000f ; @P1 BRA 0x1370 ;
    dq 0x5c68000003a73a05 ; FMUL R5, R58, R58 ;
    dq 0x5c68000000573a05 ; FMUL R5, R58, R5 ;
    dq 0x001fd800fcc007e6 ; [control word]
    dq 0x1e03d37271370505 ; FMUL32I R5, R5, 0.044714998453855514526 ;
    dq 0x5c58000000573a05 ; FADD R5, R58, R5 ;
    dq 0x1e0c013577f70508 ; FMUL32I R8, R5, -2.3022153377532958984 ;
    dq 0x001f8800fec007f6 ; [control word]
    dq 0x396007c2a0070808 ; FMNMX R8, R8, -80, !PT ;
    dq 0x386003c2a0070808 ; FMNMX R8, R8, 80, PT ;
    dq 0x5c9000800087000d ; RRO.EX2 R13, R8 ;
    dq 0x001df408fc40077d ; [control word]
    dq 0x5080000000270d08 ; MUFU.EX2 R8, R13 ;
    dq 0x3858003f80070808 ; FADD R8, R8, 1 ;
    dq 0x5080000000470808 ; MUFU.RCP R8, R8 ;
    dq 0x001ff4007e2047e6 ; [control word]
    dq 0x5c68000000873a3a ; FMUL R58, R58, R8 ;
    dq 0xeedc20000047023a ; STG.E [R2+0x4], R58 ;
    dq 0xf0f800000003000f ; @P3 SYNC ;
    dq 0x001fb000fe0007e1 ; [control word]
    dq 0x4b6c038005970c1f ; ISETP.GE.U32.AND P3, PT, R12, c[0x0][0x164], PT ;
    dq 0x5c58000000673737 ; FADD R55, R55, R6 ;
    dq 0xe24000000100000f ; @P0 BRA 0x13b0 ;
    dq 0x001ff420fe0004b2 ; [control word]
    dq 0xeed4200000870205 ; LDG.E R5, [R2+0x8] ;
    dq 0x5c58000003780537 ; @!P0 FADD R55, R5, R55 ;
    dq 0xe24000000801000f ; @P1 BRA 0x1440 ;
    dq 0x001f9800fcc007e6 ; [control word]
    dq 0x5c68000003773705 ; FMUL R5, R55, R55 ;
    dq 0x5c68000000573705 ; FMUL R5, R55, R5 ;
    dq 0x1e03d37271370505 ; FMUL32I R5, R5, 0.044714998453855514526 ;
    dq 0x001fd800fec007e6 ; [control word]
    dq 0x5c58000000573705 ; FADD R5, R55, R5 ;
    dq 0x1e0c013577f70508 ; FMUL32I R8, R5, -2.3022153377532958984 ;
    dq 0x396007c2a0070808 ; FMNMX R8, R8, -80, !PT ;
    dq 0x001c7400fc4007f6 ; [control word]
    dq 0x386003c2a0070808 ; FMNMX R8, R8, 80, PT ;
    dq 0x5c9000800087000d ; RRO.EX2 R13, R8 ;
    dq 0x5080000000270d08 ; MUFU.EX2 R8, R13 ;
    dq 0x003f9800e3a00fe2 ; [control word]
    dq 0x3858003f80070808 ; FADD R8, R8, 1 ;
    dq 0x5080000000470808 ; MUFU.RCP R8, R8 ;
    dq 0x5c68000000873737 ; FMUL R55, R55, R8 ;
    dq 0x001fc000ffa000f1 ; [control word]
    dq 0xeedc200000870237 ; STG.E [R2+0x8], R55 ;
    dq 0xf0f800000003000f ; @P3 SYNC ;
    dq 0x5c58000000773d08 ; FADD R8, R61, R7 ;
    dq 0x041fc000164007fd ; [control word]
    dq 0xe24000000080000f ; @P0 BRA 0x1478 ;
    dq 0xeed4200000c70205 ; LDG.E R5, [R2+0xc] ;
    dq 0x5c58000000880508 ; @!P0 FADD R8, R5, R8 ;
    dq 0x001f9800fcc007fd ; [control word]
    dq 0xe24000000801000f ; @P1 BRA 0x1510 ;
    dq 0x5c68000000870805 ; FMUL R5, R8, R8 ;
    dq 0x5c68000000570805 ; FMUL R5, R8, R5 ;
    dq 0x001fd800fcc007e6 ; [control word]
    dq 0x1e03d37271370505 ; FMUL32I R5, R5, 0.044714998453855514526 ;
    dq 0x5c58000000570805 ; FADD R5, R8, R5 ;
    dq 0x1e0c013577f7050d ; FMUL32I R13, R5, -2.3022153377532958984 ;
    dq 0x001f8800fec007f6 ; [control word]
    dq 0x396007c2a0070d0d ; FMNMX R13, R13, -80, !PT ;
    dq 0x386003c2a0070d0d ; FMNMX R13, R13, 80, PT ;
    dq 0x5c90008000d7000e ; RRO.EX2 R14, R13 ;
    dq 0x001c7401fc40071d ; [control word]
    dq 0x5080000000270e0d ; MUFU.EX2 R13, R14 ;
    dq 0x3858003f80070d0d ; FADD R13, R13, 1 ;
    dq 0x5080000000470d0d ; MUFU.RCP R13, R13 ;
    dq 0x001ff4001e200fe6 ; [control word]
    dq 0x5c68000000d70808 ; FMUL R8, R8, R13 ;
    dq 0xeedc200000c70208 ; STG.E [R2+0xc], R8 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb800fda0fff6 ; [control word]
    dq 0x1c00000000170b02 ; IADD32I R2, R11, 0x1 ;
    dq 0x4b6c03800587021f ; ISETP.GE.U32.AND P3, PT, R2, c[0x0][0x160], PT ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001ff400fe2007fd ; [control word]
    dq 0xe30000000003000f ; @P3 EXIT ;
    dq 0xe290000039800000 ; SSY 0x18f0 ;
    dq 0xf0f800000002000f ; @P2 SYNC ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x4e00120005970203 ; XMAD R3, R2, c[0x0] [0x164], R36 ;
    dq 0x4f107f8005970208 ; XMAD.MRG R8, R2, c[0x0] [0x164].H1, RZ ;
    dq 0x4b6c03800597091f ; ISETP.GE.U32.AND P3, PT, R9, c[0x0][0x164], PT ;
    dq 0x001fcc00fda007f6 ; [control word]
    dq 0x5b30019800870203 ; XMAD.PSL.CBCC R3, R2.H1, R8.H1, R3 ;
    dq 0x4bd7810005670302 ; LEA R2.CC, R3, c[0x0][0x158], 0x2 ;
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x001ff400fe0007f1 ; [control word]
    dq 0x5c58000000073232 ; FADD R50, R50, R0 ;
    dq 0x1a177f8005770303 ; LEA.HI.X R3, R3, c[0x0][0x15c], RZ, 0x2 ;
    dq 0xe24000000100000f ; @P0 BRA 0x15d0 ;
    dq 0x001ff420fe0000b2 ; [control word]
    dq 0xeed4200000070205 ; LDG.E R5, [R2] ;
    dq 0x5c58000003280532 ; @!P0 FADD R50, R5, R50 ;
    dq 0xe24000000801000f ; @P1 BRA 0x1660 ;
    dq 0x001f9800fcc007e6 ; [control word]
    dq 0x5c68000003273205 ; FMUL R5, R50, R50 ;
    dq 0x5c68000000573205 ; FMUL R5, R50, R5 ;
    dq 0x1e03d37271370505 ; FMUL32I R5, R5, 0.044714998453855514526 ;
    dq 0x001fd800fec007e6 ; [control word]
    dq 0x5c58000000573205 ; FADD R5, R50, R5 ;
    dq 0x1e0c013577f70508 ; FMUL32I R8, R5, -2.3022153377532958984 ;
    dq 0x396007c2a0070808 ; FMNMX R8, R8, -80, !PT ;
    dq 0x001cf400fc4007f6 ; [control word]
    dq 0x386003c2a0070808 ; FMNMX R8, R8, 80, PT ;
    dq 0x5c9000800087000d ; RRO.EX2 R13, R8 ;
    dq 0x5080000000270d08 ; MUFU.EX2 R8, R13 ;
    dq 0x005f9800e7a017e2 ; [control word]
    dq 0x3858003f80070808 ; FADD R8, R8, 1 ;
    dq 0x5080000000470808 ; MUFU.RCP R8, R8 ;
    dq 0x5c68000000873232 ; FMUL R50, R50, R8 ;
    dq 0x001f8400ffa001f1 ; [control word]
    dq 0xeedc200000070232 ; STG.E [R2], R50 ;
    dq 0xf0f800000003000f ; @P3 SYNC ;
    dq 0x4b6c038005970a1f ; ISETP.GE.U32.AND P3, PT, R10, c[0x0][0x164], PT ;
    dq 0x000ac800fd8007f0 ; [control word]
    dq 0x5c58000000473333 ; FADD R51, R51, R4 ;
    dq 0xe24000000080000f ; @P0 BRA 0x16a0 ;
    dq 0xeed4200000470205 ; LDG.E R5, [R2+0x4] ;
    dq 0x001f9800ffa107f0 ; [control word]
    dq 0x5c58000003380533 ; @!P0 FADD R51, R5, R51 ;
    dq 0xe24000000801000f ; @P1 BRA 0x1738 ;
    dq 0x5c68000003373305 ; FMUL R5, R51, R51 ;
    dq 0x001f9800fcc007e6 ; [control word]
    dq 0x5c68000000573305 ; FMUL R5, R51, R5 ;
    dq 0x1e03d37271370505 ; FMUL32I R5, R5, 0.044714998453855514526 ;
    dq 0x5c58000000573305 ; FADD R5, R51, R5 ;
    dq 0x001fd800fec007f6 ; [control word]
    dq 0x1e0c013577f70508 ; FMUL32I R8, R5, -2.3022153377532958984 ;
    dq 0x396007c2a0070808 ; FMNMX R8, R8, -80, !PT ;
    dq 0x386003c2a0070808 ; FMNMX R8, R8, 80, PT ;
    dq 0x011f8800efa007e2 ; [control word]
    dq 0x5c9000800087000d ; RRO.EX2 R13, R8 ;
    dq 0x5080000000270d08 ; MUFU.EX2 R8, R13 ;
    dq 0x3858003f80070808 ; FADD R8, R8, 1 ;
    dq 0x000fc408fcc0077d ; [control word]
    dq 0x5080000000470808 ; MUFU.RCP R8, R8 ;
    dq 0x5c68000000873333 ; FMUL R51, R51, R8 ;
    dq 0xeedc200000470233 ; STG.E [R2+0x4], R51 ;
    dq 0x001fc000fc2007fd ; [control word]
    dq 0xf0f800000003000f ; @P3 SYNC ;
    dq 0x4b6c038005970c1f ; ISETP.GE.U32.AND P3, PT, R12, c[0x0][0x164], PT ;
    dq 0x5c58000000673434 ; FADD R52, R52, R6 ;
    dq 0x041fc000964007ec ; [control word]
    dq 0xe24000000080000f ; @P0 BRA 0x1778 ;
    dq 0xeed4200000870205 ; LDG.E R5, [R2+0x8] ;
    dq 0x5c58000003480534 ; @!P0 FADD R52, R5, R52 ;
    dq 0x001f9800fcc007fd ; [control word]
    dq 0xe24000000801000f ; @P1 BRA 0x1810 ;
    dq 0x5c68000003473405 ; FMUL R5, R52, R52 ;
    dq 0x5c68000000573405 ; FMUL R5, R52, R5 ;
    dq 0x001fd800fcc007e6 ; [control word]
    dq 0x1e03d37271370505 ; FMUL32I R5, R5, 0.044714998453855514526 ;
    dq 0x5c58000000573405 ; FADD R5, R52, R5 ;
    dq 0x1e0c013577f70508 ; FMUL32I R8, R5, -2.3022153377532958984 ;
    dq 0x001f8800fec007f6 ; [control word]
    dq 0x396007c2a0070808 ; FMNMX R8, R8, -80, !PT ;
    dq 0x386003c2a0070808 ; FMNMX R8, R8, 80, PT ;
    dq 0x5c9000800087000e ; RRO.EX2 R14, R8 ;
    dq 0x001c7401fc40071d ; [control word]
    dq 0x5080000000270e08 ; MUFU.EX2 R8, R14 ;
    dq 0x3858003f80070808 ; FADD R8, R8, 1 ;
    dq 0x508000000047080d ; MUFU.RCP R13, R8 ;
    dq 0x001ff4001e200fe6 ; [control word]
    dq 0x5c68000000d73434 ; FMUL R52, R52, R13 ;
    dq 0xeedc200000870234 ; STG.E [R2+0x8], R52 ;
    dq 0xf0f800000003000f ; @P3 SYNC ;
    dq 0x0002c800ffa007f0 ; [control word]
    dq 0x5c58000000773636 ; FADD R54, R54, R7 ;
    dq 0xe24000000080000f ; @P0 BRA 0x1840 ;
    dq 0xeed4200000c70205 ; LDG.E R5, [R2+0xc] ;
    dq 0x001f9800ffa107f0 ; [control word]
    dq 0x5c58000003680536 ; @!P0 FADD R54, R5, R54 ;
    dq 0xe24000000801000f ; @P1 BRA 0x18d8 ;
    dq 0x5c68000003673605 ; FMUL R5, R54, R54 ;
    dq 0x001f9800fcc007e6 ; [control word]
    dq 0x5c68000000573605 ; FMUL R5, R54, R5 ;
    dq 0x1e03d37271370505 ; FMUL32I R5, R5, 0.044714998453855514526 ;
    dq 0x5c58000000573605 ; FADD R5, R54, R5 ;
    dq 0x001fd800fec007f6 ; [control word]
    dq 0x1e0c013577f70508 ; FMUL32I R8, R5, -2.3022153377532958984 ;
    dq 0x396007c2a0070808 ; FMNMX R8, R8, -80, !PT ;
    dq 0x386003c2a0070808 ; FMNMX R8, R8, 80, PT ;
    dq 0x003f8800e3a007e2 ; [control word]
    dq 0x5c9000800087000d ; RRO.EX2 R13, R8 ;
    dq 0x5080000000270d08 ; MUFU.EX2 R8, R13 ;
    dq 0x3858003f80070808 ; FADD R8, R8, 1 ;
    dq 0x0003c401fcc0071d ; [control word]
    dq 0x5080000000470808 ; MUFU.RCP R8, R8 ;
    dq 0x5c68000000873636 ; FMUL R54, R54, R8 ;
    dq 0xeedc200000c70236 ; STG.E [R2+0xc], R54 ;
    dq 0x001fb41ffec007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000270b02 ; IADD32I R2, R11, 0x2 ;
    dq 0x4b6c03800587021f ; ISETP.GE.U32.AND P3, PT, R2, c[0x0][0x160], PT ;
    dq 0x001f8800fde007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001ff400fe2007fd ; [control word]
    dq 0xe30000000003000f ; @P3 EXIT ;
    dq 0xe290000039800000 ; SSY 0x1cd0 ;
    dq 0xf0f800000002000f ; @P2 SYNC ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x4e00120005970203 ; XMAD R3, R2, c[0x0] [0x164], R36 ;
    dq 0x4f107f8005970208 ; XMAD.MRG R8, R2, c[0x0] [0x164].H1, RZ ;
    dq 0x4b6c03800597091f ; ISETP.GE.U32.AND P3, PT, R9, c[0x0][0x164], PT ;
    dq 0x001fcc00fda007f6 ; [control word]
    dq 0x5b30019800870203 ; XMAD.PSL.CBCC R3, R2.H1, R8.H1, R3 ;
    dq 0x4bd7810005670302 ; LEA R2.CC, R3, c[0x0][0x158], 0x2 ;
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x001ff400fe0007f1 ; [control word]
    dq 0x5c58000000072908 ; FADD R8, R41, R0 ;
    dq 0x1a177f8005770303 ; LEA.HI.X R3, R3, c[0x0][0x15c], RZ, 0x2 ;
    dq 0xe24000000100000f ; @P0 BRA 0x19b0 ;
    dq 0x001ff420fe0000b2 ; [control word]
    dq 0xeed4200000070205 ; LDG.E R5, [R2] ;
    dq 0x5c58000000880508 ; @!P0 FADD R8, R5, R8 ;
    dq 0xe24000000801000f ; @P1 BRA 0x1a40 ;
    dq 0x001f9800fcc007e6 ; [control word]
    dq 0x5c68000000870805 ; FMUL R5, R8, R8 ;
    dq 0x5c68000000570805 ; FMUL R5, R8, R5 ;
    dq 0x1e03d37271370505 ; FMUL32I R5, R5, 0.044714998453855514526 ;
    dq 0x001fd800fec007e6 ; [control word]
    dq 0x5c58000000570805 ; FADD R5, R8, R5 ;
    dq 0x1e0c013577f7050d ; FMUL32I R13, R5, -2.3022153377532958984 ;
    dq 0x396007c2a0070d0d ; FMNMX R13, R13, -80, !PT ;
    dq 0x001cf400fc4007f6 ; [control word]
    dq 0x386003c2a0070d0d ; FMNMX R13, R13, 80, PT ;
    dq 0x5c90008000d7000e ; RRO.EX2 R14, R13 ;
    dq 0x5080000000270e0d ; MUFU.EX2 R13, R14 ;
    dq 0x005f9800e7a017e2 ; [control word]
    dq 0x3858003f80070d0d ; FADD R13, R13, 1 ;
    dq 0x5080000000470d0d ; MUFU.RCP R13, R13 ;
    dq 0x5c68000000d70808 ; FMUL R8, R8, R13 ;
    dq 0x001f8400ffa001f1 ; [control word]
    dq 0xeedc200000070208 ; STG.E [R2], R8 ;
    dq 0xf0f800000003000f ; @P3 SYNC ;
    dq 0x4b6c038005970a1f ; ISETP.GE.U32.AND P3, PT, R10, c[0x0][0x164], PT ;
    dq 0x000ac800fd8007f0 ; [control word]
    dq 0x5c58000000472f2f ; FADD R47, R47, R4 ;
    dq 0xe24000000080000f ; @P0 BRA 0x1a80 ;
    dq 0xeed4200000470205 ; LDG.E R5, [R2+0x4] ;
    dq 0x001f9800ffa107f0 ; [control word]
    dq 0x5c58000002f8052f ; @!P0 FADD R47, R5, R47 ;
    dq 0xe24000000801000f ; @P1 BRA 0x1b18 ;
    dq 0x5c68000002f72f05 ; FMUL R5, R47, R47 ;
    dq 0x001f9800fcc007e6 ; [control word]
    dq 0x5c68000000572f05 ; FMUL R5, R47, R5 ;
    dq 0x1e03d37271370505 ; FMUL32I R5, R5, 0.044714998453855514526 ;
    dq 0x5c58000000572f05 ; FADD R5, R47, R5 ;
    dq 0x001fd800fec017f6 ; [control word]
    dq 0x1e0c013577f70508 ; FMUL32I R8, R5, -2.3022153377532958984 ;
    dq 0x396007c2a0070808 ; FMNMX R8, R8, -80, !PT ;
    dq 0x386003c2a0070808 ; FMNMX R8, R8, 80, PT ;
    dq 0x005f8800e7a007e2 ; [control word]
    dq 0x5c9000800087000d ; RRO.EX2 R13, R8 ;
    dq 0x5080000000270d08 ; MUFU.EX2 R8, R13 ;
    dq 0x3858003f80070808 ; FADD R8, R8, 1 ;
    dq 0x000fc402fcc0073d ; [control word]
    dq 0x5080000000470808 ; MUFU.RCP R8, R8 ;
    dq 0x5c68000000872f2f ; FMUL R47, R47, R8 ;
    dq 0xeedc20000047022f ; STG.E [R2+0x4], R47 ;
    dq 0x001fc000fc2007fd ; [control word]
    dq 0xf0f800000003000f ; @P3 SYNC ;
    dq 0x4b6c038005970c1f ; ISETP.GE.U32.AND P3, PT, R12, c[0x0][0x164], PT ;
    dq 0x5c58000000672c2c ; FADD R44, R44, R6 ;
    dq 0x041fc000964007ec ; [control word]
    dq 0xe24000000080000f ; @P0 BRA 0x1b58 ;
    dq 0xeed4200000870205 ; LDG.E R5, [R2+0x8] ;
    dq 0x5c58000002c8052c ; @!P0 FADD R44, R5, R44 ;
    dq 0x001f9800fcc007fd ; [control word]
    dq 0xe24000000801000f ; @P1 BRA 0x1bf0 ;
    dq 0x5c68000002c72c05 ; FMUL R5, R44, R44 ;
    dq 0x5c68000000572c05 ; FMUL R5, R44, R5 ;
    dq 0x005fd800fcc007e6 ; [control word]
    dq 0x1e03d37271370505 ; FMUL32I R5, R5, 0.044714998453855514526 ;
    dq 0x5c58000000572c05 ; FADD R5, R44, R5 ;
    dq 0x1e0c013577f70508 ; FMUL32I R8, R5, -2.3022153377532958984 ;
    dq 0x001f8800fec007f6 ; [control word]
    dq 0x396007c2a0070808 ; FMNMX R8, R8, -80, !PT ;
    dq 0x386003c2a0070808 ; FMNMX R8, R8, 80, PT ;
    dq 0x5c9000800087000e ; RRO.EX2 R14, R8 ;
    dq 0x001cf402fc40073d ; [control word]
    dq 0x5080000000270e08 ; MUFU.EX2 R8, R14 ;
    dq 0x3858003f80070808 ; FADD R8, R8, 1 ;
    dq 0x508000000047080d ; MUFU.RCP R13, R8 ;
    dq 0x001ff4001e2017e6 ; [control word]
    dq 0x5c68000000d72c2c ; FMUL R44, R44, R13 ;
    dq 0xeedc20000087022c ; STG.E [R2+0x8], R44 ;
    dq 0xf0f800000003000f ; @P3 SYNC ;
    dq 0x0002c800ffa007f0 ; [control word]
    dq 0x5c58000000773030 ; FADD R48, R48, R7 ;
    dq 0xe24000000080000f ; @P0 BRA 0x1c20 ;
    dq 0xeed4200000c70205 ; LDG.E R5, [R2+0xc] ;
    dq 0x001f9800ffa107f0 ; [control word]
    dq 0x5c58000003080530 ; @!P0 FADD R48, R5, R48 ;
    dq 0xe24000000801000f ; @P1 BRA 0x1cb8 ;
    dq 0x5c68000003073005 ; FMUL R5, R48, R48 ;
    dq 0x001f9800fcc007e6 ; [control word]
    dq 0x5c68000000573005 ; FMUL R5, R48, R5 ;
    dq 0x1e03d37271370505 ; FMUL32I R5, R5, 0.044714998453855514526 ;
    dq 0x5c58000000573005 ; FADD R5, R48, R5 ;
    dq 0x001fd800fec017f6 ; [control word]
    dq 0x1e0c013577f70508 ; FMUL32I R8, R5, -2.3022153377532958984 ;
    dq 0x396007c2a0070808 ; FMNMX R8, R8, -80, !PT ;
    dq 0x386003c2a0070808 ; FMNMX R8, R8, 80, PT ;
    dq 0x005f8800e7a007e2 ; [control word]
    dq 0x5c9000800087000e ; RRO.EX2 R14, R8 ;
    dq 0x5080000000270e08 ; MUFU.EX2 R8, R14 ;
    dq 0x3858003f80070808 ; FADD R8, R8, 1 ;
    dq 0x0003c402fcc0073d ; [control word]
    dq 0x508000000047080d ; MUFU.RCP R13, R8 ;
    dq 0x5c68000000d73030 ; FMUL R48, R48, R13 ;
    dq 0xeedc200000c70230 ; STG.E [R2+0xc], R48 ;
    dq 0x001fb400fec007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000370b0b ; IADD32I R11, R11, 0x3 ;
    dq 0x4b6c038005870b1f ; ISETP.GE.U32.AND P3, PT, R11, c[0x0][0x160], PT ;
    dq 0x001f8800fde007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x03ffd840fe2007fd ; [control word]
    dq 0xe30000000003000f ; @P3 EXIT ;
    dq 0x4e00120005970b24 ; XMAD R36, R11.reuse, c[0x0] [0x164], R36 ;
    dq 0x4f107f8005970b02 ; XMAD.MRG R2, R11, c[0x0] [0x164].H1, RZ ;
    dq 0x001fbc00fde007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001ff400fe0007e6 ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x5b30121800270b0b ; XMAD.PSL.CBCC R11, R11.H1, R2.H1, R36 ;
    dq 0xe30000000002000f ; @P2 EXIT ;
    dq 0x001fcc00fda007f1 ; [control word]
    dq 0x4b6c038005970917 ; ISETP.GE.U32.AND P2, PT, R9, c[0x0][0x164], PT ;
    dq 0x4bd7810005670b02 ; LEA R2.CC, R11, c[0x0][0x158], 0x2 ;
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x001ff400fe0007f1 ; [control word]
    dq 0x5c58000000072d00 ; FADD R0, R45, R0 ;
    dq 0x1a177f8005770b03 ; LEA.HI.X R3, R11, c[0x0][0x15c], RZ, 0x2 ;
    dq 0xe24000000100000f ; @P0 BRA 0x1db0 ;
    dq 0x001ff420fe0000b2 ; [control word]
    dq 0xeed4200000070205 ; LDG.E R5, [R2] ;
    dq 0x5c58000000080500 ; @!P0 FADD R0, R5, R0 ;
    dq 0xe24000000801000f ; @P1 BRA 0x1e40 ;
    dq 0x001f9800fcc007e6 ; [control word]
    dq 0x5c68000000070005 ; FMUL R5, R0, R0 ;
    dq 0x5c68000000570005 ; FMUL R5, R0, R5 ;
    dq 0x1e03d37271370505 ; FMUL32I R5, R5, 0.044714998453855514526 ;
    dq 0x001fd800fec007e6 ; [control word]
    dq 0x5c58000000570005 ; FADD R5, R0, R5 ;
    dq 0x1e0c013577f70508 ; FMUL32I R8, R5, -2.3022153377532958984 ;
    dq 0x396007c2a0070808 ; FMNMX R8, R8, -80, !PT ;
    dq 0x001cf400fc4007f6 ; [control word]
    dq 0x386003c2a0070808 ; FMNMX R8, R8, 80, PT ;
    dq 0x5c9000800087000b ; RRO.EX2 R11, R8 ;
    dq 0x5080000000270b08 ; MUFU.EX2 R8, R11 ;
    dq 0x005f9800e7a017e2 ; [control word]
    dq 0x3858003f80070808 ; FADD R8, R8, 1 ;
    dq 0x5080000000470809 ; MUFU.RCP R9, R8 ;
    dq 0x5c68000000970000 ; FMUL R0, R0, R9 ;
    dq 0x001fb000fde001f1 ; [control word]
    dq 0xeedc200000070200 ; STG.E [R2], R0 ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001fc000fc2007fd ; [control word]
    dq 0xe30000000002000f ; @P2 EXIT ;
    dq 0x4b6c038005970a17 ; ISETP.GE.U32.AND P2, PT, R10, c[0x0][0x164], PT ;
    dq 0x5c58000000472e04 ; FADD R4, R46, R4 ;
    dq 0x041fc000564007ec ; [control word]
    dq 0xe24000000080000f ; @P0 BRA 0x1e98 ;
    dq 0xeed4200000470205 ; LDG.E R5, [R2+0x4] ;
    dq 0x5c58000000480504 ; @!P0 FADD R4, R5, R4 ;
    dq 0x001f9800fcc007fd ; [control word]
    dq 0xe24000000801000f ; @P1 BRA 0x1f30 ;
    dq 0x5c68000000470405 ; FMUL R5, R4, R4 ;
    dq 0x5c68000000570405 ; FMUL R5, R4, R5 ;
    dq 0x005fd800fcc007e6 ; [control word]
    dq 0x1e03d37271370505 ; FMUL32I R5, R5, 0.044714998453855514526 ;
    dq 0x5c58000000570405 ; FADD R5, R4, R5 ;
    dq 0x1e0c013577f70500 ; FMUL32I R0, R5, -2.3022153377532958984 ;
    dq 0x001f8800fec007f6 ; [control word]
    dq 0x396007c2a0070000 ; FMNMX R0, R0, -80, !PT ;
    dq 0x386003c2a0070000 ; FMNMX R0, R0, 80, PT ;
    dq 0x5c90008000070008 ; RRO.EX2 R8, R0 ;
    dq 0x001cf402fc40073d ; [control word]
    dq 0x5080000000270800 ; MUFU.EX2 R0, R8 ;
    dq 0x3858003f80070000 ; FADD R0, R0, 1 ;
    dq 0x5080000000470009 ; MUFU.RCP R9, R0 ;
    dq 0x001fbc007e2017e6 ; [control word]
    dq 0x5c68000000970404 ; FMUL R4, R4, R9 ;
    dq 0xeedc200000470204 ; STG.E [R2+0x4], R4 ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001ff400fd0007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000002000f ; @P2 EXIT ;
    dq 0x001fb000fe0007e1 ; [control word]
    dq 0x4b6c038005970c17 ; ISETP.GE.U32.AND P2, PT, R12, c[0x0][0x164], PT ;
    dq 0x5c58000000673106 ; FADD R6, R49, R6 ;
    dq 0xe24000000100000f ; @P0 BRA 0x1f90 ;
    dq 0x001ff420fe0004b2 ; [control word]
    dq 0xeed4200000870205 ; LDG.E R5, [R2+0x8] ;
    dq 0x5c58000000680506 ; @!P0 FADD R6, R5, R6 ;
    dq 0xe24000000801000f ; @P1 BRA 0x2020 ;
    dq 0x001f9800fcc017e6 ; [control word]
    dq 0x5c68000000670600 ; FMUL R0, R6, R6 ;
    dq 0x5c68000000070600 ; FMUL R0, R6, R0 ;
    dq 0x1e03d37271370000 ; FMUL32I R0, R0, 0.044714998453855514526 ;
    dq 0x001fd800fec007e6 ; [control word]
    dq 0x5c58000000070605 ; FADD R5, R6, R0 ;
    dq 0x1e0c013577f70500 ; FMUL32I R0, R5, -2.3022153377532958984 ;
    dq 0x396007c2a0070000 ; FMNMX R0, R0, -80, !PT ;
    dq 0x001cf408fc4007f6 ; [control word]
    dq 0x386003c2a0070000 ; FMNMX R0, R0, 80, PT ;
    dq 0x5c90008000070004 ; RRO.EX2 R4, R0 ;
    dq 0x5080000000270400 ; MUFU.EX2 R0, R4 ;
    dq 0x005f9800e7a017e2 ; [control word]
    dq 0x3858003f80070000 ; FADD R0, R0, 1 ;
    dq 0x5080000000470000 ; MUFU.RCP R0, R0 ;
    dq 0x5c68000000070606 ; FMUL R6, R6, R0 ;
    dq 0x001fbc00fde000f1 ; [control word]
    dq 0xeedc200000870206 ; STG.E [R2+0x8], R6 ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001fc000ffa007e8 ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000002000f ; @P2 EXIT ;
    dq 0x5c58000000773507 ; FADD R7, R53, R7 ;
    dq 0x041fc000164007fd ; [control word]
    dq 0xe24000000080000f ; @P0 BRA 0x2078 ;
    dq 0xeed4200000c70205 ; LDG.E R5, [R2+0xc] ;
    dq 0x5c58000000580707 ; @!P0 FADD R7, R7, R5 ;
    dq 0x001f9802fcc007fd ; [control word]
    dq 0xe24000000801000f ; @P1 BRA 0x2110 ;
    dq 0x5c68000000770700 ; FMUL R0, R7, R7 ;
    dq 0x5c68000000070700 ; FMUL R0, R7, R0 ;
    dq 0x001fd800fcc007e6 ; [control word]
    dq 0x1e03d37271370000 ; FMUL32I R0, R0, 0.044714998453855514526 ;
    dq 0x5c58000000070700 ; FADD R0, R7, R0 ;
    dq 0x1e0c013577f70000 ; FMUL32I R0, R0, -2.3022153377532958984 ;
    dq 0x011f8800fec007f6 ; [control word]
    dq 0x396007c2a0070000 ; FMNMX R0, R0, -80, !PT ;
    dq 0x386003c2a0070000 ; FMNMX R0, R0, 80, PT ;
    dq 0x5c90008000070004 ; RRO.EX2 R4, R0 ;
    dq 0x001cf402fc40073d ; [control word]
    dq 0x5080000000270400 ; MUFU.EX2 R0, R4 ;
    dq 0x3858003f80070000 ; FADD R0, R0, 1 ;
    dq 0x5080000000470000 ; MUFU.RCP R0, R0 ;
    dq 0x001fbc00fe2017e6 ; [control word]
    dq 0x5c68000000070707 ; FMUL R7, R7, R0 ;
    dq 0xeedc200000c70207 ; STG.E [R2+0xc], R7 ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001ffc00fcc007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0x001f8000fc0007ff ; [control word]
    dq 0xe2400fffff07000f ; BRA 0x2140 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
