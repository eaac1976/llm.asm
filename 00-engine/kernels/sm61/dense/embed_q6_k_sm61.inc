; ============================================================================
; embed_q6_k_sm61.inc - SM61 SASS for k_embed_q6_k
; Generated from /tmp/embed_q6_k_sm61.cubin (960 bytes)
; ============================================================================
align 256
k_embed_q6_k_sm61:
    dq 0x001c7c00e22007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0xf0c8000002170005 ; S2R R5, SR_TID.X ;
    dq 0xf0c8000002570006 ; S2R R6, SR_CTAID.X ;
    dq 0x001fbc00fda00ff6 ; [control word]
    dq 0x5c18040000570600 ; ISCADD R0, R6, R5, 0x8 ;
    dq 0x4b6c038005670007 ; ISETP.GE.U32.AND P0, PT, R0, c[0x0][0x158], PT ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001fd800ffa007e2 ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x4c1280000587ffff ; IADD RZ.CC, -RZ, c[0x0][0x160] ;
    dq 0x001fec00fc2007e1 ; [control word]
    dq 0x4b6a0b800597ff07 ; ISETP.NE.U32.X.AND P0, PT, RZ, c[0x0][0x164], PT ;
    dq 0x4c98078005470002 ; MOV R2, c[0x0][0x150] ;
    dq 0x4c98078005570003 ; MOV R3, c[0x0][0x154] ;
    dq 0x001f8400f62007ed ; [control word]
    dq 0x5b6a24000ff70007 ; ISETP.NE.U32.OR P0, PT, R0, RZ, !P0 ;
    dq 0xeed4200000480207 ; @!P0 LDG.E R7, [R2+0x4] ;
    dq 0x4c98078005880008 ; @!P0 MOV R8, c[0x0][0x160] ;
    dq 0x0403c400fc2007e1 ; [control word]
    dq 0x4c98078005980009 ; @!P0 MOV R9, c[0x0][0x164] ;
    dq 0x4c9807800577000b ; MOV R11, c[0x0][0x15c] ;
    dq 0xeedc200000480807 ; @!P0 STG.E [R8+0x4], R7 ;
    dq 0x001f8400fec001b1 ; [control word]
    dq 0xeed4200000070204 ; LDG.E R4, [R2] ;
    dq 0x380000002057050a ; BFE.U32 R10, R5, 0x205 ;
    dq 0x38f0000000370a00 ; R2P PR, R10, 0x3 ;
    dq 0x005fc400fc200fe1 ; [control word]
    dq 0x4c98078005670008 ; MOV R8, c[0x0][0x158] ;
    dq 0x36007f800c070609 ; XMAD R9, R6, 0xc0, RZ ;
    dq 0x36007f800c070603 ; XMAD R3, R6, 0xc0, RZ ;
    dq 0x001f9000fc4007f3 ; [control word]
    dq 0x3828000000770502 ; SHR.U32 R2, R5, 0x7 ;
    dq 0x3828000000870808 ; SHR.U32 R8, R8, 0x8 ;
    dq 0x362001900c07060a ; XMAD.PSL R10, R6.H1, 0xc0, R3 ;
    dq 0x041f8400fc2007e6 ; [control word]
    dq 0x36007f800c070803 ; XMAD R3, R8, 0xc0, RZ ;
    dq 0x362001900c070803 ; XMAD.PSL R3, R8.H1, 0xc0, R3 ;
    dq 0x5b007f8000b70411 ; XMAD R17, R4, R11, RZ ;
    dq 0x001f8c00fc2007e1 ; [control word]
    dq 0x5b007f8000b7040d ; XMAD R13, R4, R11, RZ ;
    dq 0x5b007fa800b7040e ; XMAD.MRG R14, R4, R11.H1, RZ ;
    dq 0x5b007f8800b7040c ; XMAD R12, R4, R11.H1, RZ ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5b28088000b70411 ; XMAD.CHI R17, R4.H1, R11, R17 ;
    dq 0x5b207f8800b7040b ; XMAD R11, R4.H1, R11.H1, RZ ;
    dq 0x5b30069800e70407 ; XMAD.PSL.CBCC R7, R4.H1, R14.H1, R13 ;
    dq 0x001f8400fc2007f4 ; [control word]
    dq 0x010000000c07f00d ; MOV32I R13, 0xc0 ;
    dq 0x5cc005a000c7110b ; IADD3.RS R11, R17, R12, R11 ;
    dq 0x010000000c07f00c ; MOV32I R12, 0xc0 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x0400000001f70504 ; LOP32I.AND R4, R5, 0x1f ;
    dq 0x5b207f8800d7060d ; XMAD R13, R6.H1, R13.H1, RZ ;
    dq 0x362804800c07060e ; XMAD.CHI R14, R6.H1, 0xc0, R9 ;
    dq 0x001fd400fe2007e2 ; [control word]
    dq 0x4c10800005070707 ; IADD R7.CC, R7, c[0x0][0x140] ;
    dq 0x5b007f8800c7060c ; XMAD R12, R6, R12.H1, RZ ;
    dq 0x5c18030000470209 ; ISCADD R9, R2, R4, 0x6 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5cc006a000c70e0c ; IADD3.RS R12, R14, R12, R13 ;
    dq 0x4c10080005170b0d ; IADD.X R13, R11, c[0x0][0x144] ;
    dq 0x5c10800000770a0b ; IADD R11.CC, R10, R7 ;
    dq 0x001f8400fc8007f1 ; [control word]
    dq 0x1c00000002000909 ; @P0 IADD32I R9, R9, 0x20 ;
    dq 0x5c18028000470204 ; ISCADD R4, R2, R4, 0x5 ;
    dq 0x5c10080000d70c0c ; IADD.X R12, R12, R13 ;
    dq 0x001f9000fc2007f1 ; [control word]
    dq 0x5c10800000b70902 ; IADD R2.CC, R9, R11 ;
    dq 0x5c1802000037060a ; ISCADD R10, R6, R3, 0x4 ;
    dq 0x36007f800d070809 ; XMAD R9, R8, 0xd0, RZ ;
    dq 0x001f8400fe2007e1 ; [control word]
    dq 0x5c10080000c7ff03 ; IADD.X R3, RZ, R12 ;
    dq 0x5c10800000b70404 ; IADD R4.CC, R4, R11 ;
    dq 0x5bdf7f81c0a7050a ; LEA.HI R10, R5, R10, RZ, 0x1c ;
    dq 0x001fc000fc2007e4 ; [control word]
    dq 0x362004900d070809 ; XMAD.PSL R9, R8.H1, 0xd0, R9 ;
    dq 0x5c10080000c7ff05 ; IADD.X R5, RZ, R12 ;
    dq 0x5c10800000770a08 ; IADD R8.CC, R10, R7 ;
    dq 0x001ed400fe0000b1 ; [control word]
    dq 0xeed020000007020a ; LDG.E.U8 R10, [R2] ;
    dq 0x5c18008000970606 ; ISCADD R6, R6, R9, 0x1 ;
    dq 0xeed020000807040b ; LDG.E.U8 R11, [R4+0x80] ;
    dq 0x001fd800fe0007e2 ; [control word]
    dq 0x5c10080000d7ff09 ; IADD.X R9, RZ, R13 ;
    dq 0x5c10800000770606 ; IADD R6.CC, R6, R7 ;
    dq 0xeed1200000070808 ; LDG.E.S8 R8, [R8] ;
    dq 0x083fc400f62007e2 ; [control word]
    dq 0x5c10080000d7ff07 ; IADD.X R7, RZ, R13 ;
    dq 0xeed2200000070606 ; LDG.E.U16 R6, [R6] ;
    dq 0x3828000001e70003 ; SHR.U32 R3, R0.reuse, 0x1e ;
    dq 0x001fcc00fce007e6 ; [control word]
    dq 0x4c18810005270002 ; ISCADD R2.CC, R0, c[0x0][0x148], 0x2 ;
    dq 0x4c10080005370303 ; IADD.X R3, R3, c[0x0][0x14c] ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x001fc400fca007f1 ; [control word]
    dq 0x3828000000410a0a ; @P1 SHR.U32 R10, R10, 0x4 ;
    dq 0x3828000000410b0b ; @P1 SHR.U32 R11, R11, 0x4 ;
    dq 0x0400000000f70a0a ; LOP32I.AND R10, R10, 0xf ;
    dq 0x001fc020fec007f0 ; [control word]
    dq 0x3828000000200b0b ; @P0 SHR.U32 R11, R11, 0x2 ;
    dq 0x5ca801800067060c ; F2F.F32.F16.RZ R12, R6 ;
    dq 0x36f0050020470b0a ; BFI R10, R11, 0x204, R10 ;
    dq 0x001cc400fc400716 ; [control word]
    dq 0x5cb8000000872a0b ; I2F.F32.S32 R11, R8 ;
    dq 0x1c0ffffffe070a0a ; IADD32I R10, R10, -0x20 ;
    dq 0x5cb8000000a72a0a ; I2F.F32.S32 R10, R10 ;
    dq 0x001fc402fc400ffd ; [control word]
    dq 0x5c68000000c70b0b ; FMUL R11, R11, R12 ;
    dq 0x5c68000000b70a0b ; FMUL R11, R10, R11 ;
    dq 0xeedc20000007020b ; STG.E [R2], R11 ;
    dq 0x001f8000ffe007ff ; [control word]
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x390 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
