; ============================================================================
; qk_norm_rope_kv_batch_bias_f16_sm61.inc - SM61 SASS for k_qk_norm_rope_kv_batch_bias_f16
; Generated from qk_norm_rope_kv_batch_bias_f16_sm61.ptx (0 c[0x2])
; ============================================================================
align 256
k_qk_norm_rope_kv_batch_bias_f16_sm61:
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
    dq 0xeed420000007020f ; LDG.E R15, [R2] ;
    dq 0x001fc000fe2007f0 ; [control word]
    dq 0x5c18030000670704 ; ISCADD R4, R7, R6, 0x6 ;
    dq 0xeed420000807020e ; LDG.E R14, [R2+0x80] ;
    dq 0x4c98078006b00008 ; @P0 MOV R8, c[0x0][0x1ac] ;
    dq 0x001fc440fe0007f1 ; [control word]
    dq 0xeed4200010070212 ; LDG.E R18, [R2+0x100] ;
    dq 0x5c18810001070510 ; ISCADD R16.CC, R5.reuse, R16, 0x2 ;
    dq 0xeed4200018070213 ; LDG.E R19, [R2+0x180] ;
    dq 0x001fc800fc6007f3 ; [control word]
    dq 0x3828000001e70505 ; SHR.U32 R5, R5, 0x1e ;
    dq 0x384800000027040a ; SHL R10, R4, 0x2 ;
    dq 0x5c10080000570811 ; IADD.X R17, R8, R5 ;
    dq 0x081fc000f62007f0 ; [control word]
    dq 0x3828000001e70405 ; SHR.U32 R5, R4, 0x1e ;
    dq 0xeed4200000071014 ; LDG.E R20, [R16] ;
    dq 0x4c10800005a70a08 ; IADD R8.CC, R10.reuse, c[0x0][0x168] ;
    dq 0x001ec440fe0007b6 ; [control word]
    dq 0xeed4200008071015 ; LDG.E R21, [R16+0x80] ;
    dq 0x4c10080005b70509 ; IADD.X R9, R5.reuse, c[0x0][0x16c] ;
    dq 0xeed4200010071017 ; LDG.E R23, [R16+0x100] ;
    dq 0x001fc00016c007f0 ; [control word]
    dq 0x4c10800005c70a04 ; IADD R4.CC, R10, c[0x0][0x170] ;
    dq 0xeed4200018071016 ; LDG.E R22, [R16+0x180] ;
    dq 0x4c10080005d70505 ; IADD.X R5, R5, c[0x0][0x174] ;
    dq 0x0006c400362001b1 ; [control word]
    dq 0xeed420000007080a ; LDG.E R10, [R8] ;
    dq 0xeed420000807080b ; LDG.E R11, [R8+0x80] ;
    dq 0xeed420000007040c ; LDG.E R12, [R4] ;
    dq 0x001f8400fe6001b4 ; [control word]
    dq 0xeed420000807040d ; LDG.E R13, [R4+0x80] ;
    dq 0xf0f0000034470000 ; DEPBAR.LE SB5, 0x4 ;
    dq 0x5c58000001470f0f ; FADD R15, R15, R20 ;
    dq 0x001fc001fc2007e1 ; [control word]
    dq 0x5c58000001570e0e ; FADD R14, R14, R21 ;
    dq 0x5c58000001771211 ; FADD R17, R18, R23 ;
    dq 0x5c58000001671310 ; FADD R16, R19, R22 ;
    dq 0x001fc402fe2007fd ; [control word]
    dq 0xe24000001809000f ; @!P1 BRA 0x3d0 ;
    dq 0x4c98078005270004 ; MOV R4, c[0x0][0x148] ;
    dq 0x4c98078005400004 ; @P0 MOV R4, c[0x0][0x150] ;
    dq 0x001fcc40fe2007f1 ; [control word]
    dq 0x4c98078005370008 ; MOV R8, c[0x0][0x14c] ;
    dq 0x3828000001e70605 ; SHR.U32 R5, R6.reuse, 0x1e ;
    dq 0x4c98078005500008 ; @P0 MOV R8, c[0x0][0x154] ;
    dq 0x001ec400fe4007e6 ; [control word]
    dq 0x5c18810000470604 ; ISCADD R4.CC, R6, R4, 0x2 ;
    dq 0x5c10080000570805 ; IADD.X R5, R8, R5 ;
    dq 0xeed4200000070412 ; LDG.E R18, [R4] ;
    dq 0x0002c400f62007b1 ; [control word]
    dq 0xeed4200008070409 ; LDG.E R9, [R4+0x80] ;
    dq 0xeed4200010070408 ; LDG.E R8, [R4+0x100] ;
    dq 0xeed4200018070413 ; LDG.E R19, [R4+0x180] ;
    dq 0x001fd800fea007e1 ; [control word]
    dq 0x5c68000000f70f14 ; FMUL R20, R15, R15 ;
    dq 0x4c98078006570018 ; MOV R24, c[0x0][0x194] ;
    dq 0x59800a0000e70e14 ; FFMA R20, R14, R14, R20 ;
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
    dq 0x5c68000000f7050f ; FMUL R15, R5.reuse, R15 ;
    dq 0x001fcc00fc2207f1 ; [control word]
    dq 0x5c68000000e7050e ; FMUL R14, R5.reuse, R14 ;
    dq 0x5c68000001170511 ; FMUL R17, R5, R17 ;
    dq 0x5c68000001070510 ; FMUL R16, R5, R16 ;
    dq 0x001fc400fe2107f1 ; [control word]
    dq 0x5c68000000f7120f ; FMUL R15, R18, R15 ;
    dq 0x5c68000000e7090e ; FMUL R14, R9, R14 ;
    dq 0x5c68000001170811 ; FMUL R17, R8, R17 ;
    dq 0x101fc4e2fe2007f6 ; [control word]
    dq 0x5c68000001071310 ; FMUL R16, R19, R16 ;
    dq 0x5c68000001170c04 ; FMUL R4, R12.reuse, R17.reuse ;
    dq 0x5c68000000f70c0c ; FMUL R12, R12, R15.reuse ;
    dq 0x081fc800fe6207f1 ; [control word]
    dq 0x5c68000001070d05 ; FMUL R5, R13.reuse, R16 ;
    dq 0x5c68000000e70d0d ; FMUL R13, R13, R14 ;
    dq 0x5982020000f70a0f ; FFMA R15, R10.reuse, R15, -R4 ;
    dq 0x081fc0001e4007f0 ; [control word]
    dq 0x5980060001170a0c ; FFMA R12, R10, R17, R12 ;
    dq 0xeedc20000008020f ; @!P0 STG.E [R2], R15 ;
    dq 0x5982028000e70b11 ; FFMA R17, R11.reuse, R14, -R5 ;
    dq 0x0003c800fe0000f2 ; [control word]
    dq 0xeedc20001008020c ; @!P0 STG.E [R2+0x100], R12 ;
    dq 0x5980068001070b0d ; FFMA R13, R11, R16, R13 ;
    dq 0xeedc200008080211 ; @!P0 STG.E [R2+0x80], R17 ;
    dq 0x081fc000ffa000f1 ; [control word]
    dq 0xeedc20001808020d ; @!P0 STG.E [R2+0x180], R13 ;
    dq 0xe30000000008000f ; @!P0 EXIT ;
    dq 0x4e007f8006370005 ; XMAD R5, R0.reuse, c[0x0] [0x18c], RZ ;
    dq 0x003fd840fe0007f1 ; [control word]
    dq 0x5ca8000000c7090b ; F2F.F16.F32 R11, R12 ;
    dq 0x4f107f800637000a ; XMAD.MRG R10, R0.reuse, c[0x0] [0x18c].H1, RZ ;
    dq 0x5ca8000000d7090d ; F2F.F16.F32 R13, R13 ;
    dq 0x001fd400e22007f0 ; [control word]
    dq 0x5b30029800a70004 ; XMAD.PSL.CBCC R4, R0.H1, R10.H1, R5 ;
    dq 0x5ca800000117090a ; F2F.F16.F32 R10, R17 ;
    dq 0x4c98078006270005 ; MOV R5, c[0x0][0x188] ;
    dq 0x001fd000fc2007f1 ; [control word]
    dq 0x5c18040000470707 ; ISCADD R7, R7, R4, 0x8 ;
    dq 0x5c18848000270502 ; ISCADD R2.CC, R5, R2, 0x9 ;
    dq 0x3828000001770504 ; SHR.U32 R4, R5, 0x17 ;
    dq 0x001cc400fe0007f1 ; [control word]
    dq 0x5c18008000770607 ; ISCADD R7, R6, R7, 0x1 ;
    dq 0x5c18038000670000 ; ISCADD R0, R0, R6, 0x7 ;
    dq 0x5ca8000000f70906 ; F2F.F16.F32 R6, R15 ;
    dq 0x001f9400fe2007e4 ; [control word]
    dq 0x5c10080000370403 ; IADD.X R3, R4, R3 ;
    dq 0x4c10800005670708 ; IADD R8.CC, R7, c[0x0][0x158] ;
    dq 0x3828000001e70005 ; SHR.U32 R5, R0, 0x1e ;
    dq 0x003fd800fe0007f2 ; [control word]
    dq 0x4c1008000577ff09 ; IADD.X R9, RZ, c[0x0][0x15c] ;
    dq 0x4c18810006c70004 ; ISCADD R4.CC, R0, c[0x0][0x1b0], 0x2 ;
    dq 0xeeda20000407080a ; STG.E.U16 [R8+0x40], R10 ;
    dq 0x001fc402fe2007f0 ; [control word]
    dq 0x4c10080006d70505 ; IADD.X R5, R5, c[0x0][0x1b4] ;
    dq 0xeeda200000070806 ; STG.E.U16 [R8], R6 ;
    dq 0xeeda20000807080b ; STG.E.U16 [R8+0x80], R11 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0xeeda20000c07080d ; STG.E.U16 [R8+0xc0], R13 ;
    dq 0xeed4200000070200 ; LDG.E R0, [R2] ;
    dq 0xeed420000807020c ; LDG.E R12, [R2+0x80] ;
    dq 0x001ec400fe2007f1 ; [control word]
    dq 0xeed420001007020e ; LDG.E R14, [R2+0x100] ;
    dq 0xeed420001807020f ; LDG.E R15, [R2+0x180] ;
    dq 0xeed4200000070411 ; LDG.E R17, [R4] ;
    dq 0x001ec800f62007b1 ; [control word]
    dq 0xeed4200008070412 ; LDG.E R18, [R4+0x80] ;
    dq 0xeed4200010070410 ; LDG.E R16, [R4+0x100] ;
    dq 0xeed4200018070406 ; LDG.E R6, [R4+0x180] ;
    dq 0x001c4800fe0107e2 ; [control word]
    dq 0x5c58000001170000 ; FADD R0, R0, R17 ;
    dq 0x5c58000001270c0c ; FADD R12, R12, R18 ;
    dq 0x5ca8000000070900 ; F2F.F16.F32 R0, R0 ;
    dq 0x001fc000e64007f0 ; [control word]
    dq 0x5c58000001070e0e ; FADD R14, R14, R16 ;
    dq 0x5ca8000000c7090c ; F2F.F16.F32 R12, R12 ;
    dq 0x5c58000000670f0f ; FADD R15, R15, R6 ;
    dq 0x001dd800fe000752 ; [control word]
    dq 0x5ca8000000e70903 ; F2F.F16.F32 R3, R14 ;
    dq 0x4c10800005870706 ; IADD R6.CC, R7, c[0x0][0x160] ;
    dq 0x5ca8000000f7090f ; F2F.F16.F32 R15, R15 ;
    dq 0x005fc401fe2007e2 ; [control word]
    dq 0x4c1008000597ff07 ; IADD.X R7, RZ, c[0x0][0x164] ;
    dq 0xeeda200000070600 ; STG.E.U16 [R6], R0 ;
    dq 0xeeda20000407060c ; STG.E.U16 [R6+0x40], R12 ;
    dq 0x001ffc08fe2027f1 ; [control word]
    dq 0xeeda200008070603 ; STG.E.U16 [R6+0x80], R3 ;
    dq 0xeeda20000c07060f ; STG.E.U16 [R6+0xc0], R15 ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0x001f8000fc0007ff ; [control word]
    dq 0xe2400fffff07000f ; BRA 0x640 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
