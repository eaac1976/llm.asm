; ============================================================================
; k_attn_gate_256_half.inc - SM61 SASS for k_attn_gate_256_half (48 regs, 4128B smem, 2304B)
; ============================================================================
align 256
k_attn_gate_256_half_sm61:
    dq 0x001c4400fe0007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x4c98078005a70002 ; MOV R2, c[0x0][0x168] ;
    dq 0xf0c8000002670025 ; S2R R37, SR_CTAID.Y ;
    dq 0x001fc000fe4007f0 ; [control word]
    dq 0x4c98078005b70003 ; MOV R3, c[0x0][0x16c] ;
    dq 0xe290000053800000 ; SSY 0x570 ;
    dq 0x010ff8000007f028 ; MOV32I R40, 0xff800000 ;
    dq 0x001cc400fe0007b1 ; [control word]
    dq 0xeed4200000470202 ; LDG.E R2, [R2+0x4] ;
    dq 0x5c9807800ff70004 ; MOV R4, RZ ;
    dq 0xf0c8000002570016 ; S2R R22, SR_CTAID.X ;
    dq 0x003f8400ebe007f0 ; [control word]
    dq 0x5c9807800ff70005 ; MOV R5, RZ ;
    dq 0xf0c8000002170021 ; S2R R33, SR_TID.X ;
    dq 0x4f107f8005c72500 ; XMAD.MRG R0, R37, c[0x0] [0x170].H1, RZ ;
    dq 0x001fd804fca017e1 ; [control word]
    dq 0x4e000b0005c72522 ; XMAD R34, R37, c[0x0] [0x170], R22 ;
    dq 0x0400000001f72118 ; LOP32I.AND R24, R33, 0x1f ;
    dq 0x5b30111800072522 ; XMAD.PSL.CBCC R34, R37.H1, R0.H1, R34 ;
    dq 0x001fd800fea007f1 ; [control word]
    dq 0x5c18030001872207 ; ISCADD R7, R34, R24, 0x6 ;
    dq 0x3828000000572123 ; SHR.U32 R35, R33, 0x5 ;
    dq 0x3848000000270707 ; SHL R7, R7, 0x2 ;
    dq 0x001fd000fc2007f1 ; [control word]
    dq 0x4bd7810005070714 ; LEA R20.CC, R7, c[0x0][0x140], 0x2 ;
    dq 0x5b6a03800ff71807 ; ISETP.NE.U32.AND P0, PT, R24, RZ, PT ;
    dq 0x5c18030001872324 ; ISCADD R36, R35, R24, 0x6 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x1a177f8005170715 ; LEA.HI.X R21, R7, c[0x0][0x144], RZ, 0x2 ;
    dq 0x5c9807800ff70000 ; MOV R0, RZ ;
    dq 0x5c9807800ff70006 ; MOV R6, RZ ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5c9807800ff70007 ; MOV R7, RZ ;
    dq 0x5c9807800ff70008 ; MOV R8, RZ ;
    dq 0x5c9807800ff70009 ; MOV R9, RZ ;
    dq 0x001f8400fc2007f1 ; [control word]
    dq 0x5c9807800ff7000a ; MOV R10, RZ ;
    dq 0x3848000000472424 ; SHL R36, R36, 0x4 ;
    dq 0x5c9807800ff7000b ; MOV R11, RZ ;
    dq 0x001f8400fea107f1 ; [control word]
    dq 0x5c10000002570225 ; IADD R37, R2, R37 ;
    dq 0x3818048010072202 ; ISCADD R2, R34, 0x100, 0x9 ;
    dq 0x5b6803800257230f ; ISETP.GT.U32.AND P1, PT, R35, R37, PT ;
    dq 0x001fc040fec007f6 ; [control word]
    dq 0x5c10000002170203 ; IADD R3, R2, R33 ;
    dq 0x4bd7810005670302 ; LEA R2.CC, R3.reuse, c[0x0][0x158], 0x2 ;
    dq 0x1a177f8005770303 ; LEA.HI.X R3, R3, c[0x0][0x15c], RZ, 0x2 ;
    dq 0x001ed800fe0007f6 ; [control word]
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x4c28000005e71616 ; SHR.U32 R22, R22, c[0x0][0x178] ;
    dq 0xeed620000007140c ; LDG.E.128 R12, [R20] ;
    dq 0x001fd400162007f0 ; [control word]
    dq 0x5c18030001871617 ; ISCADD R23, R22, R24, 0x6 ;
    dq 0xeed6200020071410 ; LDG.E.128 R16, [R20+0x200] ;
    dq 0x4c98078005d70027 ; MOV R39, c[0x0][0x174] ;
    dq 0x001fc400fea007e1 ; [control word]
    dq 0x3848000000271716 ; SHL R22, R23, 0x2 ;
    dq 0x5c98078002370020 ; MOV R32, R35 ;
    dq 0x5bd7010001671717 ; LEA R23, R23, R22, 0x2 ;
    dq 0x001f9800fc2007e6 ; [control word]
    dq 0x3848000000972716 ; SHL R22, R39, 0x9 ;
    dq 0x5b000b8001672017 ; XMAD R23, R32, R22, R23 ;
    dq 0x5b007fa80167201a ; XMAD.MRG R26, R32, R22.H1, RZ ;
    dq 0x001f8401fcc007e6 ; [control word]
    dq 0x5b300b9801a7201a ; XMAD.PSL.CBCC R26, R32.H1, R26.H1, R23 ;
    dq 0x4c10800005271a14 ; IADD R20.CC, R26, c[0x0][0x148] ;
    dq 0x4c1008000537ff15 ; IADD.X R21, RZ, c[0x0][0x14c] ;
    dq 0x001f9800fca007f1 ; [control word]
    dq 0x4c10800005471a1a ; IADD R26.CC, R26, c[0x0][0x150] ;
    dq 0x3848000000b72727 ; SHL R39, R39, 0xb ;
    dq 0x4c1008000557ff1b ; IADD.X R27, RZ, c[0x0][0x154] ;
    dq 0x001fc000f6c007f0 ; [control word]
    dq 0x1c00000000472020 ; IADD32I R32, R32, 0x4 ;
    dq 0xeed5200000071416 ; LDG.E.64 R22, [R20] ;
    dq 0x5b6803800257200f ; ISETP.GT.U32.AND P1, PT, R32, R37, PT ;
    dq 0x0006c400fe2000b1 ; [control word]
    dq 0xeed5200010071418 ; LDG.E.64 R24, [R20+0x100] ;
    dq 0xeed5200010071a1e ; LDG.E.64 R30, [R26+0x100] ;
    dq 0xeed5200000071a1c ; LDG.E.64 R28, [R26] ;
    dq 0x005fd800fc200ff6 ; [control word]
    dq 0x5c10800001472714 ; IADD R20.CC, R39, R20 ;
    dq 0x5c1008000157ff15 ; IADD.X R21, RZ, R21 ;
    dq 0x5c10800001a7271a ; IADD R26.CC, R39, R26 ;
    dq 0x001c4400fe6007f7 ; [control word]
    dq 0x5c10080001b7ff1b ; IADD.X R27, RZ, R27 ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x5ca8018001670626 ; F2F.F32.F16.RZ R38, R22 ;
    dq 0x001df400ea200731 ; [control word]
    dq 0x5ca803800167062b ; F2F.F32.F16.RZ R43, R22.H1 ;
    dq 0x5ca8018001770629 ; F2F.F32.F16.RZ R41, R23 ;
    dq 0x5ca803800177062a ; F2F.F32.F16.RZ R42, R23.H1 ;
    dq 0x001fcc00fe600ff0 ; [control word]
    dq 0x5c68000002670c26 ; FMUL R38, R12, R38 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x5ca801800197062c ; F2F.F32.F16.RZ R44, R25 ;
    dq 0x009fc000e2c017f0 ; [control word]
    dq 0x5980130002b70d2b ; FFMA R43, R13, R43, R38 ;
    dq 0x5ca8018001870626 ; F2F.F32.F16.RZ R38, R24 ;
    dq 0x5980158002970e29 ; FFMA R41, R14, R41, R43 ;
    dq 0x001d5808fe000736 ; [control word]
    dq 0x5ca803800187062b ; F2F.F32.F16.RZ R43, R24.H1 ;
    dq 0x5980148002a70f29 ; FFMA R41, R15, R42, R41 ;
    dq 0x5ca8038001970616 ; F2F.F32.F16.RZ R22, R25.H1 ;
    dq 0x005fc020fec00ff0 ; [control word]
    dq 0x5980148002671026 ; FFMA R38, R16, R38, R41 ;
    dq 0x5ca8018001d7062f ; F2F.F32.F16.RZ R47, R29 ;
    dq 0x5980130002b7112b ; FFMA R43, R17, R43, R38 ;
    dq 0x001fd800fe0007f6 ; [control word]
    dq 0x5ca8038001d7062e ; F2F.F32.F16.RZ R46, R29.H1 ;
    dq 0x5980158002c7122c ; FFMA R44, R18, R44, R43 ;
    dq 0x5ca8018001f7062b ; F2F.F32.F16.RZ R43, R31 ;
    dq 0x001c7c00fe8027f0 ; [control word]
    dq 0x5980160001671316 ; FFMA R22, R19, R22, R44 ;
    dq 0x5ca8038001e7062c ; F2F.F32.F16.RZ R44, R30.H1 ;
    dq 0xef17007cf1071617 ; SHFL.BFLY PT, R23, R22, 0x10, 0x1f ;
    dq 0x003fd000e3e00fe4 ; [control word]
    dq 0x5c58000001771617 ; FADD R23, R22, R23 ;
    dq 0xef17007cf0871726 ; SHFL.BFLY PT, R38, R23, 0x8, 0x1f ;
    dq 0x5c58000002671726 ; FADD R38, R23, R38 ;
    dq 0x001fd001fe00071f ; [control word]
    dq 0xef17007cf0472618 ; SHFL.BFLY PT, R24, R38, 0x4, 0x1f ;
    dq 0x5c58000001872618 ; FADD R24, R38, R24 ;
    dq 0x5ca8018001c70626 ; F2F.F32.F16.RZ R38, R28 ;
    dq 0x001c7c01fe80071f ; [control word]
    dq 0xef17007cf0271829 ; SHFL.BFLY PT, R41, R24, 0x2, 0x1f ;
    dq 0x5c58000002971829 ; FADD R41, R24, R41 ;
    dq 0xef17007cf017292a ; SHFL.BFLY PT, R42, R41, 0x1, 0x1f ;
    dq 0x001fc000fec00ff0 ; [control word]
    dq 0x5c58000002a7292a ; FADD R42, R41, R42 ;
    dq 0x5ca8038001f70629 ; F2F.F32.F16.RZ R41, R31.H1 ;
    dq 0x4c68000005f72a19 ; FMUL R25, R42, c[0x0][0x17c] ;
    dq 0x001fc400fcc007f6 ; [control word]
    dq 0x5ca8038001c7062a ; F2F.F32.F16.RZ R42, R28.H1 ;
    dq 0x5c60078002871916 ; FMNMX R22, R25, R40, !PT ;
    dq 0x5c59000002871628 ; FADD R40, -R22, R40 ;
    dq 0x001fd400fe2007f5 ; [control word]
    dq 0x5c58200001671919 ; FADD R25, R25, -R22 ;
    dq 0x1e03fb8aa3b72828 ; FMUL32I R40, R40, 1.4426950216293334961 ;
    dq 0x1e03fb8aa3b71919 ; FMUL32I R25, R25, 1.4426950216293334961 ;
    dq 0x001fc000fe4007f0 ; [control word]
    dq 0x5c90008002870017 ; RRO.EX2 R23, R40 ;
    dq 0x5ca8018001e70628 ; F2F.F32.F16.RZ R40, R30 ;
    dq 0x5c90008001970019 ; RRO.EX2 R25, R25 ;
    dq 0x003f8400e7a00712 ; [control word]
    dq 0x5080000000271717 ; MUFU.EX2 R23, R23 ;
    dq 0x5080000000271919 ; MUFU.EX2 R25, R25 ;
    dq 0x5c68000000871708 ; FMUL R8, R23, R8 ;
    dq 0x081fc440fe2207f1 ; [control word]
    dq 0x5c68000000471704 ; FMUL R4, R23.reuse, R4 ;
    dq 0x5c68000000571718 ; FMUL R24, R23.reuse, R5 ;
    dq 0x5c68000000671706 ; FMUL R6, R23.reuse, R6 ;
    dq 0x001f8440fe2207f1 ; [control word]
    dq 0x5c68000000771707 ; FMUL R7, R23.reuse, R7 ;
    dq 0x5c68000000971709 ; FMUL R9, R23.reuse, R9 ;
    dq 0x5c68000000a7170a ; FMUL R10, R23, R10 ;
    dq 0x001fc442fe2207f1 ; [control word]
    dq 0x5c68000000b7170b ; FMUL R11, R23.reuse, R11 ;
    dq 0x5980040002871908 ; FFMA R8, R25.reuse, R40, R8 ;
    dq 0x59800c8000071700 ; FFMA R0, R23, R0, R25 ;
    dq 0x001f8440fe2207f1 ; [control word]
    dq 0x5980020002671904 ; FFMA R4, R25.reuse, R38, R4 ;
    dq 0x59800c0002a71905 ; FFMA R5, R25.reuse, R42, R24 ;
    dq 0x5980030002f71906 ; FFMA R6, R25, R47, R6 ;
    dq 0x081fc440fe2207f1 ; [control word]
    dq 0x5980038002e71907 ; FFMA R7, R25.reuse, R46, R7 ;
    dq 0x5980048002c71909 ; FFMA R9, R25.reuse, R44, R9 ;
    dq 0x5980050002b7190a ; FFMA R10, R25.reuse, R43, R10 ;
    dq 0x001ff400fe0007f1 ; [control word]
    dq 0x598005800297190b ; FFMA R11, R25, R41, R11 ;
    dq 0x5c98078001670028 ; MOV R40, R22 ;
    dq 0xe2400fffce09000f ; @!P1 BRA 0x240 ;
    dq 0x001ff400fe2007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0xe290000003800000 ; SSY 0x5b0 ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x0003c4001e2007e4 ; [control word]
    dq 0x3848000000272323 ; SHL R35, R35, 0x2 ;
    dq 0xef5c000000072328 ; STS [R35], R40 ;
    dq 0xef5c000001072300 ; STS [R35+0x10], R0 ;
    dq 0x001fc400fe2007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0xef5e000002072404 ; STS.128 [R36+0x20], R4 ;
    dq 0xef5e000022072408 ; STS.128 [R36+0x220], R8 ;
    dq 0x001ec400fea007ff ; [control word]
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0xeed4200000070214 ; LDG.E R20, [R2] ;
    dq 0x005fc400e7e008b1 ; [control word]
    dq 0xeed4200020070200 ; LDG.E R0, [R2+0x200] ;
    dq 0xef4e10000007ff0c ; LDS.U.128 R12, [RZ] ;
    dq 0x5c60078000d70c10 ; FMNMX R16, R12, R13, !PT ;
    dq 0x001cd800fe0007e6 ; [control word]
    dq 0x5c60078000f70e11 ; FMNMX R17, R14, R15, !PT ;
    dq 0x5c60078001171015 ; FMNMX R21, R16, R17, !PT ;
    dq 0xef4e10000107ff10 ; LDS.U.128 R16, [0x10] ;
    dq 0x001f8400fca007e1 ; [control word]
    dq 0x5c58200001570c0c ; FADD R12, R12, -R21 ;
    dq 0x5c58200001570d0d ; FADD R13, R13, -R21 ;
    dq 0x1e03fb8aa3b70c0c ; FMUL32I R12, R12, 1.4426950216293334961 ;
    dq 0x003f8800fe8007e1 ; [control word]
    dq 0x5c58200001570e0e ; FADD R14, R14, -R21 ;
    dq 0x1e03fb8aa3b70d0d ; FMUL32I R13, R13, 1.4426950216293334961 ;
    dq 0x5c90008000c70002 ; RRO.EX2 R2, R12 ;
    dq 0x001f8800fe200731 ; [control word]
    dq 0x5080000000270202 ; MUFU.EX2 R2, R2 ;
    dq 0x5c58200001570f0f ; FADD R15, R15, -R21 ;
    dq 0x5c90008000d7000d ; RRO.EX2 R13, R13 ;
    dq 0x001fcc00e26007f0 ; [control word]
    dq 0x1e03fb8aa3b70e0e ; FMUL32I R14, R14, 1.4426950216293334961 ;
    dq 0x5080000000270d03 ; MUFU.EX2 R3, R13 ;
    dq 0x1e03fb8aa3b70f0f ; FMUL32I R15, R15, 1.4426950216293334961 ;
    dq 0x005fc400ea2007e2 ; [control word]
    dq 0x5c90008000e7000e ; RRO.EX2 R14, R14 ;
    dq 0x5080000000270e04 ; MUFU.EX2 R4, R14 ;
    dq 0x5ba408000ff70205 ; FCMP R5, R2, RZ, R16 ;
    dq 0x003f8800e62007e2 ; [control word]
    dq 0x5c90008000f7000f ; RRO.EX2 R15, R15 ;
    dq 0x5080000000270f02 ; MUFU.EX2 R2, R15 ;
    dq 0x5ba408800ff70303 ; FCMP R3, R3, RZ, R17 ;
    dq 0x001fc000fca007f1 ; [control word]
    dq 0x5c68000000571010 ; FMUL R16, R16, R5 ;
    dq 0x3848000000272106 ; SHL R6, R33, 0x2 ;
    dq 0x5980080000371111 ; FFMA R17, R17, R3, R16 ;
    dq 0x001d4404fe000711 ; [control word]
    dq 0xef4c100002070607 ; LDS.U.32 R7, [R6+0x20] ;
    dq 0x5ba409000ff70404 ; FCMP R4, R4, RZ, R18 ;
    dq 0xef4c10002207060b ; LDS.U.32 R11, [R6+0x220] ;
    dq 0x001fc000e6a017f0 ; [control word]
    dq 0x5ba409800ff70202 ; FCMP R2, R2, RZ, R19 ;
    dq 0xef4c100042070609 ; LDS.U.32 R9, [R6+0x420] ;
    dq 0x5980088000471211 ; FFMA R17, R18, R4, R17 ;
    dq 0x001e4800fe00077d ; [control word]
    dq 0xef4c10006207060c ; LDS.U.32 R12, [R6+0x620] ;
    dq 0x5980088000271311 ; FFMA R17, R19, R2, R17 ;
    dq 0xef4c10008207060a ; LDS.U.32 R10, [R6+0x820] ;
    dq 0x001cc400e22007f0 ; [control word]
    dq 0x5c18040002172221 ; ISCADD R33, R34, R33, 0x8 ;
    dq 0x5080000000471111 ; MUFU.RCP R17, R17 ;
    dq 0xef4c1000a207060e ; LDS.U.32 R14, [R6+0xa20] ;
    dq 0x001c4401fe000731 ; [control word]
    dq 0xef4c1000c2070608 ; LDS.U.32 R8, [R6+0xc20] ;
    dq 0x5c68000001170505 ; FMUL R5, R5, R17 ;
    dq 0xef4c1000e207060f ; LDS.U.32 R15, [R6+0xe20] ;
    dq 0x001fc400fc2007e1 ; [control word]
    dq 0x5c68000001170303 ; FMUL R3, R3, R17 ;
    dq 0x5c68000001170404 ; FMUL R4, R4, R17 ;
    dq 0x5c68000001170211 ; FMUL R17, R2, R17 ;
    dq 0x001f8420fc2007ed ; [control word]
    dq 0x4bd7810005872102 ; LEA R2.CC, R33, c[0x0][0x160], 0x2 ;
    dq 0x1e0bfb8aa3b71414 ; FMUL32I R20, R20, -1.4426950216293334961 ;
    dq 0x1e0bfb8aa3b7000d ; FMUL32I R13, R0, -1.4426950216293334961 ;
    dq 0x001fc000fe4207f4 ; [control word]
    dq 0x5c68000000770500 ; FMUL R0, R5.reuse, R7 ;
    dq 0x5c90008001470014 ; RRO.EX2 R20, R20 ;
    dq 0x5c90008000d70010 ; RRO.EX2 R16, R13 ;
    dq 0x001d4404fe000712 ; [control word]
    dq 0x5080000000271407 ; MUFU.EX2 R7, R20 ;
    dq 0x5c68000000b70505 ; FMUL R5, R5, R11 ;
    dq 0x508000000027100d ; MUFU.EX2 R13, R16 ;
    dq 0x021f8408fc2017e5 ; [control word]
    dq 0x5980000000970309 ; FFMA R9, R3, R9, R0 ;
    dq 0x5980028000c70305 ; FFMA R5, R3, R12, R5 ;
    dq 0x5980048000a7040a ; FFMA R10, R4, R10, R9 ;
    dq 0x001c4804fe000fe2 ; [control word]
    dq 0x3858003f80070707 ; FADD R7, R7, 1 ;
    dq 0x3858003f80070d0d ; FADD R13, R13, 1 ;
    dq 0x5080000000470707 ; MUFU.RCP R7, R7 ;
    dq 0x001f9400e62007f0 ; [control word]
    dq 0x5980028000e7040e ; FFMA R14, R4, R14, R5 ;
    dq 0x5080000000470d0d ; MUFU.RCP R13, R13 ;
    dq 0x5980050000871108 ; FFMA R8, R17, R8, R10 ;
    dq 0x003f9000fc2007f1 ; [control word]
    dq 0x5980070000f7110e ; FFMA R14, R17, R15, R14 ;
    dq 0x1a177f8005972103 ; LEA.HI.X R3, R33, c[0x0][0x164], RZ, 0x2 ;
    dq 0x5c68000000770808 ; FMUL R8, R8, R7 ;
    dq 0x001fc400fe4017f0 ; [control word]
    dq 0x5c68000000d70e00 ; FMUL R0, R14, R13 ;
    dq 0xeedc200000070208 ; STG.E [R2], R8 ;
    dq 0xeedc200020070200 ; STG.E [R2+0x200], R0 ;
    dq 0x001f8000ffe007ff ; [control word]
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x8d0 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
