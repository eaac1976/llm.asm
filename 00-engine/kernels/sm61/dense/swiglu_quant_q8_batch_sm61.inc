; ============================================================================
; swiglu_quant_q8_batch_sm61.inc - SM61 SASS for k_swiglu_quant_q8_batch
; Generated from swiglu_quant_q8_batch_sm61.ptx (0 c[0x2])
; ============================================================================
align 256
k_swiglu_quant_q8_batch_sm61:
    dq 0x001c4400fe0007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x4c98078005670002 ; MOV R2, c[0x0][0x158] ;
    dq 0xf0c8000002570005 ; S2R R5, SR_CTAID.X ;
    dq 0x043fb400f64007e2 ; [control word]
    dq 0x4c98078005770003 ; MOV R3, c[0x0][0x15c] ;
    dq 0xeed4200001070202 ; LDG.E R2, [R2+0x10] ;
    dq 0x5b6c038000270507 ; ISETP.GE.U32.AND P0, PT, R5, R2, PT ;
    dq 0x001f9000fde007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001c5800fe0007fd ; [control word]
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x4c98078005870002 ; MOV R2, c[0x0][0x160] ;
    dq 0xf0c800000217000a ; S2R R10, SR_TID.X ;
    dq 0x001f8400fc2007e6 ; [control word]
    dq 0x3828000000570200 ; SHR.U32 R0, R2, 0x5 ;
    dq 0x5b007f8000570003 ; XMAD R3, R0, R5, RZ ;
    dq 0x5b007fa800570006 ; XMAD.MRG R6, R0, R5.H1, RZ ;
    dq 0x001f8c00fc2007e1 ; [control word]
    dq 0x5b007f8000070507 ; XMAD R7, R5, R0, RZ ;
    dq 0x5b007f8800070504 ; XMAD R4, R5, R0.H1, RZ ;
    dq 0x5b207f8800070509 ; XMAD R9, R5.H1, R0.H1, RZ ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5b30019800670003 ; XMAD.PSL.CBCC R3, R0.H1, R6.H1, R3 ;
    dq 0x5b28038000070507 ; XMAD.CHI R7, R5.H1, R0, R7 ;
    dq 0x4e007f8005970506 ; XMAD R6, R5, c[0x0] [0x164], RZ ;
    dq 0x001fc800fc2007e1 ; [control word]
    dq 0x5b007f8000270508 ; XMAD R8, R5, R2, RZ ;
    dq 0x4e007f800597050c ; XMAD R12, R5, c[0x0] [0x164], RZ ;
    dq 0x4f107f800597050e ; XMAD.MRG R14, R5, c[0x0] [0x164].H1, RZ ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5cc004a000470704 ; IADD3.RS R4, R7, R4, R9 ;
    dq 0x4e28030005970511 ; XMAD.CHI R17, R5.H1, c[0x0] [0x164], R6 ;
    dq 0x5b007f8000270506 ; XMAD R6, R5, R2, RZ ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5b007fa800270507 ; XMAD.MRG R7, R5, R2.H1, RZ ;
    dq 0x5b2804000027050d ; XMAD.CHI R13, R5.H1, R2, R8 ;
    dq 0x5b007f880027050b ; XMAD R11, R5, R2.H1, RZ ;
    dq 0x001f8400fc2007f1 ; [control word]
    dq 0x5b207f8800270508 ; XMAD R8, R5.H1, R2.H1, RZ ;
    dq 0x4bd7810005270302 ; LEA R2.CC, R3, c[0x0][0x148], 0x2 ;
    dq 0x4e107f800597050f ; XMAD R15, R5, c[0x0] [0x164].H1, RZ ;
    dq 0x001fc400fc2007e1 ; [control word]
    dq 0x4e307f8005970510 ; XMAD R16, R5.H1, c[0x0] [0x164].H1, RZ ;
    dq 0x5b30031800770507 ; XMAD.PSL.CBCC R7, R5.H1, R7.H1, R6 ;
    dq 0x5b30061800e70509 ; XMAD.PSL.CBCC R9, R5.H1, R14.H1, R12 ;
    dq 0x001f8400fe4007f1 ; [control word]
    dq 0x5cc0042000b70d05 ; IADD3.RS R5, R13, R11, R8 ;
    dq 0x1a17020005370303 ; LEA.HI.X R3, R3, c[0x0][0x14c], R4, 0x2 ;
    dq 0x5cc0082000f71106 ; IADD3.RS R6, R17, R15, R16 ;
    dq 0x003fcc40fe2007f1 ; [control word]
    dq 0x4c10800005070704 ; IADD R4.CC, R7, c[0x0][0x140] ;
    dq 0x3848000000270908 ; SHL R8, R9.reuse, 0x2 ;
    dq 0x3828000000570a0b ; SHR.U32 R11, R10, 0x5 ;
    dq 0x001fc400fc2007e1 ; [control word]
    dq 0x36f8034000270909 ; SHF.L.U64 R9, R9, 0x2, R6 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0x4c10800005470806 ; IADD R6.CC, R8, c[0x0][0x150] ;
    dq 0x001f9c00fc2007e5 ; [control word]
    dq 0x5b6c038000070b07 ; ISETP.GE.U32.AND P0, PT, R11, R0, PT ;
    dq 0x4c10080005570907 ; IADD.X R7, R9, c[0x0][0x154] ;
    dq 0x4c10800005a70808 ; IADD R8.CC, R8, c[0x0][0x168] ;
    dq 0x001fd800fec007f0 ; [control word]
    dq 0x4c10080005b70909 ; IADD.X R9, R9, c[0x0][0x16c] ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x0400000001f70a0a ; LOP32I.AND R10, R10, 0x1f ;
    dq 0x001f9440fe200ff6 ; [control word]
    dq 0x5c18028000a70b0d ; ISCADD R13, R11, R10, 0x5 ;
    dq 0x3848000000270d11 ; SHL R17, R13.reuse, 0x2 ;
    dq 0x3828000001e70d0c ; SHR.U32 R12, R13, 0x1e ;
    dq 0x001ec400fc4007e6 ; [control word]
    dq 0x5c1080000067110e ; IADD R14.CC, R17, R6 ;
    dq 0x5c10080000770c0f ; IADD.X R15, R12, R7 ;
    dq 0xeed4200000070e0e ; LDG.E R14, [R14] ;
    dq 0x001ec400fc4007e6 ; [control word]
    dq 0x5c10800000871110 ; IADD R16.CC, R17, R8 ;
    dq 0x5c10080000970c11 ; IADD.X R17, R12, R9 ;
    dq 0xeed4200000071010 ; LDG.E R16, [R16] ;
    dq 0x001fd800fe6007ed ; [control word]
    dq 0x5b6a03800ff70a0f ; ISETP.NE.U32.AND P1, PT, R10, RZ, PT ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x1e0bfb8aa3b70e0c ; FMUL32I R12, R14, -1.4426950216293334961 ;
    dq 0x003f8800e3a007e2 ; [control word]
    dq 0x5c90008000c70013 ; RRO.EX2 R19, R12 ;
    dq 0x508000000027130c ; MUFU.EX2 R12, R19 ;
    dq 0x3858003f80070c0c ; FADD R12, R12, 1 ;
    dq 0x041f9801fcc0071d ; [control word]
    dq 0x5080000000470c0c ; MUFU.RCP R12, R12 ;
    dq 0x5c68000000c70e12 ; FMUL R18, R14, R12 ;
    dq 0x5c68000001271012 ; FMUL R18, R16, R18 ;
    dq 0x003f9000e3e007e4 ; [control word]
    dq 0x5c5860000ff71214 ; FADD R20, |R18|, -RZ ;
    dq 0xef17007cf107140f ; SHFL.BFLY PT, R15, R20, 0x10, 0x1f ;
    dq 0x5c60478000f7120f ; FMNMX R15, |R18|, R15, !PT ;
    dq 0x001c7c01fc80071f ; [control word]
    dq 0xef17007cf0870f0e ; SHFL.BFLY PT, R14, R15, 0x8, 0x1f ;
    dq 0x5c60078000e70f0e ; FMNMX R14, R15, R14, !PT ;
    dq 0xef17007cf0470e10 ; SHFL.BFLY PT, R16, R14, 0x4, 0x1f ;
    dq 0x003f9000e3e00fe4 ; [control word]
    dq 0x5c60078001070e10 ; FMNMX R16, R14, R16, !PT ;
    dq 0xef17007cf0271011 ; SHFL.BFLY PT, R17, R16, 0x2, 0x1f ;
    dq 0x5c60078001171011 ; FMNMX R17, R16, R17, !PT ;
    dq 0x001c7401fc40071f ; [control word]
    dq 0xef17007cf017110c ; SHFL.BFLY PT, R12, R17, 0x1, 0x1f ;
    dq 0x5c60078000c71113 ; FMNMX R19, R17, R12, !PT ;
    dq 0x508000000047130c ; MUFU.RCP R12, R19 ;
    dq 0x001f8800fcc00fe6 ; [control word]
    dq 0x5ba409800ff70c0c ; FCMP R12, R12, RZ, R19 ;
    dq 0x38680042fe070c0c ; FMUL R12, R12, 127 ;
    dq 0x5c68000000c71212 ; FMUL R18, R18, R12 ;
    dq 0x001f9400e22007f0 ; [control word]
    dq 0x5c10800000470d0c ; IADD R12.CC, R13, R4 ;
    dq 0x5cb0000001271a12 ; F2I.S32.F32 R18, R18 ;
    dq 0x3828000001e90b10 ; @!P1 SHR.U32 R16, R11, 0x1e ;
    dq 0x001fd800fc2007f1 ; [control word]
    dq 0x5c1008000057ff0d ; IADD.X R13, RZ, R5 ;
    dq 0x5c18810000290b0e ; @!P1 ISCADD R14.CC, R11, R2, 0x2 ;
    dq 0x1c00000000870b0b ; IADD32I R11, R11, 0x8 ;
    dq 0x003f8400fe2007e1 ; [control word]
    dq 0x5b6c038000070b07 ; ISETP.GE.U32.AND P0, PT, R11, R0, PT ;
    dq 0x5c1008000039100f ; @!P1 IADD.X R15, R16, R3 ;
    dq 0x3821038007f71210 ; IMNMX R16, R18, 0x7f, PT ;
    dq 0x0003c400fc4007f5 ; [control word]
    dq 0x1e03c01020471313 ; FMUL32I R19, R19, 0.0078740157186985015869 ;
    dq 0x392107fff8171011 ; IMNMX R17, R16, -0x7f, !PT ;
    dq 0xeed9200000070c11 ; STG.E.S8 [R12], R17 ;
    dq 0x001ffc00ffa000f2 ; [control word]
    dq 0xeedc200000090e13 ; @!P1 STG.E [R14], R19 ;
    dq 0xe2400fffe088000f ; @!P0 BRA 0x220 ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0x001f8000fc0007ff ; [control word]
    dq 0xe2400fffff07000f ; BRA 0x420 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
