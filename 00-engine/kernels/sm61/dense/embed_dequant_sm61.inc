; ============================================================================
; embed_dequant_sm61.inc - SM61 SASS for k_embed_dequant
; Generated from /tmp/embed_dequant_sm61.cubin (512 bytes)
; ============================================================================
align 256
k_embed_dequant_sm61:
    dq 0x001c7c00e22007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0xf0c8000002170006 ; S2R R6, SR_TID.X ;
    dq 0xf0c8000002570000 ; S2R R0, SR_CTAID.X ;
    dq 0x001fbc00fda00ff6 ; [control word]
    dq 0x5c18040000670006 ; ISCADD R6, R0, R6, 0x8 ;
    dq 0x4b6c038005670607 ; ISETP.GE.U32.AND P0, PT, R6, c[0x0][0x158], PT ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001fc400ffa007e2 ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x4c1280000587ffff ; IADD RZ.CC, -RZ, c[0x0][0x160] ;
    dq 0x001fb400fe8007f1 ; [control word]
    dq 0x4c98078005470002 ; MOV R2, c[0x0][0x150] ;
    dq 0x4c98078005570003 ; MOV R3, c[0x0][0x154] ;
    dq 0x4b6a0b800597ff07 ; ISETP.NE.U32.X.AND P0, PT, RZ, c[0x0][0x164], PT ;
    dq 0x001fc400f62007ed ; [control word]
    dq 0x5b6a24000ff70607 ; ISETP.NE.U32.OR P0, PT, R6, RZ, !P0 ;
    dq 0xeed4200000480207 ; @!P0 LDG.E R7, [R2+0x4] ;
    dq 0x4c98078005880004 ; @!P0 MOV R4, c[0x0][0x160] ;
    dq 0x041fc400fe2007e1 ; [control word]
    dq 0x4c98078005980005 ; @!P0 MOV R5, c[0x0][0x164] ;
    dq 0x4c98078005770009 ; MOV R9, c[0x0][0x15c] ;
    dq 0xeedc200000480407 ; @!P0 STG.E [R4+0x4], R7 ;
    dq 0x181fc4e0fe2007b4 ; [control word]
    dq 0xeed4200000070200 ; LDG.E R0, [R2] ;
    dq 0x5b007f800097000e ; XMAD R14, R0.reuse, R9.reuse, RZ ;
    dq 0x5b007f800097000a ; XMAD R10, R0.reuse, R9.reuse, RZ ;
    dq 0x181fc4c0fe6007e1 ; [control word]
    dq 0x5b007fa80097000b ; XMAD.MRG R11, R0, R9.H1, RZ ;
    dq 0x5b007f8800970008 ; XMAD R8, R0.reuse, R9.H1.reuse, RZ ;
    dq 0x5b2807000097000e ; XMAD.CHI R14, R0.H1.reuse, R9.reuse, R14 ;
    dq 0x001fd000fe2207f1 ; [control word]
    dq 0x5b207f8800970009 ; XMAD R9, R0.H1.reuse, R9.H1, RZ ;
    dq 0x5b30051800b7000a ; XMAD.PSL.CBCC R10, R0.H1, R11.H1, R10 ;
    dq 0x3828000000570600 ; SHR.U32 R0, R6, 0x5 ;
    dq 0x001fd400fe2007e1 ; [control word]
    dq 0x5cc004a000870e08 ; IADD3.RS R8, R14, R8, R9 ;
    dq 0x4c10800005070a05 ; IADD R5.CC, R10, c[0x0][0x140] ;
    dq 0x4c18008005670000 ; ISCADD R0, R0, c[0x0][0x158], 0x1 ;
    dq 0x101fc880fec007f1 ; [control word]
    dq 0x4c10080005170807 ; IADD.X R7, R8, c[0x0][0x144] ;
    dq 0x5c10800000570602 ; IADD R2.CC, R6, R5.reuse ;
    dq 0x5c1008000077ff03 ; IADD.X R3, RZ, R7.reuse ;
    dq 0x001f8800f6c007f0 ; [control word]
    dq 0x5c10800000570004 ; IADD R4.CC, R0, R5 ;
    dq 0xeed1200000070202 ; LDG.E.S8 R2, [R2] ;
    dq 0x5c1008000077ff05 ; IADD.X R5, RZ, R7 ;
    dq 0x001fd840fe2007b1 ; [control word]
    dq 0xeed2200000070404 ; LDG.E.U16 R4, [R4] ;
    dq 0x3828000001e70607 ; SHR.U32 R7, R6.reuse, 0x1e ;
    dq 0x4c18810005270606 ; ISCADD R6.CC, R6, c[0x0][0x148], 0x2 ;
    dq 0x001c7420fe2007f7 ; [control word]
    dq 0x4c10080005370707 ; IADD.X R7, R7, c[0x0][0x14c] ;
    dq 0x5cb8000000272a00 ; I2F.F32.S32 R0, R2 ;
    dq 0x5ca8018000470609 ; F2F.F32.F16.RZ R9, R4 ;
    dq 0x001ffc00fe200fe2 ; [control word]
    dq 0x5c68000000970000 ; FMUL R0, R0, R9 ;
    dq 0xeedc200000070600 ; STG.E [R6], R0 ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0x001f8000fc0007ff ; [control word]
    dq 0xe2400fffff07000f ; BRA 0x1e0 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
