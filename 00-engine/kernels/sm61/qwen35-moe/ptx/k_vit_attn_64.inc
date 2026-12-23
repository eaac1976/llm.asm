; ============================================================================
; k_vit_attn_64.inc - SM61 SASS for k_vit_attn_64 (32 regs, 0B smem, 4096B)
; ============================================================================
align 256
k_vit_attn_64_sm61:
    dq 0x001cfc00e22007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0xf0c800000217000c ; S2R R12, SR_TID.X ;
    dq 0xf0c8000002570002 ; S2R R2, SR_CTAID.X ;
    dq 0x001fb402fec00ff6 ; [control word]
    dq 0x3828000000570c00 ; SHR.U32 R0, R12, 0x5 ;
    dq 0x5c18010000070200 ; ISCADD R0, R2, R0, 0x2 ;
    dq 0x4b6c038005470007 ; ISETP.GE.U32.AND P0, PT, R0, c[0x0][0x150], PT ;
    dq 0x001fc000ffa007eb ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x4c98078005570012 ; MOV R18, c[0x0][0x154] ;
    dq 0x001f9800fcc00716 ; [control word]
    dq 0xf0c800000267000a ; S2R R10, SR_CTAID.Y ;
    dq 0x36007f800037120b ; XMAD R11, R18, 0x3, RZ ;
    dq 0x362005900037120b ; XMAD.PSL R11, R18.H1, 0x3, R11 ;
    dq 0x001f8400fcc007e1 ; [control word]
    dq 0x5b007f8000b70003 ; XMAD R3, R0, R11, RZ ;
    dq 0x5b007fa800b70002 ; XMAD.MRG R2, R0, R11.H1, RZ ;
    dq 0x5b30019800270003 ; XMAD.PSL.CBCC R3, R0.H1, R2.H1, R3 ;
    dq 0x001fd801fcc007f5 ; [control word]
    dq 0x0400000001f70c0c ; LOP32I.AND R12, R12, 0x1f ;
    dq 0x5c18030000370a03 ; ISCADD R3, R10, R3, 0x6 ;
    dq 0x5c10000000370c03 ; IADD R3, R12, R3 ;
    dq 0x0002c400fc4207f6 ; [control word]
    dq 0x4bd7810005070302 ; LEA R2.CC, R3.reuse, c[0x0][0x140], 0x2 ;
    dq 0x1a177f8005170303 ; LEA.HI.X R3, R3, c[0x0][0x144], RZ, 0x2 ;
    dq 0xeed420000007020d ; LDG.E R13, [R2] ;
    dq 0x001f8400fcc000b1 ; [control word]
    dq 0xeed420000807020e ; LDG.E R14, [R2+0x80] ;
    dq 0x5c18030000c70a04 ; ISCADD R4, R10, R12, 0x6 ;
    dq 0x4c10000005570405 ; IADD R5, R4, c[0x0][0x154] ;
    dq 0x001f8400fe8007f1 ; [control word]
    dq 0x36007f8000c7120f ; XMAD R15, R18, 0xc, RZ ;
    dq 0x4b6203800547ff0f ; ISETP.LT.U32.AND P1, PT, RZ, c[0x0][0x150], PT ;
    dq 0x4bd7810005070504 ; LEA R4.CC, R5, c[0x0][0x140], 0x2 ;
    dq 0x081fcc00fc2007f1 ; [control word]
    dq 0x50900380e0077007 ; PSETP.AND.AND P0, PT, PT, PT, PT ;
    dq 0x3828000001e71213 ; SHR.U32 R19, R18, 0x1e ;
    dq 0x3620079000c7120f ; XMAD.PSL R15, R18.H1.reuse, 0xc, R15 ;
    dq 0x001f8400fc2007f1 ; [control word]
    dq 0x1a177f8005170505 ; LEA.HI.X R5, R5, c[0x0][0x144], RZ, 0x2 ;
    dq 0x5c18810000471212 ; ISCADD R18.CC, R18, R4, 0x2 ;
    dq 0x010ff8000007f006 ; MOV32I R6, 0xff800000 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5c9807800ff70008 ; MOV R8, RZ ;
    dq 0x5c9807800ff70007 ; MOV R7, RZ ;
    dq 0x5c9807800ff70009 ; MOV R9, RZ ;
    dq 0x001fd800fe0007e1 ; [control word]
    dq 0x5c9807800ff70010 ; MOV R16, RZ ;
    dq 0x5c10080000571315 ; IADD.X R21, R19, R5 ;
    dq 0xe24000001e01000f ; @P1 BRA 0x380 ;
    dq 0x001ec400fe400ff1 ; [control word]
    dq 0x5c98078000470002 ; MOV R2, R4 ;
    dq 0x5c98078000570003 ; MOV R3, R5 ;
    dq 0xeed4200000070213 ; LDG.E R19, [R2] ;
    dq 0x001fc801fe2000bd ; [control word]
    dq 0xeed4200008070214 ; LDG.E R20, [R2+0x80] ;
    dq 0x5c98078001270002 ; MOV R2, R18 ;
    dq 0x5c98078001570003 ; MOV R3, R21 ;
    dq 0x001f8400162007b1 ; [control word]
    dq 0xeed4200000070210 ; LDG.E R16, [R2] ;
    dq 0xeed4200008070211 ; LDG.E R17, [R2+0x80] ;
    dq 0x5c10800000470f04 ; IADD R4.CC, R15, R4 ;
    dq 0x001fd800fe6007ed ; [control word]
    dq 0x50900380e007f007 ; PSETP.AND.AND P0, PT, !PT, PT, PT ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x5c68000001370d13 ; FMUL R19, R13, R19 ;
    dq 0x005fd000e7e007f4 ; [control word]
    dq 0x5980098001470e13 ; FFMA R19, R14, R20, R19 ;
    dq 0xef17007cf1071314 ; SHFL.BFLY PT, R20, R19, 0x10, 0x1f ;
    dq 0x5c58000001471314 ; FADD R20, R19, R20 ;
    dq 0x001fc002fe80073f ; [control word]
    dq 0xef17007cf0871416 ; SHFL.BFLY PT, R22, R20, 0x8, 0x1f ;
    dq 0x5c58000001671416 ; FADD R22, R20, R22 ;
    dq 0x3828000001e70b14 ; SHR.U32 R20, R11, 0x1e ;
    dq 0x001fd800fc200736 ; [control word]
    dq 0xef17007cf0471617 ; SHFL.BFLY PT, R23, R22, 0x4, 0x1f ;
    dq 0x5c10080000571405 ; IADD.X R5, R20, R5 ;
    dq 0x5c10800001270f12 ; IADD R18.CC, R15, R18 ;
    dq 0x001cfc02fe8007f1 ; [control word]
    dq 0x5c10080001571415 ; IADD.X R21, R20, R21 ;
    dq 0x5c58000001771617 ; FADD R23, R22, R23 ;
    dq 0xef17007cf0271718 ; SHFL.BFLY PT, R24, R23, 0x2, 0x1f ;
    dq 0x003fd801e3e017f4 ; [control word]
    dq 0x5c58000001871718 ; FADD R24, R23, R24 ;
    dq 0xef17007cf0171802 ; SHFL.BFLY PT, R2, R24, 0x1, 0x1f ;
    dq 0x5c58000000271802 ; FADD R2, R24, R2 ;
    dq 0x201fc440fec007e6 ; [control word]
    dq 0x4c68000005670219 ; FMUL R25, R2, c[0x0][0x158] ;
    dq 0x5c60078001970603 ; FMNMX R3, R6.reuse, R25, !PT ;
    dq 0x5c58200000370602 ; FADD R2, R6, -R3.reuse ;
    dq 0x001fd400fe2007f5 ; [control word]
    dq 0x5c58200000371919 ; FADD R25, R25, -R3 ;
    dq 0x1e03fb8aa3b70202 ; FMUL32I R2, R2, 1.4426950216293334961 ;
    dq 0x1e03fb8aa3b71919 ; FMUL32I R25, R25, 1.4426950216293334961 ;
    dq 0x001fc800e22007e2 ; [control word]
    dq 0x5c90008000270002 ; RRO.EX2 R2, R2 ;
    dq 0x5080000000270202 ; MUFU.EX2 R2, R2 ;
    dq 0x5c90008001970006 ; RRO.EX2 R6, R25 ;
    dq 0x101fc481fe20073d ; [control word]
    dq 0x5080000000270606 ; MUFU.EX2 R6, R6 ;
    dq 0x5c68000000270707 ; FMUL R7, R7, R2.reuse ;
    dq 0x5c68000000270808 ; FMUL R8, R8, R2.reuse ;
    dq 0x081fc422fc2007f4 ; [control word]
    dq 0x5c68000000270913 ; FMUL R19, R9, R2 ;
    dq 0x5980038001070607 ; FFMA R7, R6, R16, R7 ;
    dq 0x5c58000000870608 ; FADD R8, R6.reuse, R8 ;
    dq 0x001fd800fe2007f1 ; [control word]
    dq 0x5980098001170609 ; FFMA R9, R6, R17, R19 ;
    dq 0x010000000017f010 ; MOV32I R16, 0x1 ;
    dq 0x5c98078000370006 ; MOV R6, R3 ;
    dq 0x001fb400fd800fe1 ; [control word]
    dq 0x4b6c03800547100f ; ISETP.GE.U32.AND P1, PT, R16, c[0x0][0x150], PT ;
    dq 0x4c12000005471002 ; IADD R2, -R16, c[0x0][0x150] ;
    dq 0x366620800037020f ; ISETP.LE.U32.OR P1, PT, R2, 0x3, P1 ;
    dq 0x001fc400fe2007fd ; [control word]
    dq 0xe24000006c01000f ; @P1 BRA 0xa70 ;
    dq 0x50900380e007f007 ; PSETP.AND.AND P0, PT, !PT, PT, PT ;
    dq 0x4c98078005470011 ; MOV R17, c[0x0][0x150] ;
    dq 0x001fc400fec007f5 ; [control word]
    dq 0x3828000001e70b13 ; SHR.U32 R19, R11, 0x1e ;
    dq 0x1c0fffffffd71111 ; IADD32I R17, R17, -0x3 ;
    dq 0x5c98078000470002 ; MOV R2, R4 ;
    dq 0x0002c800f62007f2 ; [control word]
    dq 0x5c98078000570003 ; MOV R3, R5 ;
    dq 0xeed4200000070214 ; LDG.E R20, [R2] ;
    dq 0xeed4200008070217 ; LDG.E R23, [R2+0x80] ;
    dq 0x001ec400fc4007f6 ; [control word]
    dq 0x5c10800000270f04 ; IADD R4.CC, R15, R2 ;
    dq 0x5c10080000371305 ; IADD.X R5, R19, R3 ;
    dq 0xeed4200000070418 ; LDG.E R24, [R4] ;
    dq 0x001fc801fe2007b1 ; [control word]
    dq 0xeed4200008070419 ; LDG.E R25, [R4+0x80] ;
    dq 0x5c98078001270002 ; MOV R2, R18 ;
    dq 0x5c98078001570003 ; MOV R3, R21 ;
    dq 0x003f980017a007b1 ; [control word]
    dq 0xeed4200008070216 ; LDG.E R22, [R2+0x80] ;
    dq 0xeed4200000070215 ; LDG.E R21, [R2] ;
    dq 0x5c10800000270f02 ; IADD R2.CC, R15, R2 ;
    dq 0x001fdc00fec207f1 ; [control word]
    dq 0x5c10080000371303 ; IADD.X R3, R19.reuse, R3 ;
    dq 0x5c10800000470f04 ; IADD R4.CC, R15, R4 ;
    dq 0x5c10080000571305 ; IADD.X R5, R19, R5 ;
    dq 0x001fc000ffa007f3 ; [control word]
    dq 0xf0f0000034470000 ; DEPBAR.LE SB5, 0x4 ;
    dq 0x5c68000001470d14 ; FMUL R20, R13, R20 ;
    dq 0x59800a0001770e14 ; FFMA R20, R14, R23, R20 ;
    dq 0x001f9800e22007f4 ; [control word]
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0xef17007cf1071412 ; SHFL.BFLY PT, R18, R20, 0x10, 0x1f ;
    dq 0x5c68000001870d18 ; FMUL R24, R13, R24 ;
    dq 0x003fd000e7a007f4 ; [control word]
    dq 0x59800c0001970e1a ; FFMA R26, R14, R25, R24 ;
    dq 0xef17007cf1071a18 ; SHFL.BFLY PT, R24, R26, 0x10, 0x1f ;
    dq 0x5c58000001271412 ; FADD R18, R20, R18 ;
    dq 0x001cf402fe800711 ; [control word]
    dq 0xef17007cf0871217 ; SHFL.BFLY PT, R23, R18, 0x8, 0x1f ;
    dq 0x5c58000001871a1b ; FADD R27, R26, R24 ;
    dq 0xef17007cf0871b19 ; SHFL.BFLY PT, R25, R27, 0x8, 0x1f ;
    dq 0x005f9000e2200ff4 ; [control word]
    dq 0x5c58000001771217 ; FADD R23, R18, R23 ;
    dq 0xef17007cf0471718 ; SHFL.BFLY PT, R24, R23, 0x4, 0x1f ;
    dq 0x5c58000001971b1d ; FADD R29, R27, R25 ;
    dq 0x001c4401fe80073d ; [control word]
    dq 0xef17007cf0471d14 ; SHFL.BFLY PT, R20, R29, 0x4, 0x1f ;
    dq 0x5c58000001871718 ; FADD R24, R23, R24 ;
    dq 0xef17007cf0271819 ; SHFL.BFLY PT, R25, R24, 0x2, 0x1f ;
    dq 0x003fd000e7a017f4 ; [control word]
    dq 0x5c58000001471d1a ; FADD R26, R29, R20 ;
    dq 0xef17007cf0271a14 ; SHFL.BFLY PT, R20, R26, 0x2, 0x1f ;
    dq 0x5c58000001971819 ; FADD R25, R24, R25 ;
    dq 0x001cf402fc800711 ; [control word]
    dq 0xef17007cf0171912 ; SHFL.BFLY PT, R18, R25, 0x1, 0x1f ;
    dq 0x5c58000001471a1b ; FADD R27, R26, R20 ;
    dq 0xef17007cf0171b14 ; SHFL.BFLY PT, R20, R27, 0x1, 0x1f ;
    dq 0x001fc400fec00ff6 ; [control word]
    dq 0x5c58000001271912 ; FADD R18, R25, R18 ;
    dq 0x4c6800000567121c ; FMUL R28, R18, c[0x0][0x158] ;
    dq 0x5c60078000671c17 ; FMNMX R23, R28, R6, !PT ;
    dq 0x001f9400fe2017f5 ; [control word]
    dq 0x5c58000001471b14 ; FADD R20, R27, R20 ;
    dq 0x5c59000000671706 ; FADD R6, -R23, R6 ;
    dq 0x4c68000005671414 ; FMUL R20, R20, c[0x0][0x158] ;
    dq 0x001fc840fea007f1 ; [control word]
    dq 0x1e03fb8aa3b70606 ; FMUL32I R6, R6, 1.4426950216293334961 ;
    dq 0x5c60078001471712 ; FMNMX R18, R23.reuse, R20, !PT ;
    dq 0x5c9000800067001a ; RRO.EX2 R26, R6 ;
    dq 0x001fd400e22007f0 ; [control word]
    dq 0x5c58200001271706 ; FADD R6, R23, -R18 ;
    dq 0x5080000000271a1a ; MUFU.EX2 R26, R26 ;
    dq 0x5c58200001771c1c ; FADD R28, R28, -R23 ;
    dq 0x001fc800fea007e1 ; [control word]
    dq 0x1e03fb8aa3b70618 ; FMUL32I R24, R6, 1.4426950216293334961 ;
    dq 0x1e03fb8aa3b71c1c ; FMUL32I R28, R28, 1.4426950216293334961 ;
    dq 0x5c9000800187001b ; RRO.EX2 R27, R24 ;
    dq 0x081fc400fe220ff0 ; [control word]
    dq 0x5c68000000771a1e ; FMUL R30, R26.reuse, R7 ;
    dq 0x5080000000271b1b ; MUFU.EX2 R27, R27 ;
    dq 0x5c68000000871a18 ; FMUL R24, R26.reuse, R8 ;
    dq 0x001fc000f62007f0 ; [control word]
    dq 0x5c68000000971a09 ; FMUL R9, R26, R9 ;
    dq 0xeed420000007041a ; LDG.E R26, [R4] ;
    dq 0x5c90008001c70017 ; RRO.EX2 R23, R28 ;
    dq 0x001c5800fe0007b2 ; [control word]
    dq 0xeed420000807041c ; LDG.E R28, [R4+0x80] ;
    dq 0x5c10800000270f06 ; IADD R6.CC, R15, R2 ;
    dq 0x5080000000271717 ; MUFU.EX2 R23, R23 ;
    dq 0x001fcc00fda007e1 ; [control word]
    dq 0x5c10080000371307 ; IADD.X R7, R19, R3 ;
    dq 0x5c10800000470f08 ; IADD R8.CC, R15, R4 ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x001fc800fe220ff0 ; [control word]
    dq 0x5980048001671719 ; FFMA R25, R23.reuse, R22, R9 ;
    dq 0xeed4200008070216 ; LDG.E R22, [R2+0x80] ;
    dq 0x5c10080000571309 ; IADD.X R9, R19, R5 ;
    dq 0x081fc000f62007b1 ; [control word]
    dq 0xeed420000007081f ; LDG.E R31, [R8] ;
    dq 0xeed420000807081d ; LDG.E R29, [R8+0x80] ;
    dq 0x59800f000157171e ; FFMA R30, R23.reuse, R21, R30 ;
    dq 0x101fc400fca000b1 ; [control word]
    dq 0xeed4200000070215 ; LDG.E R21, [R2] ;
    dq 0x5c58000001871718 ; FADD R24, R23, R24 ;
    dq 0x5c68000001b71e1e ; FMUL R30, R30, R27.reuse ;
    dq 0x001fc000fe2407f0 ; [control word]
    dq 0x5c68000001b71817 ; FMUL R23, R24, R27.reuse ;
    dq 0xeed4200008070618 ; LDG.E R24, [R6+0x80] ;
    dq 0x5c68000001b7191b ; FMUL R27, R25, R27 ;
    dq 0x003fd400fe2001b1 ; [control word]
    dq 0xeed4200000070619 ; LDG.E R25, [R6] ;
    dq 0x5c58200001271414 ; FADD R20, R20, -R18 ;
    dq 0x5c10800000670f02 ; IADD R2.CC, R15, R6 ;
    dq 0x001c4c00fe4007e6 ; [control word]
    dq 0x1e03fb8aa3b71414 ; FMUL32I R20, R20, 1.4426950216293334961 ;
    dq 0x5c90008001470004 ; RRO.EX2 R4, R20 ;
    dq 0x5080000000270404 ; MUFU.EX2 R4, R4 ;
    dq 0x001fc400fec007f3 ; [control word]
    dq 0xf0f0000034470000 ; DEPBAR.LE SB5, 0x4 ;
    dq 0x5c68000001a70d03 ; FMUL R3, R13, R26 ;
    dq 0x5980018001c70e1c ; FFMA R28, R14, R28, R3 ;
    dq 0x001d4400fe6007e1 ; [control word]
    dq 0x5c10080000771303 ; IADD.X R3, R19, R7 ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0xef17007cf1071c05 ; SHFL.BFLY PT, R5, R28, 0x10, 0x1f ;
    dq 0x001fc000f6c007f0 ; [control word]
    dq 0x5c68000001f70d1f ; FMUL R31, R13, R31 ;
    dq 0xeed4200000070207 ; LDG.E R7, [R2] ;
    dq 0x59800f8001d70e1d ; FFMA R29, R14, R29, R31 ;
    dq 0x005cfc04fe0007bf ; [control word]
    dq 0xeed4200008070214 ; LDG.E R20, [R2+0x80] ;
    dq 0x5c58000000571c05 ; FADD R5, R28, R5 ;
    dq 0xef17007cf1071d06 ; SHFL.BFLY PT, R6, R29, 0x10, 0x1f ;
    dq 0x001cc400fe6017f0 ; [control word]
    dq 0x5c58000000671d1f ; FADD R31, R29, R6 ;
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0xef17007cf0870506 ; SHFL.BFLY PT, R6, R5, 0x8, 0x1f ;
    dq 0x005f9000e3e00ff0 ; [control word]
    dq 0x59800f0001570415 ; FFMA R21, R4, R21, R30 ;
    dq 0xef17007cf0871f1a ; SHFL.BFLY PT, R26, R31, 0x8, 0x1f ;
    dq 0x5c58000000670506 ; FADD R6, R5, R6 ;
    dq 0x005fc001ffe00731 ; [control word]
    dq 0xef17007cf047061c ; SHFL.BFLY PT, R28, R6, 0x4, 0x1f ;
    dq 0x5c58000001a71f1f ; FADD R31, R31, R26 ;
    dq 0x5c58000001c7061a ; FADD R26, R6, R28 ;
    dq 0x001c7c01fe00071f ; [control word]
    dq 0xef17007cf0471f1c ; SHFL.BFLY PT, R28, R31, 0x4, 0x1f ;
    dq 0x5c58000001c71f06 ; FADD R6, R31, R28 ;
    dq 0xef17007cf0271a1c ; SHFL.BFLY PT, R28, R26, 0x2, 0x1f ;
    dq 0x001fc000e2800ff0 ; [control word]
    dq 0x5c58000001c71a1e ; FADD R30, R26, R28 ;
    dq 0xef17007cf027061c ; SHFL.BFLY PT, R28, R6, 0x2, 0x1f ;
    dq 0x59800d8001670416 ; FFMA R22, R4, R22, R27 ;
    dq 0x001c4401fe80073f ; [control word]
    dq 0xef17007cf0171e05 ; SHFL.BFLY PT, R5, R30, 0x1, 0x1f ;
    dq 0x5c58000001c7061c ; FADD R28, R6, R28 ;
    dq 0xef17007cf0171c1a ; SHFL.BFLY PT, R26, R28, 0x1, 0x1f ;
    dq 0x003f8400ffe017f6 ; [control word]
    dq 0x5c58000000571e05 ; FADD R5, R30, R5 ;
    dq 0x4c6800000567051d ; FMUL R29, R5, c[0x0][0x158] ;
    dq 0x5c58000001a71c05 ; FADD R5, R28, R26 ;
    dq 0x001fc500fe2207f6 ; [control word]
    dq 0x5c60078001d7121c ; FMNMX R28, R18.reuse, R29, !PT ;
    dq 0x5c58200001c71212 ; FADD R18, R18, -R28.reuse ;
    dq 0x4c68000005670505 ; FMUL R5, R5, c[0x0][0x158] ;
    dq 0x001f8400fe2007f4 ; [control word]
    dq 0x5c58200001c71d1d ; FADD R29, R29, -R28 ;
    dq 0x1e03fb8aa3b71212 ; FMUL32I R18, R18, 1.4426950216293334961 ;
    dq 0x5c60078000571c06 ; FMNMX R6, R28, R5, !PT ;
    dq 0x201fc000fe4007f4 ; [control word]
    dq 0x1e03fb8aa3b71d1d ; FMUL32I R29, R29, 1.4426950216293334961 ;
    dq 0x5c9000800127001b ; RRO.EX2 R27, R18 ;
    dq 0x5c58200000671c1c ; FADD R28, R28, -R6.reuse ;
    dq 0x001fc000fe400711 ; [control word]
    dq 0x5080000000271b1b ; MUFU.EX2 R27, R27 ;
    dq 0x5c90008001d70012 ; RRO.EX2 R18, R29 ;
    dq 0x5c58200000670505 ; FADD R5, R5, -R6 ;
    dq 0x001fcc00fc400731 ; [control word]
    dq 0x5080000000271212 ; MUFU.EX2 R18, R18 ;
    dq 0x5c5800000177041a ; FADD R26, R4, R23 ;
    dq 0x1e03fb8aa3b71c1c ; FMUL32I R28, R28, 1.4426950216293334961 ;
    dq 0x103fc000fe4007f3 ; [control word]
    dq 0x1e03fb8aa3b70504 ; FMUL32I R4, R5, 1.4426950216293334961 ;
    dq 0x5c90008001c70005 ; RRO.EX2 R5, R28 ;
    dq 0x5c68000001b71517 ; FMUL R23, R21, R27.reuse ;
    dq 0x001f8480fe200711 ; [control word]
    dq 0x5080000000270505 ; MUFU.EX2 R5, R5 ;
    dq 0x5c68000001b71a15 ; FMUL R21, R26, R27.reuse ;
    dq 0x5c68000001b7161b ; FMUL R27, R22, R27 ;
    dq 0x085fc400fe6007f0 ; [control word]
    dq 0x1c00000000471010 ; IADD32I R16, R16, 0x4 ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x59800b8001971217 ; FFMA R23, R18.reuse, R25, R23 ;
    dq 0x001cc440fe0007f2 ; [control word]
    dq 0x5c90008000470019 ; RRO.EX2 R25, R4 ;
    dq 0x5c58000001571216 ; FADD R22, R18.reuse, R21 ;
    dq 0x5080000000271915 ; MUFU.EX2 R21, R25 ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x59800d8001871218 ; FFMA R24, R18, R24, R27 ;
    dq 0x5c10800000870f04 ; IADD R4.CC, R15, R8 ;
    dq 0x5b6c03800117100f ; ISETP.GE.U32.AND P1, PT, R16, R17, PT ;
    dq 0x001fc480fe240ff2 ; [control word]
    dq 0x5c68000000571708 ; FMUL R8, R23, R5.reuse ;
    dq 0x5c68000000571616 ; FMUL R22, R22, R5.reuse ;
    dq 0x5c68000000571817 ; FMUL R23, R24, R5 ;
    dq 0x045f8400fda007f1 ; [control word]
    dq 0x5c10080000971305 ; IADD.X R5, R19, R9 ;
    dq 0x5c10800000270f12 ; IADD R18.CC, R15, R2 ;
    dq 0x5980040000771507 ; FFMA R7, R21, R7, R8 ;
    dq 0x001fc000fe2207f1 ; [control word]
    dq 0x5c58000001671508 ; FADD R8, R21.reuse, R22 ;
    dq 0x59800b8001471509 ; FFMA R9, R21, R20, R23 ;
    dq 0x5c10080000371315 ; IADD.X R21, R19, R3 ;
    dq 0x001f8400fc2007fd ; [control word]
    dq 0xe2400fff9689000f ; @!P1 BRA 0x3d8 ;
    dq 0x4b6c03800547100f ; ISETP.GE.U32.AND P1, PT, R16, c[0x0][0x150], PT ;
    dq 0x4c12000005471003 ; IADD R3, -R16, c[0x0][0x150] ;
    dq 0x001f8400ff4007e1 ; [control word]
    dq 0x4e007f8005570011 ; XMAD R17, R0, c[0x0] [0x154], RZ ;
    dq 0x4f107f8005570002 ; XMAD.MRG R2, R0, c[0x0] [0x154].H1, RZ ;
    dq 0x366620800017030f ; ISETP.LE.U32.OR P1, PT, R3, 0x1, P1 ;
    dq 0x001ff400fe0007ec ; [control word]
    dq 0x5b30089800270011 ; XMAD.PSL.CBCC R17, R0.H1, R2.H1, R17 ;
    dq 0x5c18030001170a11 ; ISCADD R17, R10, R17, 0x6 ;
    dq 0xe24000003501000f ; @P1 BRA 0xe10 ;
    dq 0x001fc000f62007f0 ; [control word]
    dq 0x3828000001e70b00 ; SHR.U32 R0, R11, 0x1e ;
    dq 0xeed420000007041a ; LDG.E R26, [R4] ;
    dq 0x5c10800000470f02 ; IADD R2.CC, R15, R4 ;
    dq 0x001ec400fe4007b6 ; [control word]
    dq 0xeed4200008070419 ; LDG.E R25, [R4+0x80] ;
    dq 0x5c10080000570003 ; IADD.X R3, R0, R5 ;
    dq 0xeed420000007021c ; LDG.E R28, [R2] ;
    dq 0x001ec400fc4007b1 ; [control word]
    dq 0xeed420000807021d ; LDG.E R29, [R2+0x80] ;
    dq 0x5c98078001570013 ; MOV R19, R21 ;
    dq 0xeed4200000071217 ; LDG.E R23, [R18] ;
    dq 0x001fc800fec000b1 ; [control word]
    dq 0xeed4200008071218 ; LDG.E R24, [R18+0x80] ;
    dq 0x5c10800001270f0a ; IADD R10.CC, R15, R18 ;
    dq 0x5c1008000157000b ; IADD.X R11, R0, R21 ;
    dq 0x001f8400f62007b1 ; [control word]
    dq 0xeed4200000070a16 ; LDG.E R22, [R10] ;
    dq 0xeed4200008070a14 ; LDG.E R20, [R10+0x80] ;
    dq 0x50900380e007f007 ; PSETP.AND.AND P0, PT, !PT, PT, PT ;
    dq 0x081fd800fe6007ec ; [control word]
    dq 0x1c00000000271010 ; IADD32I R16, R16, 0x2 ;
    dq 0xf0f0000034670000 ; DEPBAR.LE SB5, 0x6 ;
    dq 0x5c68000001a70d1b ; FMUL R27, R13.reuse, R26 ;
    dq 0x001cc400fe8207f0 ; [control word]
    dq 0x59800d8001970e19 ; FFMA R25, R14.reuse, R25, R27 ;
    dq 0xf0f0000034470000 ; DEPBAR.LE SB5, 0x4 ;
    dq 0xef17007cf1071904 ; SHFL.BFLY PT, R4, R25, 0x10, 0x1f ;
    dq 0x001d7400fc8007f6 ; [control word]
    dq 0x5c68000001c70d1c ; FMUL R28, R13, R28 ;
    dq 0x59800e0001d70e1c ; FFMA R28, R14, R29, R28 ;
    dq 0xef17007cf1071c15 ; SHFL.BFLY PT, R21, R28, 0x10, 0x1f ;
    dq 0x009fd000e62017f4 ; [control word]
    dq 0x5c58000000471904 ; FADD R4, R25, R4 ;
    dq 0xef17007cf0870405 ; SHFL.BFLY PT, R5, R4, 0x8, 0x1f ;
    dq 0x5c58000001571c15 ; FADD R21, R28, R21 ;
    dq 0x001cc402fe800f1d ; [control word]
    dq 0xef17007cf0871513 ; SHFL.BFLY PT, R19, R21, 0x8, 0x1f ;
    dq 0x5c58000000570405 ; FADD R5, R4, R5 ;
    dq 0xef17007cf0470512 ; SHFL.BFLY PT, R18, R5, 0x4, 0x1f ;
    dq 0x005fd000e3a00fe4 ; [control word]
    dq 0x5c5800000137151a ; FADD R26, R21, R19 ;
    dq 0xef17007cf0471a19 ; SHFL.BFLY PT, R25, R26, 0x4, 0x1f ;
    dq 0x5c58000001270512 ; FADD R18, R5, R18 ;
    dq 0x001c7401fe800731 ; [control word]
    dq 0xef17007cf0271213 ; SHFL.BFLY PT, R19, R18, 0x2, 0x1f ;
    dq 0x5c58000001971a19 ; FADD R25, R26, R25 ;
    dq 0xef17007cf027191b ; SHFL.BFLY PT, R27, R25, 0x2, 0x1f ;
    dq 0x003f9000e62017f4 ; [control word]
    dq 0x5c58000001371213 ; FADD R19, R18, R19 ;
    dq 0xef17007cf0171304 ; SHFL.BFLY PT, R4, R19, 0x1, 0x1f ;
    dq 0x5c58000001b7191b ; FADD R27, R25, R27 ;
    dq 0x001fd802fec0071d ; [control word]
    dq 0xef17007cf0171b15 ; SHFL.BFLY PT, R21, R27, 0x1, 0x1f ;
    dq 0x5c58000000471304 ; FADD R4, R19, R4 ;
    dq 0x4c68000005670404 ; FMUL R4, R4, c[0x0][0x158] ;
    dq 0x001fc401fea207f1 ; [control word]
    dq 0x5c60078000470605 ; FMNMX R5, R6.reuse, R4, !PT ;
    dq 0x5c58000001571b15 ; FADD R21, R27, R21 ;
    dq 0x5c58200000570606 ; FADD R6, R6, -R5 ;
    dq 0x001fc400fe8007e1 ; [control word]
    dq 0x4c6800000567151c ; FMUL R28, R21, c[0x0][0x158] ;
    dq 0x5c58200000570412 ; FADD R18, R4, -R5 ;
    dq 0x1e03fb8aa3b70604 ; FMUL32I R4, R6, 1.4426950216293334961 ;
    dq 0x001fc800fe8207f1 ; [control word]
    dq 0x5c60078001c70506 ; FMNMX R6, R5.reuse, R28, !PT ;
    dq 0x1e03fb8aa3b71213 ; FMUL32I R19, R18, 1.4426950216293334961 ;
    dq 0x5c90008000470015 ; RRO.EX2 R21, R4 ;
    dq 0x001f8400e22007f0 ; [control word]
    dq 0x5c58200000670505 ; FADD R5, R5, -R6 ;
    dq 0x5080000000271512 ; MUFU.EX2 R18, R21 ;
    dq 0x5c90008001370013 ; RRO.EX2 R19, R19 ;
    dq 0x001cc800fe0007f4 ; [control word]
    dq 0x5c58200000671c1c ; FADD R28, R28, -R6 ;
    dq 0x1e03fb8aa3b70504 ; FMUL32I R4, R5, 1.4426950216293334961 ;
    dq 0x5080000000271305 ; MUFU.EX2 R5, R19 ;
    dq 0x103fc000fe4007f4 ; [control word]
    dq 0x1e03fb8aa3b71c1c ; FMUL32I R28, R28, 1.4426950216293334961 ;
    dq 0x5c90008000470019 ; RRO.EX2 R25, R4 ;
    dq 0x5c6800000127071a ; FMUL R26, R7, R18.reuse ;
    dq 0x001fc400fc200711 ; [control word]
    dq 0x5080000000271907 ; MUFU.EX2 R7, R25 ;
    dq 0x5c68000001270808 ; FMUL R8, R8, R18 ;
    dq 0x5c68000001270912 ; FMUL R18, R9, R18 ;
    dq 0x001fcc00fda007f1 ; [control word]
    dq 0x5c90008001c70009 ; RRO.EX2 R9, R28 ;
    dq 0x5c10800000270f04 ; IADD R4.CC, R15, R2 ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x001f8442fe200751 ; [control word]
    dq 0x5080000000270909 ; MUFU.EX2 R9, R9 ;
    dq 0x59800d000177051a ; FFMA R26, R5.reuse, R23, R26 ;
    dq 0x5c58000000870508 ; FADD R8, R5, R8 ;
    dq 0x001fc800fe2007f1 ; [control word]
    dq 0x5980090001870518 ; FFMA R24, R5, R24, R18 ;
    dq 0x5c10080000370005 ; IADD.X R5, R0, R3 ;
    dq 0x5c10800000a70f12 ; IADD R18.CC, R15, R10 ;
    dq 0x001f8880fe240ff1 ; [control word]
    dq 0x5c68000000771a03 ; FMUL R3, R26, R7.reuse ;
    dq 0x5c68000000770808 ; FMUL R8, R8, R7.reuse ;
    dq 0x5c68000000771802 ; FMUL R2, R24, R7 ;
    dq 0x081fc464fe2007f7 ; [control word]
    dq 0x5c10080000b70015 ; IADD.X R21, R0, R11 ;
    dq 0x5980018001670907 ; FFMA R7, R9.reuse, R22, R3 ;
    dq 0x5c58000000870908 ; FADD R8, R9.reuse, R8 ;
    dq 0x001fb000fc2007f6 ; [control word]
    dq 0x5980010001470909 ; FFMA R9, R9, R20, R2 ;
    dq 0x4b62200005471007 ; ISETP.LT.U32.OR P0, PT, R16, c[0x0][0x150], P0 ;
    dq 0x5c10000001170c11 ; IADD R17, R12, R17 ;
    dq 0x001ec400ffa007f0 ; [control word]
    dq 0x5c98078001570013 ; MOV R19, R21 ;
    dq 0xe24000001608000f ; @!P0 BRA 0xf98 ;
    dq 0xeed4200000070403 ; LDG.E R3, [R4] ;
    dq 0x001ec400f62007b1 ; [control word]
    dq 0xeed420000807040b ; LDG.E R11, [R4+0x80] ;
    dq 0xeed4200000071200 ; LDG.E R0, [R18] ;
    dq 0xeed4200008071202 ; LDG.E R2, [R18+0x80] ;
    dq 0x001fd000fcc007f3 ; [control word]
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x5c68000000370d0d ; FMUL R13, R13, R3 ;
    dq 0x5980068000b70e0b ; FFMA R11, R14, R11, R13 ;
    dq 0x001c7c01fe80071f ; [control word]
    dq 0xef17007cf1070b0a ; SHFL.BFLY PT, R10, R11, 0x10, 0x1f ;
    dq 0x5c58000000a70b0a ; FADD R10, R11, R10 ;
    dq 0xef17007cf0870a03 ; SHFL.BFLY PT, R3, R10, 0x8, 0x1f ;
    dq 0x003fd000e3e00ff4 ; [control word]
    dq 0x5c58000000370a03 ; FADD R3, R10, R3 ;
    dq 0xef17007cf047030c ; SHFL.BFLY PT, R12, R3, 0x4, 0x1f ;
    dq 0x5c58000000c7030c ; FADD R12, R3, R12 ;
    dq 0x001c7c01fe80071f ; [control word]
    dq 0xef17007cf0270c05 ; SHFL.BFLY PT, R5, R12, 0x2, 0x1f ;
    dq 0x5c58000000570c05 ; FADD R5, R12, R5 ;
    dq 0xef17007cf0170504 ; SHFL.BFLY PT, R4, R5, 0x1, 0x1f ;
    dq 0x081fd800fec00fe6 ; [control word]
    dq 0x5c58000000470504 ; FADD R4, R5, R4 ;
    dq 0x4c68000005670404 ; FMUL R4, R4, c[0x0][0x158] ;
    dq 0x5c6007800067040b ; FMNMX R11, R4.reuse, R6, !PT ;
    dq 0x001fc400fea007f1 ; [control word]
    dq 0x5c59000000670b06 ; FADD R6, -R11, R6 ;
    dq 0x5c58200000b70404 ; FADD R4, R4, -R11 ;
    dq 0x1e03fb8aa3b70606 ; FMUL32I R6, R6, 1.4426950216293334961 ;
    dq 0x001c4400fe4007e5 ; [control word]
    dq 0x1e03fb8aa3b70404 ; FMUL32I R4, R4, 1.4426950216293334961 ;
    dq 0x5c90008000670006 ; RRO.EX2 R6, R6 ;
    dq 0x5080000000270606 ; MUFU.EX2 R6, R6 ;
    dq 0x103fc400e7a007f2 ; [control word]
    dq 0x5c90008000470003 ; RRO.EX2 R3, R4 ;
    dq 0x5080000000270303 ; MUFU.EX2 R3, R3 ;
    dq 0x5c68000000670705 ; FMUL R5, R7, R6.reuse ;
    dq 0x0c5fc400fc8407f1 ; [control word]
    dq 0x5c68000000670808 ; FMUL R8, R8, R6.reuse ;
    dq 0x5c68000000670909 ; FMUL R9, R9, R6 ;
    dq 0x5980028000070307 ; FFMA R7, R3.reuse, R0, R5 ;
    dq 0x081fc000fec207f1 ; [control word]
    dq 0x5c58000000870308 ; FADD R8, R3.reuse, R8 ;
    dq 0x5980048000270309 ; FFMA R9, R3, R2, R9 ;
    dq 0x4bd7810005271102 ; LEA R2.CC, R17.reuse, c[0x0][0x148], 0x2 ;
    dq 0x003f8800fc200716 ; [control word]
    dq 0x5080000000470808 ; MUFU.RCP R8, R8 ;
    dq 0x1a177f8005371103 ; LEA.HI.X R3, R17, c[0x0][0x14c], RZ, 0x2 ;
    dq 0x5c68000000770807 ; FMUL R7, R8, R7 ;
    dq 0x001fc400fe4007f0 ; [control word]
    dq 0x5c68000000970809 ; FMUL R9, R8, R9 ;
    dq 0xeedc200000070207 ; STG.E [R2], R7 ;
    dq 0xeedc200008070209 ; STG.E [R2+0x80], R9 ;
    dq 0x001f8000ffe007ff ; [control word]
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0xff0 ;
    dq 0x50b0000000070f00 ; NOP;
