; ============================================================================
; embed_batch_q6_k_sm61.inc - SM61 SASS for k_embed_batch_q6_k
; Generated from embed_batch_q6_k_sm61.ptx (0 c[0x2])
; ============================================================================
align 256
k_embed_batch_q6_k_sm61:
    dq 0x001c4400e22007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0xf0c8000002170008 ; S2R R8, SR_TID.X ;
    dq 0xf0c8000002570003 ; S2R R3, SR_CTAID.X ;
    dq 0x003f8400ffe00731 ; [control word]
    dq 0xf0c8000002670002 ; S2R R2, SR_CTAID.Y ;
    dq 0xe290000007800000 ; SSY 0xb0 ;
    dq 0x5c18040000870300 ; ISCADD R0, R3, R8, 0x8 ;
    dq 0x001fb400fe0017ed ; [control word]
    dq 0x5be001bfe08702ff ; LOP3.LUT.NZ P0, RZ, R2, R8, R3, 0xfe ;
    dq 0x4b6c03800567000f ; ISETP.GE.U32.AND P1, PT, R0, c[0x0][0x158], PT ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x001ec400fe4007f1 ; [control word]
    dq 0x4c98078005870004 ; MOV R4, c[0x0][0x160] ;
    dq 0x4c98078005970005 ; MOV R5, c[0x0][0x164] ;
    dq 0xeed720000107040c ; LDG.E.U.128 R12, [R4+0x10] ;
    dq 0x0403c400fe4007f1 ; [control word]
    dq 0x4c98078005a70006 ; MOV R6, c[0x0][0x168] ;
    dq 0x4c98078005b70007 ; MOV R7, c[0x0][0x16c] ;
    dq 0xeede20000107060c ; STG.E.128 [R6+0x10], R12 ;
    dq 0x001ff400fce007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000001000f ; @P1 EXIT ;
    dq 0x001f8800fcc207f1 ; [control word]
    dq 0x3828000001e70205 ; SHR.U32 R5, R2.reuse, 0x1e ;
    dq 0x4c18810005470204 ; ISCADD R4.CC, R2, c[0x0][0x150], 0x2 ;
    dq 0x4c10080005570505 ; IADD.X R5, R5, c[0x0][0x154] ;
    dq 0x001f8401fe2001b1 ; [control word]
    dq 0xeed4200000070404 ; LDG.E R4, [R4] ;
    dq 0x4c98078005770007 ; MOV R7, c[0x0][0x15c] ;
    dq 0x3800000020570806 ; BFE.U32 R6, R8, 0x205 ;
    dq 0x001f8400fc2007f5 ; [control word]
    dq 0x010000000c07f00e ; MOV32I R14, 0xc0 ;
    dq 0x38f0000000370600 ; R2P PR, R6, 0x3 ;
    dq 0x0400000001f70806 ; LOP32I.AND R6, R8, 0x1f ;
    dq 0x041f8400fce017e1 ; [control word]
    dq 0x36007f800c070305 ; XMAD R5, R3, 0xc0, RZ ;
    dq 0x5b207f8800e7030e ; XMAD R14, R3.H1, R14.H1, RZ ;
    dq 0x5b007f800077040d ; XMAD R13, R4, R7, RZ ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5b007f8000770409 ; XMAD R9, R4, R7, RZ ;
    dq 0x5b007fa80077040a ; XMAD.MRG R10, R4, R7.H1, RZ ;
    dq 0x5b007f880077040b ; XMAD R11, R4, R7.H1, RZ ;
    dq 0x001f8400fc2007e2 ; [control word]
    dq 0x5b207f880077040c ; XMAD R12, R4.H1, R7.H1, RZ ;
    dq 0x5b2806800077040d ; XMAD.CHI R13, R4.H1, R7, R13 ;
    dq 0x4c98078005670007 ; MOV R7, c[0x0][0x158] ;
    dq 0x001f8400fe6007f1 ; [control word]
    dq 0x5b30049800a70409 ; XMAD.PSL.CBCC R9, R4.H1, R10.H1, R9 ;
    dq 0x3828000000770804 ; SHR.U32 R4, R8, 0x7 ;
    dq 0x5cc0062000b70d0a ; IADD3.RS R10, R13, R11, R12 ;
    dq 0x001f8400fe2007e1 ; [control word]
    dq 0x010000000c07f00d ; MOV32I R13, 0xc0 ;
    dq 0x36007f800c07030c ; XMAD R12, R3, 0xc0, RZ ;
    dq 0x3828000000870707 ; SHR.U32 R7, R7, 0x8 ;
    dq 0x001f8400fc4007f1 ; [control word]
    dq 0x4c10800005070909 ; IADD R9.CC, R9, c[0x0][0x140] ;
    dq 0x5c1803000067040b ; ISCADD R11, R4, R6, 0x6 ;
    dq 0x5b007f8800d7030d ; XMAD R13, R3, R13.H1, RZ ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x362806000c07030f ; XMAD.CHI R15, R3.H1, 0xc0, R12 ;
    dq 0x362002900c07030c ; XMAD.PSL R12, R3.H1, 0xc0, R5 ;
    dq 0x36007f800c070705 ; XMAD R5, R7, 0xc0, RZ ;
    dq 0x001f8400fe4007e1 ; [control word]
    dq 0x4c10080005170a0a ; IADD.X R10, R10, c[0x0][0x144] ;
    dq 0x1c00000002000b0b ; @P0 IADD32I R11, R11, 0x20 ;
    dq 0x5cc0072000d70f0f ; IADD3.RS R15, R15, R13, R14 ;
    dq 0x001f8400fe2007e1 ; [control word]
    dq 0x5c10800000970c0d ; IADD R13.CC, R12, R9 ;
    dq 0x362002900c070705 ; XMAD.PSL R5, R7.H1, 0xc0, R5 ;
    dq 0x5c18028000670406 ; ISCADD R6, R4, R6, 0x5 ;
    dq 0x001fc400fc2007e3 ; [control word]
    dq 0x36007f800d07070c ; XMAD R12, R7, 0xd0, RZ ;
    dq 0x5c10080000a70f0e ; IADD.X R14, R15, R10 ;
    dq 0x5c10800000d70b04 ; IADD R4.CC, R11, R13 ;
    dq 0x001fc400fc2007e5 ; [control word]
    dq 0x5c1802000057030b ; ISCADD R11, R3, R5, 0x4 ;
    dq 0x5c10080000e7ff05 ; IADD.X R5, RZ, R14 ;
    dq 0x5c10800000d70606 ; IADD R6.CC, R6, R13 ;
    dq 0x001f8800fc8007e1 ; [control word]
    dq 0x5bdf7f81c0b7080b ; LEA.HI R11, R8, R11, RZ, 0x1c ;
    dq 0x362006100d070708 ; XMAD.PSL R8, R7.H1, 0xd0, R12 ;
    dq 0x5c10080000e7ff07 ; IADD.X R7, RZ, R14 ;
    dq 0x001fc000f62007f0 ; [control word]
    dq 0x5c10800000970b0c ; IADD R12.CC, R11, R9 ;
    dq 0xeed020000807060b ; LDG.E.U8 R11, [R6+0x80] ;
    dq 0x5c18008000870308 ; ISCADD R8, R3, R8, 0x1 ;
    dq 0x001fc000fc4007f5 ; [control word]
    dq 0xeed0200000070403 ; LDG.E.U8 R3, [R4] ;
    dq 0x5c10080000a7ff0d ; IADD.X R13, RZ, R10 ;
    dq 0x5c10800000970808 ; IADD R8.CC, R8, R9 ;
    dq 0x001ec400fc4007b6 ; [control word]
    dq 0xeed1200000070c0c ; LDG.E.S8 R12, [R12] ;
    dq 0x5c10080000a7ff09 ; IADD.X R9, RZ, R10 ;
    dq 0xeed2200000070808 ; LDG.E.U16 R8, [R8] ;
    dq 0x001fc400fcc007e1 ; [control word]
    dq 0x4e0000000567020f ; XMAD R15, R2, c[0x0] [0x158], R0 ;
    dq 0x4f107f8005670210 ; XMAD.MRG R16, R2, c[0x0] [0x158].H1, RZ ;
    dq 0x5b30079801070202 ; XMAD.PSL.CBCC R2, R2.H1, R16.H1, R15 ;
    dq 0x001fc000fe2107f0 ; [control word]
    dq 0x3828000000410b0b ; @P1 SHR.U32 R11, R11, 0x4 ;
    dq 0x5cb8000000c72a04 ; I2F.F32.S32 R4, R12 ;
    dq 0x3828000000410303 ; @P1 SHR.U32 R3, R3, 0x4 ;
    dq 0x001fd800fc200715 ; [control word]
    dq 0x5ca8018000870605 ; F2F.F32.F16.RZ R5, R8 ;
    dq 0x3828000000200b0b ; @P0 SHR.U32 R11, R11, 0x2 ;
    dq 0x0400000000f70300 ; LOP32I.AND R0, R3, 0xf ;
    dq 0x001cc400fc4007e6 ; [control word]
    dq 0x36f0000020470b00 ; BFI R0, R11, 0x204, R0 ;
    dq 0x1c0ffffffe070000 ; IADD32I R0, R0, -0x20 ;
    dq 0x5cb8000000072a00 ; I2F.F32.S32 R0, R0 ;
    dq 0x001f9801fe2007e1 ; [control word]
    dq 0x3828000001e70203 ; SHR.U32 R3, R2, 0x1e ;
    dq 0x5c68000000570405 ; FMUL R5, R4, R5 ;
    dq 0x4c18810005270202 ; ISCADD R2.CC, R2, c[0x0][0x148], 0x2 ;
    dq 0x001fc402fc4007e1 ; [control word]
    dq 0x4c10080005370303 ; IADD.X R3, R3, c[0x0][0x14c] ;
    dq 0x5c68000000570005 ; FMUL R5, R0, R5 ;
    dq 0xeedc200000070205 ; STG.E [R2], R5 ;
    dq 0x001f8000ffe007ff ; [control word]
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x3d0 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
