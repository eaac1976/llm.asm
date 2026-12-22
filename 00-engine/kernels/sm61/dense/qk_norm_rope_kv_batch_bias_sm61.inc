; ============================================================================
; qk_norm_rope_kv_batch_bias_sm61.inc - SM61 SASS for k_qk_norm_rope_kv_batch_bias
; Generated from qk_norm_rope_kv_batch_bias_sm61.ptx (0 c[0x2])
; ============================================================================
align 256
k_qk_norm_rope_kv_batch_bias_sm61:
    dq 0x001c4400fe0007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x4c98078005e70002 ; MOV R2, c[0x0][0x178] ;
    dq 0xf0c8000002670008 ; S2R R8, SR_CTAID.Y ;
    dq 0x001fc000e64007f0 ; [control word]
    dq 0x4c98078005f70003 ; MOV R3, c[0x0][0x17c] ;
    dq 0xf0c8000000070006 ; S2R R6, SR_LANEID ;
    dq 0x4c98078006870010 ; MOV R16, c[0x0][0x1a0] ;
    dq 0x001cc400fe0002b1 ; [control word]
    dq 0xeed4200001470203 ; LDG.E R3, [R2+0x14] ;
    dq 0x4b6a03800667ff0f ; ISETP.NE.U32.AND P1, PT, RZ, c[0x0][0x198], PT ;
    dq 0xf0c8000002570007 ; S2R R7, SR_CTAID.X ;
    dq 0x001fc400fcc00fe1 ; [control word]
    dq 0x4e007f8006070809 ; XMAD R9, R8, c[0x0] [0x180], RZ ;
    dq 0x4f107f800607080a ; XMAD.MRG R10, R8, c[0x0] [0x180].H1, RZ ;
    dq 0x5b30049800a70804 ; XMAD.PSL.CBCC R4, R8.H1, R10.H1, R9 ;
    dq 0x001fcc00fc2217f1 ; [control word]
    dq 0x5c18038000670705 ; ISCADD R5, R7.reuse, R6, 0x7 ;
    dq 0x4b6c038006170707 ; ISETP.GE.U32.AND P0, PT, R7, c[0x0][0x184], PT ;
    dq 0x4c11000006170700 ; IADD R0, R7, -c[0x0][0x184] ;
    dq 0x001fd440fe2207f1 ; [control word]
    dq 0x384800000027040a ; SHL R10, R4.reuse, 0x2 ;
    dq 0x3848000000270509 ; SHL R9, R5.reuse, 0x2 ;
    dq 0x3828000001e70404 ; SHR.U32 R4, R4, 0x1e ;
    dq 0x001f8400fc2027f1 ; [control word]
    dq 0x4cc0850005070902 ; IADD3 R2.CC, R9, c[0x0][0x140], R10 ;
    dq 0x3828000001e70509 ; SHR.U32 R9, R5, 0x1e ;
    dq 0x5ca0000000770005 ; SEL R5, R0, R7, P0 ;
    dq 0x041fc400fc6007f5 ; [control word]
    dq 0x4c98078006a00010 ; @P0 MOV R16, c[0x0][0x1a8] ;
    dq 0x5c18038000670505 ; ISCADD R5, R5, R6, 0x7 ;
    dq 0x5c10000000870307 ; IADD R7, R3, R8 ;
    dq 0x001fcc00fe0007e2 ; [control word]
    dq 0x4cc1020005170903 ; IADD3.X R3, R9, c[0x0][0x144], R4 ;
    dq 0x4c98078006970008 ; MOV R8, c[0x0][0x1a4] ;
    dq 0xeed420000007020e ; LDG.E R14, [R2] ;
    dq 0x001fc000fe2007f0 ; [control word]
    dq 0x5c18030000670704 ; ISCADD R4, R7, R6, 0x6 ;
    dq 0xeed420000807020f ; LDG.E R15, [R2+0x80] ;
    dq 0x4c98078006b00008 ; @P0 MOV R8, c[0x0][0x1ac] ;
    dq 0x001fc440fe0007f1 ; [control word]
    dq 0xeed4200010070212 ; LDG.E R18, [R2+0x100] ;
    dq 0x5c18810001070510 ; ISCADD R16.CC, R5.reuse, R16, 0x2 ;
    dq 0xeed4200018070213 ; LDG.E R19, [R2+0x180] ;
    dq 0x001fc800fc6007f3 ; [control word]
    dq 0x3828000001e70505 ; SHR.U32 R5, R5, 0x1e ;
    dq 0x3848000000270409 ; SHL R9, R4, 0x2 ;
    dq 0x5c10080000570811 ; IADD.X R17, R8, R5 ;
    dq 0x081fc000f62007f0 ; [control word]
    dq 0x3828000001e70405 ; SHR.U32 R5, R4, 0x1e ;
    dq 0xeed4200000071014 ; LDG.E R20, [R16] ;
    dq 0x4c10800005a7090a ; IADD R10.CC, R9.reuse, c[0x0][0x168] ;
    dq 0x001ec440fe0007b6 ; [control word]
    dq 0xeed4200008071015 ; LDG.E R21, [R16+0x80] ;
    dq 0x4c10080005b7050b ; IADD.X R11, R5.reuse, c[0x0][0x16c] ;
    dq 0xeed4200010071017 ; LDG.E R23, [R16+0x100] ;
    dq 0x001fc00016c007f0 ; [control word]
    dq 0x4c10800005c70904 ; IADD R4.CC, R9, c[0x0][0x170] ;
    dq 0xeed4200018071016 ; LDG.E R22, [R16+0x180] ;
    dq 0x4c10080005d70505 ; IADD.X R5, R5, c[0x0][0x174] ;
    dq 0x0006c400362001b1 ; [control word]
    dq 0xeed4200000070a08 ; LDG.E R8, [R10] ;
    dq 0xeed4200008070a09 ; LDG.E R9, [R10+0x80] ;
    dq 0xeed420000007040c ; LDG.E R12, [R4] ;
    dq 0x001f8400fe6001b4 ; [control word]
    dq 0xeed420000807040d ; LDG.E R13, [R4+0x80] ;
    dq 0xf0f0000034470000 ; DEPBAR.LE SB5, 0x4 ;
    dq 0x5c58000001470e0e ; FADD R14, R14, R20 ;
    dq 0x001fc001fc2007e1 ; [control word]
    dq 0x5c58000001570f0f ; FADD R15, R15, R21 ;
    dq 0x5c58000001771211 ; FADD R17, R18, R23 ;
    dq 0x5c58000001671310 ; FADD R16, R19, R22 ;
    dq 0x001fc402fe2007fd ; [control word]
    dq 0xe24000001809000f ; @!P1 BRA 0x3d0 ;
    dq 0x4c98078005270004 ; MOV R4, c[0x0][0x148] ;
    dq 0x4c98078005400004 ; @P0 MOV R4, c[0x0][0x150] ;
    dq 0x001fcc40fe2007f1 ; [control word]
    dq 0x4c9807800537000a ; MOV R10, c[0x0][0x14c] ;
    dq 0x3828000001e70605 ; SHR.U32 R5, R6.reuse, 0x1e ;
    dq 0x4c9807800550000a ; @P0 MOV R10, c[0x0][0x154] ;
    dq 0x001ec400fe4007e6 ; [control word]
    dq 0x5c18810000470604 ; ISCADD R4.CC, R6, R4, 0x2 ;
    dq 0x5c10080000570a05 ; IADD.X R5, R10, R5 ;
    dq 0xeed4200000070412 ; LDG.E R18, [R4] ;
    dq 0x0002c400f62007b1 ; [control word]
    dq 0xeed420000807040b ; LDG.E R11, [R4+0x80] ;
    dq 0xeed420001007040a ; LDG.E R10, [R4+0x100] ;
    dq 0xeed4200018070413 ; LDG.E R19, [R4+0x180] ;
    dq 0x001fd800fea007e1 ; [control word]
    dq 0x5c68000000e70e14 ; FMUL R20, R14, R14 ;
    dq 0x4c98078006570018 ; MOV R24, c[0x0][0x194] ;
    dq 0x59800a0000f70f14 ; FFMA R20, R15, R15, R20 ;
    dq 0x001cfc00fe8007f6 ; [control word]
    dq 0x59800a0001171115 ; FFMA R21, R17, R17, R20 ;
    dq 0x59800a8001071015 ; FFMA R21, R16, R16, R21 ;
    dq 0xef17007cf1071514 ; SHFL.BFLY PT, R20, R21, 0x10, 0x1f ;
    dq 0x005fd000e7e017f4 ; [control word]
    dq 0x5c58000001471514 ; FADD R20, R21, R20 ;
    dq 0xef17007cf0871416 ; SHFL.BFLY PT, R22, R20, 0x8, 0x1f ;
    dq 0x5c58000001671416 ; FADD R22, R20, R22 ;
    dq 0x003c7c02fc80073f ; [control word]
    dq 0xef17007cf0471617 ; SHFL.BFLY PT, R23, R22, 0x4, 0x1f ;
    dq 0x5c58000001771617 ; FADD R23, R22, R23 ;
    dq 0xef17007cf0271704 ; SHFL.BFLY PT, R4, R23, 0x2, 0x1f ;
    dq 0x003fd800e3e00ff4 ; [control word]
    dq 0x5c58000000471704 ; FADD R4, R23, R4 ;
    dq 0xef17007cf0170405 ; SHFL.BFLY PT, R5, R4, 0x1, 0x1f ;
    dq 0x5c58000000570405 ; FADD R5, R4, R5 ;
    dq 0x083fc400e3a007f2 ; [control word]
    dq 0x51800c0006470505 ; FFMA R5, R5, R24, c[0x0][0x190] ;
    dq 0x5080000000570505 ; MUFU.RSQ R5, R5 ;
    dq 0x5c68000000e70514 ; FMUL R20, R5.reuse, R14 ;
    dq 0x001fcc00fc2207f1 ; [control word]
    dq 0x5c68000000f70515 ; FMUL R21, R5.reuse, R15 ;
    dq 0x5c68000001170511 ; FMUL R17, R5, R17 ;
    dq 0x5c68000001070510 ; FMUL R16, R5, R16 ;
    dq 0x001fc400fe2107f1 ; [control word]
    dq 0x5c6800000147120e ; FMUL R14, R18, R20 ;
    dq 0x5c68000001570b0f ; FMUL R15, R11, R21 ;
    dq 0x5c68000001170a11 ; FMUL R17, R10, R17 ;
    dq 0x101fc4e2fe2007f6 ; [control word]
    dq 0x5c68000001071310 ; FMUL R16, R19, R16 ;
    dq 0x5c68000001170c05 ; FMUL R5, R12.reuse, R17.reuse ;
    dq 0x5c68000000e70c0a ; FMUL R10, R12, R14.reuse ;
    dq 0x081fc800fe6207f1 ; [control word]
    dq 0x5c68000001070d0c ; FMUL R12, R13.reuse, R16 ;
    dq 0x5c68000000f70d0b ; FMUL R11, R13, R15 ;
    dq 0x5982028000e70804 ; FFMA R4, R8.reuse, R14, -R5 ;
    dq 0x081fc0001e4007f0 ; [control word]
    dq 0x5980050001170813 ; FFMA R19, R8, R17, R10 ;
    dq 0xeedc200000080204 ; @!P0 STG.E [R2], R4 ;
    dq 0x5982060000f70914 ; FFMA R20, R9.reuse, R15, -R12 ;
    dq 0x0003c800fe0000f2 ; [control word]
    dq 0xeedc200010080213 ; @!P0 STG.E [R2+0x100], R19 ;
    dq 0x5980058001070910 ; FFMA R16, R9, R16, R11 ;
    dq 0xeedc200008080214 ; @!P0 STG.E [R2+0x80], R20 ;
    dq 0x001f8400ffa000f1 ; [control word]
    dq 0xeedc200018080210 ; @!P0 STG.E [R2+0x180], R16 ;
    dq 0xe30000000008000f ; @!P0 EXIT ;
    dq 0x4e007f8006370005 ; XMAD R5, R0, c[0x0] [0x18c], RZ ;
    dq 0x001fc400fca007e1 ; [control word]
    dq 0x4f107f800637000a ; XMAD.MRG R10, R0, c[0x0] [0x18c].H1, RZ ;
    dq 0x4c98078006270008 ; MOV R8, c[0x0][0x188] ;
    dq 0x5b30029800a70005 ; XMAD.PSL.CBCC R5, R0.H1, R10.H1, R5 ;
    dq 0x001fd400fe220ff5 ; [control word]
    dq 0x5c18848000270802 ; ISCADD R2.CC, R8.reuse, R2, 0x9 ;
    dq 0x5c18048000570705 ; ISCADD R5, R7, R5, 0x9 ;
    dq 0x3828000001770807 ; SHR.U32 R7, R8, 0x17 ;
    dq 0x001f9000fe2007e1 ; [control word]
    dq 0x5c18010000570605 ; ISCADD R5, R6, R5, 0x2 ;
    dq 0x5c10080000370703 ; IADD.X R3, R7, R3 ;
    dq 0x5c18038000670006 ; ISCADD R6, R0, R6, 0x7 ;
    dq 0x001fc800fc8007f2 ; [control word]
    dq 0x4c1080000567050a ; IADD R10.CC, R5, c[0x0][0x158] ;
    dq 0x3828000001e70600 ; SHR.U32 R0, R6, 0x1e ;
    dq 0x4c1008000577ff0b ; IADD.X R11, RZ, c[0x0][0x15c] ;
    dq 0x001fc0001ec007f0 ; [control word]
    dq 0x4c18810006c70606 ; ISCADD R6.CC, R6, c[0x0][0x1b0], 0x2 ;
    dq 0xeedc200000070a04 ; STG.E [R10], R4 ;
    dq 0x4c10080006d70007 ; IADD.X R7, R0, c[0x0][0x1b4] ;
    dq 0x001fd801fe0007f1 ; [control word]
    dq 0xeedc200008070a14 ; STG.E [R10+0x80], R20 ;
    dq 0x4c10800005870504 ; IADD R4.CC, R5, c[0x0][0x160] ;
    dq 0xeedc200010070a13 ; STG.E [R10+0x100], R19 ;
    dq 0x001fc400fe2007f0 ; [control word]
    dq 0x4c1008000597ff05 ; IADD.X R5, RZ, c[0x0][0x164] ;
    dq 0xeedc200018070a10 ; STG.E [R10+0x180], R16 ;
    dq 0xeed4200000070200 ; LDG.E R0, [R2] ;
    dq 0x001ec400fe2007f1 ; [control word]
    dq 0xeed4200008070208 ; LDG.E R8, [R2+0x80] ;
    dq 0xeed4200010070209 ; LDG.E R9, [R2+0x100] ;
    dq 0xeed420000007060d ; LDG.E R13, [R6] ;
    dq 0x001fc400f62007b1 ; [control word]
    dq 0xeed420000807060e ; LDG.E R14, [R6+0x80] ;
    dq 0xeed420001007060f ; LDG.E R15, [R6+0x100] ;
    dq 0xeed420001807020c ; LDG.E R12, [R2+0x180] ;
    dq 0x001fc020fc4007b2 ; [control word]
    dq 0xeed4200018070611 ; LDG.E R17, [R6+0x180] ;
    dq 0x5c58000000d7000d ; FADD R13, R0, R13 ;
    dq 0x5c58000000e7080e ; FADD R14, R8, R14 ;
    dq 0x001fc800fe0007f2 ; [control word]
    dq 0xeedc20000007040d ; STG.E [R4], R13 ;
    dq 0x5c58000000f70909 ; FADD R9, R9, R15 ;
    dq 0xeedc20000807040e ; STG.E [R4+0x80], R14 ;
    dq 0x001fc400fe4007f0 ; [control word]
    dq 0x5c58000001170c11 ; FADD R17, R12, R17 ;
    dq 0xeedc200010070409 ; STG.E [R4+0x100], R9 ;
    dq 0xeedc200018070411 ; STG.E [R4+0x180], R17 ;
    dq 0x001f8000ffe007ff ; [control word]
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x5f0 ;
    dq 0x50b0000000070f00 ; NOP;
