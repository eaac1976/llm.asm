; ============================================================================
; embed_q4_k_sm61.inc - SM61 SASS for k_embed_q4_k
; Generated from /tmp/embed_q4_k_sm61.cubin (704 bytes)
; ============================================================================
align 256
k_embed_q4_k_sm61:
    dq 0x001c7c00e22007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0xf0c8000002170002 ; S2R R2, SR_TID.X ;
    dq 0xf0c800000257000c ; S2R R12, SR_CTAID.X ;
    dq 0x001fbc00fda00ff6 ; [control word]
    dq 0x5c18040000270c00 ; ISCADD R0, R12, R2, 0x8 ;
    dq 0x4b6c038005670007 ; ISETP.GE.U32.AND P0, PT, R0, c[0x0][0x158], PT ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001fd800ffa007e2 ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x4c1280000587ffff ; IADD RZ.CC, -RZ, c[0x0][0x160] ;
    dq 0x001fec00fc2007e1 ; [control word]
    dq 0x4b6a0b800597ff07 ; ISETP.NE.U32.X.AND P0, PT, RZ, c[0x0][0x164], PT ;
    dq 0x4c98078005470004 ; MOV R4, c[0x0][0x150] ;
    dq 0x4c98078005570005 ; MOV R5, c[0x0][0x154] ;
    dq 0x001f8400f62007ed ; [control word]
    dq 0x5b6a24000ff70007 ; ISETP.NE.U32.OR P0, PT, R0, RZ, !P0 ;
    dq 0xeed4200000480403 ; @!P0 LDG.E R3, [R4+0x4] ;
    dq 0x4c98078005880006 ; @!P0 MOV R6, c[0x0][0x160] ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x4c98078005980007 ; @!P0 MOV R7, c[0x0][0x164] ;
    dq 0x4c9807800577000b ; MOV R11, c[0x0][0x15c] ;
    dq 0x4c9807800567000a ; MOV R10, c[0x0][0x158] ;
    dq 0x001fc400f68100f1 ; [control word]
    dq 0xeedc200000480603 ; @!P0 STG.E [R6+0x4], R3 ;
    dq 0xeed4200000070408 ; LDG.E R8, [R4] ;
    dq 0x3828000000170a0a ; SHR.U32 R10, R10, 0x1 ;
    dq 0x003fd400fc2007f5 ; [control word]
    dq 0x3828000000670209 ; SHR.U32 R9, R2, 0x6 ;
    dq 0x5c18028000a70c0a ; ISCADD R10, R12, R10, 0x5 ;
    dq 0x0400000001f70203 ; LOP32I.AND R3, R2, 0x1f ;
    dq 0x001f8400fec207f1 ; [control word]
    dq 0x5c18018000a7090a ; ISCADD R10, R9.reuse, R10, 0x3 ;
    dq 0x5c18028000370903 ; ISCADD R3, R9, R3, 0x5 ;
    dq 0x5c18038000370c03 ; ISCADD R3, R12, R3, 0x7 ;
    dq 0x001f8400fc2107e1 ; [control word]
    dq 0x5b007f8000b70811 ; XMAD R17, R8, R11, RZ ;
    dq 0x5b007f8000b7080d ; XMAD R13, R8, R11, RZ ;
    dq 0x5b007fa800b7080e ; XMAD.MRG R14, R8, R11.H1, RZ ;
    dq 0x001f8800fc4007e1 ; [control word]
    dq 0x5b007f8800b7080f ; XMAD R15, R8, R11.H1, RZ ;
    dq 0x5b207f8800b70806 ; XMAD R6, R8.H1, R11.H1, RZ ;
    dq 0x5b28088000b70811 ; XMAD.CHI R17, R8.H1, R11, R17 ;
    dq 0x001f9800fc4007f4 ; [control word]
    dq 0x5b30069800e70804 ; XMAD.PSL.CBCC R4, R8.H1, R14.H1, R13 ;
    dq 0x5cc0032000f71105 ; IADD3.RS R5, R17, R15, R6 ;
    dq 0x4c10800005070404 ; IADD R4.CC, R4, c[0x0][0x140] ;
    dq 0x001f8800fcc007e1 ; [control word]
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0x5c10800000470a06 ; IADD R6.CC, R10, R4 ;
    dq 0x5c1008000057ff07 ; IADD.X R7, RZ, R5 ;
    dq 0x001f8800f6c007f0 ; [control word]
    dq 0x5c10800000470304 ; IADD R4.CC, R3, R4 ;
    dq 0xeed5200000070608 ; LDG.E.64 R8, [R6] ;
    dq 0x5c1008000057ff05 ; IADD.X R5, RZ, R5 ;
    dq 0x081fc400fe2007b1 ; [control word]
    dq 0xeed0200000070403 ; LDG.E.U8 R3, [R4] ;
    dq 0x38403000020702ff ; LOP.AND.NZ P0, RZ, R2, 0x20 ;
    dq 0x3828000001e7000d ; SHR.U32 R13, R0.reuse, 0x1e ;
    dq 0x001fd820fe0007ed ; [control word]
    dq 0x4c18810005270002 ; ISCADD R2.CC, R0, c[0x0][0x148], 0x2 ;
    dq 0x3828000000800909 ; @P0 SHR.U32 R9, R9, 0x8 ;
    dq 0x5ca801800087060b ; F2F.F32.F16.RZ R11, R8 ;
    dq 0x001fc000e22007f0 ; [control word]
    dq 0x380000008107090a ; BFE.U32 R10, R9, 0x810 ;
    dq 0x5cb8000000970209 ; I2F.F32.U8 R9, R9 ;
    dq 0x3828000000400303 ; @P0 SHR.U32 R3, R3, 0x4 ;
    dq 0x001cc800fe0007f6 ; [control word]
    dq 0x5ca803800087060c ; F2F.F32.F16.RZ R12, R8.H1 ;
    dq 0x0400000000f70306 ; LOP32I.AND R6, R3, 0xf ;
    dq 0x5cb8000000a70a0a ; I2F.F32.U32 R10, R10 ;
    dq 0x001f8400e2200ff0 ; [control word]
    dq 0x5c68000000b7090b ; FMUL R11, R9, R11 ;
    dq 0x5cb8000000670a06 ; I2F.F32.U32 R6, R6 ;
    dq 0x4c10080005370d03 ; IADD.X R3, R13, c[0x0][0x14c] ;
    dq 0x001fc401fc4017e6 ; [control word]
    dq 0x5c68000000c70a0c ; FMUL R12, R10, R12 ;
    dq 0x5982060000b7060b ; FFMA R11, R6, R11, -R12 ;
    dq 0xeedc20000007020b ; STG.E [R2], R11 ;
    dq 0x001f8000ffe007ff ; [control word]
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x290 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
