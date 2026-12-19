; ============================================================================
; rmsnorm_q8_1_sm61.inc - SM61 SASS for k_rmsnorm_q8_1
; Generated from /tmp/rmsnorm_q8_1_sm61.cubin (2496 bytes)
; ============================================================================
align 256
k_rmsnorm_q8_1_sm61:
    dq 0x001c4400fe0007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x5c9807800ff70015 ; MOV R21, RZ ;
    dq 0xf0c8000002170000 ; S2R R0, SR_TID.X ;
    dq 0x003fd800ffe00731 ; [control word]
    dq 0xf0c8000000070002 ; S2R R2, SR_LANEID ;
    dq 0xe290000044800000 ; SSY 0x480 ;
    dq 0x3848000000270014 ; SHL R20, R0, 0x2 ;
    dq 0x001fc002fd8007f1 ; [control word]
    dq 0x4b6c038005671407 ; ISETP.GE.U32.AND P0, PT, R20, c[0x0][0x158], PT ;
    dq 0x5b6a03800ff7020f ; ISETP.NE.U32.AND P1, PT, R2, RZ, PT ;
    dq 0x3828000000570003 ; SHR.U32 R3, R0, 0x5 ;
    dq 0x001fb400fe0007f6 ; [control word]
    dq 0xe24000004080000f ; @P0 BRA 0x478 ;
    dq 0x4b6c038005671417 ; ISETP.GE.U32.AND P2, PT, R20, c[0x0][0x158], PT ;
    dq 0xe290000027800000 ; SSY 0x2f8 ;
    dq 0x001f8800fcc207f1 ; [control word]
    dq 0x3828000001e21405 ; @P2 SHR.U32 R5, R20.reuse, 0x1e ;
    dq 0x4c18810005221404 ; @P2 ISCADD R4.CC, R20, c[0x0][0x148], 0x2 ;
    dq 0x4c10080005320505 ; @P2 IADD.X R5, R5, c[0x0][0x14c] ;
    dq 0x001f8400fec007b1 ; [control word]
    dq 0xeed6200000020404 ; @P2 LDG.E.128 R4, [R4] ;
    dq 0x1c00000100021414 ; @P2 IADD32I R20, R20, 0x1000 ;
    dq 0x4b6c038005671407 ; ISETP.GE.U32.AND P0, PT, R20, c[0x0][0x158], PT ;
    dq 0x001fb400ff6007e1 ; [control word]
    dq 0x4c12000005671408 ; IADD R8, -R20, c[0x0][0x158] ;
    dq 0x50900380e007a01f ; PSETP.AND.AND P3, PT, !P2, PT, PT ;
    dq 0x3666200300070807 ; ISETP.LE.U32.OR P0, PT, R8, 0x3000, P0 ;
    dq 0x001f9800fcc107e6 ; [control word]
    dq 0x59800a800042040a ; @P2 FFMA R10, R4, R4, R21 ;
    dq 0x5980050000520509 ; @P2 FFMA R9, R5, R5, R10 ;
    dq 0x5980048000620609 ; @P2 FFMA R9, R6, R6, R9 ;
    dq 0x001fc400ffa007f0 ; [control word]
    dq 0x5980048000720715 ; @P2 FFMA R21, R7, R7, R9 ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x50900380e007f01f ; PSETP.AND.AND P3, PT, !PT, PT, PT ;
    dq 0x081fc400fec007f6 ; [control word]
    dq 0x4c98078005670016 ; MOV R22, c[0x0][0x158] ;
    dq 0x1c0ffffd00071616 ; IADD32I R22, R22, -0x3000 ;
    dq 0x3828000001e71405 ; SHR.U32 R5, R20.reuse, 0x1e ;
    dq 0x001ec400fc4007e6 ; [control word]
    dq 0x4c18810005271404 ; ISCADD R4.CC, R20, c[0x0][0x148], 0x2 ;
    dq 0x4c10080005370505 ; IADD.X R5, R5, c[0x0][0x14c] ;
    dq 0xeed6200000070404 ; LDG.E.128 R4, [R4] ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x1c00000100071408 ; IADD32I R8, R20, 0x1000 ;
    dq 0x3828000001e70809 ; SHR.U32 R9, R8.reuse, 0x1e ;
    dq 0x4c18810005270808 ; ISCADD R8.CC, R8, c[0x0][0x148], 0x2 ;
    dq 0x001fd800f62007e2 ; [control word]
    dq 0x4c10080005370909 ; IADD.X R9, R9, c[0x0][0x14c] ;
    dq 0xeed6200000070808 ; LDG.E.128 R8, [R8] ;
    dq 0x1c0000020007140c ; IADD32I R12, R20, 0x2000 ;
    dq 0x001f8800fcc207f1 ; [control word]
    dq 0x3828000001e70c0d ; SHR.U32 R13, R12.reuse, 0x1e ;
    dq 0x4c18810005270c0c ; ISCADD R12.CC, R12, c[0x0][0x148], 0x2 ;
    dq 0x4c10080005370d0d ; IADD.X R13, R13, c[0x0][0x14c] ;
    dq 0x081fc400fec007b1 ; [control word]
    dq 0xeed6200000070c0c ; LDG.E.128 R12, [R12] ;
    dq 0x1c00000300071410 ; IADD32I R16, R20, 0x3000 ;
    dq 0x3828000001e71011 ; SHR.U32 R17, R16.reuse, 0x1e ;
    dq 0x001ec400fc4007e6 ; [control word]
    dq 0x4c18810005271010 ; ISCADD R16.CC, R16, c[0x0][0x148], 0x2 ;
    dq 0x4c10080005371111 ; IADD.X R17, R17, c[0x0][0x14c] ;
    dq 0xeed6200000071010 ; LDG.E.128 R16, [R16] ;
    dq 0x001fcc00fda007f6 ; [control word]
    dq 0x1c00000400071414 ; IADD32I R20, R20, 0x4000 ;
    dq 0x5b6c038001671407 ; ISETP.GE.U32.AND P0, PT, R20, R22, PT ;
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x001f9800fcc007e6 ; [control word]
    dq 0x59800a8000470404 ; FFMA R4, R4, R4, R21 ;
    dq 0x5980020000570504 ; FFMA R4, R5, R5, R4 ;
    dq 0x5980020000670604 ; FFMA R4, R6, R6, R4 ;
    dq 0x001f9800fec007f0 ; [control word]
    dq 0x5980020000770707 ; FFMA R7, R7, R7, R4 ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x5980038000870807 ; FFMA R7, R8, R8, R7 ;
    dq 0x001fc000fcc007e6 ; [control word]
    dq 0x5980038000970907 ; FFMA R7, R9, R9, R7 ;
    dq 0x5980038000a70a0a ; FFMA R10, R10, R10, R7 ;
    dq 0x5980050000b70b0a ; FFMA R10, R11, R11, R10 ;
    dq 0x001f9800fcc007f6 ; [control word]
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x5980050000c70c0a ; FFMA R10, R12, R12, R10 ;
    dq 0x5980050000d70d0d ; FFMA R13, R13, R13, R10 ;
    dq 0x041f9800fcc007e6 ; [control word]
    dq 0x5980068000e70e0d ; FFMA R13, R14, R14, R13 ;
    dq 0x5980068000f70f0d ; FFMA R13, R15, R15, R13 ;
    dq 0x5980068001071010 ; FFMA R16, R16, R16, R13 ;
    dq 0x001fc000fcc007e6 ; [control word]
    dq 0x5980080001171110 ; FFMA R16, R17, R17, R16 ;
    dq 0x5980080001271210 ; FFMA R16, R18, R18, R16 ;
    dq 0x5980080001371315 ; FFMA R21, R19, R19, R16 ;
    dq 0x081fc000ffa007fd ; [control word]
    dq 0xe2400fffe488000f ; @!P0 BRA 0x138 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x4b6c038005671407 ; ISETP.GE.U32.AND P0, PT, R20.reuse, c[0x0][0x158], PT ;
    dq 0x001fb400fd8007f1 ; [control word]
    dq 0xe290000010000000 ; SSY 0x410 ;
    dq 0x4c12000005671404 ; IADD R4, -R20, c[0x0][0x158] ;
    dq 0x3666200100070407 ; ISETP.LE.U32.OR P0, PT, R4, 0x1000, P0 ;
    dq 0x081fd840fe2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x3828000001e71405 ; SHR.U32 R5, R20.reuse, 0x1e ;
    dq 0x4c18810005271404 ; ISCADD R4.CC, R20.reuse, c[0x0][0x148], 0x2 ;
    dq 0x001fd800f62007f2 ; [control word]
    dq 0x4c10080005370505 ; IADD.X R5, R5, c[0x0][0x14c] ;
    dq 0xeed6200000070404 ; LDG.E.128 R4, [R4] ;
    dq 0x1c00000100071408 ; IADD32I R8, R20, 0x1000 ;
    dq 0x001fc800fec007e1 ; [control word]
    dq 0x3828000001e70809 ; SHR.U32 R9, R8, 0x1e ;
    dq 0x4c18810005270808 ; ISCADD R8.CC, R8, c[0x0][0x148], 0x2 ;
    dq 0x4c10080005370909 ; IADD.X R9, R9, c[0x0][0x14c] ;
    dq 0x001fb000fe2007b1 ; [control word]
    dq 0xeed6200000070808 ; LDG.E.128 R8, [R8] ;
    dq 0x50900380e007f01f ; PSETP.AND.AND P3, PT, !PT, PT, PT ;
    dq 0x1c00000200071414 ; IADD32I R20, R20, 0x2000 ;
    dq 0x001fd800fcc007f3 ; [control word]
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x59800a800047040c ; FFMA R12, R4, R4, R21 ;
    dq 0x598006000057050c ; FFMA R12, R5, R5, R12 ;
    dq 0x041fd800fec007f6 ; [control word]
    dq 0x598006000067060c ; FFMA R12, R6, R6, R12 ;
    dq 0x5980060000770707 ; FFMA R7, R7, R7, R12 ;
    dq 0x5980038000870807 ; FFMA R7, R8, R8, R7 ;
    dq 0x001fc000fcc007f6 ; [control word]
    dq 0x5980038000970907 ; FFMA R7, R9, R9, R7 ;
    dq 0x5980038000a70a0a ; FFMA R10, R10, R10, R7 ;
    dq 0x5980050000b70b15 ; FFMA R21, R11, R11, R10 ;
    dq 0x001ff400fda007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x4b5c8380056714ff ; ISET.GE.U32.AND RZ.CC, R20, c[0x0][0x158], PT ;
    dq 0xe2400000058b000d ; @!P3 BRA CC.NEU, 0x478 ;
    dq 0x001f8800fcc207f1 ; [control word]
    dq 0x3828000001e71405 ; SHR.U32 R5, R20.reuse, 0x1e ;
    dq 0x4c18810005271404 ; ISCADD R4.CC, R20, c[0x0][0x148], 0x2 ;
    dq 0x4c10080005370505 ; IADD.X R5, R5, c[0x0][0x14c] ;
    dq 0x001f9820fcc007b5 ; [control word]
    dq 0xeed6200000070404 ; LDG.E.128 R4, [R4] ;
    dq 0x59800a8000470408 ; FFMA R8, R4, R4, R21 ;
    dq 0x5980040000570508 ; FFMA R8, R5, R5, R8 ;
    dq 0x001ff400fcc007e6 ; [control word]
    dq 0x5980040000670608 ; FFMA R8, R6, R6, R8 ;
    dq 0x5980040000770715 ; FFMA R21, R7, R7, R8 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x003fc000e3e007ed ; [control word]
    dq 0x366c038002070007 ; ISETP.GE.U32.AND P0, PT, R0, 0x20, PT ;
    dq 0xef17007cf1071504 ; SHFL.BFLY PT, R4, R21, 0x10, 0x1f ;
    dq 0x5c58000001570405 ; FADD R5, R4, R21 ;
    dq 0x001fcc00fe000711 ; [control word]
    dq 0xf0c800000257000a ; S2R R10, SR_CTAID.X ;
    dq 0x3848000000270303 ; SHL R3, R3, 0x2 ;
    dq 0xe290000017000000 ; SSY 0x630 ;
    dq 0x001cfc02fc80073f ; [control word]
    dq 0xef17007cf0870504 ; SHFL.BFLY PT, R4, R5, 0x8, 0x1f ;
    dq 0x5c58000000470506 ; FADD R6, R5, R4 ;
    dq 0xef17007cf0470604 ; SHFL.BFLY PT, R4, R6, 0x4, 0x1f ;
    dq 0x005f9000e7e017e4 ; [control word]
    dq 0x5c58000000470607 ; FADD R7, R6, R4 ;
    dq 0xef17007cf0270704 ; SHFL.BFLY PT, R4, R7, 0x2, 0x1f ;
    dq 0x5c58000000470708 ; FADD R8, R7, R4 ;
    dq 0x001f8401fec00731 ; [control word]
    dq 0xef17007cf0170809 ; SHFL.BFLY PT, R9, R8, 0x1, 0x1f ;
    dq 0x5c18050000070a04 ; ISCADD R4, R10, R0, 0xa ;
    dq 0x4b6c038005670417 ; ISETP.GE.U32.AND P2, PT, R4, c[0x0][0x158], PT ;
    dq 0x001ffc00fe2017e4 ; [control word]
    dq 0x5c58000000970809 ; FADD R9, R8, R9 ;
    dq 0xef5c000000090309 ; @!P1 STS [R3], R9 ;
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0x001fd000ffa007f5 ; [control word]
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x3848000000270202 ; SHL R2, R2, 0x2 ;
    dq 0x003c7c00e3e007f0 ; [control word]
    dq 0x4c98078005870008 ; MOV R8, c[0x0][0x160] ;
    dq 0xef4c100000070202 ; LDS.U.32 R2, [R2] ;
    dq 0xef17007cf1070200 ; SHFL.BFLY PT, R0, R2, 0x10, 0x1f ;
    dq 0x003fd000e3e00ff4 ; [control word]
    dq 0x5c58000000070200 ; FADD R0, R2, R0 ;
    dq 0xef17007cf0870003 ; SHFL.BFLY PT, R3, R0, 0x8, 0x1f ;
    dq 0x5c58000000370003 ; FADD R3, R0, R3 ;
    dq 0x001c7c01fe80071f ; [control word]
    dq 0xef17007cf0470305 ; SHFL.BFLY PT, R5, R3, 0x4, 0x1f ;
    dq 0x5c58000000570305 ; FADD R5, R3, R5 ;
    dq 0xef17007cf0270506 ; SHFL.BFLY PT, R6, R5, 0x2, 0x1f ;
    dq 0x003f9800e3e00ff4 ; [control word]
    dq 0x5c58000000670506 ; FADD R6, R5, R6 ;
    dq 0xef17007cf0170607 ; SHFL.BFLY PT, R7, R6, 0x1, 0x1f ;
    dq 0x5c58000000770607 ; FADD R7, R6, R7 ;
    dq 0x001fc800fda007f6 ; [control word]
    dq 0x5180040005770707 ; FFMA R7, R7, R8, c[0x0][0x15c] ;
    dq 0x36be038080070787 ; FSETP.GEU.AND P0, PT, |R7|, 1.175494350822287508e-38, PT ;
    dq 0x3868004b80080707 ; @!P0 FMUL R7, R7, 16777216 ;
    dq 0x0003c401fe80071d ; [control word]
    dq 0x5080000000570700 ; MUFU.RSQ R0, R7 ;
    dq 0x3868004580080000 ; @!P0 FMUL R0, R0, 4096 ;
    dq 0xef5c00000009ff00 ; @!P1 STS [RZ], R0 ;
    dq 0x001fbc00fde007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001fd400ffe007e8 ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x001fbc00fde007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x083fc000ffa007e8 ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000002000f ; @P2 EXIT ;
    dq 0x3848000000270400 ; SHL R0, R4.reuse, 0x2 ;
    dq 0x001f9800fca00711 ; [control word]
    dq 0xef4c10000007ff02 ; LDS.U.32 R2, [RZ] ;
    dq 0x3828000001e7040c ; SHR.U32 R12, R4, 0x1e ;
    dq 0x4c10800005270006 ; IADD R6.CC, R0, c[0x0][0x148] ;
    dq 0x001ed800fe0007e2 ; [control word]
    dq 0x4c10080005370c07 ; IADD.X R7, R12, c[0x0][0x14c] ;
    dq 0x4c10800005470008 ; IADD R8.CC, R0, c[0x0][0x150] ;
    dq 0xeed4200000070607 ; LDG.E R7, [R6] ;
    dq 0x043f9800f6a007e2 ; [control word]
    dq 0x4c10080005570c09 ; IADD.X R9, R12, c[0x0][0x154] ;
    dq 0xeed4200000070808 ; LDG.E R8, [R8] ;
    dq 0x5c68000000770202 ; FMUL R2, R2, R7 ;
    dq 0x001c7c00fc8007e6 ; [control word]
    dq 0x5c68000000270802 ; FMUL R2, R8, R2 ;
    dq 0x5c5860000ff7020d ; FADD R13, |R2|, -RZ ;
    dq 0xef17007cf1070d03 ; SHFL.BFLY PT, R3, R13, 0x10, 0x1f ;
    dq 0x003fc000e3e00fe4 ; [control word]
    dq 0x5c60478000370203 ; FMNMX R3, |R2|, R3, !PT ;
    dq 0xef17007cf0870305 ; SHFL.BFLY PT, R5, R3, 0x8, 0x1f ;
    dq 0x5c6007800057030a ; FMNMX R10, R3, R5, !PT ;
    dq 0x003fd000e7e00714 ; [control word]
    dq 0xef17007cf1070205 ; SHFL.BFLY PT, R5, R2, 0x10, 0x1f ;
    dq 0xef17007cf0470a0b ; SHFL.BFLY PT, R11, R10, 0x4, 0x1f ;
    dq 0x5c58000000570205 ; FADD R5, R2, R5 ;
    dq 0x001cfc00e28017f0 ; [control word]
    dq 0x5c60078000b70a0b ; FMNMX R11, R10, R11, !PT ;
    dq 0xef17007cf0870506 ; SHFL.BFLY PT, R6, R5, 0x8, 0x1f ;
    dq 0xef17007cf0270b08 ; SHFL.BFLY PT, R8, R11, 0x2, 0x1f ;
    dq 0x001c5002fe000ff4 ; [control word]
    dq 0x5c58000000670506 ; FADD R6, R5, R6 ;
    dq 0x5c60078000870b08 ; FMNMX R8, R11, R8, !PT ;
    dq 0xef17007cf0470603 ; SHFL.BFLY PT, R3, R6, 0x4, 0x1f ;
    dq 0x005fc001fc80073f ; [control word]
    dq 0xef17007cf0170807 ; SHFL.BFLY PT, R7, R8, 0x1, 0x1f ;
    dq 0x5c58000000370603 ; FADD R3, R6, R3 ;
    dq 0x5c6007800077080d ; FMNMX R13, R8, R7, !PT ;
    dq 0x001fc400fc200716 ; [control word]
    dq 0xef17007cf0270309 ; SHFL.BFLY PT, R9, R3, 0x2, 0x1f ;
    dq 0x36be038080070d97 ; FSETP.GEU.AND P2, PT, |R13|, 1.175494350822287508e-38, PT ;
    dq 0x0104b8000007f007 ; MOV32I R7, 0x4b800000 ;
    dq 0x001f8400fec007fb ; [control word]
    dq 0x36b403fe80070d87 ; FSETP.GT.AND P0, PT, |R13|, 8.50705917302346158658e+37, PT ;
    dq 0x4ca0050800070705 ; SEL R5, R7, c[0x2][0x0], !P2 ;
    dq 0x4ca004080017050a ; SEL R10, R5, c[0x2][0x4], !P0 ;
    dq 0x001c4800fe000fe5 ; [control word]
    dq 0x5c58000000970307 ; FADD R7, R3, R9 ;
    dq 0x5c68000000a70d0b ; FMUL R11, R13, R10 ;
    dq 0xef17007cf0170709 ; SHFL.BFLY PT, R9, R7, 0x1, 0x1f ;
    dq 0x001f9400e62207f0 ; [control word]
    dq 0x3828000000370405 ; SHR.U32 R5, R4.reuse, 0x3 ;
    dq 0x5080000000470b0b ; MUFU.RCP R11, R11 ;
    dq 0x040ffffffc370403 ; LOP32I.AND R3, R4, 0xffffffc3 ;
    dq 0x001f9402fc2007fd ; [control word]
    dq 0x0400000000470505 ; LOP32I.AND R5, R5, 0x4 ;
    dq 0x5c68000000b70a0a ; FMUL R10, R10, R11 ;
    dq 0x5c10000000570303 ; IADD R3, R3, R5 ;
    dq 0x001f8400fea007e1 ; [control word]
    dq 0x38680042fe070a0a ; FMUL R10, R10, 127 ;
    dq 0x4c10800005070008 ; IADD R8.CC, R0, c[0x0][0x140] ;
    dq 0x5ba406800ff70a05 ; FCMP R5, R10, RZ, R13 ;
    dq 0x001c4800fe000fe2 ; [control word]
    dq 0x5c5800000097070a ; FADD R10, R7, R9 ;
    dq 0x1e03c01020470d0d ; FMUL32I R13, R13, 0.0078740157186985015869 ;
    dq 0x5ca8000000a7090a ; F2F.F16.F32 R10, R10 ;
    dq 0x001fc800e62207f0 ; [control word]
    dq 0x0400000001c70400 ; LOP32I.AND R0, R4.reuse, 0x1c ;
    dq 0x5ca8000000d7090d ; F2F.F16.F32 R13, R13 ;
    dq 0x5c68000000570205 ; FMUL R5, R2, R5 ;
    dq 0x003c4400fe0007fd ; [control word]
    dq 0x3828000000570406 ; SHR.U32 R6, R4, 0x5 ;
    dq 0x5c18008000370000 ; ISCADD R0, R0, R3, 0x1 ;
    dq 0x5ca8018000a7060a ; F2F.F32.F16.RZ R10, R10 ;
    dq 0x001f8802e62007f0 ; [control word]
    dq 0x386003c2fe070503 ; FMNMX R3, R5, 127, PT ;
    dq 0x5ca8018000d7060e ; F2F.F32.F16.RZ R14, R13 ;
    dq 0x4c10080005170c09 ; IADD.X R9, R12, c[0x0][0x144] ;
    dq 0x001fc800fe2207f0 ; [control word]
    dq 0x3828000001d70607 ; SHR.U32 R7, R6.reuse, 0x1d ;
    dq 0xeedc200000070802 ; STG.E [R8], R2 ;
    dq 0x4c18818005c70604 ; ISCADD R4.CC, R6, c[0x0][0x170], 0x3 ;
    dq 0x001f8400ea4007e2 ; [control word]
    dq 0x396007c2fe070303 ; FMNMX R3, R3, -127, !PT ;
    dq 0x5cb0000000371a03 ; F2I.S32.F32 R3, R3 ;
    dq 0x4c10080005d70705 ; IADD.X R5, R7, c[0x0][0x174] ;
    dq 0x005fcc01fc4007e1 ; [control word]
    dq 0x4c10800005a70006 ; IADD R6.CC, R0, c[0x0][0x168] ;
    dq 0x3868003e00070a0f ; FMUL R15, R10, 0.125 ;
    dq 0xeedd20000009040e ; @!P1 STG.E.64 [R4], R14 ;
    dq 0x001ffc04fe6007e2 ; [control word]
    dq 0x4c10080005b7ff07 ; IADD.X R7, RZ, c[0x0][0x16c] ;
    dq 0xeed8200000070603 ; STG.E.U8 [R6], R3 ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0x001f8000fc0007ff ; [control word]
    dq 0xe2400fffff07000f ; BRA 0x980 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
