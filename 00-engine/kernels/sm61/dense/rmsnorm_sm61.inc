; ============================================================================
; rmsnorm_sm61.inc - SM61 SASS for k_rmsnorm
; Generated from /tmp/rmsnorm_sm61.cubin (1920 bytes, 24 regs, 32B smem)
; ============================================================================
align 256
k_rmsnorm_sm61:
    dq 0x001c4400fe0007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x5c9807800ff70003 ; MOV R3, RZ ;
    dq 0xf0c8000002170015 ; S2R R21, SR_TID.X ;
    dq 0x001f8401fec007ff ; [control word]
    dq 0xe290000045000000 ; SSY 0x480 ;
    dq 0x3848000000271500 ; SHL R0, R21, 0x2 ;
    dq 0x4b6c03800567000f ; ISETP.GE.U32.AND P1, PT, R0, c[0x0][0x158], PT ;
    dq 0x001ff400fe0007ec ; [control word]
    dq 0x0400000001f71502 ; LOP32I.AND R2, R21, 0x1f ;
    dq 0x3828000000571516 ; SHR.U32 R22, R21, 0x5 ;
    dq 0xe24000004181000f ; @P1 BRA 0x478 ;
    dq 0x001fb400fec007f0 ; [control word]
    dq 0x5c98078000070014 ; MOV R20, R0 ;
    dq 0xe290000028000000 ; SSY 0x2f8 ;
    dq 0x4b6c038005671417 ; ISETP.GE.U32.AND P2, PT, R20, c[0x0][0x158], PT ;
    dq 0x001f8800fcc207f1 ; [control word]
    dq 0x3828000001e21405 ; @P2 SHR.U32 R5, R20.reuse, 0x1e ;
    dq 0x4c18810005221404 ; @P2 ISCADD R4.CC, R20, c[0x0][0x148], 0x2 ;
    dq 0x4c10080005320505 ; @P2 IADD.X R5, R5, c[0x0][0x14c] ;
    dq 0x001f8400fec007b1 ; [control word]
    dq 0xeed6200000020404 ; @P2 LDG.E.128 R4, [R4] ;
    dq 0x1c00000040021414 ; @P2 IADD32I R20, R20, 0x400 ;
    dq 0x4b6c038005671407 ; ISETP.GE.U32.AND P0, PT, R20, c[0x0][0x158], PT ;
    dq 0x001fb400ff6007e1 ; [control word]
    dq 0x4c12000005671408 ; IADD R8, -R20, c[0x0][0x158] ;
    dq 0x50900380e007a01f ; PSETP.AND.AND P3, PT, !P2, PT, PT ;
    dq 0x36662000c0070807 ; ISETP.LE.U32.OR P0, PT, R8, 0xc00, P0 ;
    dq 0x001f9800fcc107e6 ; [control word]
    dq 0x598001800042040a ; @P2 FFMA R10, R4, R4, R3 ;
    dq 0x5980050000520509 ; @P2 FFMA R9, R5, R5, R10 ;
    dq 0x5980048000620609 ; @P2 FFMA R9, R6, R6, R9 ;
    dq 0x001fc400ffa007f0 ; [control word]
    dq 0x5980048000720703 ; @P2 FFMA R3, R7, R7, R9 ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x50900380e007f01f ; PSETP.AND.AND P3, PT, !PT, PT, PT ;
    dq 0x081fc400fec007f6 ; [control word]
    dq 0x4c98078005670017 ; MOV R23, c[0x0][0x158] ;
    dq 0x1c0fffff40071717 ; IADD32I R23, R23, -0xc00 ;
    dq 0x3828000001e71405 ; SHR.U32 R5, R20.reuse, 0x1e ;
    dq 0x001ec400fc4007e6 ; [control word]
    dq 0x4c18810005271404 ; ISCADD R4.CC, R20, c[0x0][0x148], 0x2 ;
    dq 0x4c10080005370505 ; IADD.X R5, R5, c[0x0][0x14c] ;
    dq 0xeed6200000070404 ; LDG.E.128 R4, [R4] ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x1c00000040071408 ; IADD32I R8, R20, 0x400 ;
    dq 0x3828000001e70809 ; SHR.U32 R9, R8.reuse, 0x1e ;
    dq 0x4c18810005270808 ; ISCADD R8.CC, R8, c[0x0][0x148], 0x2 ;
    dq 0x001fd800f62007e2 ; [control word]
    dq 0x4c10080005370909 ; IADD.X R9, R9, c[0x0][0x14c] ;
    dq 0xeed6200000070808 ; LDG.E.128 R8, [R8] ;
    dq 0x1c0000008007140c ; IADD32I R12, R20, 0x800 ;
    dq 0x001f8800fcc207f1 ; [control word]
    dq 0x3828000001e70c0d ; SHR.U32 R13, R12.reuse, 0x1e ;
    dq 0x4c18810005270c0c ; ISCADD R12.CC, R12, c[0x0][0x148], 0x2 ;
    dq 0x4c10080005370d0d ; IADD.X R13, R13, c[0x0][0x14c] ;
    dq 0x081fc400fec007b1 ; [control word]
    dq 0xeed6200000070c0c ; LDG.E.128 R12, [R12] ;
    dq 0x1c000000c0071410 ; IADD32I R16, R20, 0xc00 ;
    dq 0x3828000001e71011 ; SHR.U32 R17, R16.reuse, 0x1e ;
    dq 0x001ec400fc4007e6 ; [control word]
    dq 0x4c18810005271010 ; ISCADD R16.CC, R16, c[0x0][0x148], 0x2 ;
    dq 0x4c10080005371111 ; IADD.X R17, R17, c[0x0][0x14c] ;
    dq 0xeed6200000071010 ; LDG.E.128 R16, [R16] ;
    dq 0x001fcc00fda007f6 ; [control word]
    dq 0x1c00000100071414 ; IADD32I R20, R20, 0x1000 ;
    dq 0x5b6c038001771407 ; ISETP.GE.U32.AND P0, PT, R20, R23, PT ;
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x001f9800fcc007e6 ; [control word]
    dq 0x5980018000470403 ; FFMA R3, R4, R4, R3 ;
    dq 0x5980018000570503 ; FFMA R3, R5, R5, R3 ;
    dq 0x5980018000670606 ; FFMA R6, R6, R6, R3 ;
    dq 0x001f9800fec007f0 ; [control word]
    dq 0x5980030000770706 ; FFMA R6, R7, R7, R6 ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x5980030000870806 ; FFMA R6, R8, R8, R6 ;
    dq 0x001fc000fcc007e6 ; [control word]
    dq 0x5980030000970909 ; FFMA R9, R9, R9, R6 ;
    dq 0x5980048000a70a09 ; FFMA R9, R10, R10, R9 ;
    dq 0x5980048000b70b09 ; FFMA R9, R11, R11, R9 ;
    dq 0x001f9800fcc007f6 ; [control word]
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x5980048000c70c0c ; FFMA R12, R12, R12, R9 ;
    dq 0x5980060000d70d0c ; FFMA R12, R13, R13, R12 ;
    dq 0x041f9800fcc007e6 ; [control word]
    dq 0x5980060000e70e0c ; FFMA R12, R14, R14, R12 ;
    dq 0x5980060000f70f0f ; FFMA R15, R15, R15, R12 ;
    dq 0x598007800107100f ; FFMA R15, R16, R16, R15 ;
    dq 0x001fc000fcc007e6 ; [control word]
    dq 0x598007800117110f ; FFMA R15, R17, R17, R15 ;
    dq 0x5980078001271212 ; FFMA R18, R18, R18, R15 ;
    dq 0x5980090001371303 ; FFMA R3, R19, R19, R18 ;
    dq 0x081fc000ffa007fd ; [control word]
    dq 0xe2400fffe488000f ; @!P0 BRA 0x138 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x4b6c038005671407 ; ISETP.GE.U32.AND P0, PT, R20.reuse, c[0x0][0x158], PT ;
    dq 0x001fb400fd8007f1 ; [control word]
    dq 0xe290000010000000 ; SSY 0x410 ;
    dq 0x4c12000005671404 ; IADD R4, -R20, c[0x0][0x158] ;
    dq 0x3666200040070407 ; ISETP.LE.U32.OR P0, PT, R4, 0x400, P0 ;
    dq 0x081fd840fe2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x3828000001e71405 ; SHR.U32 R5, R20.reuse, 0x1e ;
    dq 0x4c18810005271404 ; ISCADD R4.CC, R20.reuse, c[0x0][0x148], 0x2 ;
    dq 0x001fd800f62007f2 ; [control word]
    dq 0x4c10080005370505 ; IADD.X R5, R5, c[0x0][0x14c] ;
    dq 0xeed6200000070404 ; LDG.E.128 R4, [R4] ;
    dq 0x1c00000040071408 ; IADD32I R8, R20, 0x400 ;
    dq 0x001fc800fec007e1 ; [control word]
    dq 0x3828000001e70809 ; SHR.U32 R9, R8, 0x1e ;
    dq 0x4c18810005270808 ; ISCADD R8.CC, R8, c[0x0][0x148], 0x2 ;
    dq 0x4c10080005370909 ; IADD.X R9, R9, c[0x0][0x14c] ;
    dq 0x001fb000fe2007b1 ; [control word]
    dq 0xeed6200000070808 ; LDG.E.128 R8, [R8] ;
    dq 0x50900380e007f01f ; PSETP.AND.AND P3, PT, !PT, PT, PT ;
    dq 0x1c00000080071414 ; IADD32I R20, R20, 0x800 ;
    dq 0x001fd800fcc007f3 ; [control word]
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x5980018000470403 ; FFMA R3, R4, R4, R3 ;
    dq 0x5980018000570503 ; FFMA R3, R5, R5, R3 ;
    dq 0x041fd800fec007f6 ; [control word]
    dq 0x5980018000670606 ; FFMA R6, R6, R6, R3 ;
    dq 0x5980030000770706 ; FFMA R6, R7, R7, R6 ;
    dq 0x5980030000870806 ; FFMA R6, R8, R8, R6 ;
    dq 0x001fc000fcc007f6 ; [control word]
    dq 0x5980030000970903 ; FFMA R3, R9, R9, R6 ;
    dq 0x5980018000a70a0a ; FFMA R10, R10, R10, R3 ;
    dq 0x5980050000b70b03 ; FFMA R3, R11, R11, R10 ;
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
    dq 0x5980018000470403 ; FFMA R3, R4, R4, R3 ;
    dq 0x5980018000570503 ; FFMA R3, R5, R5, R3 ;
    dq 0x001ff400fcc007e6 ; [control word]
    dq 0x5980018000670606 ; FFMA R6, R6, R6, R3 ;
    dq 0x5980030000770703 ; FFMA R3, R7, R7, R6 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x003fc000e3e007ed ; [control word]
    dq 0x5b6a03800ff70207 ; ISETP.NE.U32.AND P0, PT, R2, RZ, PT ;
    dq 0xef17007cf1070304 ; SHFL.BFLY PT, R4, R3, 0x10, 0x1f ;
    dq 0x5c58000000370404 ; FADD R4, R4, R3 ;
    dq 0x001c7400fda007f4 ; [control word]
    dq 0xe290000014800000 ; SSY 0x5f8 ;
    dq 0x5b6a03800ff71617 ; ISETP.NE.U32.AND P2, PT, R22, RZ, PT ;
    dq 0xef17007cf0870405 ; SHFL.BFLY PT, R5, R4, 0x8, 0x1f ;
    dq 0x003f9000e3e00fe4 ; [control word]
    dq 0x5c58000000570405 ; FADD R5, R4, R5 ;
    dq 0xef17007cf0470506 ; SHFL.BFLY PT, R6, R5, 0x4, 0x1f ;
    dq 0x5c58000000670506 ; FADD R6, R5, R6 ;
    dq 0x001c4401fc80071f ; [control word]
    dq 0xef17007cf0270607 ; SHFL.BFLY PT, R7, R6, 0x2, 0x1f ;
    dq 0x5c58000000770607 ; FADD R7, R6, R7 ;
    dq 0xef17007cf0170708 ; SHFL.BFLY PT, R8, R7, 0x1, 0x1f ;
    dq 0x001fc401fc8007ff ; [control word]
    dq 0x3848000000271609 ; SHL R9, R22, 0x2 ;
    dq 0x5c58000000870708 ; FADD R8, R7, R8 ;
    dq 0xef5c000000080908 ; @!P0 STS [R9], R8 ;
    dq 0x001ff400fea007ff ; [control word]
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0xf0f800000002000f ; @P2 SYNC ;
    dq 0x003c7c00e3e007e4 ; [control word]
    dq 0x36f07f8030270202 ; BFI R2, R2, 0x302, RZ ;
    dq 0xef4c100000070202 ; LDS.U.32 R2, [R2] ;
    dq 0xef17007cf0470203 ; SHFL.BFLY PT, R3, R2, 0x4, 0x1f ;
    dq 0x003f9000e3e00fe4 ; [control word]
    dq 0x5c58000000370203 ; FADD R3, R2, R3 ;
    dq 0xef17007cf0270304 ; SHFL.BFLY PT, R4, R3, 0x2, 0x1f ;
    dq 0x5c58000000470304 ; FADD R4, R3, R4 ;
    dq 0x003f9800ffe00711 ; [control word]
    dq 0xef17007cf0170405 ; SHFL.BFLY PT, R5, R4, 0x1, 0x1f ;
    dq 0x4c98078005870006 ; MOV R6, c[0x0][0x160] ;
    dq 0x5c58000000570405 ; FADD R5, R4, R5 ;
    dq 0x001fb000fe2007f6 ; [control word]
    dq 0x5180030005770505 ; FFMA R5, R5, R6, c[0x0][0x15c] ;
    dq 0x36be038080070587 ; FSETP.GEU.AND P0, PT, |R5|, 1.175494350822287508e-38, PT ;
    dq 0x5b6a03800ff71517 ; ISETP.NE.U32.AND P2, PT, R21, RZ, PT ;
    dq 0x003f9000e3a007e2 ; [control word]
    dq 0x3868004b80080505 ; @!P0 FMUL R5, R5, 16777216 ;
    dq 0x5080000000570506 ; MUFU.RSQ R6, R5 ;
    dq 0x3868004580080606 ; @!P0 FMUL R6, R6, 4096 ;
    dq 0x001fbc00ffa000f1 ; [control word]
    dq 0xef5c0000000aff06 ; @!P2 STS [RZ], R6 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001ffc00fd0007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0x001fbc00fde007f5 ; [control word]
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001ff400fd0007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000001000f ; @P1 EXIT ;
    dq 0x083fc400e6c007f0 ; [control word]
    dq 0x5c9807800007000e ; MOV R14, R0 ;
    dq 0xef4c10000007ff0c ; LDS.U.32 R12, [RZ] ;
    dq 0x3848000000270e02 ; SHL R2, R14.reuse, 0x2 ;
    dq 0x081fc840fec007f5 ; [control word]
    dq 0x3828000001e70e03 ; SHR.U32 R3, R14, 0x1e ;
    dq 0x4c10800005270204 ; IADD R4.CC, R2.reuse, c[0x0][0x148] ;
    dq 0x4c10080005370305 ; IADD.X R5, R3.reuse, c[0x0][0x14c] ;
    dq 0x001f8801f6c007f0 ; [control word]
    dq 0x4c10800005470208 ; IADD R8.CC, R2, c[0x0][0x150] ;
    dq 0xeed6200000070404 ; LDG.E.128 R4, [R4] ;
    dq 0x4c10080005570309 ; IADD.X R9, R3, c[0x0][0x154] ;
    dq 0x001fd400fe2007b1 ; [control word]
    dq 0xeed6200000070808 ; LDG.E.128 R8, [R8] ;
    dq 0x1c00000040070e0e ; IADD32I R14, R14, 0x400 ;
    dq 0x4c10800005070202 ; IADD R2.CC, R2, c[0x0][0x140] ;
    dq 0x0c5fc400fd8007f1 ; [control word]
    dq 0x4b6c038005670e07 ; ISETP.GE.U32.AND P0, PT, R14, c[0x0][0x158], PT ;
    dq 0x4c10080005170303 ; IADD.X R3, R3, c[0x0][0x144] ;
    dq 0x5c68000000670c0f ; FMUL R15, R12.reuse, R6 ;
    dq 0x001fd040fe2007e1 ; [control word]
    dq 0x5c68000000470c0d ; FMUL R13, R12, R4 ;
    dq 0x5c68000000570c00 ; FMUL R0, R12.reuse, R5 ;
    dq 0x5c68000000770c06 ; FMUL R6, R12, R7 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c68000000d70810 ; FMUL R16, R8, R13 ;
    dq 0x5c68000000070911 ; FMUL R17, R9, R0 ;
    dq 0x5c68000000f70a12 ; FMUL R18, R10, R15 ;
    dq 0x001ff4001e2007e2 ; [control word]
    dq 0x5c68000000670b13 ; FMUL R19, R11, R6 ;
    dq 0xeede200000070210 ; STG.E.128 [R2], R16 ;
    dq 0xe2400ffff188000f ; @!P0 BRA 0x678 ;
    dq 0x001f8000ffe007ff ; [control word]
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x770 ;
    dq 0x50b0000000070f00 ; NOP;
