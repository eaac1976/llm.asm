; ============================================================================
; embed_batch_sm61.inc - SM61 SASS for k_embed_batch
; Generated from embed_batch_sm61.ptx (0 c[0x2])
; ============================================================================
align 256
k_embed_batch_sm61:
    dq 0x001c4400e22007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0xf0c8000002170003 ; S2R R3, SR_TID.X ;
    dq 0xf0c8000002570005 ; S2R R5, SR_CTAID.X ;
    dq 0x003f8400ffe00731 ; [control word]
    dq 0xf0c8000002670000 ; S2R R0, SR_CTAID.Y ;
    dq 0xe290000007800000 ; SSY 0xb0 ;
    dq 0x5c18040000370502 ; ISCADD R2, R5, R3, 0x8 ;
    dq 0x001fb400fe0017ed ; [control word]
    dq 0x5be002bfe03700ff ; LOP3.LUT.NZ P0, RZ, R0, R3, R5, 0xfe ;
    dq 0x4b6c03800567020f ; ISETP.GE.U32.AND P1, PT, R2, c[0x0][0x158], PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001ec400fe4007f1 ; [control word]
    dq 0x4c98078005870004 ; MOV R4, c[0x0][0x160] ;
    dq 0x4c98078005970005 ; MOV R5, c[0x0][0x164] ;
    dq 0xeed7200001070408 ; LDG.E.U.128 R8, [R4+0x10] ;
    dq 0x0403c400fe4007f1 ; [control word]
    dq 0x4c98078005a70006 ; MOV R6, c[0x0][0x168] ;
    dq 0x4c98078005b70007 ; MOV R7, c[0x0][0x16c] ;
    dq 0xeede200001070608 ; STG.E.128 [R6+0x10], R8 ;
    dq 0x001ff400fce007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000001000f ; @P1 EXIT ;
    dq 0x001f8800fcc207f1 ; [control word]
    dq 0x3828000001e70003 ; SHR.U32 R3, R0.reuse, 0x1e ;
    dq 0x4c18810005470004 ; ISCADD R4.CC, R0, c[0x0][0x150], 0x2 ;
    dq 0x4c10080005570305 ; IADD.X R5, R3, c[0x0][0x154] ;
    dq 0x043f8400fcc007b1 ; [control word]
    dq 0xeed4200000070404 ; LDG.E R4, [R4] ;
    dq 0x4c98078005770003 ; MOV R3, c[0x0][0x15c] ;
    dq 0x5b007f8000370409 ; XMAD R9, R4, R3, RZ ;
    dq 0x001f8c00fc2007e1 ; [control word]
    dq 0x5b007f8000370406 ; XMAD R6, R4, R3, RZ ;
    dq 0x5b007fa800370407 ; XMAD.MRG R7, R4, R3.H1, RZ ;
    dq 0x5b007f8800370408 ; XMAD R8, R4, R3.H1, RZ ;
    dq 0x001fd400fc2007e1 ; [control word]
    dq 0x5b28048000370409 ; XMAD.CHI R9, R4.H1, R3, R9 ;
    dq 0x5b207f8800370403 ; XMAD R3, R4.H1, R3.H1, RZ ;
    dq 0x5b30031800770406 ; XMAD.PSL.CBCC R6, R4.H1, R7.H1, R6 ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x5cc001a000870907 ; IADD3.RS R7, R9, R8, R3 ;
    dq 0x4c10800005070608 ; IADD R8.CC, R6, c[0x0][0x140] ;
    dq 0x3828000000570203 ; SHR.U32 R3, R2, 0x5 ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x4c10080005170707 ; IADD.X R7, R7, c[0x0][0x144] ;
    dq 0x5c10800000870204 ; IADD R4.CC, R2, R8 ;
    dq 0x4c18008005670303 ; ISCADD R3, R3, c[0x0][0x158], 0x1 ;
    dq 0x001ed800fe0007e2 ; [control word]
    dq 0x5c1008000077ff05 ; IADD.X R5, RZ, R7 ;
    dq 0x5c10800000870306 ; IADD R6.CC, R3, R8 ;
    dq 0xeed1200000070404 ; LDG.E.S8 R4, [R4] ;
    dq 0x001f8400f62007e2 ; [control word]
    dq 0x5c1008000077ff07 ; IADD.X R7, RZ, R7 ;
    dq 0xeed2200000070606 ; LDG.E.U16 R6, [R6] ;
    dq 0x4e00010005670002 ; XMAD R2, R0, c[0x0] [0x158], R2 ;
    dq 0x081fc400ffa007e6 ; [control word]
    dq 0x4f107f8005670003 ; XMAD.MRG R3, R0, c[0x0] [0x158].H1, RZ ;
    dq 0x5b30011800370000 ; XMAD.PSL.CBCC R0, R0.H1, R3.H1, R2 ;
    dq 0x3828000001e70003 ; SHR.U32 R3, R0.reuse, 0x1e ;
    dq 0x041fc400fce007e6 ; [control word]
    dq 0x4c18810005270002 ; ISCADD R2.CC, R0, c[0x0][0x148], 0x2 ;
    dq 0x4c10080005370303 ; IADD.X R3, R3, c[0x0][0x14c] ;
    dq 0x5cb8000000472a00 ; I2F.F32.S32 R0, R4 ;
    dq 0x001fc401fc40071d ; [control word]
    dq 0x5ca8018000670609 ; F2F.F32.F16.RZ R9, R6 ;
    dq 0x5c68000000970000 ; FMUL R0, R0, R9 ;
    dq 0xeedc200000070200 ; STG.E [R2], R0 ;
    dq 0x001f8000ffe007ff ; [control word]
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x230 ;
    dq 0x50b0000000070f00 ; NOP;
