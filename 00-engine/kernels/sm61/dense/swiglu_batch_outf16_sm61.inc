; ============================================================================
; swiglu_batch_outf16_sm61.inc - SM61 SASS for k_swiglu_batch_outf16
; Generated from /tmp/swiglu_batch_outf16_sm61.cubin (1088 bytes, 22 regs, 0B smem)
; c[0x0][0x140] out_va, 0x148 gate_va, 0x150 up_va, 0x158 H, 0x15c src_ld
; ============================================================================
align 256
k_swiglu_batch_outf16_sm61:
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
    dq 0x4e00000005770203 ; XMAD R3, R2, c[0x0] [0x15c], R0 ;
    dq 0x4f107f8005770204 ; XMAD.MRG R4, R2, c[0x0] [0x15c].H1, RZ ;
    dq 0x001f9440fe2007f6 ; [control word]
    dq 0x5b30019800470203 ; XMAD.PSL.CBCC R3, R2.H1, R4.H1, R3 ;
    dq 0x3848000000270308 ; SHL R8, R3.reuse, 0x2 ;
    dq 0x3828000001e70303 ; SHR.U32 R3, R3, 0x1e ;
    dq 0x001ec400fc4007e6 ; [control word]
    dq 0x4c10800005270804 ; IADD R4.CC, R8, c[0x0][0x148] ;
    dq 0x4c10080005370305 ; IADD.X R5, R3, c[0x0][0x14c] ;
    dq 0xeed6200000070404 ; LDG.E.128 R4, [R4] ;
    dq 0x001ec400fc4007e6 ; [control word]
    dq 0x4c10800005470808 ; IADD R8.CC, R8, c[0x0][0x150] ;
    dq 0x4c10080005570309 ; IADD.X R9, R3, c[0x0][0x154] ;
    dq 0xeed6200000070808 ; LDG.E.128 R8, [R8] ;
    dq 0x001f8400fcc007e1 ; [control word]
    dq 0x4e00000005670214 ; XMAD R20, R2, c[0x0] [0x158], R0 ;
    dq 0x4f107f8005670215 ; XMAD.MRG R21, R2, c[0x0] [0x158].H1, RZ ;
    dq 0x5b300a1801570202 ; XMAD.PSL.CBCC R2, R2.H1, R21.H1, R20 ;
    dq 0x001f8400fc2007f3 ; [control word]
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x1e0bfb8aa3b70403 ; FMUL32I R3, R4, -1.4426950216293334961 ;
    dq 0x1e0bfb8aa3b7050c ; FMUL32I R12, R5, -1.4426950216293334961 ;
    dq 0x001fc400fe6007e1 ; [control word]
    dq 0x1e0bfb8aa3b7060d ; FMUL32I R13, R6, -1.4426950216293334961 ;
    dq 0x1e0bfb8aa3b7070e ; FMUL32I R14, R7, -1.4426950216293334961 ;
    dq 0x396007c2a0070303 ; FMNMX R3, R3, -80, !PT ;
    dq 0x001fcc00fe2007f1 ; [control word]
    dq 0x396007c2a0070c0c ; FMNMX R12, R12, -80, !PT ;
    dq 0x396007c2a0070d0d ; FMNMX R13, R13, -80, !PT ;
    dq 0x396007c2a0070e0e ; FMNMX R14, R14, -80, !PT ;
    dq 0x001fc400fe2007e1 ; [control word]
    dq 0x386003c2a0070303 ; FMNMX R3, R3, 80, PT ;
    dq 0x386003c2a0070c0c ; FMNMX R12, R12, 80, PT ;
    dq 0x386003c2a0070d0d ; FMNMX R13, R13, 80, PT ;
    dq 0x001fc400fe2007f3 ; [control word]
    dq 0x386003c2a0070e0e ; FMNMX R14, R14, 80, PT ;
    dq 0x37be03c2fc070307 ; FSETP.GEU.AND P0, PT, R3, -126, PT ;
    dq 0x37be03c2fc070c0f ; FSETP.GEU.AND P1, PT, R12, -126, PT ;
    dq 0x001f8400fd4007e1 ; [control word]
    dq 0x37be03c2fc070d17 ; FSETP.GEU.AND P2, PT, R13, -126, PT ;
    dq 0x37be03c2fc070e1f ; FSETP.GEU.AND P3, PT, R14, -126, PT ;
    dq 0x3868003f00080303 ; @!P0 FMUL R3, R3, 0.5 ;
    dq 0x001fcc00fc2007e1 ; [control word]
    dq 0x3868003f00090c0c ; @!P1 FMUL R12, R12, 0.5 ;
    dq 0x3868003f000a0d0d ; @!P2 FMUL R13, R13, 0.5 ;
    dq 0x3868003f000b0e0e ; @!P3 FMUL R14, R14, 0.5 ;
    dq 0x001c4800fe0007f2 ; [control word]
    dq 0x5c9000800037000f ; RRO.EX2 R15, R3 ;
    dq 0x5c90008000c70010 ; RRO.EX2 R16, R12 ;
    dq 0x5080000000270f03 ; MUFU.EX2 R3, R15 ;
    dq 0x001fc000e64007f0 ; [control word]
    dq 0x5c90008000d70011 ; RRO.EX2 R17, R13 ;
    dq 0x508000000027100c ; MUFU.EX2 R12, R16 ;
    dq 0x5c90008000e70012 ; RRO.EX2 R18, R14 ;
    dq 0x001c4401fe00075d ; [control word]
    dq 0x508000000027110d ; MUFU.EX2 R13, R17 ;
    dq 0x5c68000000380303 ; @!P0 FMUL R3, R3, R3 ;
    dq 0x508000000027120e ; MUFU.EX2 R14, R18 ;
    dq 0x001f8404fc8017e1 ; [control word]
    dq 0x5c68000000c90c0c ; @!P1 FMUL R12, R12, R12 ;
    dq 0x5c68000000da0d0d ; @!P2 FMUL R13, R13, R13 ;
    dq 0x3858003f80070303 ; FADD R3, R3, 1 ;
    dq 0x001f9401fc2007e1 ; [control word]
    dq 0x3858003f80070c0c ; FADD R12, R12, 1 ;
    dq 0x5c68000000eb0e0e ; @!P3 FMUL R14, R14, R14 ;
    dq 0x3858003f80070d0d ; FADD R13, R13, 1 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x3858003f80070e0e ; FADD R14, R14, 1 ;
    dq 0x36b403fe80070307 ; FSETP.GT.AND P0, PT, R3, 8.50705917302346158658e+37, PT ;
    dq 0x36b403fe80070c0f ; FSETP.GT.AND P1, PT, R12, 8.50705917302346158658e+37, PT ;
    dq 0x001f8400ff0007f3 ; [control word]
    dq 0x36b403fe80070d17 ; FSETP.GT.AND P2, PT, R13, 8.50705917302346158658e+37, PT ;
    dq 0x36b403fe80070e1f ; FSETP.GT.AND P3, PT, R14, 8.50705917302346158658e+37, PT ;
    dq 0x4ca0040800071310 ; SEL R16, R19, c[0x2][0x0], !P0 ;
    dq 0x001f8440fe6207f1 ; [control word]
    dq 0x4ca004880007130f ; SEL R15, R19.reuse, c[0x2][0x0], !P1 ;
    dq 0x4ca0050800071312 ; SEL R18, R19.reuse, c[0x2][0x0], !P2 ;
    dq 0x4ca0058800071313 ; SEL R19, R19, c[0x2][0x0], !P3 ;
    dq 0x001c4800fe0007e2 ; [control word]
    dq 0x5c68000001070303 ; FMUL R3, R3, R16 ;
    dq 0x5c68000000f70c0c ; FMUL R12, R12, R15 ;
    dq 0x5080000000470303 ; MUFU.RCP R3, R3 ;
    dq 0x001fc000e64007f0 ; [control word]
    dq 0x5c68000001270d11 ; FMUL R17, R13, R18 ;
    dq 0x5080000000470c0c ; MUFU.RCP R12, R12 ;
    dq 0x5c68000001370e0e ; FMUL R14, R14, R19 ;
    dq 0x001c4401fe00075d ; [control word]
    dq 0x5080000000471111 ; MUFU.RCP R17, R17 ;
    dq 0x5c6800000037100d ; FMUL R13, R16, R3 ;
    dq 0x5080000000470e0e ; MUFU.RCP R14, R14 ;
    dq 0x001f8404fc8017e1 ; [control word]
    dq 0x5c68000000c70f0f ; FMUL R15, R15, R12 ;
    dq 0x5c68000001171200 ; FMUL R0, R18, R17 ;
    dq 0x5c68000000d7040d ; FMUL R13, R4, R13 ;
    dq 0x001f9401fc2007e1 ; [control word]
    dq 0x5c68000000f7050f ; FMUL R15, R5, R15 ;
    dq 0x5c68000000e71310 ; FMUL R16, R19, R14 ;
    dq 0x5c68000000070600 ; FMUL R0, R6, R0 ;
    dq 0x001fc020fc4007e1 ; [control word]
    dq 0x5c68000001070710 ; FMUL R16, R7, R16 ;
    dq 0x5c68000000d70808 ; FMUL R8, R8, R13 ;
    dq 0x5c68000000f70909 ; FMUL R9, R9, R15 ;
    dq 0x001c4800fe0007f2 ; [control word]
    dq 0x5ca8000000870908 ; F2F.F16.F32 R8, R8 ;
    dq 0x5c68000000070a00 ; FMUL R0, R10, R0 ;
    dq 0x5ca8000000970909 ; F2F.F16.F32 R9, R9 ;
    dq 0x081fc000fe4007f0 ; [control word]
    dq 0x5c68000001070b0b ; FMUL R11, R11, R16 ;
    dq 0x5ca8000000070900 ; F2F.F16.F32 R0, R0 ;
    dq 0x5c10000000270203 ; IADD R3, R2.reuse, R2 ;
    dq 0x001f8400fca00731 ; [control word]
    dq 0x5ca8000000b7090b ; F2F.F16.F32 R11, R11 ;
    dq 0x3828000001f70204 ; SHR.U32 R4, R2, 0x1f ;
    dq 0x4c10800005070302 ; IADD R2.CC, R3, c[0x0][0x140] ;
    dq 0x005f8800fc200fe5 ; [control word]
    dq 0x3604041000170908 ; XMAD.PSL.CLO R8, R9, 0x1, R8 ;
    dq 0x4c10080005170403 ; IADD.X R3, R4, c[0x0][0x144] ;
    dq 0x3604001000170b09 ; XMAD.PSL.CLO R9, R11, 0x1, R0 ;
    dq 0x001ffc00ffe007f4 ; [control word]
    dq 0xeedd200000070208 ; STG.E.64 [R2], R8 ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x438 ;
