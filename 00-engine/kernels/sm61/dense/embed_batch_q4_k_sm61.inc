; ============================================================================
; embed_batch_q4_k_sm61.inc - SM61 SASS for k_embed_batch_q4_k
; Generated from embed_batch_q4_k_sm61.ptx (0 c[0x2])
; ============================================================================
align 256
k_embed_batch_q4_k_sm61:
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
    dq 0x4c98078005870006 ; MOV R6, c[0x0][0x160] ;
    dq 0x4c98078005970007 ; MOV R7, c[0x0][0x164] ;
    dq 0xeed720000107060c ; LDG.E.U.128 R12, [R6+0x10] ;
    dq 0x0403c400fe4007f1 ; [control word]
    dq 0x4c98078005a70008 ; MOV R8, c[0x0][0x168] ;
    dq 0x4c98078005b70009 ; MOV R9, c[0x0][0x16c] ;
    dq 0xeede20000107080c ; STG.E.128 [R8+0x10], R12 ;
    dq 0x001ff400fce007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000001000f ; @P1 EXIT ;
    dq 0x001f8800fcc207f1 ; [control word]
    dq 0x3828000001e70004 ; SHR.U32 R4, R0.reuse, 0x1e ;
    dq 0x4c18810005470006 ; ISCADD R6.CC, R0, c[0x0][0x150], 0x2 ;
    dq 0x4c10080005570407 ; IADD.X R7, R4, c[0x0][0x154] ;
    dq 0x001fd801fc2001b1 ; [control word]
    dq 0xeed4200000070606 ; LDG.E R6, [R6] ;
    dq 0x4c98078005770009 ; MOV R9, c[0x0][0x15c] ;
    dq 0x4c98078005670008 ; MOV R8, c[0x0][0x158] ;
    dq 0x005fd800fea007f1 ; [control word]
    dq 0x3828000000170808 ; SHR.U32 R8, R8, 0x1 ;
    dq 0x3828000000670304 ; SHR.U32 R4, R3, 0x6 ;
    dq 0x5c18028000870507 ; ISCADD R7, R5, R8, 0x5 ;
    dq 0x001f8420fc2007e1 ; [control word]
    dq 0x5c18018000770407 ; ISCADD R7, R4, R7, 0x3 ;
    dq 0x5b007f800097060f ; XMAD R15, R6, R9, RZ ;
    dq 0x5b007f800097060b ; XMAD R11, R6, R9, RZ ;
    dq 0x001f8800fc2007e1 ; [control word]
    dq 0x5b007fa80097060c ; XMAD.MRG R12, R6, R9.H1, RZ ;
    dq 0x5b007f880097060a ; XMAD R10, R6, R9.H1, RZ ;
    dq 0x5b207f880097060d ; XMAD R13, R6.H1, R9.H1, RZ ;
    dq 0x001fcc00fc2007e2 ; [control word]
    dq 0x5b2807800097060f ; XMAD.CHI R15, R6.H1, R9, R15 ;
    dq 0x5b30059800c70609 ; XMAD.PSL.CBCC R9, R6.H1, R12.H1, R11 ;
    dq 0x0400000001f70306 ; LOP32I.AND R6, R3, 0x1f ;
    dq 0x001f9400fe2007e2 ; [control word]
    dq 0x5cc006a000a70f08 ; IADD3.RS R8, R15, R10, R13 ;
    dq 0x4c10800005070909 ; IADD R9.CC, R9, c[0x0][0x140] ;
    dq 0x5c18028000670404 ; ISCADD R4, R4, R6, 0x5 ;
    dq 0x001f9400fe2007e1 ; [control word]
    dq 0x4c10080005170808 ; IADD.X R8, R8, c[0x0][0x144] ;
    dq 0x5c10800000970706 ; IADD R6.CC, R7, R9 ;
    dq 0x5c18038000470504 ; ISCADD R4, R5, R4, 0x7 ;
    dq 0x001ed800fe0007e2 ; [control word]
    dq 0x5c1008000087ff07 ; IADD.X R7, RZ, R8 ;
    dq 0x5c10800000970404 ; IADD R4.CC, R4, R9 ;
    dq 0xeed520000007060a ; LDG.E.64 R10, [R6] ;
    dq 0x001f8400f62007e2 ; [control word]
    dq 0x5c1008000087ff05 ; IADD.X R5, RZ, R8 ;
    dq 0xeed0200000070408 ; LDG.E.U8 R8, [R4] ;
    dq 0x38403000020703ff ; LOP.AND.NZ P0, RZ, R3, 0x20 ;
    dq 0x001fd800fcc007e1 ; [control word]
    dq 0x4e00010005670002 ; XMAD R2, R0, c[0x0] [0x158], R2 ;
    dq 0x4f107f8005670003 ; XMAD.MRG R3, R0, c[0x0] [0x158].H1, RZ ;
    dq 0x5b30011800370002 ; XMAD.PSL.CBCC R2, R0.H1, R3.H1, R2 ;
    dq 0x001fdc00fcc207f1 ; [control word]
    dq 0x3828000001e70203 ; SHR.U32 R3, R2.reuse, 0x1e ;
    dq 0x4c18810005270202 ; ISCADD R2.CC, R2, c[0x0][0x148], 0x2 ;
    dq 0x4c10080005370303 ; IADD.X R3, R3, c[0x0][0x14c] ;
    dq 0x001fc000fec107f0 ; [control word]
    dq 0x3828000000800b0b ; @P0 SHR.U32 R11, R11, 0x8 ;
    dq 0x5ca8018000a70609 ; F2F.F32.F16.RZ R9, R10 ;
    dq 0x3800000081070b00 ; BFE.U32 R0, R11, 0x810 ;
    dq 0x001fd800fe000711 ; [control word]
    dq 0x5cb8000000b7020b ; I2F.F32.U8 R11, R11 ;
    dq 0x3828000000400808 ; @P0 SHR.U32 R8, R8, 0x4 ;
    dq 0x5ca8038000a70606 ; F2F.F32.F16.RZ R6, R10.H1 ;
    dq 0x003fc000e64007f0 ; [control word]
    dq 0x0400000000f70808 ; LOP32I.AND R8, R8, 0xf ;
    dq 0x5cb8000000070a00 ; I2F.F32.U32 R0, R0 ;
    dq 0x5c68000000970b09 ; FMUL R9, R11, R9 ;
    dq 0x003f8802fcc0071d ; [control word]
    dq 0x5cb8000000870a08 ; I2F.F32.U32 R8, R8 ;
    dq 0x5c68000000670006 ; FMUL R6, R0, R6 ;
    dq 0x5982030000970809 ; FFMA R9, R8, R9, -R6 ;
    dq 0x001ffc00ffe007f1 ; [control word]
    dq 0xeedc200000070209 ; STG.E [R2], R9 ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x2d8 ;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
