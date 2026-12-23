; ============================================================================
; k_attn_gate_256_stripes.inc - SM61 SASS for k_attn_gate_256_stripes (48 regs, 4128B smem, 2176B)
; ============================================================================
align 256
k_attn_gate_256_stripes_sm61:
    dq 0x001c4400fe0007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x4c98078005a70002 ; MOV R2, c[0x0][0x168] ;
    dq 0xf0c8000002670023 ; S2R R35, SR_CTAID.Y ;
    dq 0x001fc000fe4007f0 ; [control word]
    dq 0x4c98078005b70003 ; MOV R3, c[0x0][0x16c] ;
    dq 0xe290000050000000 ; SSY 0x538 ;
    dq 0x010ff8000007f026 ; MOV32I R38, 0xff800000 ;
    dq 0x001d4400fe0001b1 ; [control word]
    dq 0xeed4200000470202 ; LDG.E R2, [R2+0x4] ;
    dq 0x5c9807800ff70010 ; MOV R16, RZ ;
    dq 0xf0c8000002570015 ; S2R R21, SR_CTAID.X ;
    dq 0x001fc000ee2007f0 ; [control word]
    dq 0x5c9807800ff70011 ; MOV R17, RZ ;
    dq 0xf0c800000217001f ; S2R R31, SR_TID.X ;
    dq 0x5c9807800ff70012 ; MOV R18, RZ ;
    dq 0x009fc401fc20079d ; [control word]
    dq 0xf0c8000002770020 ; S2R R32, SR_CTAID.Z ;
    dq 0x4f107f8005c72300 ; XMAD.MRG R0, R35, c[0x0] [0x170].H1, RZ ;
    dq 0x4e000a8005c72321 ; XMAD R33, R35, c[0x0] [0x170], R21 ;
    dq 0x001fc400fc8047e1 ; [control word]
    dq 0x3828000000571f22 ; SHR.U32 R34, R31, 0x5 ;
    dq 0x0400000001f71f14 ; LOP32I.AND R20, R31, 0x1f ;
    dq 0x5b30109800072321 ; XMAD.PSL.CBCC R33, R35.H1, R0.H1, R33 ;
    dq 0x005fc480fec087f5 ; [control word]
    dq 0x5c1801000227201e ; ISCADD R30, R32, R34, 0x2 ;
    dq 0x5c18030001472100 ; ISCADD R0, R33, R20.reuse, 0x6 ;
    dq 0x3848000000270003 ; SHL R3, R0, 0x2 ;
    dq 0x001f8400fc2007f1 ; [control word]
    dq 0x5b6a03800ff71407 ; ISETP.NE.U32.AND P0, PT, R20, RZ, PT ;
    dq 0x5c18030001472224 ; ISCADD R36, R34, R20, 0x6 ;
    dq 0x5c9807800ff70000 ; MOV R0, RZ ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5c9807800ff70013 ; MOV R19, RZ ;
    dq 0x5c9807800ff7000c ; MOV R12, RZ ;
    dq 0x5c9807800ff7000d ; MOV R13, RZ ;
    dq 0x001f9000fe2007e1 ; [control word]
    dq 0x5c9807800ff7000e ; MOV R14, RZ ;
    dq 0x5c9807800ff7000f ; MOV R15, RZ ;
    dq 0x3848000000472424 ; SHL R36, R36, 0x4 ;
    dq 0x001fb000fe2107f6 ; [control word]
    dq 0x5c10000002370223 ; IADD R35, R2, R35 ;
    dq 0x5b68038002371e0f ; ISETP.GT.U32.AND P1, PT, R30, R35, PT ;
    dq 0x4bd7810005070302 ; LEA R2.CC, R3, c[0x0][0x140], 0x2 ;
    dq 0x001fc000fec007f0 ; [control word]
    dq 0x1a177f8005170303 ; LEA.HI.X R3, R3, c[0x0][0x144], RZ, 0x2 ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x4c28000005e71515 ; SHR.U32 R21, R21, c[0x0][0x178] ;
    dq 0x0002c400fe0007b6 ; [control word]
    dq 0xeed6200000070208 ; LDG.E.128 R8, [R2] ;
    dq 0x5c18030001471515 ; ISCADD R21, R21, R20, 0x6 ;
    dq 0xeed6200020070204 ; LDG.E.128 R4, [R2+0x200] ;
    dq 0x001fc440fec007f5 ; [control word]
    dq 0x4c98078005d70025 ; MOV R37, c[0x0][0x174] ;
    dq 0x3848000000271514 ; SHL R20, R21.reuse, 0x2 ;
    dq 0x5bd7010001471515 ; LEA R21, R21, R20, 0x2 ;
    dq 0x001f9800fc2007e6 ; [control word]
    dq 0x3848000000972514 ; SHL R20, R37, 0x9 ;
    dq 0x5b000a8001471e15 ; XMAD R21, R30, R20, R21 ;
    dq 0x5b007fa801471e18 ; XMAD.MRG R24, R30, R20.H1, RZ ;
    dq 0x001f8401fcc007e6 ; [control word]
    dq 0x5b300a9801871e18 ; XMAD.PSL.CBCC R24, R30.H1, R24.H1, R21 ;
    dq 0x4c10800005271802 ; IADD R2.CC, R24, c[0x0][0x148] ;
    dq 0x4c1008000537ff03 ; IADD.X R3, RZ, c[0x0][0x14c] ;
    dq 0x001f9800fca007f1 ; [control word]
    dq 0x4c10800005471818 ; IADD R24.CC, R24, c[0x0][0x150] ;
    dq 0x3848000000e72525 ; SHL R37, R37, 0xe ;
    dq 0x4c1008000557ff19 ; IADD.X R25, RZ, c[0x0][0x154] ;
    dq 0x001fc000f6c007f0 ; [control word]
    dq 0x1c00000002071e1e ; IADD32I R30, R30, 0x20 ;
    dq 0xeed5200000070214 ; LDG.E.64 R20, [R2] ;
    dq 0x5b68038002371e0f ; ISETP.GT.U32.AND P1, PT, R30, R35, PT ;
    dq 0x0006c400f62000b1 ; [control word]
    dq 0xeed5200010070216 ; LDG.E.64 R22, [R2+0x100] ;
    dq 0xeed520000007181a ; LDG.E.64 R26, [R24] ;
    dq 0xeed520001007181c ; LDG.E.64 R28, [R24+0x100] ;
    dq 0x005fd800fc200ff6 ; [control word]
    dq 0x5c10800000272502 ; IADD R2.CC, R37, R2 ;
    dq 0x5c1008000037ff03 ; IADD.X R3, RZ, R3 ;
    dq 0x5c10800001872518 ; IADD R24.CC, R37, R24 ;
    dq 0x001cc420e22007f7 ; [control word]
    dq 0x5c1008000197ff19 ; IADD.X R25, RZ, R25 ;
    dq 0x5ca8018001470627 ; F2F.F32.F16.RZ R39, R20 ;
    dq 0x5ca8038001470628 ; F2F.F32.F16.RZ R40, R20.H1 ;
    dq 0x001e4400ee200751 ; [control word]
    dq 0x5ca8018001570629 ; F2F.F32.F16.RZ R41, R21 ;
    dq 0x5ca803800157062a ; F2F.F32.F16.RZ R42, R21.H1 ;
    dq 0x5ca801800167062b ; F2F.F32.F16.RZ R43, R22 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5ca8038001b7062d ; F2F.F32.F16.RZ R45, R27.H1 ;
    dq 0x5ca8038001c7062c ; F2F.F32.F16.RZ R44, R28.H1 ;
    dq 0x5ca8038001d7062f ; F2F.F32.F16.RZ R47, R29.H1 ;
    dq 0x001c7402fe000fe6 ; [control word]
    dq 0x5c68000002770827 ; FMUL R39, R8, R39 ;
    dq 0x5980138002870927 ; FFMA R39, R9, R40, R39 ;
    dq 0x5ca8038001670628 ; F2F.F32.F16.RZ R40, R22.H1 ;
    dq 0x011fd800e6c027f0 ; [control word]
    dq 0x5980138002970a29 ; FFMA R41, R10, R41, R39 ;
    dq 0x5ca8018001770627 ; F2F.F32.F16.RZ R39, R23 ;
    dq 0x5980148002a70b29 ; FFMA R41, R11, R42, R41 ;
    dq 0x003fc000eac087f0 ; [control word]
    dq 0x5980148002b7042b ; FFMA R43, R4, R43, R41 ;
    dq 0x5ca8038001770629 ; F2F.F32.F16.RZ R41, R23.H1 ;
    dq 0x5980158002870528 ; FFMA R40, R5, R40, R43 ;
    dq 0x009fd002fcc007f6 ; [control word]
    dq 0x5ca8038001a7062b ; F2F.F32.F16.RZ R43, R26.H1 ;
    dq 0x5980140002770628 ; FFMA R40, R6, R39, R40 ;
    dq 0x5980140002970728 ; FFMA R40, R7, R41, R40 ;
    dq 0x001fd001fe00071f ; [control word]
    dq 0xef17007cf1072815 ; SHFL.BFLY PT, R21, R40, 0x10, 0x1f ;
    dq 0x5c58000001572815 ; FADD R21, R40, R21 ;
    dq 0x5ca8018001c70628 ; F2F.F32.F16.RZ R40, R28 ;
    dq 0x001c7c01fe80071f ; [control word]
    dq 0xef17007cf0871514 ; SHFL.BFLY PT, R20, R21, 0x8, 0x1f ;
    dq 0x5c58000001471516 ; FADD R22, R21, R20 ;
    dq 0xef17007cf0471614 ; SHFL.BFLY PT, R20, R22, 0x4, 0x1f ;
    dq 0x003fd000e3e00ff4 ; [control word]
    dq 0x5c58000001471627 ; FADD R39, R22, R20 ;
    dq 0xef17007cf0272714 ; SHFL.BFLY PT, R20, R39, 0x2, 0x1f ;
    dq 0x5c58000001472717 ; FADD R23, R39, R20 ;
    dq 0x001fd801fe00071f ; [control word]
    dq 0xef17007cf0171714 ; SHFL.BFLY PT, R20, R23, 0x1, 0x1f ;
    dq 0x5c58000001471714 ; FADD R20, R23, R20 ;
    dq 0x5ca8018001a70617 ; F2F.F32.F16.RZ R23, R26 ;
    dq 0x001fc440fec007e6 ; [control word]
    dq 0x4c68000005f71429 ; FMUL R41, R20, c[0x0][0x17c] ;
    dq 0x5c60078002672914 ; FMNMX R20, R41.reuse, R38, !PT ;
    dq 0x5c59000002671426 ; FADD R38, -R20, R38 ;
    dq 0x001fd400fe2007f5 ; [control word]
    dq 0x5c58200001472929 ; FADD R41, R41, -R20 ;
    dq 0x1e03fb8aa3b72626 ; FMUL32I R38, R38, 1.4426950216293334961 ;
    dq 0x1e03fb8aa3b72929 ; FMUL32I R41, R41, 1.4426950216293334961 ;
    dq 0x001c4400fe0007e2 ; [control word]
    dq 0x5c90008002670015 ; RRO.EX2 R21, R38 ;
    dq 0x5c98078001470026 ; MOV R38, R20 ;
    dq 0x5080000000271515 ; MUFU.EX2 R21, R21 ;
    dq 0x001cf400fe4007f0 ; [control word]
    dq 0x5c90008002970016 ; RRO.EX2 R22, R41 ;
    dq 0x5ca8018001d70629 ; F2F.F32.F16.RZ R41, R29 ;
    dq 0x5080000000271616 ; MUFU.EX2 R22, R22 ;
    dq 0x081fc400e2220ff0 ; [control word]
    dq 0x5c68000001271527 ; FMUL R39, R21.reuse, R18 ;
    dq 0x5ca8018001b70612 ; F2F.F32.F16.RZ R18, R27 ;
    dq 0x5c68000001071510 ; FMUL R16, R21.reuse, R16 ;
    dq 0x081fc400fc2207f1 ; [control word]
    dq 0x5c68000001171511 ; FMUL R17, R21.reuse, R17 ;
    dq 0x5c68000001371513 ; FMUL R19, R21, R19 ;
    dq 0x5c68000000c7150c ; FMUL R12, R21.reuse, R12 ;
    dq 0x085fc440fe2207f1 ; [control word]
    dq 0x5c68000000d7150d ; FMUL R13, R21.reuse, R13 ;
    dq 0x5c68000000e7150e ; FMUL R14, R21.reuse, R14 ;
    dq 0x59800b0000071500 ; FFMA R0, R21.reuse, R0, R22 ;
    dq 0x081fc400fc2007f1 ; [control word]
    dq 0x5c68000000f71515 ; FMUL R21, R21, R15 ;
    dq 0x5980080001771610 ; FFMA R16, R22, R23, R16 ;
    dq 0x5980088002b71611 ; FFMA R17, R22.reuse, R43, R17 ;
    dq 0x083fc440fe2207f1 ; [control word]
    dq 0x5980098002d71613 ; FFMA R19, R22.reuse, R45, R19 ;
    dq 0x598006000287160c ; FFMA R12, R22.reuse, R40, R12 ;
    dq 0x5980138001271612 ; FFMA R18, R22.reuse, R18, R39 ;
    dq 0x001fc000fc2207f1 ; [control word]
    dq 0x5980068002c7160d ; FFMA R13, R22.reuse, R44, R13 ;
    dq 0x598007000297160e ; FFMA R14, R22, R41, R14 ;
    dq 0x59800a8002f7160f ; FFMA R15, R22, R47, R21 ;
    dq 0x001fc400ffa007fd ; [control word]
    dq 0xe2400fffcf09000f ; @!P1 BRA 0x220 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0xe290000003800000 ; SSY 0x578 ;
    dq 0x0003c400fc8007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x3848000000272203 ; SHL R3, R34, 0x2 ;
    dq 0xef5c000000070326 ; STS [R3], R38 ;
    dq 0x001fc000ffa000f1 ; [control word]
    dq 0xef5c000001070300 ; STS [R3+0x10], R0 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x3848000000271f17 ; SHL R23, R31, 0x2 ;
    dq 0x001fc400fe0007f1 ; [control word]
    dq 0xef5e000002072410 ; STS.128 [R36+0x20], R16 ;
    dq 0x5c18018002072120 ; ISCADD R32, R33, R32, 0x3 ;
    dq 0xe290000029800000 ; SSY 0x838 ;
    dq 0x001fc000fec007f0 ; [control word]
    dq 0x010000004207f016 ; MOV32I R22, 0x420 ;
    dq 0xef5e00002207240c ; STS.128 [R36+0x220], R12 ;
    dq 0x5b007f8801672015 ; XMAD R21, R32, R22.H1, RZ ;
    dq 0x001fc000fea007ff ; [control word]
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x5b207f8801672016 ; XMAD R22, R32.H1, R22.H1, RZ ;
    dq 0x001d4400fe000731 ; [control word]
    dq 0xef4e10000007ff08 ; LDS.U.128 R8, [RZ] ;
    dq 0x5b6a03800ff71f07 ; ISETP.NE.U32.AND P0, PT, R31, RZ, PT ;
    dq 0xef4e10000107ff04 ; LDS.U.128 R4, [0x10] ;
    dq 0x081fc000e2221ff0 ; [control word]
    dq 0x5c60078000970800 ; FMNMX R0, R8.reuse, R9, !PT ;
    dq 0xef4c100002071714 ; LDS.U.32 R20, [R23+0x20] ;
    dq 0x5c60078000b70a02 ; FMNMX R2, R10.reuse, R11, !PT ;
    dq 0x001dd800fe000736 ; [control word]
    dq 0xef4c10002207170f ; LDS.U.32 R15, [R23+0x220] ;
    dq 0x5c60078000270000 ; FMNMX R0, R0, R2, !PT ;
    dq 0xef4c10004207170d ; LDS.U.32 R13, [R23+0x420] ;
    dq 0x201fc000f22807f0 ; [control word]
    dq 0x5c58200000070808 ; FADD R8, R8, -R0.reuse ;
    dq 0xef4c100062071711 ; LDS.U.32 R17, [R23+0x620] ;
    dq 0x5c58200000070909 ; FADD R9, R9, -R0.reuse ;
    dq 0x001c4400fe000715 ; [control word]
    dq 0xef4c10008207170e ; LDS.U.32 R14, [R23+0x820] ;
    dq 0x1e03fb8aa3b70808 ; FMUL32I R8, R8, 1.4426950216293334961 ;
    dq 0xef4c1000a2071712 ; LDS.U.32 R18, [R23+0xa20] ;
    dq 0x001fc000022007f0 ; [control word]
    dq 0x5c58200000070a0a ; FADD R10, R10, -R0 ;
    dq 0xef4c1000c207170c ; LDS.U.32 R12, [R23+0xc20] ;
    dq 0x1e03fb8aa3b70909 ; FMUL32I R9, R9, 1.4426950216293334961 ;
    dq 0x001d4400fc400034 ; [control word]
    dq 0xef4c1000e2071713 ; LDS.U.32 R19, [R23+0xe20] ;
    dq 0x5c90008000870002 ; RRO.EX2 R2, R8 ;
    dq 0x5080000000270202 ; MUFU.EX2 R2, R2 ;
    dq 0x001f8800fe2007e1 ; [control word]
    dq 0x5c58200000070b0b ; FADD R11, R11, -R0 ;
    dq 0x1e03fb8aa3b70a0a ; FMUL32I R10, R10, 1.4426950216293334961 ;
    dq 0x5c90008000970003 ; RRO.EX2 R3, R9 ;
    dq 0x001fc400fc200711 ; [control word]
    dq 0x5080000000270303 ; MUFU.EX2 R3, R3 ;
    dq 0x36007f8042072009 ; XMAD R9, R32, 0x420, RZ ;
    dq 0x1e03fb8aa3b70b0b ; FMUL32I R11, R11, 1.4426950216293334961 ;
    dq 0x009f8400ee2007e2 ; [control word]
    dq 0x5c90008000a70008 ; RRO.EX2 R8, R10 ;
    dq 0x5080000000270808 ; MUFU.EX2 R8, R8 ;
    dq 0x5ba402000ff70202 ; FCMP R2, R2, RZ, R4 ;
    dq 0x001fc000fc4007f1 ; [control word]
    dq 0x362004904207200a ; XMAD.PSL R10, R32.H1, 0x420, R9 ;
    dq 0x5c90008000b70018 ; RRO.EX2 R24, R11 ;
    dq 0x362804804207200b ; XMAD.CHI R11, R32.H1, 0x420, R9 ;
    dq 0x001f8401fc200751 ; [control word]
    dq 0x5080000000271809 ; MUFU.EX2 R9, R24 ;
    dq 0x5ba402800ff70303 ; FCMP R3, R3, RZ, R5 ;
    dq 0x5c68000000270404 ; FMUL R4, R4, R2 ;
    dq 0x001fc402fc2007e1 ; [control word]
    dq 0x5c68000001470214 ; FMUL R20, R2, R20 ;
    dq 0x5c68000000f70210 ; FMUL R16, R2, R15 ;
    dq 0x4c10800006070a02 ; IADD R2.CC, R10, c[0x0][0x180] ;
    dq 0x011f8400fe2007e2 ; [control word]
    dq 0x5cc00b2001570b0b ; IADD3.RS R11, R11, R21, R22 ;
    dq 0x5980020000370505 ; FFMA R5, R5, R3, R4 ;
    dq 0x5ba403000ff70808 ; FCMP R8, R8, RZ, R6 ;
    dq 0x001fc410fc2007e1 ; [control word]
    dq 0x59800a0000d7030d ; FFMA R13, R3, R13, R20 ;
    dq 0x5980080001170311 ; FFMA R17, R3, R17, R16 ;
    dq 0x4c10080006170b03 ; IADD.X R3, R11, c[0x0][0x184] ;
    dq 0x009f8400fe2007e2 ; [control word]
    dq 0x5bd7810000271f04 ; LEA R4.CC, R31, R2, 0x2 ;
    dq 0x5980028000870606 ; FFMA R6, R6, R8, R5 ;
    dq 0x5ba403800ff70909 ; FCMP R9, R9, RZ, R7 ;
    dq 0x001f8c00fe2007e1 ; [control word]
    dq 0x5980068000e7080e ; FFMA R14, R8, R14, R13 ;
    dq 0x5980088001270812 ; FFMA R18, R8, R18, R17 ;
    dq 0x5bdf7fc020371f05 ; LEA.HI.X R5, R31, R3, RZ, 0x2 ;
    dq 0x0003c400fec007f0 ; [control word]
    dq 0x5980030000970707 ; FFMA R7, R7, R9, R6 ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0xeedc200040070200 ; STG.E [R2+0x400], R0 ;
    dq 0x081fc800ffa000f1 ; [control word]
    dq 0xeedc200040470207 ; STG.E [R2+0x404], R7 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x5980070000c7090e ; FFMA R14, R9.reuse, R12, R14 ;
    dq 0x001fc400fe4007f0 ; [control word]
    dq 0x5980090001370912 ; FFMA R18, R9, R19, R18 ;
    dq 0xeedc20000007040e ; STG.E [R4], R14 ;
    dq 0xeedc200020070412 ; STG.E [R4+0x200], R18 ;
    dq 0x001f8000ffe007ff ; [control word]
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x870 ;
    dq 0x50b0000000070f00 ; NOP;
