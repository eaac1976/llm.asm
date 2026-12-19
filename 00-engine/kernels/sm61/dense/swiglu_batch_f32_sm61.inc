; ============================================================================
; swiglu_batch_f32_sm61.inc - SM61 SASS for k_swiglu_batch_f32
; Generated from /tmp/swiglu_batch_f32_sm61.cubin (1024 bytes, 21 regs, 0B smem)
; c[0x0][0x140] out_va, 0x148 gate_va, 0x150 up_va, 0x158 H
; ============================================================================
align 256
k_swiglu_batch_f32_sm61:
    dq 0x001c7c00e22007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0xf0c8000002170000 ; S2R R0, SR_TID.X ;
    dq 0xf0c8000002570002 ; S2R R2, SR_CTAID.X ;
    dq 0x001fb400fec00ff6 ; [control word]
    dq 0x5c18040000070200 ; ISCADD R0, R2, R0, 0x8 ;
    dq 0x3848000000270000 ; SHL R0, R0, 0x2 ;
    dq 0x4b6c038005670007 ; ISETP.GE.U32.AND P0, PT, R0, c[0x0][0x158], PT ;
    dq 0x001fc000ffa007eb ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x0103f8000007f013 ; MOV32I R19, 0x3f800000 ;
    dq 0x001f9801fc20071f ; [control word]
    dq 0xf0c8000002670002 ; S2R R2, SR_CTAID.Y ;
    dq 0x4e00000005670200 ; XMAD R0, R2, c[0x0] [0x158], R0 ;
    dq 0x4f107f8005670203 ; XMAD.MRG R3, R2, c[0x0] [0x158].H1, RZ ;
    dq 0x001f9440fe2007f6 ; [control word]
    dq 0x5b30001800370200 ; XMAD.PSL.CBCC R0, R2.H1, R3.H1, R0 ;
    dq 0x3848000000270002 ; SHL R2, R0.reuse, 0x2 ;
    dq 0x3828000001e70000 ; SHR.U32 R0, R0, 0x1e ;
    dq 0x001ec400fc4007e6 ; [control word]
    dq 0x4c10800005270204 ; IADD R4.CC, R2, c[0x0][0x148] ;
    dq 0x4c10080005370005 ; IADD.X R5, R0, c[0x0][0x14c] ;
    dq 0xeed6200000070404 ; LDG.E.128 R4, [R4] ;
    dq 0x001ec400fc4007e6 ; [control word]
    dq 0x4c10800005470208 ; IADD R8.CC, R2, c[0x0][0x150] ;
    dq 0x4c10080005570009 ; IADD.X R9, R0, c[0x0][0x154] ;
    dq 0xeed6200000070808 ; LDG.E.128 R8, [R8] ;
    dq 0x001f8400fe6007ed ; [control word]
    dq 0x4c10800005070202 ; IADD R2.CC, R2, c[0x0][0x140] ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x1e0bfb8aa3b70403 ; FMUL32I R3, R4, -1.4426950216293334961 ;
    dq 0x001fcc00fc2007e1 ; [control word]
    dq 0x1e0bfb8aa3b7050c ; FMUL32I R12, R5, -1.4426950216293334961 ;
    dq 0x1e0bfb8aa3b7060d ; FMUL32I R13, R6, -1.4426950216293334961 ;
    dq 0x1e0bfb8aa3b7070e ; FMUL32I R14, R7, -1.4426950216293334961 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x396007c2a0070303 ; FMNMX R3, R3, -80, !PT ;
    dq 0x396007c2a0070c0c ; FMNMX R12, R12, -80, !PT ;
    dq 0x396007c2a0070d0d ; FMNMX R13, R13, -80, !PT ;
    dq 0x001fc400fc2007f3 ; [control word]
    dq 0x396007c2a0070e0e ; FMNMX R14, R14, -80, !PT ;
    dq 0x386003c2a0070303 ; FMNMX R3, R3, 80, PT ;
    dq 0x386003c2a0070c0c ; FMNMX R12, R12, 80, PT ;
    dq 0x001fc400fe6007f1 ; [control word]
    dq 0x386003c2a0070d0d ; FMNMX R13, R13, 80, PT ;
    dq 0x386003c2a0070e0e ; FMNMX R14, R14, 80, PT ;
    dq 0x37be03c2fc070307 ; FSETP.GEU.AND P0, PT, R3, -126, PT ;
    dq 0x001fa800fc2007f1 ; [control word]
    dq 0x37be03c2fc070c0f ; FSETP.GEU.AND P1, PT, R12, -126, PT ;
    dq 0x37be03c2fc070d17 ; FSETP.GEU.AND P2, PT, R13, -126, PT ;
    dq 0x37be03c2fc070e1f ; FSETP.GEU.AND P3, PT, R14, -126, PT ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x3868003f00080303 ; @!P0 FMUL R3, R3, 0.5 ;
    dq 0x3868003f00090c0c ; @!P1 FMUL R12, R12, 0.5 ;
    dq 0x3868003f000a0d0d ; @!P2 FMUL R13, R13, 0.5 ;
    dq 0x001fc000fe4007f3 ; [control word]
    dq 0x3868003f000b0e0e ; @!P3 FMUL R14, R14, 0.5 ;
    dq 0x5c9000800037000f ; RRO.EX2 R15, R3 ;
    dq 0x5c90008000c70010 ; RRO.EX2 R16, R12 ;
    dq 0x001cc800fe000712 ; [control word]
    dq 0x5080000000270f03 ; MUFU.EX2 R3, R15 ;
    dq 0x5c90008000d70011 ; RRO.EX2 R17, R13 ;
    dq 0x508000000027100c ; MUFU.EX2 R12, R16 ;
    dq 0x003fc000eba007f0 ; [control word]
    dq 0x5c90008000e70012 ; RRO.EX2 R18, R14 ;
    dq 0x508000000027110d ; MUFU.EX2 R13, R17 ;
    dq 0x5c68000000380303 ; @!P0 FMUL R3, R3, R3 ;
    dq 0x009f9002fc200711 ; [control word]
    dq 0x508000000027120e ; MUFU.EX2 R14, R18 ;
    dq 0x5c68000000c90c0c ; @!P1 FMUL R12, R12, R12 ;
    dq 0x5c68000000da0d0d ; @!P2 FMUL R13, R13, R13 ;
    dq 0x003f8400fc2007e1 ; [control word]
    dq 0x3858003f80070303 ; FADD R3, R3, 1 ;
    dq 0x3858003f80070c0c ; FADD R12, R12, 1 ;
    dq 0x5c68000000eb0e0e ; @!P3 FMUL R14, R14, R14 ;
    dq 0x001fc400fe2007e5 ; [control word]
    dq 0x3858003f80070d0d ; FADD R13, R13, 1 ;
    dq 0x3858003f80070e0e ; FADD R14, R14, 1 ;
    dq 0x36b403fe80070307 ; FSETP.GT.AND P0, PT, R3, 8.50705917302346158658e+37, PT ;
    dq 0x001fe000fe6007f1 ; [control word]
    dq 0x36b403fe80070c0f ; FSETP.GT.AND P1, PT, R12, 8.50705917302346158658e+37, PT ;
    dq 0x36b403fe80070d17 ; FSETP.GT.AND P2, PT, R13, 8.50705917302346158658e+37, PT ;
    dq 0x36b403fe80070e1f ; FSETP.GT.AND P3, PT, R14, 8.50705917302346158658e+37, PT ;
    dq 0x081fcc40fe2007e1 ; [control word]
    dq 0x4ca0040800071310 ; SEL R16, R19, c[0x2][0x0], !P0 ;
    dq 0x4ca0048800071311 ; SEL R17, R19.reuse, c[0x2][0x0], !P1 ;
    dq 0x4ca0050800071312 ; SEL R18, R19.reuse, c[0x2][0x0], !P2 ;
    dq 0x001fc000fc4007e1 ; [control word]
    dq 0x4ca0058800071313 ; SEL R19, R19, c[0x2][0x0], !P3 ;
    dq 0x5c6800000107030f ; FMUL R15, R3, R16 ;
    dq 0x5c68000001170c0c ; FMUL R12, R12, R17 ;
    dq 0x001cc800fe000712 ; [control word]
    dq 0x5080000000470f0f ; MUFU.RCP R15, R15 ;
    dq 0x5c68000001270d0d ; FMUL R13, R13, R18 ;
    dq 0x5080000000470c0c ; MUFU.RCP R12, R12 ;
    dq 0x003fc000eba007f0 ; [control word]
    dq 0x5c68000001370e14 ; FMUL R20, R14, R19 ;
    dq 0x5080000000470d0d ; MUFU.RCP R13, R13 ;
    dq 0x5c68000000f71003 ; FMUL R3, R16, R15 ;
    dq 0x009f9002fc200711 ; [control word]
    dq 0x5080000000471414 ; MUFU.RCP R20, R20 ;
    dq 0x5c68000000c7110e ; FMUL R14, R17, R12 ;
    dq 0x5c68000000d71210 ; FMUL R16, R18, R13 ;
    dq 0x001f8401fc2007e1 ; [control word]
    dq 0x5c68000000370412 ; FMUL R18, R4, R3 ;
    dq 0x5c68000001471311 ; FMUL R17, R19, R20 ;
    dq 0x5c68000000e7050e ; FMUL R14, R5, R14 ;
    dq 0x001f8400fc2007e4 ; [control word]
    dq 0x5c68000001070610 ; FMUL R16, R6, R16 ;
    dq 0x5c68000001170711 ; FMUL R17, R7, R17 ;
    dq 0x4c10080005170003 ; IADD.X R3, R0, c[0x0][0x144] ;
    dq 0x001f8800fc2107e1 ; [control word]
    dq 0x5c68000001270808 ; FMUL R8, R8, R18 ;
    dq 0x5c68000000e70909 ; FMUL R9, R9, R14 ;
    dq 0x5c68000001070a0a ; FMUL R10, R10, R16 ;
    dq 0x001ffc00fe2007e2 ; [control word]
    dq 0x5c68000001170b0b ; FMUL R11, R11, R17 ;
    dq 0xeede200000070208 ; STG.E.128 [R2], R8 ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0x001f8000fc0007ff ; [control word]
    dq 0xe2400fffff07000f ; BRA 0x3c0 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
