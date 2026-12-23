; ============================================================================
; k_attn_gate_256_prefill_half.inc - SM61 SASS for k_attn_gate_256_prefill_half (102 regs, 0B smem, 6976B)
; ============================================================================
align 256
k_attn_gate_256_prefill_half_sm61:
    dq 0x001cfc00e22007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0xf0c8000002170049 ; S2R R73, SR_TID.X ;
    dq 0xf0c8000002670002 ; S2R R2, SR_CTAID.Y ;
    dq 0x001fd802fec00ff6 ; [control word]
    dq 0x3828000000574900 ; SHR.U32 R0, R73, 0x5 ;
    dq 0x5c18010000070200 ; ISCADD R0, R2, R0, 0x2 ;
    dq 0x3848000000270043 ; SHL R67, R0, 0x2 ;
    dq 0x001ff400fca007ed ; [control word]
    dq 0x4b6c038006074307 ; ISETP.GE.U32.AND P0, PT, R67, c[0x0][0x180], PT ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x001fc000e22007f0 ; [control word]
    dq 0x4f107f8005c74302 ; XMAD.MRG R2, R67, c[0x0] [0x170].H1, RZ ;
    dq 0xf0c800000257004a ; S2R R74, SR_CTAID.X ;
    dq 0x0400000001f74949 ; LOP32I.AND R73, R73, 0x1f ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0xe2900000eb000000 ; SSY 0xf40 ;
    dq 0x4c98078005c70005 ; MOV R5, c[0x0][0x170] ;
    dq 0x4c98078005a7004e ; MOV R78, c[0x0][0x168] ;
    dq 0x001ec400fe0007f2 ; [control word]
    dq 0x4c98078005b7004f ; MOV R79, c[0x0][0x16c] ;
    dq 0x5c9807800ff70020 ; MOV R32, RZ ;
    dq 0xeed4200000474e4e ; LDG.E R78, [R78+0x4] ;
    dq 0x001fc440fe2007e1 ; [control word]
    dq 0x5c9807800ff70021 ; MOV R33, RZ ;
    dq 0x3848000000a70503 ; SHL R3, R5.reuse, 0xa ;
    dq 0x5c9807800ff70022 ; MOV R34, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x3828000001670505 ; SHR.U32 R5, R5, 0x16 ;
    dq 0x5c9807800ff70023 ; MOV R35, RZ ;
    dq 0x5c9807800ff7001c ; MOV R28, RZ ;
    dq 0x001fc400fe2007e1 ; [control word]
    dq 0x5c9807800ff7001d ; MOV R29, RZ ;
    dq 0x5c9807800ff7001e ; MOV R30, RZ ;
    dq 0x5c9807800ff7001f ; MOV R31, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff70014 ; MOV R20, RZ ;
    dq 0x5c9807800ff70015 ; MOV R21, RZ ;
    dq 0x5c9807800ff70016 ; MOV R22, RZ ;
    dq 0x001fc440fe2007e1 ; [control word]
    dq 0x5c9807800ff70017 ; MOV R23, RZ ;
    dq 0x1c0000000037432a ; IADD32I R42, R67.reuse, 0x3 ;
    dq 0x5c9807800ff70010 ; MOV R16, RZ ;
    dq 0x003fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff70011 ; MOV R17, RZ ;
    dq 0x5c9807800ff70012 ; MOV R18, RZ ;
    dq 0x4e00250005c74300 ; XMAD R0, R67, c[0x0] [0x170], R74 ;
    dq 0x001fc400fe2007e1 ; [control word]
    dq 0x4c9807800607002b ; MOV R43, c[0x0][0x180] ;
    dq 0x4b6c038006072a17 ; ISETP.GE.U32.AND P2, PT, R42, c[0x0][0x180], PT ;
    dq 0x5c9807800ff70013 ; MOV R19, RZ ;
    dq 0x081fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff7000c ; MOV R12, RZ ;
    dq 0x5c9807800ff7000d ; MOV R13, RZ ;
    dq 0x5b30001800274300 ; XMAD.PSL.CBCC R0, R67.H1.reuse, R2.H1, R0 ;
    dq 0x001fc400fe2007e1 ; [control word]
    dq 0x1c00000000174302 ; IADD32I R2, R67, 0x1 ;
    dq 0x5c9807800ff7000e ; MOV R14, RZ ;
    dq 0x5c9807800ff7000f ; MOV R15, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff70018 ; MOV R24, RZ ;
    dq 0x5c9807800ff70019 ; MOV R25, RZ ;
    dq 0x5c18030004970000 ; ISCADD R0, R0, R73, 0x6 ;
    dq 0x001fc400fe2007e1 ; [control word]
    dq 0x5c9807800ff7001a ; MOV R26, RZ ;
    dq 0x4b6c038006070207 ; ISETP.GE.U32.AND P0, PT, R2, c[0x0][0x180], PT ;
    dq 0x1c00000000274302 ; IADD32I R2, R67, 0x2 ;
    dq 0x001fcc00fe6007f2 ; [control word]
    dq 0x5c9807800ff7001b ; MOV R27, RZ ;
    dq 0x3848000000270000 ; SHL R0, R0, 0x2 ;
    dq 0x4b6c03800607020f ; ISETP.GE.U32.AND P1, PT, R2, c[0x0][0x180], PT ;
    dq 0x181fc000fe4007e6 ; [control word]
    dq 0x4bd7810005070024 ; LEA R36.CC, R0, c[0x0][0x140], 0x2 ;
    dq 0x1a177f8005170025 ; LEA.HI.X R37, R0, c[0x0][0x144], RZ, 0x2 ;
    dq 0x5c10800002470326 ; IADD R38.CC, R3.reuse, R36.reuse ;
    dq 0x101fd400fe2007b6 ; [control word]
    dq 0xeed6200000072408 ; LDG.E.128 R8, [R36] ;
    dq 0x5ca0040002472626 ; SEL R38, R38, R36, !P0 ;
    dq 0x5c10080002570502 ; IADD.X R2, R5, R37.reuse ;
    dq 0x001ec400fc4007f1 ; [control word]
    dq 0x5c10800002670328 ; IADD R40.CC, R3, R38 ;
    dq 0x5ca0040002570227 ; SEL R39, R2, R37, !P0 ;
    dq 0xeed6200000082620 ; @!P0 LDG.E.128 R32, [R38] ;
    dq 0x101fd400fe2000b2 ; [control word]
    dq 0xeed620002008261c ; @!P0 LDG.E.128 R28, [R38+0x200] ;
    dq 0x5ca0048002672828 ; SEL R40, R40, R38, !P1 ;
    dq 0x5c10080002770500 ; IADD.X R0, R5, R39.reuse ;
    dq 0x103fc000fc4007f1 ; [control word]
    dq 0x5c10800002870303 ; IADD R3.CC, R3, R40 ;
    dq 0x5ca0048002770029 ; SEL R41, R0, R39, !P1 ;
    dq 0x5c98078002890026 ; @!P1 MOV R38, R40.reuse ;
    dq 0x101fc800fe2000b3 ; [control word]
    dq 0xeed6200000092818 ; @!P1 LDG.E.128 R24, [R40] ;
    dq 0x5ca0050002870302 ; SEL R2, R3, R40, !P2 ;
    dq 0x5c98078002990027 ; @!P1 MOV R39, R41.reuse ;
    dq 0x001fd400f62007f0 ; [control word]
    dq 0x4c28000005e74a00 ; SHR.U32 R0, R74, c[0x0][0x178] ;
    dq 0xeed6200020092614 ; @!P1 LDG.E.128 R20, [R38+0x200] ;
    dq 0x5c10080002970505 ; IADD.X R5, R5, R41 ;
    dq 0x001fc000fe2007e1 ; [control word]
    dq 0x5c1803000497002c ; ISCADD R44, R0, R73, 0x6 ;
    dq 0x1c0ffffffff72b00 ; IADD32I R0, R43, -0x1 ;
    dq 0x5ca0050002970503 ; SEL R3, R5, R41, !P2 ;
    dq 0x001ed840fe0007b6 ; [control word]
    dq 0xeed6200020072404 ; LDG.E.128 R4, [R36+0x200] ;
    dq 0x3848000000272c2b ; SHL R43, R44.reuse, 0x2 ;
    dq 0xeed62000000a0210 ; @!P2 LDG.E.128 R16, [R2] ;
    dq 0x001fc400362007f0 ; [control word]
    dq 0x5bd7010002b72c2b ; LEA R43, R44, R43, 0x2 ;
    dq 0xeed62000200a020c ; @!P2 LDG.E.128 R12, [R2+0x200] ;
    dq 0x4c98078005d7005b ; MOV R91, c[0x0][0x174] ;
    dq 0x001f8402fec00ffd ; [control word]
    dq 0x5c20038000072a28 ; IMNMX.U32 R40, R42, R0, PT ;
    dq 0x4c10800005272b02 ; IADD R2.CC, R43, c[0x0][0x148] ;
    dq 0x4c1008000537ff03 ; IADD.X R3, RZ, c[0x0][0x14c] ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x4c10800005472b24 ; IADD R36.CC, R43, c[0x0][0x150] ;
    dq 0x010ff8000007f055 ; MOV32I R85, 0xff800000 ;
    dq 0x010ff8000007f056 ; MOV32I R86, 0xff800000 ;
    dq 0x001f8400fe2007f1 ; [control word]
    dq 0x010ff8000007f057 ; MOV32I R87, 0xff800000 ;
    dq 0x010ff8000007f058 ; MOV32I R88, 0xff800000 ;
    dq 0x5c9807800ff70054 ; MOV R84, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff70048 ; MOV R72, RZ ;
    dq 0x5c9807800ff70042 ; MOV R66, RZ ;
    dq 0x5c9807800ff70041 ; MOV R65, RZ ;
    dq 0x001f8400fe2007f1 ; [control word]
    dq 0x5c9807800ff70053 ; MOV R83, RZ ;
    dq 0x5c9807800ff70052 ; MOV R82, RZ ;
    dq 0x5c9807800ff70051 ; MOV R81, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff70050 ; MOV R80, RZ ;
    dq 0x5c9807800ff7004f ; MOV R79, RZ ;
    dq 0x5c9807800ff7004d ; MOV R77, RZ ;
    dq 0x001f8400fe2007f1 ; [control word]
    dq 0x5c9807800ff7004c ; MOV R76, RZ ;
    dq 0x5c9807800ff7004b ; MOV R75, RZ ;
    dq 0x5c9807800ff70047 ; MOV R71, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff70046 ; MOV R70, RZ ;
    dq 0x5c9807800ff70045 ; MOV R69, RZ ;
    dq 0x5c9807800ff70044 ; MOV R68, RZ ;
    dq 0x001f8400fe2007f1 ; [control word]
    dq 0x5c9807800ff70040 ; MOV R64, RZ ;
    dq 0x5c9807800ff7003f ; MOV R63, RZ ;
    dq 0x5c9807800ff7003e ; MOV R62, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff7003d ; MOV R61, RZ ;
    dq 0x5c9807800ff7003c ; MOV R60, RZ ;
    dq 0x5c9807800ff7003b ; MOV R59, RZ ;
    dq 0x001f8400fe2007f1 ; [control word]
    dq 0x5c9807800ff7003a ; MOV R58, RZ ;
    dq 0x5c9807800ff70039 ; MOV R57, RZ ;
    dq 0x5c9807800ff70038 ; MOV R56, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff70037 ; MOV R55, RZ ;
    dq 0x5c9807800ff70036 ; MOV R54, RZ ;
    dq 0x5c9807800ff70035 ; MOV R53, RZ ;
    dq 0x001f8400fe2007f1 ; [control word]
    dq 0x5c9807800ff70034 ; MOV R52, RZ ;
    dq 0x5c9807800ff70033 ; MOV R51, RZ ;
    dq 0x5c9807800ff70032 ; MOV R50, RZ ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff70031 ; MOV R49, RZ ;
    dq 0x5c9807800ff70030 ; MOV R48, RZ ;
    dq 0x5c9807800ff7002f ; MOV R47, RZ ;
    dq 0x001f8400fe2007f1 ; [control word]
    dq 0x5c9807800ff7002e ; MOV R46, RZ ;
    dq 0x5c9807800ff70000 ; MOV R0, RZ ;
    dq 0x5c9807800ff70059 ; MOV R89, RZ ;
    dq 0x001fcc00fe2007f1 ; [control word]
    dq 0x3848000000975b5b ; SHL R91, R91, 0x9 ;
    dq 0x4c1008000557ff25 ; IADD.X R37, RZ, c[0x0][0x154] ;
    dq 0xf0f0000034870000 ; DEPBAR.LE SB5, 0x8 ;
    dq 0x003ec400f62007f6 ; [control word]
    dq 0x5c10000002874e5a ; IADD R90, R78, R40 ;
    dq 0xeed5200000070226 ; LDG.E.64 R38, [R2] ;
    dq 0xeed5200010070228 ; LDG.E.64 R40, [R2+0x100] ;
    dq 0x001fc400f62017f1 ; [control word]
    dq 0xeed520000007242a ; LDG.E.64 R42, [R36] ;
    dq 0xeed520001007242c ; LDG.E.64 R44, [R36+0x100] ;
    dq 0xe290000055000000 ; SSY 0xb10 ;
    dq 0x009cc408e22007f3 ; [control word]
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x5ca801800267065d ; F2F.F32.F16.RZ R93, R38 ;
    dq 0x5ca803800267065c ; F2F.F32.F16.RZ R92, R38.H1 ;
    dq 0x001fc400ee200751 ; [control word]
    dq 0x5ca801800277065f ; F2F.F32.F16.RZ R95, R39 ;
    dq 0x5ca803800277065e ; F2F.F32.F16.RZ R94, R39.H1 ;
    dq 0x5ca8038002870626 ; F2F.F32.F16.RZ R38, R40.H1 ;
    dq 0x081fd401fc2007fd ; [control word]
    dq 0x5ca8018002970627 ; F2F.F32.F16.RZ R39, R41 ;
    dq 0x5c68000005d70862 ; FMUL R98, R8, R93 ;
    dq 0x5c68000002075d63 ; FMUL R99, R93.reuse, R32 ;
    dq 0x001fc440fe2017f1 ; [control word]
    dq 0x5980310005c70960 ; FFMA R96, R9, R92, R98 ;
    dq 0x5c68000001875d62 ; FMUL R98, R93.reuse, R24 ;
    dq 0x5980318002175c61 ; FFMA R97, R92, R33, R99 ;
    dq 0x009f8400e26007f0 ; [control word]
    dq 0x5c68000001075d63 ; FMUL R99, R93, R16 ;
    dq 0x5ca801800287065d ; F2F.F32.F16.RZ R93, R40 ;
    dq 0x5980300005f70a60 ; FFMA R96, R10, R95, R96 ;
    dq 0x001fcc40fe2207f1 ; [control word]
    dq 0x5980310001975c64 ; FFMA R100, R92.reuse, R25, R98 ;
    dq 0x5980308002275f61 ; FFMA R97, R95.reuse, R34, R97 ;
    dq 0x5980318001175c5c ; FFMA R92, R92, R17, R99 ;
    dq 0x001f8400fe2047f1 ; [control word]
    dq 0x5980300005e70b62 ; FFMA R98, R11, R94, R96 ;
    dq 0x5980320001a75f64 ; FFMA R100, R95, R26, R100 ;
    dq 0x5980308002375e63 ; FFMA R99, R94, R35, R97 ;
    dq 0x081fc401fe2007f3 ; [control word]
    dq 0x59802e0001275f5c ; FFMA R92, R95, R18, R92 ;
    dq 0x5980310005d7045f ; FFMA R95, R4, R93, R98 ;
    dq 0x5980320001b75e62 ; FFMA R98, R94.reuse, R27, R100 ;
    dq 0x001c4c00fe0007f1 ; [control word]
    dq 0x5980318001c75d63 ; FFMA R99, R93, R28, R99 ;
    dq 0x59802e0001375e5e ; FFMA R94, R94, R19, R92 ;
    dq 0x5ca803800297065c ; F2F.F32.F16.RZ R92, R41.H1 ;
    dq 0x081fc440fe2007e1 ; [control word]
    dq 0x59802f8002670528 ; FFMA R40, R5, R38, R95 ;
    dq 0x5980310001475d5f ; FFMA R95, R93.reuse, R20, R98 ;
    dq 0x5980318001d72660 ; FFMA R96, R38.reuse, R29, R99 ;
    dq 0x001fc400fe2007f3 ; [control word]
    dq 0x59802f0000c75d63 ; FFMA R99, R93, R12, R94 ;
    dq 0x598014000277065d ; FFMA R93, R6, R39, R40 ;
    dq 0x59802f8001572628 ; FFMA R40, R38, R21, R95 ;
    dq 0x003fd000fe6007e1 ; [control word]
    dq 0x5980300001e7275e ; FFMA R94, R39, R30, R96 ;
    dq 0x5980318000d72660 ; FFMA R96, R38, R13, R99 ;
    dq 0x59802e8005c7075d ; FFMA R93, R7, R92, R93 ;
    dq 0x001fc400e22207f0 ; [control word]
    dq 0x5980140001672726 ; FFMA R38, R39.reuse, R22, R40 ;
    dq 0xef17007cf1075d28 ; SHFL.BFLY PT, R40, R93, 0x10, 0x1f ;
    dq 0x5980300000e72729 ; FFMA R41, R39, R14, R96 ;
    dq 0x001cd040fe0207f6 ; [control word]
    dq 0x59802f0001f75c5e ; FFMA R94, R92.reuse, R31, R94 ;
    dq 0x5980130001775c26 ; FFMA R38, R92.reuse, R23, R38 ;
    dq 0xef17007cf1075e27 ; SHFL.BFLY PT, R39, R94, 0x10, 0x1f ;
    dq 0x001df400ea8007f0 ; [control word]
    dq 0x5980148000f75c29 ; FFMA R41, R92, R15, R41 ;
    dq 0xef17007cf107265f ; SHFL.BFLY PT, R95, R38, 0x10, 0x1f ;
    dq 0xef17007cf1072960 ; SHFL.BFLY PT, R96, R41, 0x10, 0x1f ;
    dq 0x001c5002fe000fe4 ; [control word]
    dq 0x5c58000002875d28 ; FADD R40, R93, R40 ;
    dq 0x5c58000002775e5c ; FADD R92, R94, R39 ;
    dq 0xef17007cf0872827 ; SHFL.BFLY PT, R39, R40, 0x8, 0x1f ;
    dq 0x011fc000e68027f0 ; [control word]
    dq 0x5c58000005f7265f ; FADD R95, R38, R95 ;
    dq 0xef17007cf0875c5d ; SHFL.BFLY PT, R93, R92, 0x8, 0x1f ;
    dq 0x5c58000006072961 ; FADD R97, R41, R96 ;
    dq 0x003fd000efa00754 ; [control word]
    dq 0xef17007cf0875f60 ; SHFL.BFLY PT, R96, R95, 0x8, 0x1f ;
    dq 0xef17007cf0876162 ; SHFL.BFLY PT, R98, R97, 0x8, 0x1f ;
    dq 0x5c58000002772827 ; FADD R39, R40, R39 ;
    dq 0x009fc000e28017f0 ; [control word]
    dq 0x5c58000005d75c5d ; FADD R93, R92, R93 ;
    dq 0xef17007cf0472726 ; SHFL.BFLY PT, R38, R39, 0x4, 0x1f ;
    dq 0x5c58000006075f60 ; FADD R96, R95, R96 ;
    dq 0x001d5008fe000734 ; [control word]
    dq 0xef17007cf0475d5e ; SHFL.BFLY PT, R94, R93, 0x4, 0x1f ;
    dq 0x5c58000006276162 ; FADD R98, R97, R98 ;
    dq 0xef17007cf0476029 ; SHFL.BFLY PT, R41, R96, 0x4, 0x1f ;
    dq 0x005fc001fc80077d ; [control word]
    dq 0xef17007cf047625c ; SHFL.BFLY PT, R92, R98, 0x4, 0x1f ;
    dq 0x5c58000002672726 ; FADD R38, R39, R38 ;
    dq 0x5c58000005e75d5e ; FADD R94, R93, R94 ;
    dq 0x001cc404fe000714 ; [control word]
    dq 0xef17007cf0272628 ; SHFL.BFLY PT, R40, R38, 0x2, 0x1f ;
    dq 0x5c5800000297605f ; FADD R95, R96, R41 ;
    dq 0xef17007cf0275e29 ; SHFL.BFLY PT, R41, R94, 0x2, 0x1f ;
    dq 0x001d5008fe0007f3 ; [control word]
    dq 0x5c10000004e74360 ; IADD R96, R67, R78 ;
    dq 0x5c58000005c76261 ; FADD R97, R98, R92 ;
    dq 0xef17007cf0275f5c ; SHFL.BFLY PT, R92, R95, 0x2, 0x1f ;
    dq 0x001f9400ee2007f0 ; [control word]
    dq 0x1c00000000276062 ; IADD32I R98, R96, 0x2 ;
    dq 0xef17007cf0276163 ; SHFL.BFLY PT, R99, R97, 0x2, 0x1f ;
    dq 0x5b68038006075907 ; ISETP.GT.U32.AND P0, PT, R89, R96, PT ;
    dq 0x005fc001fe8207f1 ; [control word]
    dq 0x5b68038006275917 ; ISETP.GT.U32.AND P2, PT, R89.reuse, R98, PT ;
    dq 0x5c58000002872628 ; FADD R40, R38, R40 ;
    dq 0x5c58000002975e29 ; FADD R41, R94, R41 ;
    dq 0x001cd004fe000714 ; [control word]
    dq 0xef17007cf0172827 ; SHFL.BFLY PT, R39, R40, 0x1, 0x1f ;
    dq 0x5c58000005c75f5d ; FADD R93, R95, R92 ;
    dq 0xef17007cf017295c ; SHFL.BFLY PT, R92, R41, 0x1, 0x1f ;
    dq 0x011fc000ea2207f0 ; [control word]
    dq 0x1c0000000017605f ; IADD32I R95, R96.reuse, 0x1 ;
    dq 0xef17007cf0175d26 ; SHFL.BFLY PT, R38, R93, 0x1, 0x1f ;
    dq 0x5c58000006376163 ; FADD R99, R97, R99 ;
    dq 0x001dc400fe010394 ; [control word]
    dq 0x5ca8038002d70661 ; F2F.F32.F16.RZ R97, R45.H1 ;
    dq 0x1c00000000376060 ; IADD32I R96, R96, 0x3 ;
    dq 0xef17007cf017635e ; SHFL.BFLY PT, R94, R99, 0x1, 0x1f ;
    dq 0x001fc00006a207f0 ; [control word]
    dq 0x5b68038005f7590f ; ISETP.GT.U32.AND P1, PT, R89.reuse, R95, PT ;
    dq 0x5ca8038002c7065f ; F2F.F32.F16.RZ R95, R44.H1 ;
    dq 0x5b6803800607591f ; ISETP.GT.U32.AND P3, PT, R89, R96, PT ;
    dq 0x00004401fe000151 ; [control word]
    dq 0x5ca8018002d70660 ; F2F.F32.F16.RZ R96, R45 ;
    dq 0x5c58000002772862 ; FADD R98, R40, R39 ;
    dq 0x5ca8018002a70628 ; F2F.F32.F16.RZ R40, R42 ;
    dq 0x009fc000222017f0 ; [control word]
    dq 0x5c58000005c72964 ; FADD R100, R41, R92 ;
    dq 0x5ca8038002a70629 ; F2F.F32.F16.RZ R41, R42.H1 ;
    dq 0x5c58000002675d26 ; FADD R38, R93, R38 ;
    dq 0x0005c408fe000151 ; [control word]
    dq 0x5ca8018002b7065c ; F2F.F32.F16.RZ R92, R43 ;
    dq 0x5c58000005e76327 ; FADD R39, R99, R94 ;
    dq 0x5ca8038002b7065d ; F2F.F32.F16.RZ R93, R43.H1 ;
    dq 0x027fd800ffc00111 ; [control word]
    dq 0x5ca8018002c7065e ; F2F.F32.F16.RZ R94, R44 ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x4c68000005f7622a ; FMUL R42, R98, c[0x0][0x17c] ;
    dq 0x001fd500fe2207f6 ; [control word]
    dq 0x5c60078002a7552b ; FMNMX R43, R85.reuse, R42, !PT ;
    dq 0x5c58200002b7552c ; FADD R44, R85, -R43.reuse ;
    dq 0x5c58200002b72a2a ; FADD R42, R42, -R43 ;
    dq 0x001fc800fca007f1 ; [control word]
    dq 0x1e03fb8aa3b72c2c ; FMUL32I R44, R44, 1.4426950216293334961 ;
    dq 0x1e03fb8aa3b72a2a ; FMUL32I R42, R42, 1.4426950216293334961 ;
    dq 0x5c90008002c70062 ; RRO.EX2 R98, R44 ;
    dq 0x001cf400e24007f0 ; [control word]
    dq 0x5c90008002a70063 ; RRO.EX2 R99, R42 ;
    dq 0x508000000027622a ; MUFU.EX2 R42, R98 ;
    dq 0x5080000000276363 ; MUFU.EX2 R99, R99 ;
    dq 0x105fc480fe240ff1 ; [control word]
    dq 0x5c68000002a7532d ; FMUL R45, R83, R42.reuse ;
    dq 0x5c68000002a75252 ; FMUL R82, R82, R42.reuse ;
    dq 0x5980318002a75454 ; FFMA R84, R84, R42.reuse, R99 ;
    dq 0x101fc480fe2007e1 ; [control word]
    dq 0x5c68000002a75151 ; FMUL R81, R81, R42 ;
    dq 0x5c68000002a75050 ; FMUL R80, R80, R42.reuse ;
    dq 0x5c68000002a74f2c ; FMUL R44, R79, R42.reuse ;
    dq 0x001fc480fe2407f1 ; [control word]
    dq 0x5c68000002a74d4d ; FMUL R77, R77, R42.reuse ;
    dq 0x5c68000002a74c55 ; FMUL R85, R76, R42.reuse ;
    dq 0x5c68000002a74b2a ; FMUL R42, R75, R42 ;
    dq 0x109fc480fe2007e1 ; [control word]
    dq 0x5980168006372853 ; FFMA R83, R40, R99, R45 ;
    dq 0x5980290006372952 ; FFMA R82, R41, R99.reuse, R82 ;
    dq 0x5980288006375c51 ; FFMA R81, R92, R99.reuse, R81 ;
    dq 0x101fc480fe2447f1 ; [control word]
    dq 0x5980280006375d50 ; FFMA R80, R93, R99.reuse, R80 ;
    dq 0x59802a800637604c ; FFMA R76, R96, R99.reuse, R85 ;
    dq 0x5980160006375e4f ; FFMA R79, R94, R99.reuse, R44 ;
    dq 0x001fc000fe2007e1 ; [control word]
    dq 0x5980268006375f4d ; FFMA R77, R95, R99, R77 ;
    dq 0x598015000637614b ; FFMA R75, R97, R99, R42 ;
    dq 0x5c98078002b70055 ; MOV R85, R43 ;
    dq 0x001ff410fe2007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0xe290000014000000 ; SSY 0xc58 ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x203fc440fec017f6 ; [control word]
    dq 0x4c68000005f7642b ; FMUL R43, R100, c[0x0][0x17c] ;
    dq 0x5c60078002b7562c ; FMNMX R44, R86.reuse, R43, !PT ;
    dq 0x5c58200002c7562a ; FADD R42, R86, -R44.reuse ;
    dq 0x001f9400fe2007f5 ; [control word]
    dq 0x5c58200002c72b2b ; FADD R43, R43, -R44 ;
    dq 0x1e03fb8aa3b72a2a ; FMUL32I R42, R42, 1.4426950216293334961 ;
    dq 0x1e03fb8aa3b72b2b ; FMUL32I R43, R43, 1.4426950216293334961 ;
    dq 0x001c4800fe0007f2 ; [control word]
    dq 0x5c90008002a70062 ; RRO.EX2 R98, R42 ;
    dq 0x5c90008002b7002b ; RRO.EX2 R43, R43 ;
    dq 0x508000000027622a ; MUFU.EX2 R42, R98 ;
    dq 0x101fc481fe20073d ; [control word]
    dq 0x5080000000272b2b ; MUFU.EX2 R43, R43 ;
    dq 0x5c68000002a7472d ; FMUL R45, R71, R42.reuse ;
    dq 0x5c68000002a74646 ; FMUL R70, R70, R42.reuse ;
    dq 0x101fc400fc2417f1 ; [control word]
    dq 0x5980158002a74848 ; FFMA R72, R72, R42.reuse, R43 ;
    dq 0x5c68000002a74545 ; FMUL R69, R69, R42 ;
    dq 0x5c68000002a74444 ; FMUL R68, R68, R42.reuse ;
    dq 0x101fc480fe2407f1 ; [control word]
    dq 0x5c68000002a74040 ; FMUL R64, R64, R42.reuse ;
    dq 0x5c68000002a73f56 ; FMUL R86, R63, R42.reuse ;
    dq 0x5c68000002a73e3e ; FMUL R62, R62, R42.reuse ;
    dq 0x101fc400fc2007f1 ; [control word]
    dq 0x5c68000002a73d2a ; FMUL R42, R61, R42 ;
    dq 0x5980168002b72847 ; FFMA R71, R40, R43, R45 ;
    dq 0x5980230002b72946 ; FFMA R70, R41, R43.reuse, R70 ;
    dq 0x111fc480fe2427f1 ; [control word]
    dq 0x5980228002b75c45 ; FFMA R69, R92, R43.reuse, R69 ;
    dq 0x59802b0002b75f3f ; FFMA R63, R95, R43.reuse, R86 ;
    dq 0x5980220002b75d44 ; FFMA R68, R93, R43.reuse, R68 ;
    dq 0x001fc400fc2407f1 ; [control word]
    dq 0x5980200002b75e40 ; FFMA R64, R94, R43.reuse, R64 ;
    dq 0x59801f0002b7603e ; FFMA R62, R96, R43, R62 ;
    dq 0x5980150002b7613d ; FFMA R61, R97, R43, R42 ;
    dq 0x001fc400ffa007f0 ; [control word]
    dq 0x5c98078002c70056 ; MOV R86, R44 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0xe290000014000000 ; SSY 0xda0 ;
    dq 0x085fd800fec007fd ; [control word]
    dq 0xf0f800000002000f ; @P2 SYNC ;
    dq 0x4c68000005f72626 ; FMUL R38, R38, c[0x0][0x17c] ;
    dq 0x5c6007800267572c ; FMNMX R44, R87.reuse, R38, !PT ;
    dq 0x001fc400fea80ff1 ; [control word]
    dq 0x5c58200002c7572a ; FADD R42, R87, -R44.reuse ;
    dq 0x5c58200002c72626 ; FADD R38, R38, -R44 ;
    dq 0x1e03fb8aa3b72a2a ; FMUL32I R42, R42, 1.4426950216293334961 ;
    dq 0x001fc000fe4007e5 ; [control word]
    dq 0x1e03fb8aa3b72626 ; FMUL32I R38, R38, 1.4426950216293334961 ;
    dq 0x5c90008002a7002a ; RRO.EX2 R42, R42 ;
    dq 0x5c90008002670026 ; RRO.EX2 R38, R38 ;
    dq 0x103fc400e7a00712 ; [control word]
    dq 0x5080000000272a2b ; MUFU.EX2 R43, R42 ;
    dq 0x5080000000272626 ; MUFU.EX2 R38, R38 ;
    dq 0x5c68000002b73c2d ; FMUL R45, R60, R43.reuse ;
    dq 0x001f8482fe2407f1 ; [control word]
    dq 0x5c68000002b73b3b ; FMUL R59, R59, R43.reuse ;
    dq 0x5980130002b74242 ; FFMA R66, R66, R43.reuse, R38 ;
    dq 0x5c68000002b73a57 ; FMUL R87, R58, R43 ;
    dq 0x101fc480fe2407f1 ; [control word]
    dq 0x5c68000002b73963 ; FMUL R99, R57, R43.reuse ;
    dq 0x5c68000002b73838 ; FMUL R56, R56, R43.reuse ;
    dq 0x5c68000002b73764 ; FMUL R100, R55, R43.reuse ;
    dq 0x009f8400fe2407f1 ; [control word]
    dq 0x5c68000002b73665 ; FMUL R101, R54, R43.reuse ;
    dq 0x5c68000002b7352b ; FMUL R43, R53, R43 ;
    dq 0x59802b8002675c3a ; FFMA R58, R92, R38, R87 ;
    dq 0x111fc480fe2407f1 ; [control word]
    dq 0x598016800267283c ; FFMA R60, R40, R38.reuse, R45 ;
    dq 0x59801d800267293b ; FFMA R59, R41, R38.reuse, R59 ;
    dq 0x5980318002675d39 ; FFMA R57, R93, R38.reuse, R99 ;
    dq 0x001f8480fe2407f1 ; [control word]
    dq 0x59801c0002675e38 ; FFMA R56, R94, R38.reuse, R56 ;
    dq 0x5980320002675f37 ; FFMA R55, R95, R38.reuse, R100 ;
    dq 0x5980328002676036 ; FFMA R54, R96, R38, R101 ;
    dq 0x001ff400fe0007f1 ; [control word]
    dq 0x5980158002676135 ; FFMA R53, R97, R38, R43 ;
    dq 0x5c98078002c70057 ; MOV R87, R44 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fd800ffa007f1 ; [control word]
    dq 0xe290000014000000 ; SSY 0xef0 ;
    dq 0xf0f800000003000f ; @P3 SYNC ;
    dq 0x4c68000005f72727 ; FMUL R39, R39, c[0x0][0x17c] ;
    dq 0x001fd503fe2207f6 ; [control word]
    dq 0x5c60078002775826 ; FMNMX R38, R88.reuse, R39, !PT ;
    dq 0x5c5820000267582a ; FADD R42, R88, -R38.reuse ;
    dq 0x5c58200002672727 ; FADD R39, R39, -R38 ;
    dq 0x001fc800fca007f1 ; [control word]
    dq 0x1e03fb8aa3b72a2a ; FMUL32I R42, R42, 1.4426950216293334961 ;
    dq 0x1e03fb8aa3b72727 ; FMUL32I R39, R39, 1.4426950216293334961 ;
    dq 0x5c90008002a70062 ; RRO.EX2 R98, R42 ;
    dq 0x001cf400e24007f0 ; [control word]
    dq 0x5c9000800277002a ; RRO.EX2 R42, R39 ;
    dq 0x5080000000276227 ; MUFU.EX2 R39, R98 ;
    dq 0x5080000000272a2a ; MUFU.EX2 R42, R42 ;
    dq 0x101fc480fe240ff1 ; [control word]
    dq 0x5c68000002772f58 ; FMUL R88, R47, R39.reuse ;
    dq 0x5c6800000277342b ; FMUL R43, R52, R39.reuse ;
    dq 0x5c68000002773333 ; FMUL R51, R51, R39.reuse ;
    dq 0x101fc480fe2007e1 ; [control word]
    dq 0x5c6800000277322d ; FMUL R45, R50, R39 ;
    dq 0x5c6800000277312c ; FMUL R44, R49, R39.reuse ;
    dq 0x5c68000002773030 ; FMUL R48, R48, R39.reuse ;
    dq 0x005fc480fe2407f1 ; [control word]
    dq 0x5c68000002772e63 ; FMUL R99, R46, R39.reuse ;
    dq 0x5c68000002770000 ; FMUL R0, R0, R39.reuse ;
    dq 0x59802c0002a75f2f ; FFMA R47, R95, R42, R88 ;
    dq 0x101fc480fe2007e1 ; [control word]
    dq 0x5980150002774141 ; FFMA R65, R65, R39, R42 ;
    dq 0x5980158002a72834 ; FFMA R52, R40, R42.reuse, R43 ;
    dq 0x5980198002a72933 ; FFMA R51, R41, R42.reuse, R51 ;
    dq 0x101fc488fe2427f1 ; [control word]
    dq 0x5980168002a75c32 ; FFMA R50, R92, R42.reuse, R45 ;
    dq 0x5980160002a75d31 ; FFMA R49, R93, R42.reuse, R44 ;
    dq 0x5980180002a75e30 ; FFMA R48, R94, R42.reuse, R48 ;
    dq 0x001fc000fe2007e1 ; [control word]
    dq 0x5980318002a7602e ; FFMA R46, R96, R42, R99 ;
    dq 0x5980000002a76100 ; FFMA R0, R97, R42, R0 ;
    dq 0x5c98078002670058 ; MOV R88, R38 ;
    dq 0x081fd400fe2007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x1c00000000175959 ; IADD32I R89, R89, 0x1 ;
    dq 0x5c10800000275b02 ; IADD R2.CC, R91.reuse, R2 ;
    dq 0x001fec00fe2007f1 ; [control word]
    dq 0x5b68038005a75907 ; ISETP.GT.U32.AND P0, PT, R89, R90, PT ;
    dq 0x5c1008000037ff03 ; IADD.X R3, RZ, R3 ;
    dq 0x5c10800002475b24 ; IADD R36.CC, R91, R36 ;
    dq 0x001ff400fec007f0 ; [control word]
    dq 0x5c1008000257ff25 ; IADD.X R37, RZ, R37 ;
    dq 0xe2400fff6588000f ; @!P0 BRA 0x590 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001f9800fe2207f0 ; [control word]
    dq 0x4e00250005c7434a ; XMAD R74, R67.reuse, c[0x0] [0x170], R74 ;
    dq 0x5080000000475454 ; MUFU.RCP R84, R84 ;
    dq 0x4f107f8005c74304 ; XMAD.MRG R4, R67, c[0x0] [0x170].H1, RZ ;
    dq 0x001fd800fec007f6 ; [control word]
    dq 0x5b3025180047434a ; XMAD.PSL.CBCC R74, R67.H1, R4.H1, R74 ;
    dq 0x3818048010074a02 ; ISCADD R2, R74, 0x100, 0x9 ;
    dq 0x5c18010000274903 ; ISCADD R3, R73, R2, 0x2 ;
    dq 0x001ec400fc4207f6 ; [control word]
    dq 0x4bd7810005670302 ; LEA R2.CC, R3.reuse, c[0x0][0x158], 0x2 ;
    dq 0x1a177f8005770303 ; LEA.HI.X R3, R3, c[0x0][0x15c], RZ, 0x2 ;
    dq 0xeed6200000070204 ; LDG.E.128 R4, [R2] ;
    dq 0x001fd400fc2007b1 ; [control word]
    dq 0xeed6200020070208 ; LDG.E.128 R8, [R2+0x200] ;
    dq 0x5c18030004974a49 ; ISCADD R73, R74, R73, 0x6 ;
    dq 0x1c00000000174313 ; IADD32I R19, R67, 0x1 ;
    dq 0x041f8400fda007f1 ; [control word]
    dq 0x3848000000274949 ; SHL R73, R73, 0x2 ;
    dq 0x4b6c038006071307 ; ISETP.GE.U32.AND P0, PT, R19, c[0x0][0x180], PT ;
    dq 0x1e0bfb8aa3b70404 ; FMUL32I R4, R4, -1.4426950216293334961 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x1e0bfb8aa3b70505 ; FMUL32I R5, R5, -1.4426950216293334961 ;
    dq 0x1e0bfb8aa3b70606 ; FMUL32I R6, R6, -1.4426950216293334961 ;
    dq 0x1e0bfb8aa3b70707 ; FMUL32I R7, R7, -1.4426950216293334961 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x1e0bfb8aa3b70808 ; FMUL32I R8, R8, -1.4426950216293334961 ;
    dq 0x1e0bfb8aa3b70909 ; FMUL32I R9, R9, -1.4426950216293334961 ;
    dq 0x1e0bfb8aa3b70a0a ; FMUL32I R10, R10, -1.4426950216293334961 ;
    dq 0x001fc000fe4007f1 ; [control word]
    dq 0x1e0bfb8aa3b70b0b ; FMUL32I R11, R11, -1.4426950216293334961 ;
    dq 0x5c9000800047000e ; RRO.EX2 R14, R4 ;
    dq 0x5c90008000570005 ; RRO.EX2 R5, R5 ;
    dq 0x001cc800fe000792 ; [control word]
    dq 0x5080000000270e04 ; MUFU.EX2 R4, R14 ;
    dq 0x5c9000800067000f ; RRO.EX2 R15, R6 ;
    dq 0x5080000000270505 ; MUFU.EX2 R5, R5 ;
    dq 0x001f8400ee2007f0 ; [control word]
    dq 0x5c90008000770011 ; RRO.EX2 R17, R7 ;
    dq 0x5080000000270f07 ; MUFU.EX2 R7, R15 ;
    dq 0x5c90008000870012 ; RRO.EX2 R18, R8 ;
    dq 0x001fc000ea4007f0 ; [control word]
    dq 0x5c9000800097000c ; RRO.EX2 R12, R9 ;
    dq 0x5080000000271109 ; MUFU.EX2 R9, R17 ;
    dq 0x5c90008000a7000d ; RRO.EX2 R13, R10 ;
    dq 0x001c4400fe000711 ; [control word]
    dq 0x5080000000270c0c ; MUFU.EX2 R12, R12 ;
    dq 0x5c90008000b70010 ; RRO.EX2 R16, R11 ;
    dq 0x508000000027120b ; MUFU.EX2 R11, R18 ;
    dq 0x005fc000f22087f0 ; [control word]
    dq 0x3858003f80070404 ; FADD R4, R4, 1 ;
    dq 0x5080000000270d0d ; MUFU.EX2 R13, R13 ;
    dq 0x3858003f80070506 ; FADD R6, R5, 1 ;
    dq 0x001dc408fe000731 ; [control word]
    dq 0x5080000000271010 ; MUFU.EX2 R16, R16 ;
    dq 0x3858003f80070708 ; FADD R8, R7, 1 ;
    dq 0x5080000000470405 ; MUFU.RCP R5, R4 ;
    dq 0x003fc000ea2027f0 ; [control word]
    dq 0x3858003f8007090a ; FADD R10, R9, 1 ;
    dq 0x5080000000470606 ; MUFU.RCP R6, R6 ;
    dq 0x3858003f80070c0e ; FADD R14, R12, 1 ;
    dq 0x001c4400fe000711 ; [control word]
    dq 0x5080000000470809 ; MUFU.RCP R9, R8 ;
    dq 0x3858003f80070b0b ; FADD R11, R11, 1 ;
    dq 0x5080000000470a0a ; MUFU.RCP R10, R10 ;
    dq 0x005fc000f22087f0 ; [control word]
    dq 0x3858003f80070d0f ; FADD R15, R13, 1 ;
    dq 0x5080000000470e0e ; MUFU.RCP R14, R14 ;
    dq 0x3858003f80071010 ; FADD R16, R16, 1 ;
    dq 0x001df408fe000731 ; [control word]
    dq 0x5080000000470b0b ; MUFU.RCP R11, R11 ;
    dq 0x5c68000000575405 ; FMUL R5, R84, R5 ;
    dq 0x5080000000470f0f ; MUFU.RCP R15, R15 ;
    dq 0x003f8400ea2227f0 ; [control word]
    dq 0x5c68000000675407 ; FMUL R7, R84.reuse, R6 ;
    dq 0x508000000047100d ; MUFU.RCP R13, R16 ;
    dq 0x5c68000000975406 ; FMUL R6, R84, R9 ;
    dq 0x005fc410fc2007e1 ; [control word]
    dq 0x5c68000000a75409 ; FMUL R9, R84, R10 ;
    dq 0x5c68000000e7540a ; FMUL R10, R84, R14 ;
    dq 0x5c68000000b75408 ; FMUL R8, R84, R11 ;
    dq 0x001f8408fc2007e1 ; [control word]
    dq 0x4bd781000587490c ; LEA R12.CC, R73, c[0x0][0x160], 0x2 ;
    dq 0x5c68000000f7540b ; FMUL R11, R84, R15 ;
    dq 0x5c68000000575304 ; FMUL R4, R83, R5 ;
    dq 0x001f8404fc2007e1 ; [control word]
    dq 0x5c68000000775205 ; FMUL R5, R82, R7 ;
    dq 0x5c68000000d75454 ; FMUL R84, R84, R13 ;
    dq 0x5c68000000975007 ; FMUL R7, R80, R9 ;
    dq 0x001f8400fe2007e1 ; [control word]
    dq 0x5c68000000a74d09 ; FMUL R9, R77, R10 ;
    dq 0x5c68000000b74c0a ; FMUL R10, R76, R11 ;
    dq 0x1a177f800597490d ; LEA.HI.X R13, R73, c[0x0][0x164], RZ, 0x2 ;
    dq 0x0003c400fe0007e2 ; [control word]
    dq 0x5c68000000675106 ; FMUL R6, R81, R6 ;
    dq 0x5c68000000874f08 ; FMUL R8, R79, R8 ;
    dq 0xeede200000070c04 ; STG.E.128 [R12], R4 ;
    dq 0x001ff4001e2007e2 ; [control word]
    dq 0x5c68000005474b0b ; FMUL R11, R75, R84 ;
    dq 0xeede200020070c08 ; STG.E.128 [R12+0x200], R8 ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x081fc400fec007f0 ; [control word]
    dq 0x4c98078005c70018 ; MOV R24, c[0x0][0x170] ;
    dq 0x5080000000474848 ; MUFU.RCP R72, R72 ;
    dq 0x3848000000b71810 ; SHL R16, R24.reuse, 0xb ;
    dq 0x001f8800fcc007e5 ; [control word]
    dq 0x382800000157180f ; SHR.U32 R15, R24, 0x15 ;
    dq 0x5c10800000271002 ; IADD R2.CC, R16, R2 ;
    dq 0x5c10080000370f03 ; IADD.X R3, R15, R3 ;
    dq 0x001fc400f6200fb1 ; [control word]
    dq 0xeed6200000070204 ; LDG.E.128 R4, [R2] ;
    dq 0xeed6200020070208 ; LDG.E.128 R8, [R2+0x200] ;
    dq 0x1c00000000274319 ; IADD32I R25, R67, 0x2 ;
    dq 0x001fb400fc2007f5 ; [control word]
    dq 0x3848000000a7180e ; SHL R14, R24, 0xa ;
    dq 0x4b6c038006071907 ; ISETP.GE.U32.AND P0, PT, R25, c[0x0][0x180], PT ;
    dq 0x5c10800000c70e0c ; IADD R12.CC, R14, R12 ;
    dq 0x001f8400fc2107e1 ; [control word]
    dq 0x1e0bfb8aa3b70404 ; FMUL32I R4, R4, -1.4426950216293334961 ;
    dq 0x1e0bfb8aa3b70505 ; FMUL32I R5, R5, -1.4426950216293334961 ;
    dq 0x1e0bfb8aa3b70606 ; FMUL32I R6, R6, -1.4426950216293334961 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x1e0bfb8aa3b70707 ; FMUL32I R7, R7, -1.4426950216293334961 ;
    dq 0x1e0bfb8aa3b70808 ; FMUL32I R8, R8, -1.4426950216293334961 ;
    dq 0x1e0bfb8aa3b70909 ; FMUL32I R9, R9, -1.4426950216293334961 ;
    dq 0x001fc800fe2007e1 ; [control word]
    dq 0x1e0bfb8aa3b70a0a ; FMUL32I R10, R10, -1.4426950216293334961 ;
    dq 0x1e0bfb8aa3b70b0b ; FMUL32I R11, R11, -1.4426950216293334961 ;
    dq 0x5c90008000470012 ; RRO.EX2 R18, R4 ;
    dq 0x001fc000e24007f0 ; [control word]
    dq 0x5c90008000570005 ; RRO.EX2 R5, R5 ;
    dq 0x5080000000271204 ; MUFU.EX2 R4, R18 ;
    dq 0x5c90008000670014 ; RRO.EX2 R20, R6 ;
    dq 0x001d4800fe000732 ; [control word]
    dq 0x5080000000270505 ; MUFU.EX2 R5, R5 ;
    dq 0x5c90008000770015 ; RRO.EX2 R21, R7 ;
    dq 0x5080000000271407 ; MUFU.EX2 R7, R20 ;
    dq 0x001fc000ee4007f0 ; [control word]
    dq 0x5c90008000870016 ; RRO.EX2 R22, R8 ;
    dq 0x5080000000271508 ; MUFU.EX2 R8, R21 ;
    dq 0x5c90008000970017 ; RRO.EX2 R23, R9 ;
    dq 0x001fc000fc200791 ; [control word]
    dq 0x5080000000271609 ; MUFU.EX2 R9, R22 ;
    dq 0x5c90008000a70011 ; RRO.EX2 R17, R10 ;
    dq 0x5c90008000b70013 ; RRO.EX2 R19, R11 ;
    dq 0x001c4401fe000791 ; [control word]
    dq 0x508000000027170b ; MUFU.EX2 R11, R23 ;
    dq 0x3858003f80070404 ; FADD R4, R4, 1 ;
    dq 0x5080000000271111 ; MUFU.EX2 R17, R17 ;
    dq 0x009fc000e62017f0 ; [control word]
    dq 0x3858003f80070506 ; FADD R6, R5, 1 ;
    dq 0x5080000000271313 ; MUFU.EX2 R19, R19 ;
    dq 0x3858003f80070707 ; FADD R7, R7, 1 ;
    dq 0x001df408fe000751 ; [control word]
    dq 0x5080000000470405 ; MUFU.RCP R5, R4 ;
    dq 0x3858003f80070808 ; FADD R8, R8, 1 ;
    dq 0x5080000000470606 ; MUFU.RCP R6, R6 ;
    dq 0x001fc000f22087f0 ; [control word]
    dq 0x3858003f8007090a ; FADD R10, R9, 1 ;
    dq 0x5080000000470707 ; MUFU.RCP R7, R7 ;
    dq 0x3858003f80070b0b ; FADD R11, R11, 1 ;
    dq 0x001c4401fe000791 ; [control word]
    dq 0x5080000000470809 ; MUFU.RCP R9, R8 ;
    dq 0x3858003f80071112 ; FADD R18, R17, 1 ;
    dq 0x5080000000470a0a ; MUFU.RCP R10, R10 ;
    dq 0x089fc000e62017f0 ; [control word]
    dq 0x3858003f80071313 ; FADD R19, R19, 1 ;
    dq 0x5080000000470b0b ; MUFU.RCP R11, R11 ;
    dq 0x5c68000000574804 ; FMUL R4, R72.reuse, R5 ;
    dq 0x001dc448fe000751 ; [control word]
    dq 0x5080000000471212 ; MUFU.RCP R18, R18 ;
    dq 0x5c68000000674805 ; FMUL R5, R72.reuse, R6 ;
    dq 0x5080000000471313 ; MUFU.RCP R19, R19 ;
    dq 0x001f8400fc2087e1 ; [control word]
    dq 0x5c68000000774806 ; FMUL R6, R72, R7 ;
    dq 0x3828000001671811 ; SHR.U32 R17, R24, 0x16 ;
    dq 0x5c68000000974807 ; FMUL R7, R72, R9 ;
    dq 0x009f8402fc200fe1 ; [control word]
    dq 0x5c68000000a7480a ; FMUL R10, R72, R10 ;
    dq 0x5c68000000b74809 ; FMUL R9, R72, R11 ;
    dq 0x5c6800000127480b ; FMUL R11, R72, R18 ;
    dq 0x001f8400fc2047e3 ; [control word]
    dq 0x5c68000001374813 ; FMUL R19, R72, R19 ;
    dq 0x5c68000000a74008 ; FMUL R8, R64, R10 ;
    dq 0x5c68000000474704 ; FMUL R4, R71, R4 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5c68000000574605 ; FMUL R5, R70, R5 ;
    dq 0x5c68000000b73e0a ; FMUL R10, R62, R11 ;
    dq 0x5c10080000d7110d ; IADD.X R13, R17, R13 ;
    dq 0x001fc000fc4007e1 ; [control word]
    dq 0x5c68000000674506 ; FMUL R6, R69, R6 ;
    dq 0x5c68000000774407 ; FMUL R7, R68, R7 ;
    dq 0x5c68000000973f09 ; FMUL R9, R63, R9 ;
    dq 0x0003c400fc4000f1 ; [control word]
    dq 0xeede200000070c04 ; STG.E.128 [R12], R4 ;
    dq 0x5c68000001373d0b ; FMUL R11, R61, R19 ;
    dq 0xeede200020070c08 ; STG.E.128 [R12+0x200], R8 ;
    dq 0x001fd800fe0007fd ; [control word]
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x5c10800000271002 ; IADD R2.CC, R16, R2 ;
    dq 0x5080000000474242 ; MUFU.RCP R66, R66 ;
    dq 0x001ec401f62007f2 ; [control word]
    dq 0x5c10080000370f03 ; IADD.X R3, R15, R3 ;
    dq 0xeed6200000070208 ; LDG.E.128 R8, [R2] ;
    dq 0xeed6200020070204 ; LDG.E.128 R4, [R2+0x200] ;
    dq 0x041f8400fda007f6 ; [control word]
    dq 0x1c00000000374343 ; IADD32I R67, R67, 0x3 ;
    dq 0x4b6c038006074307 ; ISETP.GE.U32.AND P0, PT, R67, c[0x0][0x180], PT ;
    dq 0x1e0bfb8aa3b70909 ; FMUL32I R9, R9, -1.4426950216293334961 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x1e0bfb8aa3b70b0b ; FMUL32I R11, R11, -1.4426950216293334961 ;
    dq 0x1e0bfb8aa3b70a0a ; FMUL32I R10, R10, -1.4426950216293334961 ;
    dq 0x1e0bfb8aa3b70505 ; FMUL32I R5, R5, -1.4426950216293334961 ;
    dq 0x001f8400fe2007f1 ; [control word]
    dq 0x1e0bfb8aa3b70808 ; FMUL32I R8, R8, -1.4426950216293334961 ;
    dq 0x1e0bfb8aa3b70404 ; FMUL32I R4, R4, -1.4426950216293334961 ;
    dq 0x1e0bfb8aa3b70606 ; FMUL32I R6, R6, -1.4426950216293334961 ;
    dq 0x001fc800fe2007f1 ; [control word]
    dq 0x1e0bfb8aa3b70707 ; FMUL32I R7, R7, -1.4426950216293334961 ;
    dq 0x5c90008000970014 ; RRO.EX2 R20, R9 ;
    dq 0x5c90008000b70017 ; RRO.EX2 R23, R11 ;
    dq 0x001fc000e22007f0 ; [control word]
    dq 0x5c90008000a70016 ; RRO.EX2 R22, R10 ;
    dq 0x5080000000271709 ; MUFU.EX2 R9, R23 ;
    dq 0x5c9000800057000b ; RRO.EX2 R11, R5 ;
    dq 0x001d4800fe000731 ; [control word]
    dq 0x5080000000271405 ; MUFU.EX2 R5, R20 ;
    dq 0x5c90008000870012 ; RRO.EX2 R18, R8 ;
    dq 0x5080000000271608 ; MUFU.EX2 R8, R22 ;
    dq 0x001fc000ee4007f0 ; [control word]
    dq 0x5c90008000470018 ; RRO.EX2 R24, R4 ;
    dq 0x5080000000271204 ; MUFU.EX2 R4, R18 ;
    dq 0x5c90008000670013 ; RRO.EX2 R19, R6 ;
    dq 0x001e4400fe000791 ; [control word]
    dq 0x508000000027180a ; MUFU.EX2 R10, R24 ;
    dq 0x5c90008000770019 ; RRO.EX2 R25, R7 ;
    dq 0x5080000000270b0b ; MUFU.EX2 R11, R11 ;
    dq 0x005fc000e2200ff0 ; [control word]
    dq 0x3858003f80070909 ; FADD R9, R9, 1 ;
    dq 0x5080000000271313 ; MUFU.EX2 R19, R19 ;
    dq 0x3858003f80070507 ; FADD R7, R5, 1 ;
    dq 0x001d4804fe000732 ; [control word]
    dq 0x5080000000271915 ; MUFU.EX2 R21, R25 ;
    dq 0x3858003f80070808 ; FADD R8, R8, 1 ;
    dq 0x5080000000470707 ; MUFU.RCP R7, R7 ;
    dq 0x001fc000ee2047f0 ; [control word]
    dq 0x3858003f80070406 ; FADD R6, R4, 1 ;
    dq 0x5080000000470808 ; MUFU.RCP R8, R8 ;
    dq 0x5c10800000c70e04 ; IADD R4.CC, R14, R12 ;
    dq 0x001e4810fe000771 ; [control word]
    dq 0x5080000000470909 ; MUFU.RCP R9, R9 ;
    dq 0x3858003f80070a0a ; FADD R10, R10, 1 ;
    dq 0x5080000000470605 ; MUFU.RCP R5, R6 ;
    dq 0x003fc000f24007f0 ; [control word]
    dq 0x3858003f80070b12 ; FADD R18, R11, 1 ;
    dq 0x5080000000470a0b ; MUFU.RCP R11, R10 ;
    dq 0x3858003f80071314 ; FADD R20, R19, 1 ;
    dq 0x001cc802fe000712 ; [control word]
    dq 0x5080000000471213 ; MUFU.RCP R19, R18 ;
    dq 0x3858003f80071515 ; FADD R21, R21, 1 ;
    dq 0x5080000000471414 ; MUFU.RCP R20, R20 ;
    dq 0x011f8400ea2227f0 ; [control word]
    dq 0x5c6800000077423d ; FMUL R61, R66.reuse, R7 ;
    dq 0x5080000000471515 ; MUFU.RCP R21, R21 ;
    dq 0x5c68000000874207 ; FMUL R7, R66, R8 ;
    dq 0x081fc450fe2007fd ; [control word]
    dq 0x5c6800000097423f ; FMUL R63, R66, R9 ;
    dq 0x5c68000000574205 ; FMUL R5, R66.reuse, R5 ;
    dq 0x5c68000000b7420b ; FMUL R11, R66.reuse, R11 ;
    dq 0x003fc800fe2007f1 ; [control word]
    dq 0x5c68000003d73b3d ; FMUL R61, R59, R61 ;
    dq 0x5c68000000773a3e ; FMUL R62, R58, R7 ;
    dq 0x5c68000001374206 ; FMUL R6, R66, R19 ;
    dq 0x001fc442fe2007e1 ; [control word]
    dq 0x5c68000000573c3c ; FMUL R60, R60, R5 ;
    dq 0x5c68000001474208 ; FMUL R8, R66.reuse, R20 ;
    dq 0x5c68000003f7393f ; FMUL R63, R57, R63 ;
    dq 0x001fc000fe4027f1 ; [control word]
    dq 0x5c68000001574242 ; FMUL R66, R66, R21 ;
    dq 0x5c10080000d71105 ; IADD.X R5, R17, R13 ;
    dq 0x5c68000000b73838 ; FMUL R56, R56, R11 ;
    dq 0x001fc400fc2000f1 ; [control word]
    dq 0xeede20000007043c ; STG.E.128 [R4], R60 ;
    dq 0x5c68000000673739 ; FMUL R57, R55, R6 ;
    dq 0x5c6800000087363a ; FMUL R58, R54, R8 ;
    dq 0x001ff4001e2007f2 ; [control word]
    dq 0x5c6800000427353b ; FMUL R59, R53, R66 ;
    dq 0xeede200020070438 ; STG.E.128 [R4+0x200], R56 ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x001fc800fec007f0 ; [control word]
    dq 0x5c10800000271002 ; IADD R2.CC, R16, R2 ;
    dq 0x5080000000474141 ; MUFU.RCP R65, R65 ;
    dq 0x5c10080000370f03 ; IADD.X R3, R15, R3 ;
    dq 0x001fd800f62007b1 ; [control word]
    dq 0xeed6200000070208 ; LDG.E.128 R8, [R2] ;
    dq 0xeed6200020070214 ; LDG.E.128 R20, [R2+0x200] ;
    dq 0x5c10800000470e0e ; IADD R14.CC, R14, R4 ;
    dq 0x001fc420fe2007e7 ; [control word]
    dq 0x5c1008000057110f ; IADD.X R15, R17, R5 ;
    dq 0x1e0bfb8aa3b70808 ; FMUL32I R8, R8, -1.4426950216293334961 ;
    dq 0x1e0bfb8aa3b70909 ; FMUL32I R9, R9, -1.4426950216293334961 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x1e0bfb8aa3b70a0a ; FMUL32I R10, R10, -1.4426950216293334961 ;
    dq 0x1e0bfb8aa3b70b0b ; FMUL32I R11, R11, -1.4426950216293334961 ;
    dq 0x1e0bfb8aa3b71414 ; FMUL32I R20, R20, -1.4426950216293334961 ;
    dq 0x001fc400fe2007e1 ; [control word]
    dq 0x1e0bfb8aa3b71515 ; FMUL32I R21, R21, -1.4426950216293334961 ;
    dq 0x1e0bfb8aa3b71616 ; FMUL32I R22, R22, -1.4426950216293334961 ;
    dq 0x1e0bfb8aa3b71717 ; FMUL32I R23, R23, -1.4426950216293334961 ;
    dq 0x001cc800fe0007f2 ; [control word]
    dq 0x5c9000800087000d ; RRO.EX2 R13, R8 ;
    dq 0x5c90008000970010 ; RRO.EX2 R16, R9 ;
    dq 0x5080000000270d02 ; MUFU.EX2 R2, R13 ;
    dq 0x001fc000ea4007f0 ; [control word]
    dq 0x5c90008000a70012 ; RRO.EX2 R18, R10 ;
    dq 0x5080000000271003 ; MUFU.EX2 R3, R16 ;
    dq 0x5c90008000b7000b ; RRO.EX2 R11, R11 ;
    dq 0x001e4800fe000772 ; [control word]
    dq 0x5080000000271206 ; MUFU.EX2 R6, R18 ;
    dq 0x5c90008001470014 ; RRO.EX2 R20, R20 ;
    dq 0x5080000000270b07 ; MUFU.EX2 R7, R11 ;
    dq 0x001fc000e24007f0 ; [control word]
    dq 0x5c90008001570015 ; RRO.EX2 R21, R21 ;
    dq 0x5080000000271408 ; MUFU.EX2 R8, R20 ;
    dq 0x5c9000800167000a ; RRO.EX2 R10, R22 ;
    dq 0x001c4800fe000712 ; [control word]
    dq 0x5080000000271509 ; MUFU.EX2 R9, R21 ;
    dq 0x5c90008001770017 ; RRO.EX2 R23, R23 ;
    dq 0x5080000000270a0a ; MUFU.EX2 R10, R10 ;
    dq 0x00bfc000e7a017f0 ; [control word]
    dq 0x3858003f80070202 ; FADD R2, R2, 1 ;
    dq 0x508000000027170c ; MUFU.EX2 R12, R23 ;
    dq 0x3858003f80070304 ; FADD R4, R3, 1 ;
    dq 0x001d4808fe000712 ; [control word]
    dq 0x5080000000470202 ; MUFU.RCP R2, R2 ;
    dq 0x3858003f80070606 ; FADD R6, R6, 1 ;
    dq 0x5080000000470404 ; MUFU.RCP R4, R4 ;
    dq 0x001fc000ee4087f0 ; [control word]
    dq 0x3858003f80070707 ; FADD R7, R7, 1 ;
    dq 0x5080000000470606 ; MUFU.RCP R6, R6 ;
    dq 0x3858003f80070808 ; FADD R8, R8, 1 ;
    dq 0x001e4800fe000792 ; [control word]
    dq 0x5080000000470707 ; MUFU.RCP R7, R7 ;
    dq 0x3858003f80070909 ; FADD R9, R9, 1 ;
    dq 0x5080000000470808 ; MUFU.RCP R8, R8 ;
    dq 0x005fc000f24007f0 ; [control word]
    dq 0x3858003f80070a0b ; FADD R11, R10, 1 ;
    dq 0x508000000047090a ; MUFU.RCP R10, R9 ;
    dq 0x3858003f80070c0c ; FADD R12, R12, 1 ;
    dq 0x001c4441fe000732 ; [control word]
    dq 0x5080000000470b0b ; MUFU.RCP R11, R11 ;
    dq 0x5c68000000274103 ; FMUL R3, R65.reuse, R2 ;
    dq 0x5080000000470c0c ; MUFU.RCP R12, R12 ;
    dq 0x0a1fc408ffa027e1 ; [control word]
    dq 0x5c68000000474135 ; FMUL R53, R65, R4 ;
    dq 0x5c68000000674105 ; FMUL R5, R65, R6 ;
    dq 0x5c68000000774137 ; FMUL R55, R65.reuse, R7 ;
    dq 0x001fc440fe2007f1 ; [control word]
    dq 0x5c68000000373434 ; FMUL R52, R52, R3 ;
    dq 0x5c68000000874102 ; FMUL R2, R65.reuse, R8 ;
    dq 0x5c68000003573335 ; FMUL R53, R51, R53 ;
    dq 0x085fc400fc2007f1 ; [control word]
    dq 0x5c68000000a7410a ; FMUL R10, R65, R10 ;
    dq 0x5c68000000573236 ; FMUL R54, R50, R5 ;
    dq 0x5c68000000b74104 ; FMUL R4, R65.reuse, R11 ;
    dq 0x001fc401fe0007f2 ; [control word]
    dq 0x5c68000003773137 ; FMUL R55, R49, R55 ;
    dq 0x5c68000000c74141 ; FMUL R65, R65, R12 ;
    dq 0xeede200000070e34 ; STG.E.128 [R14], R52 ;
    dq 0x001f8c00fe2007f1 ; [control word]
    dq 0x5c68000000a72f2d ; FMUL R45, R47, R10 ;
    dq 0x5c6800000027302c ; FMUL R44, R48, R2 ;
    dq 0x5c68000000472e2e ; FMUL R46, R46, R4 ;
    dq 0x001ffc00fe2007f2 ; [control word]
    dq 0x5c6800000417002f ; FMUL R47, R0, R65 ;
    dq 0xeede200020070e2c ; STG.E.128 [R14+0x200], R44 ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0x001f8000fc0007ff ; [control word]
    dq 0xe2400fffff07000f ; BRA 0x1b00 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
