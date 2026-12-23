; ============================================================================
; k_gemm_dp4a_q6_k_128x64_gguf.inc - SM61 SASS for k_gemm_dp4a_q6_k_128x64_gguf (128 regs, 15360B smem, 15680B)
; ============================================================================
align 256
k_gemm_dp4a_q6_k_128x64_gguf_sm61:
    dq 0x001c4400fe0007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x4c98078005b70004 ; MOV R4, c[0x0][0x16c] ;
    dq 0xf0c800000257007e ; S2R R126, SR_CTAID.X ;
    dq 0x001fc000e62007f0 ; [control word]
    dq 0x4c98078005870002 ; MOV R2, c[0x0][0x160] ;
    dq 0xf0c800000217007f ; S2R R127, SR_TID.X ;
    dq 0x4c98078005970003 ; MOV R3, c[0x0][0x164] ;
    dq 0x000ec400fe000754 ; [control word]
    dq 0xf0c8000002670000 ; S2R R0, SR_CTAID.Y ;
    dq 0x3828000000570412 ; SHR.U32 R18, R4, 0x5 ;
    dq 0xeed420000107023f ; LDG.E R63, [R2+0x10] ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x4c98078005c7001e ; MOV R30, c[0x0][0x170] ;
    dq 0x5c9807800ff7004d ; MOV R77, RZ ;
    dq 0x5c9807800ff7004c ; MOV R76, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff7004a ; MOV R74, RZ ;
    dq 0x5c9807800ff70046 ; MOV R70, RZ ;
    dq 0x5b6a03800ff71207 ; ISETP.NE.U32.AND P0, PT, R18, RZ, PT ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c9807800ff70045 ; MOV R69, RZ ;
    dq 0x5c9807800ff70044 ; MOV R68, RZ ;
    dq 0x5c9807800ff70043 ; MOV R67, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff70050 ; MOV R80, RZ ;
    dq 0x5c9807800ff7004f ; MOV R79, RZ ;
    dq 0x5c9807800ff7004e ; MOV R78, RZ ;
    dq 0x001fc401fc2007f1 ; [control word]
    dq 0x5c9807800ff70079 ; MOV R121, RZ ;
    dq 0x3848000000677e7e ; SHL R126, R126, 0x6 ;
    dq 0x5c9807800ff70078 ; MOV R120, RZ ;
    dq 0x085fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff70064 ; MOV R100, RZ ;
    dq 0x5c9807800ff70065 ; MOV R101, RZ ;
    dq 0x3828000000277f1d ; SHR.U32 R29, R127.reuse, 0x2 ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x0400000000377f19 ; LOP32I.AND R25, R127, 0x3 ;
    dq 0x5c9807800ff70052 ; MOV R82, RZ ;
    dq 0x5c9807800ff70051 ; MOV R81, RZ ;
    dq 0x001fc400fe2027f1 ; [control word]
    dq 0x384800000077000b ; SHL R11, R0, 0x7 ;
    dq 0x5c9807800ff70042 ; MOV R66, RZ ;
    dq 0x5c10000007e71d17 ; IADD R23, R29, R126 ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x3848000000371913 ; SHL R19, R25, 0x3 ;
    dq 0x5c9807800ff70041 ; MOV R65, RZ ;
    dq 0x5c9807800ff70049 ; MOV R73, RZ ;
    dq 0x091fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff7006d ; MOV R109, RZ ;
    dq 0x5c9807800ff70037 ; MOV R55, RZ ;
    dq 0x5b007f8001271703 ; XMAD R3, R23.reuse, R18, RZ ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5b007f8000471705 ; XMAD R5, R23, R4, RZ ;
    dq 0x5b007f8001771208 ; XMAD R8, R18, R23, RZ ;
    dq 0x5b007fa801771206 ; XMAD.MRG R6, R18, R23.H1, RZ ;
    dq 0x081fc4c0fe2607f1 ; [control word]
    dq 0x5b007f8800471700 ; XMAD R0, R23.reuse, R4.H1.reuse, RZ ;
    dq 0x5b207f8800471702 ; XMAD R2, R23.H1.reuse, R4.H1.reuse, RZ ;
    dq 0x5b2801800127170a ; XMAD.CHI R10, R23.H1.reuse, R18, R3 ;
    dq 0x181fc400fc2007f1 ; [control word]
    dq 0x5c10000000b71d03 ; IADD R3, R29, R11 ;
    dq 0x5b28028000471705 ; XMAD.CHI R5, R23.H1, R4, R5 ;
    dq 0x5b007f8801271707 ; XMAD R7, R23.reuse, R18.H1.reuse, RZ ;
    dq 0x181fc400fe2207f1 ; [control word]
    dq 0x5b207f8801271709 ; XMAD R9, R23.H1.reuse, R18.H1, RZ ;
    dq 0x5b30041800671208 ; XMAD.PSL.CBCC R8, R18.H1, R6.H1, R8 ;
    dq 0x5b007f800047170f ; XMAD R15, R23.reuse, R4.reuse, RZ ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x1c0000000407030e ; IADD32I R14, R3, 0x40 ;
    dq 0x5b007fa800471710 ; XMAD.MRG R16, R23, R4.H1, RZ ;
    dq 0x5cc0012000070511 ; IADD3.RS R17, R5, R0, R2 ;
    dq 0x101fc400fe2607f1 ; [control word]
    dq 0x5b007f8001e70304 ; XMAD R4, R3.reuse, R30.reuse, RZ ;
    dq 0x5cc004a000770a02 ; IADD3.RS R2, R10, R7, R9 ;
    dq 0x5b007f8001e70300 ; XMAD R0, R3, R30.reuse, RZ ;
    dq 0x181fc400fc2007f1 ; [control word]
    dq 0x5b007f8001e70e09 ; XMAD R9, R14, R30, RZ ;
    dq 0x4bd781000567083e ; LEA R62.CC, R8, c[0x0][0x158], 0x2 ;
    dq 0x5b007fa801e70e0b ; XMAD.MRG R11, R14.reuse, R30.H1.reuse, RZ ;
    dq 0x181fc480fe2007f1 ; [control word]
    dq 0x5b3007980107170f ; XMAD.PSL.CBCC R15, R23.H1, R16.H1, R15 ;
    dq 0x5b007fa801e70305 ; XMAD.MRG R5, R3, R30.H1.reuse, RZ ;
    dq 0x5b007f8801e70e0a ; XMAD R10, R14.reuse, R30.H1.reuse, RZ ;
    dq 0x001fc400fc2607f1 ; [control word]
    dq 0x5b207f8801e70e0c ; XMAD R12, R14.H1.reuse, R30.H1.reuse, RZ ;
    dq 0x5b28048001e70e0d ; XMAD.CHI R13, R14.H1, R30, R9 ;
    dq 0x1a17010005770808 ; LEA.HI.X R8, R8, c[0x0][0x15c], R2, 0x2 ;
    dq 0x181fc400fe2007f1 ; [control word]
    dq 0x5b30049800b70e0b ; XMAD.PSL.CBCC R11, R14.H1, R11.H1, R9 ;
    dq 0x4c10800005470f09 ; IADD R9.CC, R15, c[0x0][0x150] ;
    dq 0x5b007f8801e70306 ; XMAD R6, R3.reuse, R30.H1.reuse, RZ ;
    dq 0x001fc400fc2607f1 ; [control word]
    dq 0x5b207f8801e70307 ; XMAD R7, R3.H1.reuse, R30.H1.reuse, RZ ;
    dq 0x5b28020001e70304 ; XMAD.CHI R4, R3.H1, R30, R4 ;
    dq 0x5b30001800570300 ; XMAD.PSL.CBCC R0, R3.H1, R5.H1, R0 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5cc0062000a70d0c ; IADD3.RS R12, R13, R10, R12 ;
    dq 0x4c1008000557110a ; IADD.X R10, R17, c[0x0][0x154] ;
    dq 0x5c9807800ff70036 ; MOV R54, RZ ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c9807800ff7006c ; MOV R108, RZ ;
    dq 0x5cc003a000670404 ; IADD3.RS R4, R4, R6, R7 ;
    dq 0x4c10800005270038 ; IADD R56.CC, R0, c[0x0][0x148] ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff7006b ; MOV R107, RZ ;
    dq 0x5c9807800ff70035 ; MOV R53, RZ ;
    dq 0x5c9807800ff70048 ; MOV R72, RZ ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c9807800ff7006a ; MOV R106, RZ ;
    dq 0x5c9807800ff70069 ; MOV R105, RZ ;
    dq 0x4c10080005370439 ; IADD.X R57, R4, c[0x0][0x14c] ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x4c10800005270b3a ; IADD R58.CC, R11, c[0x0][0x148] ;
    dq 0x5c9807800ff70034 ; MOV R52, RZ ;
    dq 0x5c9807800ff70047 ; MOV R71, RZ ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c9807800ff70068 ; MOV R104, RZ ;
    dq 0x5c9807800ff70067 ; MOV R103, RZ ;
    dq 0x0400000000f77f7f ; LOP32I.AND R127, R127, 0xf ;
    dq 0x001fc000fec007f1 ; [control word]
    dq 0x4c10080005370c3b ; IADD.X R59, R12, c[0x0][0x14c] ;
    dq 0x5c10800000971309 ; IADD R9.CC, R19, R9 ;
    dq 0x5c10080000a7ff0a ; IADD.X R10, RZ, R10 ;
    dq 0x001fc400fe0007f6 ; [control word]
    dq 0xe24000022708000f ; @!P0 BRA 0x2660 ;
    dq 0x4b6c038005a70307 ; ISETP.GE.U32.AND P0, PT, R3, c[0x0][0x168], PT ;
    dq 0xe290000055000000 ; SSY 0x950 ;
    dq 0x001fc400fcc007e6 ; [control word]
    dq 0x5c10800003871304 ; IADD R4.CC, R19, R56 ;
    dq 0x5c1008000397ff05 ; IADD.X R5, RZ, R57 ;
    dq 0xeed2200000080400 ; @!P0 LDG.E.U16 R0, [R4] ;
    dq 0x001fc420fe0007b2 ; [control word]
    dq 0xeed2200000280402 ; @!P0 LDG.E.U16 R2, [R4+0x2] ;
    dq 0x36c0010541070010 ; PRMT R16, R0, 0x5410, R2 ;
    dq 0xeed2200000480400 ; @!P0 LDG.E.U16 R0, [R4+0x4] ;
    dq 0x041fc000f5a007f0 ; [control word]
    dq 0x4b6c038005a70e0f ; ISETP.GE.U32.AND P1, PT, R14, c[0x0][0x168], PT ;
    dq 0xeed2200000680402 ; @!P0 LDG.E.U16 R2, [R4+0x6] ;
    dq 0x36c0010541070012 ; PRMT R18, R0, 0x5410, R2 ;
    dq 0x001eb400fe0007f1 ; [control word]
    dq 0xeed2200008080400 ; @!P0 LDG.E.U16 R0, [R4+0x80] ;
    dq 0x5c10800003a71306 ; IADD R6.CC, R19, R58 ;
    dq 0xeed2200008280402 ; @!P0 LDG.E.U16 R2, [R4+0x82] ;
    dq 0x001fc000fe2107f0 ; [control word]
    dq 0x36c0010541070011 ; PRMT R17, R0, 0x5410, R2 ;
    dq 0xeed2200008480400 ; @!P0 LDG.E.U16 R0, [R4+0x84] ;
    dq 0x5c10080003b7ff07 ; IADD.X R7, RZ, R59 ;
    dq 0x001fc420fe0007b2 ; [control word]
    dq 0xeed2200008680402 ; @!P0 LDG.E.U16 R2, [R4+0x86] ;
    dq 0x36c0010541070013 ; PRMT R19, R0, 0x5410, R2 ;
    dq 0xeed2200000090600 ; @!P1 LDG.E.U16 R0, [R6] ;
    dq 0x041fc000f5a007f0 ; [control word]
    dq 0x5b6a03800ff71927 ; ISETP.NE.U32.AND P4, PT, R25, RZ, PT ;
    dq 0xeed2200000290602 ; @!P1 LDG.E.U16 R2, [R6+0x2] ;
    dq 0x36c0010541070014 ; PRMT R20, R0, 0x5410, R2 ;
    dq 0x001eb400fe0007f1 ; [control word]
    dq 0xeed2200000490600 ; @!P1 LDG.E.U16 R0, [R6+0x4] ;
    dq 0x5b6c038003f7172f ; ISETP.GE.U32.AND P5, PT, R23, R63, PT ;
    dq 0xeed2200000690602 ; @!P1 LDG.E.U16 R2, [R6+0x6] ;
    dq 0x001fc000fe2107f0 ; [control word]
    dq 0x36c0010541070015 ; PRMT R21, R0, 0x5410, R2 ;
    dq 0xeed2200008090600 ; @!P1 LDG.E.U16 R0, [R6+0x80] ;
    dq 0x5b62060003f7171f ; ISETP.LT.U32.AND P3, PT, R23, R63, !P4 ;
    dq 0x001f8400fc2007b1 ; [control word]
    dq 0xeed2200008290602 ; @!P1 LDG.E.U16 R2, [R6+0x82] ;
    dq 0x5c98078000a70004 ; MOV R4, R10 ;
    dq 0x4b62060005a70317 ; ISETP.LT.U32.AND P2, PT, R3, c[0x0][0x168], !P4 ;
    dq 0x001f8800fc2007e1 ; [control word]
    dq 0x5c98078000970003 ; MOV R3, R9 ;
    dq 0x5c98078000870005 ; MOV R5, R8 ;
    dq 0x5c9807800ff7003c ; MOV R60, RZ ;
    dq 0x001fc000fc4007e2 ; [control word]
    dq 0x5c980780004d000d ; @!P5 MOV R13, R4 ;
    dq 0x5c980780003d000c ; @!P5 MOV R12, R3 ;
    dq 0x5c9807800ff7003d ; MOV R61, RZ ;
    dq 0x001ff400fe6000f1 ; [control word]
    dq 0xeed52000000d0c3c ; @!P5 LDG.E.64 R60, [R12] ;
    dq 0x5c9807800ff70040 ; MOV R64, RZ ;
    dq 0x50880380e007307d ; PSET.AND.AND R125, P3, PT, PT ;
    dq 0x001fc400fc400fe1 ; [control word]
    dq 0x5c98078003e3000c ; @P3 MOV R12, R62 ;
    dq 0x5c9807800053000d ; @P3 MOV R13, R5 ;
    dq 0xeed4200000030c40 ; @P3 LDG.E R64, [R12] ;
    dq 0x001fc400fd8007e1 ; [control word]
    dq 0x4b62060005a70e1f ; ISETP.LT.U32.AND P3, PT, R14, c[0x0][0x168], !P4 ;
    dq 0x5c9807800ff70008 ; MOV R8, RZ ;
    dq 0xeed120000c033a08 ; @P3 LDG.E.S8 R8, [R58+0xc0] ;
    dq 0x001fc000fe2107f0 ; [control word]
    dq 0x36c0010541070016 ; PRMT R22, R0, 0x5410, R2 ;
    dq 0xeed2200008490600 ; @!P1 LDG.E.U16 R0, [R6+0x84] ;
    dq 0x0400f0f0f0f71010 ; LOP32I.AND R16, R16, 0xf0f0f0f ;
    dq 0x001ec401fe0000bd ; [control word]
    dq 0xeed2200008690602 ; @!P1 LDG.E.U16 R2, [R6+0x86] ;
    dq 0x5c9807800ff70006 ; MOV R6, RZ ;
    dq 0xeed120000c023806 ; @P2 LDG.E.S8 R6, [R56+0xc0] ;
    dq 0x001fd000fc2007e1 ; [control word]
    dq 0x0400303030371111 ; LOP32I.AND R17, R17, 0x3030303 ;
    dq 0x5c9807800382000c ; @P2 MOV R12, R56 ;
    dq 0x5c9807800392000d ; @P2 MOV R13, R57 ;
    dq 0x001ec400fe0007e1 ; [control word]
    dq 0x5c18020001071110 ; ISCADD R16, R17, R16, 0x4 ;
    dq 0x36247f9000170a0a ; XMAD.PSL.CLO R10, R10.H1, 0x1, RZ ;
    dq 0xeed220000d020c0a ; @P2 LDG.E.U16 R10, [R12+0xd0] ;
    dq 0x001fc000fc2007e1 ; [control word]
    dq 0x5c98078003a3000e ; @P3 MOV R14, R58 ;
    dq 0x5c98078003b3000f ; @P3 MOV R15, R59 ;
    dq 0x5c9807800ff70007 ; MOV R7, RZ ;
    dq 0x001ec400fe0000b1 ; [control word]
    dq 0xeed120000c120c07 ; @P2 LDG.E.S8 R7, [R12+0xc1] ;
    dq 0x36247f9000170b0b ; XMAD.PSL.CLO R11, R11.H1, 0x1, RZ ;
    dq 0xeed220000d030e0b ; @P3 LDG.E.U16 R11, [R14+0xd0] ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x0400f0f0f0f71212 ; LOP32I.AND R18, R18, 0xf0f0f0f ;
    dq 0x0400303030371313 ; LOP32I.AND R19, R19, 0x3030303 ;
    dq 0x0400f0f0f0f71411 ; LOP32I.AND R17, R20, 0xf0f0f0f ;
    dq 0x001ff400362007f0 ; [control word]
    dq 0x5c9807800ff70009 ; MOV R9, RZ ;
    dq 0xeed120000c130e09 ; @P3 LDG.E.S8 R9, [R14+0xc1] ;
    dq 0x0400303030371614 ; LOP32I.AND R20, R22, 0x3030303 ;
    dq 0x001fc400fe200fe1 ; [control word]
    dq 0x048202020207100c ; LOP32I.AND R12, ~R16, 0x20202020 ;
    dq 0x0400f0f0f0f7150d ; LOP32I.AND R13, R21, 0xf0f0f0f ;
    dq 0x5c18020001271312 ; ISCADD R18, R19, R18, 0x4 ;
    dq 0x005f8400fc4007e3 ; [control word]
    dq 0x5c18020001171411 ; ISCADD R17, R20, R17, 0x4 ;
    dq 0x36007f8000770c16 ; XMAD R22, R12, 0x7, RZ ;
    dq 0x048202020207120e ; LOP32I.AND R14, ~R18, 0x20202020 ;
    dq 0x001f8400fe2007e3 ; [control word]
    dq 0x0482020202071113 ; LOP32I.AND R19, ~R17, 0x20202020 ;
    dq 0x36200b1000770c0c ; XMAD.PSL R12, R12.H1, 0x7, R22 ;
    dq 0x5c18040001d7197a ; ISCADD R122, R25, R29, 0x8 ;
    dq 0x001fc800fe8007f1 ; [control word]
    dq 0x0401f1f1f1f71111 ; LOP32I.AND R17, R17, 0x1f1f1f1f ;
    dq 0x5c18038001d7197b ; ISCADD R123, R25, R29, 0x7 ;
    dq 0x3848000000277a7a ; SHL R122, R122, 0x2 ;
    dq 0x001f9800fe6007e1 ; [control word]
    dq 0x3848000000277b7b ; SHL R123, R123, 0x2 ;
    dq 0xf0f0000034570000 ; DEPBAR.LE SB5, 0x5 ;
    dq 0x36c0010541070017 ; PRMT R23, R0, 0x5410, R2 ;
    dq 0x001f8400fc2007f6 ; [control word]
    dq 0x040030303037170f ; LOP32I.AND R15, R23, 0x3030303 ;
    dq 0x5c18020000d70f15 ; ISCADD R21, R15, R13, 0x4 ;
    dq 0x36007f8000770e0f ; XMAD R15, R14, 0x7, RZ ;
    dq 0x001f8400fc2007e4 ; [control word]
    dq 0x0401f1f1f1f7100d ; LOP32I.AND R13, R16, 0x1f1f1f1f ;
    dq 0x0482020202071516 ; LOP32I.AND R22, ~R21, 0x20202020 ;
    dq 0x36007f8000771310 ; XMAD R16, R19, 0x7, RZ ;
    dq 0x001f8400fc2007e4 ; [control word]
    dq 0x3620079000770e0e ; XMAD.PSL R14, R14.H1, 0x7, R15 ;
    dq 0x36007f8000771618 ; XMAD R24, R22, 0x7, RZ ;
    dq 0x0401f1f1f1f7120f ; LOP32I.AND R15, R18, 0x1f1f1f1f ;
    dq 0x001f8400fc6007e1 ; [control word]
    dq 0x3620081000771310 ; XMAD.PSL R16, R19.H1, 0x7, R16 ;
    dq 0x0401f1f1f1f71513 ; LOP32I.AND R19, R21, 0x1f1f1f1f ;
    dq 0x36200c1000771612 ; XMAD.PSL R18, R22.H1, 0x7, R24 ;
    dq 0x0003d000fe0007e4 ; [control word]
    dq 0x5c10000000d70c14 ; IADD R20, R12, R13 ;
    dq 0x5c10000000f70e17 ; IADD R23, R14, R15 ;
    dq 0xef5c000000077a14 ; STS [R122], R20 ;
    dq 0x001fc0003e8007f0 ; [control word]
    dq 0x5c10000001171018 ; IADD R24, R16, R17 ;
    dq 0xef5c000020077a17 ; STS [R122+0x200], R23 ;
    dq 0x5c10000001371219 ; IADD R25, R18, R19 ;
    dq 0x0007c400fe0001f4 ; [control word]
    dq 0xef5c000010077a18 ; STS [R122+0x100], R24 ;
    dq 0x5c9807800ff70015 ; MOV R21, RZ ;
    dq 0xef5c000030077a19 ; STS [R122+0x300], R25 ;
    dq 0x001fc0003e200ff0 ; [control word]
    dq 0x5c9807800ff70014 ; MOV R20, RZ ;
    dq 0xef5c000100077b3c ; STS [R123+0x1000], R60 ;
    dq 0x5c9807800ff70016 ; MOV R22, RZ ;
    dq 0x005fc000ffa001f1 ; [control word]
    dq 0xef5c000110077b3d ; STS [R123+0x1100], R61 ;
    dq 0xf0f800000004000f ; @P4 SYNC ;
    dq 0x3848000000271d17 ; SHL R23, R29, 0x2 ;
    dq 0x001cc400e22107f1 ; [control word]
    dq 0x5ca8018000a70618 ; F2F.F32.F16.RZ R24, R10 ;
    dq 0x5cb8000000672a19 ; I2F.F32.S32 R25, R6 ;
    dq 0x5cb8000000772a1a ; I2F.F32.S32 R26, R7 ;
    dq 0x001dc400ea2007f1 ; [control word]
    dq 0x5ca8018000b7061b ; F2F.F32.F16.RZ R27, R11 ;
    dq 0x5cb8000000872a1c ; I2F.F32.S32 R28, R8 ;
    dq 0x5cb8000000972a1d ; I2F.F32.S32 R29, R9 ;
    dq 0x005fc001fc8004fd ; [control word]
    dq 0xef5c0001c0071740 ; STS [R23+0x1c00], R64 ;
    dq 0x5c68000001971819 ; FMUL R25, R24, R25 ;
    dq 0x5c68000001a7181a ; FMUL R26, R24, R26 ;
    dq 0x0013d044fe0004f4 ; [control word]
    dq 0xef5c000180071719 ; STS [R23+0x1800], R25 ;
    dq 0x5c68000001c71b1c ; FMUL R28, R27.reuse, R28 ;
    dq 0xef5c0001a007171a ; STS [R23+0x1a00], R26 ;
    dq 0x0013c4009e8047f0 ; [control word]
    dq 0x5c68000001d71b1d ; FMUL R29, R27, R29 ;
    dq 0xef5c00019007171c ; STS [R23+0x1900], R28 ;
    dq 0xef5c0001b007171d ; STS [R23+0x1b00], R29 ;
    dq 0x001fd400ffe007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x025f8400fda007f1 ; [control word]
    dq 0x50900380e007f027 ; PSETP.AND.AND P4, PT, !PT, PT, PT ;
    dq 0x3845300000371eff ; LOP.AND.NZ P5, RZ, R30, 0x3 ;
    dq 0x4c98078005b70017 ; MOV R23, c[0x0][0x16c] ;
    dq 0x001fb400fec007f5 ; [control word]
    dq 0x1c00000000171616 ; IADD32I R22, R22, 0x1 ;
    dq 0x3828000000571717 ; SHR.U32 R23, R23, 0x5 ;
    dq 0x5b6c03800177162f ; ISETP.GE.U32.AND P5, PT, R22, R23, PT ;
    dq 0x001c4440fe0107fd ; [control word]
    dq 0xe24000005285000f ; @P5 BRA 0xed8 ;
    dq 0x0400000000771620 ; LOP32I.AND R32, R22.reuse, 0x7 ;
    dq 0xf0c8000002170017 ; S2R R23, SR_TID.X ;
    dq 0x001fd000e62007f0 ; [control word]
    dq 0x3828000000371621 ; SHR.U32 R33, R22, 0x3 ;
    dq 0xf0c800000217001a ; S2R R26, SR_TID.X ;
    dq 0x1c10000000473e3e ; IADD32I R62.CC, R62, 0x4 ;
    dq 0x001f8400fe2207f1 ; [control word]
    dq 0x0400000000372018 ; LOP32I.AND R24, R32.reuse, 0x3 ;
    dq 0x3828000000272019 ; SHR.U32 R25, R32, 0x2 ;
    dq 0x5c9807800ff7003c ; MOV R60, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff7003d ; MOV R61, RZ ;
    dq 0x5c9807800ff70040 ; MOV R64, RZ ;
    dq 0x5c1008000057ff05 ; IADD.X R5, RZ, R5 ;
    dq 0x001f9400fe2007f1 ; [control word]
    dq 0x38443000001718ff ; LOP.AND.NZ P4, RZ, R24, 0x1 ;
    dq 0x1c10000002070303 ; IADD32I R3.CC, R3, 0x20 ;
    dq 0x4c98078005c70014 ; MOV R20, c[0x0][0x170] ;
    dq 0x005fd401fe2007f1 ; [control word]
    dq 0x5c1008000047ff04 ; IADD.X R4, RZ, R4 ;
    dq 0x0400000000371717 ; LOP32I.AND R23, R23, 0x3 ;
    dq 0x3828000000271a1a ; SHR.U32 R26, R26, 0x2 ;
    dq 0x001f8400fea007f1 ; [control word]
    dq 0x3848000000371717 ; SHL R23, R23, 0x3 ;
    dq 0x5c10000007e71a1a ; IADD R26, R26, R126 ;
    dq 0x36000b800d272117 ; XMAD R23, R33, 0xd2, R23 ;
    dq 0x001fc440fec007f5 ; [control word]
    dq 0x5b6c038003f71a37 ; ISETP.GE.U32.AND P6, PT, R26, R63, PT ;
    dq 0x36200b900d272117 ; XMAD.PSL R23, R33.H1.reuse, 0xd2, R23 ;
    dq 0x5c1803000177191b ; ISCADD R27, R25, R23, 0x6 ;
    dq 0x001f8400fe8007f1 ; [control word]
    dq 0x04100000001721ff ; LOP32I.AND RZ.CC, R33, 0x1 ;
    dq 0x5c980780003e0008 ; @!P6 MOV R8, R3 ;
    dq 0x1c00000002041b1b ; @P4 IADD32I R27, R27, 0x20 ;
    dq 0x0002c420fe4007ed ; [control word]
    dq 0x5b6b03800ff77d27 ; ISETP.NE.AND P4, PT, R125, RZ, PT ;
    dq 0x5c980780004e0009 ; @!P6 MOV R9, R4 ;
    dq 0xeed52000000e083c ; @!P6 LDG.E.64 R60, [R8] ;
    dq 0x001fc800fe2007f1 ; [control word]
    dq 0x38463000003714ff ; LOP.AND.NZ P6, RZ, R20, 0x3 ;
    dq 0x5c98078003e40006 ; @P4 MOV R6, R62 ;
    dq 0x5c98078000540007 ; @P4 MOV R7, R5 ;
    dq 0x001fc400fc2001b1 ; [control word]
    dq 0xeed4200000040640 ; @P4 LDG.E R64, [R6] ;
    dq 0x38443000002718ff ; LOP.AND.NZ P4, RZ, R24, 0x2 ;
    dq 0x5c9807800ff7000d ; MOV R13, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff7000f ; MOV R15, RZ ;
    dq 0x5c9807800ff7000c ; MOV R12, RZ ;
    dq 0x5c9807800ff7000e ; MOV R14, RZ ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x5c9807800ff70011 ; MOV R17, RZ ;
    dq 0x5c9807800ff70013 ; MOV R19, RZ ;
    dq 0x5c9807800ff70010 ; MOV R16, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff70012 ; MOV R18, RZ ;
    dq 0x36247f9000170a0a ; XMAD.PSL.CLO R10, R10.H1, 0x1, RZ ;
    dq 0x36247f9000170b0b ; XMAD.PSL.CLO R11, R11.H1, 0x1, RZ ;
    dq 0x001fc402fc200ff1 ; [control word]
    dq 0x5c9807800ff70008 ; MOV R8, RZ ;
    dq 0x5c9807800ff70006 ; MOV R6, RZ ;
    dq 0x5c9807800ff70007 ; MOV R7, RZ ;
    dq 0x001ff400fe0007f1 ; [control word]
    dq 0x5c9807800ff70009 ; MOV R9, RZ ;
    dq 0x5c10000001871814 ; IADD R20, R24, R24 ;
    dq 0xe2400000178e0002 ; @!P6 BRA CC.EQ, 0xd38 ;
    dq 0x001fc400fc4007e6 ; [control word]
    dq 0x5c10800003871b0e ; IADD R14.CC, R27, R56 ;
    dq 0x5c1008000397ff0f ; IADD.X R15, RZ, R57 ;
    dq 0xeed2200000080e00 ; @!P0 LDG.E.U16 R0, [R14] ;
    dq 0x041fc000fda007b1 ; [control word]
    dq 0xeed2200000280e02 ; @!P0 LDG.E.U16 R2, [R14+0x2] ;
    dq 0x5c10800003a71b12 ; IADD R18.CC, R27, R58 ;
    dq 0x36c001054107000d ; PRMT R13, R0, 0x5410, R2 ;
    dq 0x001ec800fe0007f1 ; [control word]
    dq 0xeed2200000480e00 ; @!P0 LDG.E.U16 R0, [R14+0x4] ;
    dq 0x5c10080003b7ff13 ; IADD.X R19, RZ, R59 ;
    dq 0xeed2200000680e02 ; @!P0 LDG.E.U16 R2, [R14+0x6] ;
    dq 0x001fc000fe2107f0 ; [control word]
    dq 0x36c001054107000f ; PRMT R15, R0, 0x5410, R2 ;
    dq 0xeed2200000091200 ; @!P1 LDG.E.U16 R0, [R18] ;
    dq 0x5c18028001771917 ; ISCADD R23, R25, R23, 0x5 ;
    dq 0x041fc000fc2007b6 ; [control word]
    dq 0xeed2200000291202 ; @!P1 LDG.E.U16 R2, [R18+0x2] ;
    dq 0x1c00000008071717 ; IADD32I R23, R23, 0x80 ;
    dq 0x36c0010541070011 ; PRMT R17, R0, 0x5410, R2 ;
    dq 0x001ed800fe0007f5 ; [control word]
    dq 0xeed2200000491200 ; @!P1 LDG.E.U16 R0, [R18+0x4] ;
    dq 0x5c10800003871718 ; IADD R24.CC, R23, R56 ;
    dq 0xeed2200000691202 ; @!P1 LDG.E.U16 R2, [R18+0x6] ;
    dq 0x001fc420fe0007f7 ; [control word]
    dq 0x5c1008000397ff19 ; IADD.X R25, RZ, R57 ;
    dq 0x36c0010541070013 ; PRMT R19, R0, 0x5410, R2 ;
    dq 0xeed2200000081800 ; @!P0 LDG.E.U16 R0, [R24] ;
    dq 0x001fc420fe0007b2 ; [control word]
    dq 0xeed2200000281802 ; @!P0 LDG.E.U16 R2, [R24+0x2] ;
    dq 0x36c001054107000c ; PRMT R12, R0, 0x5410, R2 ;
    dq 0xeed2200000481800 ; @!P0 LDG.E.U16 R0, [R24+0x4] ;
    dq 0x001fdc01fcc000bd ; [control word]
    dq 0xeed2200000681802 ; @!P0 LDG.E.U16 R2, [R24+0x6] ;
    dq 0x5c10800003a71718 ; IADD R24.CC, R23, R58 ;
    dq 0x5c10080003b7ff19 ; IADD.X R25, RZ, R59 ;
    dq 0x001ec800fe2107f0 ; [control word]
    dq 0x36c001054107000e ; PRMT R14, R0, 0x5410, R2 ;
    dq 0xeed2200000091800 ; @!P1 LDG.E.U16 R0, [R24] ;
    dq 0xeed2200000291802 ; @!P1 LDG.E.U16 R2, [R24+0x2] ;
    dq 0x001ec800fe2107f0 ; [control word]
    dq 0x36c0010541070010 ; PRMT R16, R0, 0x5410, R2 ;
    dq 0xeed2200000491800 ; @!P1 LDG.E.U16 R0, [R24+0x4] ;
    dq 0xeed2200000691802 ; @!P1 LDG.E.U16 R2, [R24+0x6] ;
    dq 0x081fc400ffa107f0 ; [control word]
    dq 0x36c0010541070012 ; PRMT R18, R0, 0x5410, R2 ;
    dq 0xe24000000c07000f ; BRA 0xdf8 ;
    dq 0x5c10800003871b18 ; IADD R24.CC, R27.reuse, R56 ;
    dq 0x001fc000fe4007f5 ; [control word]
    dq 0x5c18028001771917 ; ISCADD R23, R25, R23, 0x5 ;
    dq 0x5c1008000397ff19 ; IADD.X R25, RZ, R57 ;
    dq 0x5c10800003a71b1a ; IADD R26.CC, R27, R58 ;
    dq 0x0002d400fe0000b1 ; [control word]
    dq 0xeed420000008180d ; @!P0 LDG.E R13, [R24] ;
    dq 0x1c00000008071717 ; IADD32I R23, R23, 0x80 ;
    dq 0xeed420000048180f ; @!P0 LDG.E R15, [R24+0x4] ;
    dq 0x0002d840fe0007e2 ; [control word]
    dq 0x5c10080003b7ff1b ; IADD.X R27, RZ, R59 ;
    dq 0x5c1080000387171c ; IADD R28.CC, R23.reuse, R56 ;
    dq 0xeed4200000091a11 ; @!P1 LDG.E R17, [R26] ;
    dq 0x001fc000164007f0 ; [control word]
    dq 0x5c1008000397ff1d ; IADD.X R29, RZ, R57 ;
    dq 0xeed4200000491a13 ; @!P1 LDG.E R19, [R26+0x4] ;
    dq 0x5c10800003a7171e ; IADD R30.CC, R23, R58 ;
    dq 0x0002c800fe0000b6 ; [control word]
    dq 0xeed4200000081c0c ; @!P0 LDG.E R12, [R28] ;
    dq 0x5c10080003b7ff1f ; IADD.X R31, RZ, R59 ;
    dq 0xeed4200000481c0e ; @!P0 LDG.E R14, [R28+0x4] ;
    dq 0x001fc400166000b1 ; [control word]
    dq 0xeed4200000091e10 ; @!P1 LDG.E R16, [R30] ;
    dq 0xeed4200000491e12 ; @!P1 LDG.E R18, [R30+0x4] ;
    dq 0x010000000d07f017 ; MOV32I R23, 0xd0 ;
    dq 0x081fc440fec00ff5 ; [control word]
    dq 0x010000000c07f018 ; MOV32I R24, 0xc0 ;
    dq 0x36000b800d272117 ; XMAD R23, R33.reuse, 0xd2, R23 ;
    dq 0x36200b900d27211b ; XMAD.PSL R27, R33.H1.reuse, 0xd2, R23 ;
    dq 0x001fd400fc2007f5 ; [control word]
    dq 0x36000c000d272117 ; XMAD R23, R33, 0xd2, R24 ;
    dq 0x5c10800003871b18 ; IADD R24.CC, R27, R56 ;
    dq 0x36200b900d272117 ; XMAD.PSL R23, R33.H1, 0xd2, R23 ;
    dq 0x0002c400fe0407f2 ; [control word]
    dq 0x5c1008000397ff19 ; IADD.X R25, RZ, R57.reuse ;
    dq 0x5c10800003a71b1a ; IADD R26.CC, R27, R58 ;
    dq 0xeed220000002180a ; @P2 LDG.E.U16 R10, [R24] ;
    dq 0x001fc000fe4007f5 ; [control word]
    dq 0x5c18008001772017 ; ISCADD R23, R32, R23, 0x1 ;
    dq 0x5c10080003b7ff1b ; IADD.X R27, RZ, R59 ;
    dq 0x5c1080000387171c ; IADD R28.CC, R23, R56 ;
    dq 0x001fc000fc4000b6 ; [control word]
    dq 0xeed2200000031a0b ; @P3 LDG.E.U16 R11, [R26] ;
    dq 0x5c1008000397ff1d ; IADD.X R29, RZ, R57 ;
    dq 0x5c10800003a7171e ; IADD R30.CC, R23, R58 ;
    dq 0x0002c800fe0000b6 ; [control word]
    dq 0xeed1200000021c06 ; @P2 LDG.E.S8 R6, [R28] ;
    dq 0x5c10080003b7ff1f ; IADD.X R31, RZ, R59 ;
    dq 0xeed1200000121c07 ; @P2 LDG.E.S8 R7, [R28+0x1] ;
    dq 0x001fc000166000b1 ; [control word]
    dq 0xeed1200000031e08 ; @P3 LDG.E.S8 R8, [R30] ;
    dq 0xeed1200000131e09 ; @P3 LDG.E.S8 R9, [R30+0x1] ;
    dq 0x5c18020001577f4b ; ISCADD R75, R127, R21, 0x4 ;
    dq 0x003ffc00fe200734 ; [control word]
    dq 0xf0c8000002170017 ; S2R R23, SR_TID.X ;
    dq 0xef4e100100074b24 ; LDS.U.128 R36, [R75+0x1000] ;
    dq 0xef4e100110074b1c ; LDS.U.128 R28, [R75+0x1100] ;
    dq 0x001c4400fe8017f6 ; [control word]
    dq 0x3828000000471717 ; SHR.U32 R23, R23, 0x4 ;
    dq 0x5c18028001571717 ; ISCADD R23, R23, R21, 0x5 ;
    dq 0xef4e100000071718 ; LDS.U.128 R24, [R23] ;
    dq 0x003f8400ebe00731 ; [control word]
    dq 0xef4e100020071728 ; LDS.U.128 R40, [R23+0x200] ;
    dq 0xef4e100001071720 ; LDS.U.128 R32, [R23+0x10] ;
    dq 0x53faff800257182f ; IDP.4A.S8.S8 R47, R24, R37, RZ ;
    dq 0x001fc440fe2607f1 ; [control word]
    dq 0x53faff800247182e ; IDP.4A.S8.S8 R46, R24.reuse, R36.reuse, RZ ;
    dq 0x53faff8002671831 ; IDP.4A.S8.S8 R49, R24.reuse, R38, RZ ;
    dq 0x53faff8002771832 ; IDP.4A.S8.S8 R50, R24, R39, RZ ;
    dq 0x005f8400fe2207f1 ; [control word]
    dq 0x53faff8002571918 ; IDP.4A.S8.S8 R24, R25.reuse, R37, RZ ;
    dq 0x53faff8002471933 ; IDP.4A.S8.S8 R51, R25, R36, RZ ;
    dq 0x53fa978001d7282d ; IDP.4A.S8.S8 R45, R40, R29, R47 ;
    dq 0x001fc440fe2207f1 ; [control word]
    dq 0x53fa970001c7282e ; IDP.4A.S8.S8 R46, R40.reuse, R28, R46 ;
    dq 0x53fa988001e7282c ; IDP.4A.S8.S8 R44, R40.reuse, R30, R49 ;
    dq 0x53fa990001f7282f ; IDP.4A.S8.S8 R47, R40, R31, R50 ;
    dq 0x001f8400fe2207f1 ; [control word]
    dq 0x53faff8002671930 ; IDP.4A.S8.S8 R48, R25.reuse, R38, RZ ;
    dq 0x53faff8002771958 ; IDP.4A.S8.S8 R88, R25, R39, RZ ;
    dq 0x53faff8002471a53 ; IDP.4A.S8.S8 R83, R26, R36, RZ ;
    dq 0x001fc4c0fe2607f1 ; [control word]
    dq 0x53faff8002571a57 ; IDP.4A.S8.S8 R87, R26.reuse, R37.reuse, RZ ;
    dq 0x53faff8002671a5f ; IDP.4A.S8.S8 R95, R26.reuse, R38.reuse, RZ ;
    dq 0x53faff8002771a59 ; IDP.4A.S8.S8 R89, R26, R39, RZ ;
    dq 0x001f8440fe2207f1 ; [control word]
    dq 0x53faff8002471b66 ; IDP.4A.S8.S8 R102, R27.reuse, R36, RZ ;
    dq 0x53faff8002571b56 ; IDP.4A.S8.S8 R86, R27.reuse, R37, RZ ;
    dq 0x53faff8002671b54 ; IDP.4A.S8.S8 R84, R27, R38, RZ ;
    dq 0x001c4440fe0007f1 ; [control word]
    dq 0x53faff8002771b55 ; IDP.4A.S8.S8 R85, R27, R39, RZ ;
    dq 0x53fa8c0001d72928 ; IDP.4A.S8.S8 R40, R41.reuse, R29, R24 ;
    dq 0xef4e100021071718 ; LDS.U.128 R24, [R23+0x210] ;
    dq 0x001fc440fe2607f1 ; [control word]
    dq 0x53fa998001c72931 ; IDP.4A.S8.S8 R49, R41.reuse, R28.reuse, R51 ;
    dq 0x53fa980001e72930 ; IDP.4A.S8.S8 R48, R41.reuse, R30, R48 ;
    dq 0x53faac0001f72933 ; IDP.4A.S8.S8 R51, R41, R31, R88 ;
    dq 0x081fc4c0fe2007e1 ; [control word]
    dq 0x53faa98001c72a32 ; IDP.4A.S8.S8 R50, R42, R28, R83 ;
    dq 0x53faab8001d72a29 ; IDP.4A.S8.S8 R41, R42.reuse, R29.reuse, R87 ;
    dq 0x53faaf8001e72a5f ; IDP.4A.S8.S8 R95, R42.reuse, R30, R95 ;
    dq 0x109fc400fe2007f1 ; [control word]
    dq 0x53faac8001f72a63 ; IDP.4A.S8.S8 R99, R42, R31, R89 ;
    dq 0x53faab0001d72b2a ; IDP.4A.S8.S8 R42, R43, R29, R86 ;
    dq 0x53faff8002572056 ; IDP.4A.S8.S8 R86, R32, R37.reuse, RZ ;
    dq 0x001fc480fe2007e1 ; [control word]
    dq 0x53faff8002572158 ; IDP.4A.S8.S8 R88, R33, R37, RZ ;
    dq 0x53faff800257225d ; IDP.4A.S8.S8 R93, R34, R37.reuse, RZ ;
    dq 0x53faff800257235e ; IDP.4A.S8.S8 R94, R35, R37, RZ ;
    dq 0x081fc440fe2007f1 ; [control word]
    dq 0x53faff8002772025 ; IDP.4A.S8.S8 R37, R32, R39, RZ ;
    dq 0x53fab30001c72b66 ; IDP.4A.S8.S8 R102, R43.reuse, R28, R102 ;
    dq 0x53faaa0001e72b62 ; IDP.4A.S8.S8 R98, R43.reuse, R30, R84 ;
    dq 0x181fc4c0fe2007e1 ; [control word]
    dq 0x53faaa8001f72b2b ; IDP.4A.S8.S8 R43, R43, R31, R85 ;
    dq 0x53faff8002472053 ; IDP.4A.S8.S8 R83, R32.reuse, R36.reuse, RZ ;
    dq 0x53faff8002472157 ; IDP.4A.S8.S8 R87, R33.reuse, R36.reuse, RZ ;
    dq 0x101fc400fe2407f1 ; [control word]
    dq 0x53faff800247225b ; IDP.4A.S8.S8 R91, R34, R36.reuse, RZ ;
    dq 0x53faff800247235c ; IDP.4A.S8.S8 R92, R35, R36, RZ ;
    dq 0x53faff8002672055 ; IDP.4A.S8.S8 R85, R32, R38.reuse, RZ ;
    dq 0x003fc4c0fe2007e1 ; [control word]
    dq 0x53faff8002672159 ; IDP.4A.S8.S8 R89, R33, R38, RZ ;
    dq 0x53faff8002672260 ; IDP.4A.S8.S8 R96, R34.reuse, R38.reuse, RZ ;
    dq 0x53faab0001d71854 ; IDP.4A.S8.S8 R84, R24, R29, R86 ;
    dq 0x101fc480fe2207f1 ; [control word]
    dq 0x53faff8002672372 ; IDP.4A.S8.S8 R114, R35.reuse, R38, RZ ;
    dq 0x53faff800277215a ; IDP.4A.S8.S8 R90, R33, R39.reuse, RZ ;
    dq 0x53faff8002772261 ; IDP.4A.S8.S8 R97, R34, R39.reuse, RZ ;
    dq 0x081fc000ffa007f0 ; [control word]
    dq 0x53faff8002772373 ; IDP.4A.S8.S8 R115, R35, R39, RZ ;
    dq 0xef4e100120074b20 ; LDS.U.128 R32, [R75+0x1200] ;
    dq 0x53fa928001f71856 ; IDP.4A.S8.S8 R86, R24.reuse, R31, R37 ;
    dq 0x101fc400fc200711 ; [control word]
    dq 0xef4e100040071724 ; LDS.U.128 R36, [R23+0x400] ;
    dq 0x53faa98001c71853 ; IDP.4A.S8.S8 R83, R24, R28, R83 ;
    dq 0x53faaa8001e71855 ; IDP.4A.S8.S8 R85, R24, R30.reuse, R85 ;
    dq 0x081fc440fe2607f1 ; [control word]
    dq 0x53faab8001c71957 ; IDP.4A.S8.S8 R87, R25.reuse, R28.reuse, R87 ;
    dq 0x53faac0001d71958 ; IDP.4A.S8.S8 R88, R25.reuse, R29, R88 ;
    dq 0x53faac8001e71959 ; IDP.4A.S8.S8 R89, R25.reuse, R30, R89 ;
    dq 0x081fc400fc2007f1 ; [control word]
    dq 0x53faad0001f7195a ; IDP.4A.S8.S8 R90, R25, R31, R90 ;
    dq 0x53faad8001c71a5b ; IDP.4A.S8.S8 R91, R26, R28, R91 ;
    dq 0x53faae0001c71b5c ; IDP.4A.S8.S8 R92, R27.reuse, R28, R92 ;
    dq 0x181fc440fe2607f1 ; [control word]
    dq 0x53faae8001d71a5d ; IDP.4A.S8.S8 R93, R26.reuse, R29.reuse, R93 ;
    dq 0x53faaf0001d71b5e ; IDP.4A.S8.S8 R94, R27.reuse, R29, R94 ;
    dq 0x53fab00001e71a60 ; IDP.4A.S8.S8 R96, R26.reuse, R30.reuse, R96 ;
    dq 0x001fc000fc2007f1 ; [control word]
    dq 0x53fab08001f71a61 ; IDP.4A.S8.S8 R97, R26, R31, R97 ;
    dq 0x53fab90001e71b72 ; IDP.4A.S8.S8 R114, R27, R30, R114 ;
    dq 0x53fab98001f71b73 ; IDP.4A.S8.S8 R115, R27, R31, R115 ;
    dq 0x001c44c1fe0007fd ; [control word]
    dq 0xef4e100060071718 ; LDS.U.128 R24, [R23+0x600] ;
    dq 0x53fa97000207246f ; IDP.4A.S8.S8 R111, R36.reuse, R32.reuse, R46 ;
    dq 0xef4e100130074b1c ; LDS.U.128 R28, [R75+0x1300] ;
    dq 0x001fc440fe2207f1 ; [control word]
    dq 0x53fa96800217246e ; IDP.4A.S8.S8 R110, R36.reuse, R33, R45 ;
    dq 0x53fa960002272470 ; IDP.4A.S8.S8 R112, R36.reuse, R34, R44 ;
    dq 0x53fa978002372471 ; IDP.4A.S8.S8 R113, R36, R35, R47 ;
    dq 0x001fc400fc2407f1 ; [control word]
    dq 0x53fa988002072524 ; IDP.4A.S8.S8 R36, R37, R32.reuse, R49 ;
    dq 0x53fa99000207262f ; IDP.4A.S8.S8 R47, R38, R32, R50 ;
    dq 0x53fab30002072732 ; IDP.4A.S8.S8 R50, R39, R32, R102 ;
    dq 0x001fc4c0fe2607f1 ; [control word]
    dq 0x53fa940002172528 ; IDP.4A.S8.S8 R40, R37.reuse, R33.reuse, R40 ;
    dq 0x53fa980002272530 ; IDP.4A.S8.S8 R48, R37.reuse, R34.reuse, R48 ;
    dq 0x53fa99800237252e ; IDP.4A.S8.S8 R46, R37, R35, R51 ;
    dq 0x101fc400fc2207f1 ; [control word]
    dq 0x53fa948002172629 ; IDP.4A.S8.S8 R41, R38.reuse, R33, R41 ;
    dq 0x53faaf800227262c ; IDP.4A.S8.S8 R44, R38, R34, R95 ;
    dq 0x53fab1800237262d ; IDP.4A.S8.S8 R45, R38, R35.reuse, R99 ;
    dq 0x001ff440fe2207f1 ; [control word]
    dq 0x53fa95000217272a ; IDP.4A.S8.S8 R42, R39.reuse, R33, R42 ;
    dq 0x53fab10002272731 ; IDP.4A.S8.S8 R49, R39.reuse, R34, R98 ;
    dq 0x53fa95800237272b ; IDP.4A.S8.S8 R43, R39, R35, R43 ;
    dq 0x001fc000e2460ff0 ; [control word]
    dq 0x53fa920001c71966 ; IDP.4A.S8.S8 R102, R25.reuse, R28.reuse, R36 ;
    dq 0xef4e100041071724 ; LDS.U.128 R36, [R23+0x410] ;
    dq 0x53fab78001c7185f ; IDP.4A.S8.S8 R95, R24, R28, R111 ;
    dq 0x181fc400fc2007f1 ; [control word]
    dq 0x5cb8000006672a66 ; I2F.F32.S32 R102, R102 ;
    dq 0x53fa980001e7196f ; IDP.4A.S8.S8 R111, R25, R30, R48 ;
    dq 0x53fab70001d71862 ; IDP.4A.S8.S8 R98, R24.reuse, R29.reuse, R110 ;
    dq 0x001fc880fe0607f2 ; [control word]
    dq 0x53fa988001e71b30 ; IDP.4A.S8.S8 R48, R27.reuse, R30.reuse, R49 ;
    dq 0x53fa940001d7196e ; IDP.4A.S8.S8 R110, R25, R29.reuse, R40 ;
    dq 0x5cb8000003072a30 ; I2F.F32.S32 R48, R48 ;
    dq 0x081fc000fe4407f0 ; [control word]
    dq 0x53fa948001d71a63 ; IDP.4A.S8.S8 R99, R26, R29.reuse, R41 ;
    dq 0x5cb8000006e72a6e ; I2F.F32.S32 R110, R110 ;
    dq 0x53fa950001d71b33 ; IDP.4A.S8.S8 R51, R27.reuse, R29, R42 ;
    dq 0x001cc480fe0007f1 ; [control word]
    dq 0x5cb8000006372a63 ; I2F.F32.S32 R99, R99 ;
    dq 0x53fa958001f71b31 ; IDP.4A.S8.S8 R49, R27, R31.reuse, R43 ;
    dq 0xef4e100061071728 ; LDS.U.128 R40, [R23+0x610] ;
    dq 0x101fc000fe2607f0 ; [control word]
    dq 0x53fab80001e71870 ; IDP.4A.S8.S8 R112, R24.reuse, R30.reuse, R112 ;
    dq 0x5cb8000003372a33 ; I2F.F32.S32 R51, R51 ;
    dq 0x53fab88001f71871 ; IDP.4A.S8.S8 R113, R24, R31.reuse, R113 ;
    dq 0x001d4480fe0007f1 ; [control word]
    dq 0x5cb8000003172a31 ; I2F.F32.S32 R49, R49 ;
    dq 0x53fa970001f7192e ; IDP.4A.S8.S8 R46, R25, R31.reuse, R46 ;
    dq 0x5cb8000007072a70 ; I2F.F32.S32 R112, R112 ;
    dq 0x081fc000fe2207f0 ; [control word]
    dq 0x53fa978001c71a2f ; IDP.4A.S8.S8 R47, R26.reuse, R28, R47 ;
    dq 0x5cb8000007172a71 ; I2F.F32.S32 R113, R113 ;
    dq 0x53fa960001e71a2c ; IDP.4A.S8.S8 R44, R26.reuse, R30, R44 ;
    dq 0x001fc000fc2007f1 ; [control word]
    dq 0x5cb8000002e72a2e ; I2F.F32.S32 R46, R46 ;
    dq 0x53fa968001f71a2d ; IDP.4A.S8.S8 R45, R26, R31, R45 ;
    dq 0x53fa990001c71b32 ; IDP.4A.S8.S8 R50, R27, R28, R50 ;
    dq 0x001fc4c1fe0007f2 ; [control word]
    dq 0xef4e1001c0074b18 ; LDS.U.128 R24, [R75+0x1c00] ;
    dq 0x53faa98002072475 ; IDP.4A.S8.S8 R117, R36.reuse, R32.reuse, R83 ;
    dq 0x5cb8000003272a32 ; I2F.F32.S32 R50, R50 ;
    dq 0x001fc440fe2207f1 ; [control word]
    dq 0x53faaa8002272453 ; IDP.4A.S8.S8 R83, R36.reuse, R34, R85 ;
    dq 0x53faaa0002172474 ; IDP.4A.S8.S8 R116, R36.reuse, R33, R84 ;
    dq 0x53faab0002372455 ; IDP.4A.S8.S8 R85, R36, R35, R86 ;
    dq 0x081fc4c0fe2007e1 ; [control word]
    dq 0x53faab8002072557 ; IDP.4A.S8.S8 R87, R37, R32, R87 ;
    dq 0x53faac0002172556 ; IDP.4A.S8.S8 R86, R37.reuse, R33.reuse, R88 ;
    dq 0x53faac8002272554 ; IDP.4A.S8.S8 R84, R37.reuse, R34, R89 ;
    dq 0x001fc400fe2607f1 ; [control word]
    dq 0x53faad800207265b ; IDP.4A.S8.S8 R91, R38.reuse, R32.reuse, R91 ;
    dq 0x53faae800217265d ; IDP.4A.S8.S8 R93, R38, R33, R93 ;
    dq 0x53faad0002372559 ; IDP.4A.S8.S8 R89, R37, R35, R90 ;
    dq 0x181fc440fe2007e1 ; [control word]
    dq 0x53faae0002072720 ; IDP.4A.S8.S8 R32, R39, R32, R92 ;
    dq 0x53faaf0002172721 ; IDP.4A.S8.S8 R33, R39.reuse, R33, R94 ;
    dq 0x53fab00002272676 ; IDP.4A.S8.S8 R118, R38.reuse, R34.reuse, R96 ;
    dq 0x001fc040fe2407f1 ; [control word]
    dq 0x53fab08002372677 ; IDP.4A.S8.S8 R119, R38, R35.reuse, R97 ;
    dq 0x53fab90002272772 ; IDP.4A.S8.S8 R114, R39.reuse, R34, R114 ;
    dq 0x53fab98002372773 ; IDP.4A.S8.S8 R115, R39, R35, R115 ;
    dq 0x181fc002fc400711 ; [control word]
    dq 0xef4e100180071724 ; LDS.U.128 R36, [R23+0x1800] ;
    dq 0x53faab8001c7295c ; IDP.4A.S8.S8 R92, R41, R28, R87 ;
    dq 0x53faad8001c72a60 ; IDP.4A.S8.S8 R96, R42.reuse, R28.reuse, R91 ;
    dq 0x001fc4c0fe0007f2 ; [control word]
    dq 0x5cb8000005c72a5c ; I2F.F32.S32 R92, R92 ;
    dq 0x53faba8001c7285a ; IDP.4A.S8.S8 R90, R40.reuse, R28.reuse, R117 ;
    dq 0x5cb8000006072a60 ; I2F.F32.S32 R96, R96 ;
    dq 0x081fc080fe2407f1 ; [control word]
    dq 0x53faba0001d72858 ; IDP.4A.S8.S8 R88, R40, R29.reuse, R116 ;
    dq 0x53faab0001d7295e ; IDP.4A.S8.S8 R94, R41, R29.reuse, R86 ;
    dq 0x53fa900001c72b61 ; IDP.4A.S8.S8 R97, R43.reuse, R28, R32 ;
    dq 0x001fc4c0fe000171 ; [control word]
    dq 0x5cb8000005f72a1c ; I2F.F32.S32 R28, R95 ;
    dq 0x53faae8001d72a57 ; IDP.4A.S8.S8 R87, R42.reuse, R29.reuse, R93 ;
    dq 0x5cb8000002f72a20 ; I2F.F32.S32 R32, R47 ;
    dq 0x181fc000822007f0 ; [control word]
    dq 0x53fa908001d72b5b ; IDP.4A.S8.S8 R91, R43, R29, R33 ;
    dq 0x5cb8000006272a1d ; I2F.F32.S32 R29, R98 ;
    dq 0x53faac8001f72956 ; IDP.4A.S8.S8 R86, R41.reuse, R31.reuse, R89 ;
    dq 0x001fc480fe0007f1 ; [control word]
    dq 0x5cb8000006172a61 ; I2F.F32.S32 R97, R97 ;
    dq 0x53faa98001e72853 ; IDP.4A.S8.S8 R83, R40, R30.reuse, R83 ;
    dq 0x5cb8000005772a57 ; I2F.F32.S32 R87, R87 ;
    dq 0x181fc000fe2407f0 ; [control word]
    dq 0x53faaa0001e72954 ; IDP.4A.S8.S8 R84, R41, R30.reuse, R84 ;
    dq 0x5cb8000005b72a5b ; I2F.F32.S32 R91, R91 ;
    dq 0x53fabb0001e72a59 ; IDP.4A.S8.S8 R89, R42.reuse, R30.reuse, R118 ;
    dq 0x001fc480fe0007f1 ; [control word]
    dq 0x5cb8000005672a56 ; I2F.F32.S32 R86, R86 ;
    dq 0x53faaa8001f72855 ; IDP.4A.S8.S8 R85, R40, R31.reuse, R85 ;
    dq 0x5cb8000005472a54 ; I2F.F32.S32 R84, R84 ;
    dq 0x101fc000262217f0 ; [control word]
    dq 0x53fab90001e72b5f ; IDP.4A.S8.S8 R95, R43.reuse, R30, R114 ;
    dq 0x5cb8000006f72a1e ; I2F.F32.S32 R30, R111 ;
    dq 0x53fabb8001f72a5d ; IDP.4A.S8.S8 R93, R42, R31.reuse, R119 ;
    dq 0x001ff410fe0007f1 ; [control word]
    dq 0x5cb8000005572a55 ; I2F.F32.S32 R85, R85 ;
    dq 0x53fab98001f72b62 ; IDP.4A.S8.S8 R98, R43, R31, R115 ;
    dq 0xef4e100080071728 ; LDS.U.128 R40, [R23+0x800] ;
    dq 0x101fc000fe240ff0 ; [control word]
    dq 0x5c68000002471a21 ; FMUL R33, R26, R36.reuse ;
    dq 0x5cb8000005f72a5f ; I2F.F32.S32 R95, R95 ;
    dq 0x5c6800000247181f ; FMUL R31, R24, R36.reuse ;
    dq 0x001fc480fe0007f1 ; [control word]
    dq 0x5cb8000006272a62 ; I2F.F32.S32 R98, R98 ;
    dq 0x5c68000002471922 ; FMUL R34, R25, R36.reuse ;
    dq 0x5cb8000005972a59 ; I2F.F32.S32 R89, R89 ;
    dq 0x001f8400fe2207f0 ; [control word]
    dq 0x5c68000002471b24 ; FMUL R36, R27.reuse, R36 ;
    dq 0x5cb8000005d72a5d ; I2F.F32.S32 R93, R93 ;
    dq 0x5c68000002571b23 ; FMUL R35, R27, R37 ;
    dq 0x011fc404fe2217f1 ; [control word]
    dq 0x5c68000002771a6f ; FMUL R111, R26.reuse, R39 ;
    dq 0x598025000707214a ; FFMA R74, R33, R112, R74 ;
    dq 0x5980268001c71f4d ; FFMA R77, R31, R28, R77 ;
    dq 0x001f8480fe2007f1 ; [control word]
    dq 0x5980260001d7224c ; FFMA R76, R34, R29, R76 ;
    dq 0x5c68000002571a21 ; FMUL R33, R26, R37.reuse ;
    dq 0x5c6800000257181c ; FMUL R28, R24, R37 ;
    dq 0x001fc000fe2207f0 ; [control word]
    dq 0x5c6800000257191d ; FMUL R29, R25.reuse, R37 ;
    dq 0x5cb8000002d72a25 ; I2F.F32.S32 R37, R45 ;
    dq 0x5980230007172446 ; FFMA R70, R36, R113, R70 ;
    dq 0x001fc000ffa00031 ; [control word]
    dq 0x5cb8000002c72a24 ; I2F.F32.S32 R36, R44 ;
    dq 0x5c68000002671970 ; FMUL R112, R25, R38 ;
    dq 0x5980280002e72350 ; FFMA R80, R35, R46, R80 ;
    dq 0x001f8400fe200ff1 ; [control word]
    dq 0xef4e1000a007172c ; LDS.U.128 R44, [R23+0xa00] ;
    dq 0x5980218001e72143 ; FFMA R67, R33, R30, R67 ;
    dq 0x5980228006671c45 ; FFMA R69, R28, R102, R69 ;
    dq 0x101fc400e22007f0 ; [control word]
    dq 0x5980220006e71d44 ; FFMA R68, R29, R110, R68 ;
    dq 0xef4e100140074b1c ; LDS.U.128 R28, [R75+0x1400] ;
    dq 0x5c68000002671821 ; FMUL R33, R24, R38.reuse ;
    dq 0x001fc480fe2007f1 ; [control word]
    dq 0x598027000637704e ; FFMA R78, R112, R99, R78 ;
    dq 0x5c68000002671a66 ; FMUL R102, R26, R38.reuse ;
    dq 0x5c68000002671b63 ; FMUL R99, R27, R38 ;
    dq 0x001d4800fe0007e2 ; [control word]
    dq 0x5980290003076f52 ; FFMA R82, R111, R48, R82 ;
    dq 0x598027800207214f ; FFMA R79, R33, R32, R79 ;
    dq 0xef4e100150074b20 ; LDS.U.128 R32, [R75+0x1500] ;
    dq 0x101fc400fe2017f1 ; [control word]
    dq 0x59803c8002476666 ; FFMA R102, R102, R36, R121 ;
    dq 0x59803c0002576363 ; FFMA R99, R99, R37, R120 ;
    dq 0x5c68000002771825 ; FMUL R37, R24, R39.reuse ;
    dq 0x001fc400fc8407f1 ; [control word]
    dq 0x5c68000002771924 ; FMUL R36, R25, R39.reuse ;
    dq 0x5c68000002771b27 ; FMUL R39, R27, R39 ;
    dq 0x5980320003272564 ; FFMA R100, R37, R50, R100 ;
    dq 0x001fc400fe0007f1 ; [control word]
    dq 0x5980328003372465 ; FFMA R101, R36, R51, R101 ;
    dq 0x5980288003172751 ; FFMA R81, R39, R49, R81 ;
    dq 0xef4e1000c0071730 ; LDS.U.128 R48, [R23+0xc00] ;
    dq 0x001f8440fe200ff1 ; [control word]
    dq 0x53faff8001d72826 ; IDP.4A.S8.S8 R38, R40, R29, RZ ;
    dq 0x53faff8001c72927 ; IDP.4A.S8.S8 R39, R41.reuse, R28, RZ ;
    dq 0x53faff8001f72924 ; IDP.4A.S8.S8 R36, R41, R31, RZ ;
    dq 0x001fc440fe2207f1 ; [control word]
    dq 0x53faff8001c72877 ; IDP.4A.S8.S8 R119, R40.reuse, R28, RZ ;
    dq 0x53faff8001e72875 ; IDP.4A.S8.S8 R117, R40.reuse, R30, RZ ;
    dq 0x53faff8001f72876 ; IDP.4A.S8.S8 R118, R40, R31, RZ ;
    dq 0x001f8404fe2007f1 ; [control word]
    dq 0x53faff8001d72973 ; IDP.4A.S8.S8 R115, R41, R29, RZ ;
    dq 0x53fa930002172c78 ; IDP.4A.S8.S8 R120, R44, R33, R38 ;
    dq 0x53fa938002072d74 ; IDP.4A.S8.S8 R116, R45, R32, R39 ;
    dq 0x101fc400e22007f0 ; [control word]
    dq 0x53fa920002372d71 ; IDP.4A.S8.S8 R113, R45, R35, R36 ;
    dq 0xef4e100160074b24 ; LDS.U.128 R36, [R75+0x1600] ;
    dq 0x53faff8001e72970 ; IDP.4A.S8.S8 R112, R41, R30.reuse, RZ ;
    dq 0x081fc440fe2207f1 ; [control word]
    dq 0x53faff8001c72a72 ; IDP.4A.S8.S8 R114, R42.reuse, R28, RZ ;
    dq 0x53faff8001d72a7c ; IDP.4A.S8.S8 R124, R42.reuse, R29, RZ ;
    dq 0x53faff8001e72a28 ; IDP.4A.S8.S8 R40, R42.reuse, R30, RZ ;
    dq 0x081fc400fe2007e1 ; [control word]
    dq 0x53faff8001f72a2a ; IDP.4A.S8.S8 R42, R42, R31, RZ ;
    dq 0x53faff8001c72b29 ; IDP.4A.S8.S8 R41, R43, R28, RZ ;
    dq 0x53fab98002172d73 ; IDP.4A.S8.S8 R115, R45.reuse, R33, R115 ;
    dq 0x081fc440fe2407f1 ; [control word]
    dq 0x53fab80002272d70 ; IDP.4A.S8.S8 R112, R45, R34.reuse, R112 ;
    dq 0x53fabb8002072c77 ; IDP.4A.S8.S8 R119, R44.reuse, R32, R119 ;
    dq 0x53faba8002272c75 ; IDP.4A.S8.S8 R117, R44.reuse, R34, R117 ;
    dq 0x081fc440fe2007e1 ; [control word]
    dq 0x53fabb0002372c76 ; IDP.4A.S8.S8 R118, R44, R35, R118 ;
    dq 0x53fab90002072e72 ; IDP.4A.S8.S8 R114, R46.reuse, R32, R114 ;
    dq 0x53fabe0002172e7c ; IDP.4A.S8.S8 R124, R46.reuse, R33, R124 ;
    dq 0x081fc400fe2207f1 ; [control word]
    dq 0x53fa940002272e28 ; IDP.4A.S8.S8 R40, R46.reuse, R34, R40 ;
    dq 0x53fa950002372e2e ; IDP.4A.S8.S8 R46, R46, R35, R42 ;
    dq 0x53faff8001d72b79 ; IDP.4A.S8.S8 R121, R43.reuse, R29, RZ ;
    dq 0x081fcc00fe2007e1 ; [control word]
    dq 0x53faff8001e72b6e ; IDP.4A.S8.S8 R110, R43, R30, RZ ;
    dq 0x53faff8001f72b6f ; IDP.4A.S8.S8 R111, R43, R31, RZ ;
    dq 0x53fa948002072f29 ; IDP.4A.S8.S8 R41, R47.reuse, R32, R41 ;
    dq 0x083fc400fe2207f1 ; [control word]
    dq 0x53fabc8002172f79 ; IDP.4A.S8.S8 R121, R47.reuse, R33, R121 ;
    dq 0x53fab70002272f6e ; IDP.4A.S8.S8 R110, R47, R34, R110 ;
    dq 0x53faba0002473174 ; IDP.4A.S8.S8 R116, R49.reuse, R36, R116 ;
    dq 0x101fc4c0fe2007e1 ; [control word]
    dq 0x53fab98002573173 ; IDP.4A.S8.S8 R115, R49, R37, R115 ;
    dq 0x53fab80002673170 ; IDP.4A.S8.S8 R112, R49.reuse, R38.reuse, R112 ;
    dq 0x53fab88002773171 ; IDP.4A.S8.S8 R113, R49, R39.reuse, R113 ;
    dq 0x081fc440fe2207f1 ; [control word]
    dq 0x53fabb8002473077 ; IDP.4A.S8.S8 R119, R48.reuse, R36, R119 ;
    dq 0x53fabc0002573078 ; IDP.4A.S8.S8 R120, R48.reuse, R37, R120 ;
    dq 0x53faba8002673075 ; IDP.4A.S8.S8 R117, R48.reuse, R38, R117 ;
    dq 0x181fc4c0fe2007e1 ; [control word]
    dq 0x53fabb0002773076 ; IDP.4A.S8.S8 R118, R48, R39, R118 ;
    dq 0x53fab90002473272 ; IDP.4A.S8.S8 R114, R50.reuse, R36.reuse, R114 ;
    dq 0x53fabe000257327c ; IDP.4A.S8.S8 R124, R50.reuse, R37.reuse, R124 ;
    dq 0x001fc000fe2207f1 ; [control word]
    dq 0x53fa940002673231 ; IDP.4A.S8.S8 R49, R50.reuse, R38, R40 ;
    dq 0x53fab78002372f6f ; IDP.4A.S8.S8 R111, R47, R35, R111 ;
    dq 0x53fa970002773232 ; IDP.4A.S8.S8 R50, R50, R39, R46 ;
    dq 0x001c4440fe0007f6 ; [control word]
    dq 0xef4e1000e007172c ; LDS.U.128 R44, [R23+0xe00] ;
    dq 0x53fa948002473330 ; IDP.4A.S8.S8 R48, R51.reuse, R36, R41 ;
    dq 0xef4e100170074b28 ; LDS.U.128 R40, [R75+0x1700] ;
    dq 0x001ffc40fe2007e1 ; [control word]
    dq 0x53fabc8002573379 ; IDP.4A.S8.S8 R121, R51, R37, R121 ;
    dq 0x53fab7000267336e ; IDP.4A.S8.S8 R110, R51.reuse, R38, R110 ;
    dq 0x53fab7800277336f ; IDP.4A.S8.S8 R111, R51, R39, R111 ;
    dq 0x001c48c0fe060ff2 ; [control word]
    dq 0x53fabb8002872c77 ; IDP.4A.S8.S8 R119, R44.reuse, R40.reuse, R119 ;
    dq 0x53fabc0002972c78 ; IDP.4A.S8.S8 R120, R44.reuse, R41.reuse, R120 ;
    dq 0x5cb8000007772a77 ; I2F.F32.S32 R119, R119 ;
    dq 0x001fc000e64207f0 ; [control word]
    dq 0x53faba8002a72c75 ; IDP.4A.S8.S8 R117, R44.reuse, R42, R117 ;
    dq 0x5cb8000007872a78 ; I2F.F32.S32 R120, R120 ;
    dq 0x53fabb0002b72c76 ; IDP.4A.S8.S8 R118, R44, R43, R118 ;
    dq 0x001dc8c0fe000752 ; [control word]
    dq 0x5cb8000007572a75 ; I2F.F32.S32 R117, R117 ;
    dq 0x53faba0002872d74 ; IDP.4A.S8.S8 R116, R45.reuse, R40.reuse, R116 ;
    dq 0x5cb8000007672a76 ; I2F.F32.S32 R118, R118 ;
    dq 0x081fc000f24607f0 ; [control word]
    dq 0x53fab98002972d73 ; IDP.4A.S8.S8 R115, R45.reuse, R41.reuse, R115 ;
    dq 0x5cb8000007472a74 ; I2F.F32.S32 R116, R116 ;
    dq 0x53fab80002a72d70 ; IDP.4A.S8.S8 R112, R45.reuse, R42, R112 ;
    dq 0x001c4800fe000712 ; [control word]
    dq 0x5cb8000007372a73 ; I2F.F32.S32 R115, R115 ;
    dq 0x53fab88002b72d71 ; IDP.4A.S8.S8 R113, R45, R43, R113 ;
    dq 0x5cb8000007072a70 ; I2F.F32.S32 R112, R112 ;
    dq 0x081fc000e24207f0 ; [control word]
    dq 0x53fab90002872e72 ; IDP.4A.S8.S8 R114, R46.reuse, R40, R114 ;
    dq 0x5cb8000007172a71 ; I2F.F32.S32 R113, R113 ;
    dq 0x53fabe0002972e33 ; IDP.4A.S8.S8 R51, R46.reuse, R41, R124 ;
    dq 0x001fc440fe0007f2 ; [control word]
    dq 0x5cb8000007272a72 ; I2F.F32.S32 R114, R114 ;
    dq 0x53fa988002a72e31 ; IDP.4A.S8.S8 R49, R46.reuse, R42, R49 ;
    dq 0x5cb8000003372a33 ; I2F.F32.S32 R51, R51 ;
    dq 0x081fc840fe2007e1 ; [control word]
    dq 0x53fa990002b72e32 ; IDP.4A.S8.S8 R50, R46, R43, R50 ;
    dq 0x53fa980002872f30 ; IDP.4A.S8.S8 R48, R47.reuse, R40, R48 ;
    dq 0x53fabc8002972f4b ; IDP.4A.S8.S8 R75, R47.reuse, R41, R121 ;
    dq 0x001fc000fe2207f0 ; [control word]
    dq 0x53fab70002a72f6e ; IDP.4A.S8.S8 R110, R47.reuse, R42, R110 ;
    dq 0x5cb8000004b72a4b ; I2F.F32.S32 R75, R75 ;
    dq 0x53fab78002b72f6f ; IDP.4A.S8.S8 R111, R47, R43, R111 ;
    dq 0x003fd800ffe00712 ; [control word]
    dq 0xef4e1001a007172c ; LDS.U.128 R44, [R23+0x1a00] ;
    dq 0x5cb8000006f72a6f ; I2F.F32.S32 R111, R111 ;
    dq 0x5c68000002c71879 ; FMUL R121, R24, R44 ;
    dq 0x081fd480fe2007e1 ; [control word]
    dq 0x598026800777794d ; FFMA R77, R121, R119, R77 ;
    dq 0x5c68000002c71977 ; FMUL R119, R25, R44.reuse ;
    dq 0x5c68000002e71a79 ; FMUL R121, R26.reuse, R46 ;
    dq 0x101fc400fe2017f0 ; [control word]
    dq 0x598026000787774c ; FFMA R76, R119, R120, R76 ;
    dq 0x5cb8000003272a78 ; I2F.F32.S32 R120, R50 ;
    dq 0x5c68000002c71a77 ; FMUL R119, R26, R44.reuse ;
    dq 0x011fc404fc2007f5 ; [control word]
    dq 0x5c68000002c71b2c ; FMUL R44, R27, R44 ;
    dq 0x598025000757774a ; FFMA R74, R119, R117, R74 ;
    dq 0x5980230007672c46 ; FFMA R70, R44, R118, R70 ;
    dq 0x001ff410fe2407f6 ; [control word]
    dq 0x5c68000002d7182c ; FMUL R44, R24, R45.reuse ;
    dq 0x5980228007472c45 ; FFMA R69, R44, R116, R69 ;
    dq 0x5c68000002d7192c ; FMUL R44, R25, R45 ;
    dq 0x101fc400e22007f0 ; [control word]
    dq 0x5980220007372c44 ; FFMA R68, R44, R115, R68 ;
    dq 0x5cb8000003172a73 ; I2F.F32.S32 R115, R49 ;
    dq 0x5c68000002d71a2c ; FMUL R44, R26, R45.reuse ;
    dq 0x101fc400fe2007e5 ; [control word]
    dq 0x5c68000002d71b2d ; FMUL R45, R27, R45 ;
    dq 0x5980218007072c43 ; FFMA R67, R44, R112, R67 ;
    dq 0x5c68000002e7182c ; FMUL R44, R24, R46.reuse ;
    dq 0x003fcc00fe2007f1 ; [control word]
    dq 0x5980280007172d50 ; FFMA R80, R45, R113, R80 ;
    dq 0x5c68000002e71b2d ; FMUL R45, R27, R46 ;
    dq 0x5980330007377979 ; FFMA R121, R121, R115, R102 ;
    dq 0x001c4400fe0007e1 ; [control word]
    dq 0x5980278007272c4f ; FFMA R79, R44, R114, R79 ;
    dq 0x5c68000002e7192c ; FMUL R44, R25, R46 ;
    dq 0x5cb8000003072a2e ; I2F.F32.S32 R46, R48 ;
    dq 0x001fd000e62007f0 ; [control word]
    dq 0x5980318007872d78 ; FFMA R120, R45, R120, R99 ;
    dq 0x5cb8000006e72a2d ; I2F.F32.S32 R45, R110 ;
    dq 0x5c68000002f71863 ; FMUL R99, R24, R47 ;
    dq 0x003fc0004fa007f0 ; [control word]
    dq 0x5980270003372c4e ; FFMA R78, R44, R51, R78 ;
    dq 0x5cb8000005a72a2c ; I2F.F32.S32 R44, R90 ;
    dq 0x5980320002e76364 ; FFMA R100, R99, R46, R100 ;
    dq 0x001f9480fe200751 ; [control word]
    dq 0xef4e100181071730 ; LDS.U.128 R48, [R23+0x1810] ;
    dq 0x5c68000002f7192e ; FMUL R46, R25, R47.reuse ;
    dq 0x5c68000002f71a63 ; FMUL R99, R26, R47 ;
    dq 0x001fc400fe0007f1 ; [control word]
    dq 0x5980328004b72e65 ; FFMA R101, R46, R75, R101 ;
    dq 0x5c68000002f71b2e ; FMUL R46, R27, R47 ;
    dq 0x5cb8000005872a2f ; I2F.F32.S32 R47, R88 ;
    dq 0x001ff40006a017f0 ; [control word]
    dq 0x5980290002d76352 ; FFMA R82, R99, R45, R82 ;
    dq 0x5cb8000005e72a2d ; I2F.F32.S32 R45, R94 ;
    dq 0x5980288006f72e51 ; FFMA R81, R46, R111, R81 ;
    dq 0x001f8440fe2227f1 ; [control word]
    dq 0x5c6800000327185a ; FMUL R90, R24.reuse, R50 ;
    dq 0x5c6800000307184b ; FMUL R75, R24.reuse, R48 ;
    dq 0x5c6800000317182e ; FMUL R46, R24, R49 ;
    dq 0x103fc400fe2607f1 ; [control word]
    dq 0x5c6800000317196f ; FMUL R111, R25.reuse, R49.reuse ;
    dq 0x5c68000003371863 ; FMUL R99, R24, R51 ;
    dq 0x5c68000003171a5e ; FMUL R94, R26, R49.reuse ;
    dq 0x001fc008fe2007f1 ; [control word]
    dq 0x59801a8006075a58 ; FFMA R88, R90, R96, R53 ;
    dq 0x5980210002c74b42 ; FFMA R66, R75, R44, R66 ;
    dq 0x5c68000003171b35 ; FMUL R53, R27, R49 ;
    dq 0x001fc400fc200051 ; [control word]
    dq 0x5cb8000005372a31 ; I2F.F32.S32 R49, R83 ;
    dq 0x5c6800000307192c ; FMUL R44, R25, R48 ;
    dq 0x59801b8005c72e4b ; FFMA R75, R46, R92, R55 ;
    dq 0x101fc400fe2017f1 ; [control word]
    dq 0x59801b0002d76f5c ; FFMA R92, R111, R45, R54 ;
    dq 0x59801a000617635a ; FFMA R90, R99, R97, R52 ;
    dq 0x5c68000003071a60 ; FMUL R96, R26, R48.reuse ;
    dq 0x001cc400fe0007f1 ; [control word]
    dq 0x5c68000003071b36 ; FMUL R54, R27, R48 ;
    dq 0x5980208002f72c41 ; FFMA R65, R44, R47, R65 ;
    dq 0xef4e10008107172c ; LDS.U.128 R44, [R23+0x810] ;
    dq 0x081fc4c0fe2007e1 ; [control word]
    dq 0x5c68000003271930 ; FMUL R48, R25, R50 ;
    dq 0x5c68000003271a37 ; FMUL R55, R26.reuse, R50.reuse ;
    dq 0x5c68000003271b34 ; FMUL R52, R27.reuse, R50 ;
    dq 0x003fc480fe2407f1 ; [control word]
    dq 0x5c68000003371932 ; FMUL R50, R25, R51.reuse ;
    dq 0x5c68000003371a61 ; FMUL R97, R26, R51.reuse ;
    dq 0x5c68000003371b53 ; FMUL R83, R27, R51 ;
    dq 0x001fc404fe2007e1 ; [control word]
    dq 0x5980240005773048 ; FFMA R72, R48, R87, R72 ;
    dq 0x5980248003176049 ; FFMA R73, R96, R49, R73 ;
    dq 0x5980360005475e6c ; FFMA R108, R94, R84, R108 ;
    dq 0x001fc400e22007f0 ; [control word]
    dq 0x5980238005b73247 ; FFMA R71, R50, R91, R71 ;
    dq 0xef4e1000a1071730 ; LDS.U.128 R48, [R23+0xa10] ;
    dq 0x5980340005f76168 ; FFMA R104, R97, R95, R104 ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x598036800557366d ; FFMA R109, R54, R85, R109 ;
    dq 0x598035800567356b ; FFMA R107, R53, R86, R107 ;
    dq 0x5980338006275367 ; FFMA R103, R83, R98, R103 ;
    dq 0x001d7400fe0007f1 ; [control word]
    dq 0x598035000597376a ; FFMA R106, R55, R89, R106 ;
    dq 0x5980348005d73469 ; FFMA R105, R52, R93, R105 ;
    dq 0xef4e1000c1071734 ; LDS.U.128 R52, [R23+0xc10] ;
    dq 0x101fc480fe2417f1 ; [control word]
    dq 0x53faff8001c72c5e ; IDP.4A.S8.S8 R94, R44, R28.reuse, RZ ;
    dq 0x53faff8001c72d5f ; IDP.4A.S8.S8 R95, R45, R28.reuse, RZ ;
    dq 0x53faff8001c72e57 ; IDP.4A.S8.S8 R87, R46, R28.reuse, RZ ;
    dq 0x181fc4c0fe2007e1 ; [control word]
    dq 0x53faff8001c72f55 ; IDP.4A.S8.S8 R85, R47, R28, RZ ;
    dq 0x53faff8001d72c62 ; IDP.4A.S8.S8 R98, R44.reuse, R29.reuse, RZ ;
    dq 0x53faff8001d72d5b ; IDP.4A.S8.S8 R91, R45.reuse, R29.reuse, RZ ;
    dq 0x101fc400fe2407f1 ; [control word]
    dq 0x53faff8001d72e53 ; IDP.4A.S8.S8 R83, R46, R29.reuse, RZ ;
    dq 0x53faff8001d72f56 ; IDP.4A.S8.S8 R86, R47, R29, RZ ;
    dq 0x53faff8001e72c1d ; IDP.4A.S8.S8 R29, R44, R30.reuse, RZ ;
    dq 0x081fc4c0fe2007e1 ; [control word]
    dq 0x53faff8001e72d1c ; IDP.4A.S8.S8 R28, R45, R30, RZ ;
    dq 0x53faff8001e72e54 ; IDP.4A.S8.S8 R84, R46.reuse, R30.reuse, RZ ;
    dq 0x53faff8001e72f59 ; IDP.4A.S8.S8 R89, R47.reuse, R30, RZ ;
    dq 0x101fc480fe2407f1 ; [control word]
    dq 0x53faff8001f72c1e ; IDP.4A.S8.S8 R30, R44, R31.reuse, RZ ;
    dq 0x53faff8001f72d60 ; IDP.4A.S8.S8 R96, R45, R31.reuse, RZ ;
    dq 0x53faff8001f72e2c ; IDP.4A.S8.S8 R44, R46, R31.reuse, RZ ;
    dq 0x081fc4c1fe2007e1 ; [control word]
    dq 0x53faff8001f72f5d ; IDP.4A.S8.S8 R93, R47, R31, RZ ;
    dq 0x53faaf000207302d ; IDP.4A.S8.S8 R45, R48.reuse, R32.reuse, R94 ;
    dq 0x53fab1000217302e ; IDP.4A.S8.S8 R46, R48.reuse, R33, R98 ;
    dq 0x081fc000fe2607f1 ; [control word]
    dq 0x53fa8e800227302f ; IDP.4A.S8.S8 R47, R48.reuse, R34.reuse, R29 ;
    dq 0x53fa8f000237305e ; IDP.4A.S8.S8 R94, R48, R35, R30 ;
    dq 0x53fa8e0002273130 ; IDP.4A.S8.S8 R48, R49.reuse, R34, R28 ;
    dq 0x181fc400fc200711 ; [control word]
    dq 0xef4e1000e107171c ; LDS.U.128 R28, [R23+0xe10] ;
    dq 0x53faaf800207315f ; IDP.4A.S8.S8 R95, R49, R32, R95 ;
    dq 0x53faad800217315b ; IDP.4A.S8.S8 R91, R49.reuse, R33.reuse, R91 ;
    dq 0x081fc4c0fe2007f1 ; [control word]
    dq 0x53fab00002373160 ; IDP.4A.S8.S8 R96, R49, R35, R96 ;
    dq 0x53faab8002073257 ; IDP.4A.S8.S8 R87, R50.reuse, R32.reuse, R87 ;
    dq 0x53faaa8002073355 ; IDP.4A.S8.S8 R85, R51.reuse, R32, R85 ;
    dq 0x181fc400fc2407f1 ; [control word]
    dq 0x53faa98002173253 ; IDP.4A.S8.S8 R83, R50, R33.reuse, R83 ;
    dq 0x53faab0002173356 ; IDP.4A.S8.S8 R86, R51, R33, R86 ;
    dq 0x53faaa0002273254 ; IDP.4A.S8.S8 R84, R50.reuse, R34.reuse, R84 ;
    dq 0x001fc040fe2407f1 ; [control word]
    dq 0x53fa96000237322c ; IDP.4A.S8.S8 R44, R50, R35.reuse, R44 ;
    dq 0x53faac8002273359 ; IDP.4A.S8.S8 R89, R51.reuse, R34, R89 ;
    dq 0x53faae800237335d ; IDP.4A.S8.S8 R93, R51, R35, R93 ;
    dq 0x001f8484fe200731 ; [control word]
    dq 0xef4e1001a1071720 ; LDS.U.128 R32, [R23+0x1a10] ;
    dq 0x53fa96800247342d ; IDP.4A.S8.S8 R45, R52, R36.reuse, R45 ;
    dq 0x53faaf800247355f ; IDP.4A.S8.S8 R95, R53, R36, R95 ;
    dq 0x181fc480fe2607f1 ; [control word]
    dq 0x53fa97000257342e ; IDP.4A.S8.S8 R46, R52.reuse, R37.reuse, R46 ;
    dq 0x53fa97800267342f ; IDP.4A.S8.S8 R47, R52, R38.reuse, R47 ;
    dq 0x53faad800257355b ; IDP.4A.S8.S8 R91, R53.reuse, R37.reuse, R91 ;
    dq 0x001f8440fe2007f1 ; [control word]
    dq 0x53fa980002673530 ; IDP.4A.S8.S8 R48, R53, R38, R48 ;
    dq 0x53faab8002473657 ; IDP.4A.S8.S8 R87, R54.reuse, R36, R87 ;
    dq 0x53faa98002573653 ; IDP.4A.S8.S8 R83, R54, R37, R83 ;
    dq 0x001fc480fe2607f1 ; [control word]
    dq 0x53faaa0002673654 ; IDP.4A.S8.S8 R84, R54.reuse, R38.reuse, R84 ;
    dq 0x53fa96000277362c ; IDP.4A.S8.S8 R44, R54, R39.reuse, R44 ;
    dq 0x53fab00002773560 ; IDP.4A.S8.S8 R96, R53, R39, R96 ;
    dq 0x001fc081fe4207f1 ; [control word]
    dq 0x53faaa8002473755 ; IDP.4A.S8.S8 R85, R55.reuse, R36, R85 ;
    dq 0x53fa968002871c2d ; IDP.4A.S8.S8 R45, R28, R40.reuse, R45 ;
    dq 0x53faaf8002871d5f ; IDP.4A.S8.S8 R95, R29, R40, R95 ;
    dq 0x001d4440fe000712 ; [control word]
    dq 0x5cb8000002d72a2d ; I2F.F32.S32 R45, R45 ;
    dq 0x53faab0002573756 ; IDP.4A.S8.S8 R86, R55.reuse, R37, R86 ;
    dq 0x5cb8000005f72a32 ; I2F.F32.S32 R50, R95 ;
    dq 0x001fc480fe2007e1 ; [control word]
    dq 0x53faac8002673759 ; IDP.4A.S8.S8 R89, R55, R38, R89 ;
    dq 0x53faaf000277345e ; IDP.4A.S8.S8 R94, R52, R39.reuse, R94 ;
    dq 0x53faae800277375d ; IDP.4A.S8.S8 R93, R55, R39, R93 ;
    dq 0x001fc800fe0207f2 ; [control word]
    dq 0x53fa970002971c2e ; IDP.4A.S8.S8 R46, R28.reuse, R41, R46 ;
    dq 0x53fa978002a71c2f ; IDP.4A.S8.S8 R47, R28, R42, R47 ;
    dq 0x5cb8000002e72a2e ; I2F.F32.S32 R46, R46 ;
    dq 0x001f8400fe2217f0 ; [control word]
    dq 0x5c68000002071827 ; FMUL R39, R24.reuse, R32 ;
    dq 0x5cb8000002f72a2f ; I2F.F32.S32 R47, R47 ;
    dq 0x5c68000002171831 ; FMUL R49, R24, R33 ;
    dq 0x001fc480fe0607f2 ; [control word]
    dq 0x53faad8002971d17 ; IDP.4A.S8.S8 R23, R29.reuse, R41.reuse, R91 ;
    dq 0x53fa980002a71d30 ; IDP.4A.S8.S8 R48, R29, R42.reuse, R48 ;
    dq 0x5cb8000001772a17 ; I2F.F32.S32 R23, R23 ;
    dq 0x001cc840fe0207f2 ; [control word]
    dq 0x53faab8002871e57 ; IDP.4A.S8.S8 R87, R30.reuse, R40, R87 ;
    dq 0x53faa98002971e53 ; IDP.4A.S8.S8 R83, R30.reuse, R41, R83 ;
    dq 0x5cb8000005772a57 ; I2F.F32.S32 R87, R87 ;
    dq 0x001f8800ee2207f0 ; [control word]
    dq 0x53faaa0002a71e54 ; IDP.4A.S8.S8 R84, R30.reuse, R42, R84 ;
    dq 0x5cb8000005372a53 ; I2F.F32.S32 R83, R83 ;
    dq 0x53fa960002b71e2c ; IDP.4A.S8.S8 R44, R30, R43, R44 ;
    dq 0x101fc400fe2607f0 ; [control word]
    dq 0x5c68000002271835 ; FMUL R53, R24.reuse, R34.reuse ;
    dq 0x5cb8000002c72a2c ; I2F.F32.S32 R44, R44 ;
    dq 0x5c68000002371834 ; FMUL R52, R24, R35.reuse ;
    dq 0x081fc440fe2207f1 ; [control word]
    dq 0x5c68000002071924 ; FMUL R36, R25.reuse, R32 ;
    dq 0x5c68000002171936 ; FMUL R54, R25.reuse, R33 ;
    dq 0x5c68000002271926 ; FMUL R38, R25.reuse, R34 ;
    dq 0x081fc000fe4007e1 ; [control word]
    dq 0x5c68000002371925 ; FMUL R37, R25, R35 ;
    dq 0x53fab00002b71d60 ; IDP.4A.S8.S8 R96, R29, R43, R96 ;
    dq 0x53faaa8002871f28 ; IDP.4A.S8.S8 R40, R31.reuse, R40, R85 ;
    dq 0x001fc440fe200791 ; [control word]
    dq 0x5cb8000006072a60 ; I2F.F32.S32 R96, R96 ;
    dq 0x53faab0002971f29 ; IDP.4A.S8.S8 R41, R31.reuse, R41, R86 ;
    dq 0x53faac8002a71f2a ; IDP.4A.S8.S8 R42, R31, R42, R89 ;
    dq 0x101fc400fc2207f1 ; [control word]
    dq 0x5c68000002071a1e ; FMUL R30, R26.reuse, R32 ;
    dq 0x5c68000002171a19 ; FMUL R25, R26, R33 ;
    dq 0x5c68000002271a18 ; FMUL R24, R26, R34.reuse ;
    dq 0x001fc400fe0407f1 ; [control word]
    dq 0x53faaf0002b71c1c ; IDP.4A.S8.S8 R28, R28, R43.reuse, R94 ;
    dq 0x53faae8002b71f1f ; IDP.4A.S8.S8 R31, R31, R43, R93 ;
    dq 0x5cb8000002a72a2b ; I2F.F32.S32 R43, R42 ;
    dq 0x081fc400f22207f0 ; [control word]
    dq 0x5c68000002071b20 ; FMUL R32, R27.reuse, R32 ;
    dq 0x5cb8000001c72a33 ; I2F.F32.S32 R51, R28 ;
    dq 0x5c68000002171b21 ; FMUL R33, R27.reuse, R33 ;
    dq 0x001e4480fe0007e1 ; [control word]
    dq 0x5c68000002271b22 ; FMUL R34, R27, R34 ;
    dq 0x5c68000002371b1d ; FMUL R29, R27, R35.reuse ;
    dq 0x5cb8000002872a1b ; I2F.F32.S32 R27, R40 ;
    dq 0x003fc000f22007f0 ; [control word]
    dq 0x5c68000002371a1a ; FMUL R26, R26, R35 ;
    dq 0x5cb8000003072a23 ; I2F.F32.S32 R35, R48 ;
    dq 0x5980210002d72742 ; FFMA R66, R39, R45, R66 ;
    dq 0x001d4404fe000711 ; [control word]
    dq 0x5cb8000005472a27 ; I2F.F32.S32 R39, R84 ;
    dq 0x5980258003273137 ; FFMA R55, R49, R50, R75 ;
    dq 0x5cb8000002972a32 ; I2F.F32.S32 R50, R41 ;
    dq 0x001f8400e62017f0 ; [control word]
    dq 0x59802c0005773535 ; FFMA R53, R53, R87, R88 ;
    dq 0x5cb8000001f72a28 ; I2F.F32.S32 R40, R31 ;
    dq 0x5980208002e72441 ; FFMA R65, R36, R46, R65 ;
    dq 0x001ff408fe2007f1 ; [control word]
    dq 0x59802e0001773636 ; FFMA R54, R54, R23, R92 ;
    dq 0x5980240005372648 ; FFMA R72, R38, R83, R72 ;
    dq 0x5980248002f71e49 ; FFMA R73, R30, R47, R73 ;
    dq 0x001fc400fe2087f1 ; [control word]
    dq 0x598035800607216b ; FFMA R107, R33, R96, R107 ;
    dq 0x598036800337206d ; FFMA R109, R32, R51, R109 ;
    dq 0x5980340002b71a68 ; FFMA R104, R26, R43, R104 ;
    dq 0x001fc400fe2007e1 ; [control word]
    dq 0x5980348002c72269 ; FFMA R105, R34, R44, R105 ;
    dq 0x59802d0001b73434 ; FFMA R52, R52, R27, R90 ;
    dq 0x598036000237196c ; FFMA R108, R25, R35, R108 ;
    dq 0x005fc004fe200ff1 ; [control word]
    dq 0x598035000277186a ; FFMA R106, R24, R39, R106 ;
    dq 0x5980238003272547 ; FFMA R71, R37, R50, R71 ;
    dq 0x5980338002871d67 ; FFMA R103, R29, R40, R103 ;
    dq 0x001fc000fe6007fd ; [control word]
    dq 0xe24000003705000f ; @P5 BRA 0x2660 ;
    dq 0xf0f0000034970000 ; DEPBAR.LE SB5, 0x9 ;
    dq 0x5c98078000d70017 ; MOV R23, R13 ;
    dq 0x001fd400fe000711 ; [control word]
    dq 0xf0c800000217007c ; S2R R124, SR_TID.X ;
    dq 0x5c28000001470c0c ; SHR.U32 R12, R12, R20 ;
    dq 0xe290000031800000 ; SSY 0x2638 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x3828000000441717 ; @P4 SHR.U32 R23, R23, 0x4 ;
    dq 0x0400303030370c0d ; LOP32I.AND R13, R12, 0x3030303 ;
    dq 0x5c98078000f70018 ; MOV R24, R15 ;
    dq 0x001fc000fc2007e3 ; [control word]
    dq 0x5c9807800117000f ; MOV R15, R17 ;
    dq 0x0400f0f0f0f7170c ; LOP32I.AND R12, R23, 0xf0f0f0f ;
    dq 0x5c98078001370017 ; MOV R23, R19 ;
    dq 0x101fc480fe2007f3 ; [control word]
    dq 0xf0f0000034670000 ; DEPBAR.LE SB5, 0x6 ;
    dq 0x5c28000001471010 ; SHR.U32 R16, R16, R20.reuse ;
    dq 0x5c28000001471212 ; SHR.U32 R18, R18, R20.reuse ;
    dq 0x001f8400fe2007f1 ; [control word]
    dq 0x5c28000001470e0e ; SHR.U32 R14, R14, R20 ;
    dq 0x3828000000441818 ; @P4 SHR.U32 R24, R24, 0x4 ;
    dq 0x3828000000440f0f ; @P4 SHR.U32 R15, R15, 0x4 ;
    dq 0x001f8400fe2007e1 ; [control word]
    dq 0x3828000000441717 ; @P4 SHR.U32 R23, R23, 0x4 ;
    dq 0x0400303030371011 ; LOP32I.AND R17, R16, 0x3030303 ;
    dq 0x5c18020000c70d0d ; ISCADD R13, R13, R12, 0x4 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x0400303030371213 ; LOP32I.AND R19, R18, 0x3030303 ;
    dq 0x0400303030370e0e ; LOP32I.AND R14, R14, 0x3030303 ;
    dq 0x0400f0f0f0f7180c ; LOP32I.AND R12, R24, 0xf0f0f0f ;
    dq 0x001fc400fe8007e1 ; [control word]
    dq 0x0400f0f0f0f70f10 ; LOP32I.AND R16, R15, 0xf0f0f0f ;
    dq 0x0400f0f0f0f71712 ; LOP32I.AND R18, R23, 0xf0f0f0f ;
    dq 0x5c18020000c70e0f ; ISCADD R15, R14, R12, 0x4 ;
    dq 0x001f8c00fc2007f1 ; [control word]
    dq 0x5c18020001071111 ; ISCADD R17, R17, R16, 0x4 ;
    dq 0x5c18020001271313 ; ISCADD R19, R19, R18, 0x4 ;
    dq 0x0482020202070d0c ; LOP32I.AND R12, ~R13, 0x20202020 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x0482020202070f0e ; LOP32I.AND R14, ~R15, 0x20202020 ;
    dq 0x0482020202071110 ; LOP32I.AND R16, ~R17, 0x20202020 ;
    dq 0x0482020202071312 ; LOP32I.AND R18, ~R19, 0x20202020 ;
    dq 0x001f8400fc400fe1 ; [control word]
    dq 0x0400000000377c7c ; LOP32I.AND R124, R124, 0x3 ;
    dq 0x36007f8000770c17 ; XMAD R23, R12, 0x7, RZ ;
    dq 0x36007f8000770e18 ; XMAD R24, R14, 0x7, RZ ;
    dq 0x001f8400fe2007e1 ; [control word]
    dq 0x36007f8000771019 ; XMAD R25, R16, 0x7, RZ ;
    dq 0x36007f800077121b ; XMAD R27, R18, 0x7, RZ ;
    dq 0x5b6a03800ff77c37 ; ISETP.NE.U32.AND P6, PT, R124, RZ, PT ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x04400001e007151c ; LOP32I.XOR R28, R21, 0x1e00 ;
    dq 0x36200b9000770c0c ; XMAD.PSL R12, R12.H1, 0x7, R23 ;
    dq 0x0401f1f1f1f70d0d ; LOP32I.AND R13, R13, 0x1f1f1f1f ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x36200c1000770e0e ; XMAD.PSL R14, R14.H1, 0x7, R24 ;
    dq 0x0401f1f1f1f70f0f ; LOP32I.AND R15, R15, 0x1f1f1f1f ;
    dq 0x36200c9000771010 ; XMAD.PSL R16, R16.H1, 0x7, R25 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x0401f1f1f1f71111 ; LOP32I.AND R17, R17, 0x1f1f1f1f ;
    dq 0x36200d9000771212 ; XMAD.PSL R18, R18.H1, 0x7, R27 ;
    dq 0x0401f1f1f1f71313 ; LOP32I.AND R19, R19, 0x1f1f1f1f ;
    dq 0x001fc000fc8007e1 ; [control word]
    dq 0x5c10000001c77a15 ; IADD R21, R122, R28 ;
    dq 0x5c10000000d70c17 ; IADD R23, R12, R13 ;
    dq 0x5c10000000f70e18 ; IADD R24, R14, R15 ;
    dq 0x0003d000fe0000fd ; [control word]
    dq 0xef5c000000071517 ; STS [R21], R23 ;
    dq 0x5c1000000117101a ; IADD R26, R16, R17 ;
    dq 0xef5c000020071518 ; STS [R21+0x200], R24 ;
    dq 0x001fc0001e8007f0 ; [control word]
    dq 0x5c1000000137121b ; IADD R27, R18, R19 ;
    dq 0xef5c00001007151a ; STS [R21+0x100], R26 ;
    dq 0x5c10000001c77b1e ; IADD R30, R123, R28 ;
    dq 0x0003c4001e2000f4 ; [control word]
    dq 0xef5c00003007151b ; STS [R21+0x300], R27 ;
    dq 0xef5c000100071e3c ; STS [R30+0x1000], R60 ;
    dq 0xef5c000110071e3d ; STS [R30+0x1100], R61 ;
    dq 0x043fc400e62007fd ; [control word]
    dq 0xf0f800000006000f ; @P6 SYNC ;
    dq 0xf0c800000217007c ; S2R R124, SR_TID.X ;
    dq 0x5ca8018000a70617 ; F2F.F32.F16.RZ R23, R10 ;
    dq 0x001d4400fe200711 ; [control word]
    dq 0x5cb8000000672a18 ; I2F.F32.S32 R24, R6 ;
    dq 0x5ca8018000b7061a ; F2F.F32.F16.RZ R26, R11 ;
    dq 0x5cb8000000872a1b ; I2F.F32.S32 R27, R8 ;
    dq 0x003f8400f3a00771 ; [control word]
    dq 0x5cb8000000772a19 ; I2F.F32.S32 R25, R7 ;
    dq 0x5cb8000000972a1d ; I2F.F32.S32 R29, R9 ;
    dq 0x5c68000001871718 ; FMUL R24, R23, R24 ;
    dq 0x005f8408fe2027e1 ; [control word]
    dq 0x5c68000001b71a1b ; FMUL R27, R26, R27 ;
    dq 0x5c68000001971717 ; FMUL R23, R23, R25 ;
    dq 0x3828000000277c7c ; SHR.U32 R124, R124, 0x2 ;
    dq 0x0003c400fc8087f5 ; [control word]
    dq 0x5c68000001d71a1a ; FMUL R26, R26, R29 ;
    dq 0x5c18010001c77c15 ; ISCADD R21, R124, R28, 0x2 ;
    dq 0xef5c000180071518 ; STS [R21+0x1800], R24 ;
    dq 0x0003c4001e2000f1 ; [control word]
    dq 0xef5c0001a0071517 ; STS [R21+0x1a00], R23 ;
    dq 0xef5c00019007151b ; STS [R21+0x1900], R27 ;
    dq 0xef5c0001c0071540 ; STS [R21+0x1c00], R64 ;
    dq 0x003fc000ffa000f1 ; [control word]
    dq 0xef5c0001b007151a ; STS [R21+0x1b00], R26 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x5c98078001c70015 ; MOV R21, R28 ;
    dq 0x001ff400fea007ff ; [control word]
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0xe2400ffe3187000f ; BRA 0x978 ;
    dq 0x001fc000e22007f0 ; [control word]
    dq 0x4c98078005a70000 ; MOV R0, c[0x0][0x168] ;
    dq 0xf0c8000002670018 ; S2R R24, SR_CTAID.Y ;
    dq 0x4c98078005e70003 ; MOV R3, c[0x0][0x178] ;
    dq 0x001cfc00fe0007f6 ; [control word]
    dq 0xe29000002e800000 ; SSY 0x2978 ;
    dq 0x4b44018005e70000 ; ICMP.EQ.U32 R0, R0, c[0x0][0x178], R3 ;
    dq 0xf0c8000002170017 ; S2R R23, SR_TID.X ;
    dq 0x001fd802fec00ff1 ; [control word]
    dq 0x3848000000771818 ; SHL R24, R24, 0x7 ;
    dq 0x3828000000471717 ; SHR.U32 R23, R23, 0x4 ;
    dq 0x5c18018001871702 ; ISCADD R2, R23, R24, 0x3 ;
    dq 0x041fc000ffa007ed ; [control word]
    dq 0x4b6c038005a70207 ; ISETP.GE.U32.AND P0, PT, R2, c[0x0][0x168], PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5c18010007e77f09 ; ISCADD R9, R127, R126, 0x2 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x2780 ;
    dq 0x5b6c038003f70907 ; ISETP.GE.U32.AND P0, PT, R9, R63, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x5b00010000070904 ; XMAD R4, R9, R0, R2 ;
    dq 0x5b007fa800070903 ; XMAD.MRG R3, R9, R0.H1, RZ ;
    dq 0x4b6a038005d7ff2f ; ISETP.NE.U32.AND P5, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30021800370904 ; XMAD.PSL.CBCC R4, R9.H1, R3.H1, R4 ;
    dq 0x3828000001e70403 ; SHR.U32 R3, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170305 ; IADD.X R5, R3, c[0x0][0x144] ;
    dq 0xe2400000018d000f ; @!P5 BRA 0x2770 ;
    dq 0xeed4200000070403 ; LDG.E R3, [R4] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000374d4d ; FADD R77, R77, R3 ;
    dq 0xeedc20000007044d ; STG.E [R4], R77 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec00ff0 ; [control word]
    dq 0x1c00000000170905 ; IADD32I R5, R9, 0x1 ;
    dq 0xe290000009800000 ; SSY 0x2830 ;
    dq 0x5b6c038003f70507 ; ISETP.GE.U32.AND P0, PT, R5, R63, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00010000070503 ; XMAD R3, R5, R0, R2 ;
    dq 0x5b007fa800070504 ; XMAD.MRG R4, R5, R0.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30019800470505 ; XMAD.PSL.CBCC R5, R5.H1, R4.H1, R3 ;
    dq 0x3828000001e70503 ; SHR.U32 R3, R5.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070506 ; ISCADD R6.CC, R5, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170307 ; IADD.X R7, R3, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2818 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070603 ; LDG.E R3, [R6] ;
    dq 0x5c58000000374c4c ; FADD R76, R76, R3 ;
    dq 0xeedc20000007064c ; STG.E [R6], R76 ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000270905 ; IADD32I R5, R9, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x28d8 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038003f70507 ; ISETP.GE.U32.AND P0, PT, R5, R63, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00010000070503 ; XMAD R3, R5, R0, R2 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800070504 ; XMAD.MRG R4, R5, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30019800470505 ; XMAD.PSL.CBCC R5, R5.H1, R4.H1, R3 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70503 ; SHR.U32 R3, R5.reuse, 0x1e ;
    dq 0x4c18810005070504 ; ISCADD R4.CC, R5, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170305 ; IADD.X R5, R3, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x28c0 ;
    dq 0xeed4200000070403 ; LDG.E R3, [R4] ;
    dq 0x5c58000000374a4a ; FADD R74, R74, R3 ;
    dq 0x001fd800ffa001f1 ; [control word]
    dq 0xeedc20000007044a ; STG.E [R4], R74 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000370909 ; IADD32I R9, R9, 0x3 ;
    dq 0x005f8400ffa007ed ; [control word]
    dq 0x5b6c038003f70907 ; ISETP.GE.U32.AND P0, PT, R9, R63, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00010000070904 ; XMAD R4, R9, R0, R2 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800070903 ; XMAD.MRG R3, R9, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800370904 ; XMAD.PSL.CBCC R4, R9.H1, R3.H1, R4 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70403 ; SHR.U32 R3, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170305 ; IADD.X R5, R3, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x2960 ;
    dq 0xeed4200000070403 ; LDG.E R3, [R4] ;
    dq 0x5c58000000374646 ; FADD R70, R70, R3 ;
    dq 0x001fc000ffa001f1 ; [control word]
    dq 0xeedc200000070446 ; STG.E [R4], R70 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000170203 ; IADD32I R3, R2, 0x1 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe29000002b000000 ; SSY 0x2c40 ;
    dq 0x4b6c038005a70307 ; ISETP.GE.U32.AND P0, PT, R3, c[0x0][0x168], PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001fb400fec107f0 ; [control word]
    dq 0x5c18010007e77f09 ; ISCADD R9, R127, R126, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x2a50 ;
    dq 0x5b6c038003f70907 ; ISETP.GE.U32.AND P0, PT, R9, R63, PT ;
    dq 0x003fc402fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00018000070904 ; XMAD R4, R9, R0, R3 ;
    dq 0x5b007fa800070906 ; XMAD.MRG R6, R9, R0.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800670904 ; XMAD.PSL.CBCC R4, R9.H1, R6.H1, R4 ;
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2a38 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x5c58000000674545 ; FADD R69, R69, R6 ;
    dq 0xeedc200000070445 ; STG.E [R4], R69 ;
    dq 0x001fd803fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000170905 ; IADD32I R5, R9, 0x1 ;
    dq 0xe290000009800000 ; SSY 0x2af8 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038003f70507 ; ISETP.GE.U32.AND P0, PT, R5, R63, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00018000070506 ; XMAD R6, R5, R0, R3 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800070504 ; XMAD.MRG R4, R5, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30031800470506 ; XMAD.PSL.CBCC R6, R5.H1, R4.H1, R6 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70604 ; SHR.U32 R4, R6.reuse, 0x1e ;
    dq 0x4c18810005070606 ; ISCADD R6.CC, R6, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170407 ; IADD.X R7, R4, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x2ae0 ;
    dq 0xeed4200000070605 ; LDG.E R5, [R6] ;
    dq 0x5c58000000574444 ; FADD R68, R68, R5 ;
    dq 0x001fc000ffa000f1 ; [control word]
    dq 0xeedc200000070644 ; STG.E [R6], R68 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000270905 ; IADD32I R5, R9, 0x2 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x2ba0 ;
    dq 0x5b6c038003f70507 ; ISETP.GE.U32.AND P0, PT, R5, R63, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9401fe2007e1 ; [control word]
    dq 0x5b00018000070504 ; XMAD R4, R5, R0, R3 ;
    dq 0x5b007fa800070506 ; XMAD.MRG R6, R5, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30021800670504 ; XMAD.PSL.CBCC R4, R5.H1, R6.H1, R4 ;
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2b90 ;
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000674343 ; FADD R67, R67, R6 ;
    dq 0xeedc200000070443 ; STG.E [R4], R67 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0x1c00000000370909 ; IADD32I R9, R9, 0x3 ;
    dq 0x5b6c038003f70907 ; ISETP.GE.U32.AND P0, PT, R9, R63, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe200fe1 ; [control word]
    dq 0x5b00018000070906 ; XMAD R6, R9, R0, R3 ;
    dq 0x5b007fa800070903 ; XMAD.MRG R3, R9, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30031800370906 ; XMAD.PSL.CBCC R6, R9.H1, R3.H1, R6 ;
    dq 0x3828000001e70603 ; SHR.U32 R3, R6.reuse, 0x1e ;
    dq 0x4c18810005070606 ; ISCADD R6.CC, R6, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170307 ; IADD.X R7, R3, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2c30 ;
    dq 0xeed4200000070603 ; LDG.E R3, [R6] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000375050 ; FADD R80, R80, R3 ;
    dq 0xeedc200000070650 ; STG.E [R6], R80 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec007f0 ; [control word]
    dq 0x1c00000000270203 ; IADD32I R3, R2, 0x2 ;
    dq 0xe29000002b800000 ; SSY 0x2f10 ;
    dq 0x4b6c038005a70307 ; ISETP.GE.U32.AND P0, PT, R3, c[0x0][0x168], PT ;
    dq 0x001fd820fe0007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5c18010007e77f09 ; ISCADD R9, R127, R126, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x2d18 ;
    dq 0x007f8400ffa007ed ; [control word]
    dq 0x5b6c038003f70907 ; ISETP.GE.U32.AND P0, PT, R9, R63, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00018000070904 ; XMAD R4, R9, R0, R3 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800070906 ; XMAD.MRG R6, R9, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800670904 ; XMAD.PSL.CBCC R4, R9.H1, R6.H1, R4 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x2d00 ;
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x5c58000000674f4f ; FADD R79, R79, R6 ;
    dq 0x007fc000ffa000f1 ; [control word]
    dq 0xeedc20000007044f ; STG.E [R4], R79 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000170905 ; IADD32I R5, R9, 0x1 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x2dc0 ;
    dq 0x5b6c038003f70507 ; ISETP.GE.U32.AND P0, PT, R5, R63, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x5b00018000070504 ; XMAD R4, R5, R0, R3 ;
    dq 0x5b007fa800070506 ; XMAD.MRG R6, R5, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30021800670504 ; XMAD.PSL.CBCC R4, R5.H1, R6.H1, R4 ;
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2db0 ;
    dq 0xeed4200000070407 ; LDG.E R7, [R4] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000774e4e ; FADD R78, R78, R7 ;
    dq 0xeedc20000007044e ; STG.E [R4], R78 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec00ff0 ; [control word]
    dq 0x1c00000000270905 ; IADD32I R5, R9, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x2e70 ;
    dq 0x5b6c038003f70507 ; ISETP.GE.U32.AND P0, PT, R5, R63, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00018000070504 ; XMAD R4, R5, R0, R3 ;
    dq 0x5b007fa800070506 ; XMAD.MRG R6, R5, R0.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800670504 ; XMAD.PSL.CBCC R4, R5.H1, R6.H1, R4 ;
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2e58 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x5c58000000677979 ; FADD R121, R121, R6 ;
    dq 0xeedc200000070479 ; STG.E [R4], R121 ;
    dq 0x001fb400fec007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000370909 ; IADD32I R9, R9, 0x3 ;
    dq 0x5b6c038003f70907 ; ISETP.GE.U32.AND P0, PT, R9, R63, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00018000070906 ; XMAD R6, R9, R0, R3 ;
    dq 0x5b007fa800070903 ; XMAD.MRG R3, R9, R0.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30031800370906 ; XMAD.PSL.CBCC R6, R9.H1, R3.H1, R6 ;
    dq 0x3828000001e70603 ; SHR.U32 R3, R6.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070606 ; ISCADD R6.CC, R6, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170307 ; IADD.X R7, R3, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2ef8 ;
    dq 0x0007c420fec007b2 ; [control word]
    dq 0xeed4200000070603 ; LDG.E R3, [R6] ;
    dq 0x5c58000000377878 ; FADD R120, R120, R3 ;
    dq 0xeedc200000070678 ; STG.E [R6], R120 ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000370203 ; IADD32I R3, R2, 0x3 ;
    dq 0xe29000002b800000 ; SSY 0x31d8 ;
    dq 0x041fc000ffa007ed ; [control word]
    dq 0x4b6c038005a70307 ; ISETP.GE.U32.AND P0, PT, R3, c[0x0][0x168], PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5c18010007e77f09 ; ISCADD R9, R127, R126, 0x2 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x2fe0 ;
    dq 0x5b6c038003f70907 ; ISETP.GE.U32.AND P0, PT, R9, R63, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe201fe1 ; [control word]
    dq 0x5b00018000070906 ; XMAD R6, R9, R0, R3 ;
    dq 0x5b007fa800070904 ; XMAD.MRG R4, R9, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30031800470906 ; XMAD.PSL.CBCC R6, R9.H1, R4.H1, R6 ;
    dq 0x3828000001e70604 ; SHR.U32 R4, R6.reuse, 0x1e ;
    dq 0x4c18810005070606 ; ISCADD R6.CC, R6, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170407 ; IADD.X R7, R4, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x2fd0 ;
    dq 0xeed4200000070605 ; LDG.E R5, [R6] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000576464 ; FADD R100, R100, R5 ;
    dq 0xeedc200000070664 ; STG.E [R6], R100 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec01ff0 ; [control word]
    dq 0x1c00000000170905 ; IADD32I R5, R9, 0x1 ;
    dq 0xe290000009800000 ; SSY 0x3090 ;
    dq 0x5b6c038003f70507 ; ISETP.GE.U32.AND P0, PT, R5, R63, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00018000070504 ; XMAD R4, R5, R0, R3 ;
    dq 0x5b007fa800070506 ; XMAD.MRG R6, R5, R0.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800670504 ; XMAD.PSL.CBCC R4, R5.H1, R6.H1, R4 ;
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x3078 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x5c58000000676565 ; FADD R101, R101, R6 ;
    dq 0xeedc200000070465 ; STG.E [R4], R101 ;
    dq 0x001fd801fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000270905 ; IADD32I R5, R9, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x3138 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038003f70507 ; ISETP.GE.U32.AND P0, PT, R5, R63, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00018000070504 ; XMAD R4, R5, R0, R3 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800070506 ; XMAD.MRG R6, R5, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800670504 ; XMAD.PSL.CBCC R4, R5.H1, R6.H1, R4 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x3120 ;
    dq 0xeed4200000070407 ; LDG.E R7, [R4] ;
    dq 0x5c58000000775252 ; FADD R82, R82, R7 ;
    dq 0x001fd800ffa000f1 ; [control word]
    dq 0xeedc200000070452 ; STG.E [R4], R82 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000370909 ; IADD32I R9, R9, 0x3 ;
    dq 0x003f8400ffa007ed ; [control word]
    dq 0x5b6c038003f70907 ; ISETP.GE.U32.AND P0, PT, R9, R63, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00018000070904 ; XMAD R4, R9, R0, R3 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800070903 ; XMAD.MRG R3, R9, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800370904 ; XMAD.PSL.CBCC R4, R9.H1, R3.H1, R4 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70403 ; SHR.U32 R3, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170305 ; IADD.X R5, R3, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x31c0 ;
    dq 0xeed4200000070403 ; LDG.E R3, [R4] ;
    dq 0x5c58000000375151 ; FADD R81, R81, R3 ;
    dq 0x001fc000ffa000f1 ; [control word]
    dq 0xeedc200000070451 ; STG.E [R4], R81 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000470203 ; IADD32I R3, R2, 0x4 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe29000002b000000 ; SSY 0x34a0 ;
    dq 0x4b6c038005a70307 ; ISETP.GE.U32.AND P0, PT, R3, c[0x0][0x168], PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001fb400fec107f0 ; [control word]
    dq 0x5c18010007e77f09 ; ISCADD R9, R127, R126, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x32b0 ;
    dq 0x5b6c038003f70907 ; ISETP.GE.U32.AND P0, PT, R9, R63, PT ;
    dq 0x001fc403fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00018000070904 ; XMAD R4, R9, R0, R3 ;
    dq 0x5b007fa800070906 ; XMAD.MRG R6, R9, R0.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800670904 ; XMAD.PSL.CBCC R4, R9.H1, R6.H1, R4 ;
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x3298 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070407 ; LDG.E R7, [R4] ;
    dq 0x5c58000000774242 ; FADD R66, R66, R7 ;
    dq 0xeedc200000070442 ; STG.E [R4], R66 ;
    dq 0x001fd803fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000170905 ; IADD32I R5, R9, 0x1 ;
    dq 0xe290000009800000 ; SSY 0x3358 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038003f70507 ; ISETP.GE.U32.AND P0, PT, R5, R63, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00018000070504 ; XMAD R4, R5, R0, R3 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800070506 ; XMAD.MRG R6, R5, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800670504 ; XMAD.PSL.CBCC R4, R5.H1, R6.H1, R4 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x3340 ;
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x5c58000000674141 ; FADD R65, R65, R6 ;
    dq 0x003fc000ffa000f1 ; [control word]
    dq 0xeedc200000070441 ; STG.E [R4], R65 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000270905 ; IADD32I R5, R9, 0x2 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x3400 ;
    dq 0x5b6c038003f70507 ; ISETP.GE.U32.AND P0, PT, R5, R63, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x5b00018000070504 ; XMAD R4, R5, R0, R3 ;
    dq 0x5b007fa800070506 ; XMAD.MRG R6, R5, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30021800670504 ; XMAD.PSL.CBCC R4, R5.H1, R6.H1, R4 ;
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x33f0 ;
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000674949 ; FADD R73, R73, R6 ;
    dq 0xeedc200000070449 ; STG.E [R4], R73 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0x1c00000000370909 ; IADD32I R9, R9, 0x3 ;
    dq 0x5b6c038003f70907 ; ISETP.GE.U32.AND P0, PT, R9, R63, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe200fe1 ; [control word]
    dq 0x5b00018000070904 ; XMAD R4, R9, R0, R3 ;
    dq 0x5b007fa800070903 ; XMAD.MRG R3, R9, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30021800370904 ; XMAD.PSL.CBCC R4, R9.H1, R3.H1, R4 ;
    dq 0x3828000001e70403 ; SHR.U32 R3, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170305 ; IADD.X R5, R3, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x3490 ;
    dq 0xeed4200000070403 ; LDG.E R3, [R4] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000376d6d ; FADD R109, R109, R3 ;
    dq 0xeedc20000007046d ; STG.E [R4], R109 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec007f0 ; [control word]
    dq 0x1c00000000570203 ; IADD32I R3, R2, 0x5 ;
    dq 0xe29000002b800000 ; SSY 0x3770 ;
    dq 0x4b6c038005a70307 ; ISETP.GE.U32.AND P0, PT, R3, c[0x0][0x168], PT ;
    dq 0x001fd820fe0007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5c18010007e77f09 ; ISCADD R9, R127, R126, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x3578 ;
    dq 0x007f8400ffa007ed ; [control word]
    dq 0x5b6c038003f70907 ; ISETP.GE.U32.AND P0, PT, R9, R63, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00018000070904 ; XMAD R4, R9, R0, R3 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800070906 ; XMAD.MRG R6, R9, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800670904 ; XMAD.PSL.CBCC R4, R9.H1, R6.H1, R4 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x3560 ;
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x5c58000000673737 ; FADD R55, R55, R6 ;
    dq 0x007fc000ffa000f1 ; [control word]
    dq 0xeedc200000070437 ; STG.E [R4], R55 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000170905 ; IADD32I R5, R9, 0x1 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x3620 ;
    dq 0x5b6c038003f70507 ; ISETP.GE.U32.AND P0, PT, R5, R63, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x5b00018000070504 ; XMAD R4, R5, R0, R3 ;
    dq 0x5b007fa800070506 ; XMAD.MRG R6, R5, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30021800670504 ; XMAD.PSL.CBCC R4, R5.H1, R6.H1, R4 ;
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x3610 ;
    dq 0xeed4200000070407 ; LDG.E R7, [R4] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000773636 ; FADD R54, R54, R7 ;
    dq 0xeedc200000070436 ; STG.E [R4], R54 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec00ff0 ; [control word]
    dq 0x1c00000000270905 ; IADD32I R5, R9, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x36d0 ;
    dq 0x5b6c038003f70507 ; ISETP.GE.U32.AND P0, PT, R5, R63, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00018000070506 ; XMAD R6, R5, R0, R3 ;
    dq 0x5b007fa800070504 ; XMAD.MRG R4, R5, R0.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30031800470506 ; XMAD.PSL.CBCC R6, R5.H1, R4.H1, R6 ;
    dq 0x3828000001e70604 ; SHR.U32 R4, R6.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070606 ; ISCADD R6.CC, R6, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170407 ; IADD.X R7, R4, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x36b8 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070605 ; LDG.E R5, [R6] ;
    dq 0x5c58000000576c6c ; FADD R108, R108, R5 ;
    dq 0xeedc20000007066c ; STG.E [R6], R108 ;
    dq 0x001fb400fec007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000370909 ; IADD32I R9, R9, 0x3 ;
    dq 0x5b6c038003f70907 ; ISETP.GE.U32.AND P0, PT, R9, R63, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00018000070904 ; XMAD R4, R9, R0, R3 ;
    dq 0x5b007fa800070903 ; XMAD.MRG R3, R9, R0.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800370904 ; XMAD.PSL.CBCC R4, R9.H1, R3.H1, R4 ;
    dq 0x3828000001e70403 ; SHR.U32 R3, R4.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170305 ; IADD.X R5, R3, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x3758 ;
    dq 0x0007c420fec00fb2 ; [control word]
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x5c58000000676b6b ; FADD R107, R107, R6 ;
    dq 0xeedc20000007046b ; STG.E [R4], R107 ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000670203 ; IADD32I R3, R2, 0x6 ;
    dq 0xe29000002b800000 ; SSY 0x3a38 ;
    dq 0x041fc000ffa007ed ; [control word]
    dq 0x4b6c038005a70307 ; ISETP.GE.U32.AND P0, PT, R3, c[0x0][0x168], PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5c18010007e77f09 ; ISCADD R9, R127, R126, 0x2 ;
    dq 0x001ff400fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x3840 ;
    dq 0x5b6c038003f70907 ; ISETP.GE.U32.AND P0, PT, R9, R63, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe201fe1 ; [control word]
    dq 0x5b00018000070904 ; XMAD R4, R9, R0, R3 ;
    dq 0x5b007fa800070906 ; XMAD.MRG R6, R9, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30021800670904 ; XMAD.PSL.CBCC R4, R9.H1, R6.H1, R4 ;
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x3830 ;
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000673535 ; FADD R53, R53, R6 ;
    dq 0xeedc200000070435 ; STG.E [R4], R53 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec01ff0 ; [control word]
    dq 0x1c00000000170905 ; IADD32I R5, R9, 0x1 ;
    dq 0xe290000009800000 ; SSY 0x38f0 ;
    dq 0x5b6c038003f70507 ; ISETP.GE.U32.AND P0, PT, R5, R63, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00018000070506 ; XMAD R6, R5, R0, R3 ;
    dq 0x5b007fa800070504 ; XMAD.MRG R4, R5, R0.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30031800470506 ; XMAD.PSL.CBCC R6, R5.H1, R4.H1, R6 ;
    dq 0x3828000001e70604 ; SHR.U32 R4, R6.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070606 ; ISCADD R6.CC, R6, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170407 ; IADD.X R7, R4, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x38d8 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070605 ; LDG.E R5, [R6] ;
    dq 0x5c58000000574848 ; FADD R72, R72, R5 ;
    dq 0xeedc200000070648 ; STG.E [R6], R72 ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000270905 ; IADD32I R5, R9, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x3998 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038003f70507 ; ISETP.GE.U32.AND P0, PT, R5, R63, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00018000070504 ; XMAD R4, R5, R0, R3 ;
    dq 0x001fd800fca00ff1 ; [control word]
    dq 0x5b007fa800070506 ; XMAD.MRG R6, R5, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800670504 ; XMAD.PSL.CBCC R4, R5.H1, R6.H1, R4 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70405 ; SHR.U32 R5, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x3980 ;
    dq 0xeed4200000070407 ; LDG.E R7, [R4] ;
    dq 0x5c58000000776a6a ; FADD R106, R106, R7 ;
    dq 0x001fd800ffa000f1 ; [control word]
    dq 0xeedc20000007046a ; STG.E [R4], R106 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000370909 ; IADD32I R9, R9, 0x3 ;
    dq 0x003f8400ffa007ed ; [control word]
    dq 0x5b6c038003f70907 ; ISETP.GE.U32.AND P0, PT, R9, R63, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00018000070904 ; XMAD R4, R9, R0, R3 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800070903 ; XMAD.MRG R3, R9, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30021800370904 ; XMAD.PSL.CBCC R4, R9.H1, R3.H1, R4 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70403 ; SHR.U32 R3, R4.reuse, 0x1e ;
    dq 0x4c18810005070404 ; ISCADD R4.CC, R4, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170305 ; IADD.X R5, R3, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x3a20 ;
    dq 0xeed4200000070403 ; LDG.E R3, [R4] ;
    dq 0x5c58000000376969 ; FADD R105, R105, R3 ;
    dq 0x007fd800ffa000f1 ; [control word]
    dq 0xeedc200000070469 ; STG.E [R4], R105 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000770205 ; IADD32I R5, R2, 0x7 ;
    dq 0x001fc000ffa007ed ; [control word]
    dq 0x4b6c038005a70507 ; ISETP.GE.U32.AND P0, PT, R5, c[0x0][0x168], PT ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x5c18010007e77f7e ; ISCADD R126, R127, R126, 0x2 ;
    dq 0x001ff420fda007f6 ; [control word]
    dq 0xe290000009000000 ; SSY 0x3b00 ;
    dq 0x5b6c038003f77e07 ; ISETP.GE.U32.AND P0, PT, R126, R63, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x5b00028000077e02 ; XMAD R2, R126, R0, R5 ;
    dq 0x5b007fa800077e03 ; XMAD.MRG R3, R126, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x5b30011800377e02 ; XMAD.PSL.CBCC R2, R126.H1, R3.H1, R2 ;
    dq 0x3828000001e70203 ; SHR.U32 R3, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x001ec800fec007f0 ; [control word]
    dq 0x4c10080005170303 ; IADD.X R3, R3, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x3af0 ;
    dq 0xeed4200000070206 ; LDG.E R6, [R2] ;
    dq 0x001ff4001e2107f6 ; [control word]
    dq 0x5c58000000673434 ; FADD R52, R52, R6 ;
    dq 0xeedc200000070234 ; STG.E [R2], R52 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb400fec00ff0 ; [control word]
    dq 0x1c00000000177e03 ; IADD32I R3, R126, 0x1 ;
    dq 0xe290000009800000 ; SSY 0x3bb0 ;
    dq 0x5b6c038003f70307 ; ISETP.GE.U32.AND P0, PT, R3, R63, PT ;
    dq 0x001fc400fc2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00028000070302 ; XMAD R2, R3, R0, R5 ;
    dq 0x5b007fa800070304 ; XMAD.MRG R4, R3, R0.H1, RZ ;
    dq 0x081fc400fec007e5 ; [control word]
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30011800470302 ; XMAD.PSL.CBCC R2, R3.H1, R4.H1, R2 ;
    dq 0x3828000001e70203 ; SHR.U32 R3, R2.reuse, 0x1e ;
    dq 0x001fd800fe0007e6 ; [control word]
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170303 ; IADD.X R3, R3, c[0x0][0x144] ;
    dq 0xe24000000189000f ; @!P1 BRA 0x3b98 ;
    dq 0x0003c420fec007b2 ; [control word]
    dq 0xeed4200000070204 ; LDG.E R4, [R2] ;
    dq 0x5c58000000474747 ; FADD R71, R71, R4 ;
    dq 0xeedc200000070247 ; STG.E [R2], R71 ;
    dq 0x001fd801fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000277e03 ; IADD32I R3, R126, 0x2 ;
    dq 0xe290000009800000 ; SSY 0x3c58 ;
    dq 0x001f8400ffa007ed ; [control word]
    dq 0x5b6c038003f70307 ; ISETP.GE.U32.AND P0, PT, R3, R63, PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5b00028000070302 ; XMAD R2, R3, R0, R5 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800070304 ; XMAD.MRG R4, R3, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30011800470302 ; XMAD.PSL.CBCC R2, R3.H1, R4.H1, R2 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70203 ; SHR.U32 R3, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170303 ; IADD.X R3, R3, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x3c40 ;
    dq 0xeed4200000070206 ; LDG.E R6, [R2] ;
    dq 0x5c58000000676868 ; FADD R104, R104, R6 ;
    dq 0x001fd800ffa000f1 ; [control word]
    dq 0xeedc200000070268 ; STG.E [R2], R104 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000377e7e ; IADD32I R126, R126, 0x3 ;
    dq 0x003f8400ffa007ed ; [control word]
    dq 0x5b6c038003f77e07 ; ISETP.GE.U32.AND P0, PT, R126, R63, PT ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x5b00028000077e02 ; XMAD R2, R126, R0, R5 ;
    dq 0x001fd800fca007f1 ; [control word]
    dq 0x5b007fa800077e00 ; XMAD.MRG R0, R126, R0.H1, RZ ;
    dq 0x4b6a038005d7ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x174], PT ;
    dq 0x5b30011800077e02 ; XMAD.PSL.CBCC R2, R126.H1, R0.H1, R2 ;
    dq 0x001fc000fcc207f1 ; [control word]
    dq 0x3828000001e70200 ; SHR.U32 R0, R2.reuse, 0x1e ;
    dq 0x4c18810005070202 ; ISCADD R2.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170003 ; IADD.X R3, R0, c[0x0][0x144] ;
    dq 0x041fd800f64007f6 ; [control word]
    dq 0xe24000000109000f ; @!P1 BRA 0x3ce0 ;
    dq 0xeed4200000070200 ; LDG.E R0, [R2] ;
    dq 0x5c58000000076767 ; FADD R103, R103, R0 ;
    dq 0x001f9c00fde007f1 ; [control word]
    dq 0xeedc200000070267 ; STG.E [R2], R103 ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001f8000ffe007ff ; [control word]
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x3d10 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
