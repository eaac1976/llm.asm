; ============================================================================
; k_swiglu_batch_f32.inc - SM61 SASS for k_swiglu_batch_f32 (21 regs, 0B smem, 576B)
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
    dq 0x001c7c00ffa007eb ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0xf0c8000002670002 ; S2R R2, SR_CTAID.Y ;
    dq 0x001fd840fec20ff1 ; [control word]
    dq 0x4e00000005670200 ; XMAD R0, R2.reuse, c[0x0] [0x158], R0 ;
    dq 0x4f107f8005670203 ; XMAD.MRG R3, R2.reuse, c[0x0] [0x158].H1, RZ ;
    dq 0x5b30001800370200 ; XMAD.PSL.CBCC R0, R2.H1, R3.H1, R0 ;
    dq 0x001f9800fea207f1 ; [control word]
    dq 0x3848000000270002 ; SHL R2, R0.reuse, 0x2 ;
    dq 0x3828000001e70000 ; SHR.U32 R0, R0, 0x1e ;
    dq 0x4c10800005270204 ; IADD R4.CC, R2, c[0x0][0x148] ;
    dq 0x081fd800f62207f2 ; [control word]
    dq 0x4c10080005370005 ; IADD.X R5, R0.reuse, c[0x0][0x14c] ;
    dq 0xeed6200000070404 ; LDG.E.128 R4, [R4] ;
    dq 0x4c10800005470208 ; IADD R8.CC, R2.reuse, c[0x0][0x150] ;
    dq 0x001fb400f62007f2 ; [control word]
    dq 0x4c10080005570009 ; IADD.X R9, R0, c[0x0][0x154] ;
    dq 0xeed6200000070808 ; LDG.E.128 R8, [R8] ;
    dq 0x4c10800005070202 ; IADD R2.CC, R2, c[0x0][0x140] ;
    dq 0x001fc400fc2007f3 ; [control word]
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x1e0bfb8aa3b70403 ; FMUL32I R3, R4, -1.4426950216293334961 ;
    dq 0x1e0bfb8aa3b7050c ; FMUL32I R12, R5, -1.4426950216293334961 ;
    dq 0x001fc800fe6007f1 ; [control word]
    dq 0x1e0bfb8aa3b7060d ; FMUL32I R13, R6, -1.4426950216293334961 ;
    dq 0x1e0bfb8aa3b7070e ; FMUL32I R14, R7, -1.4426950216293334961 ;
    dq 0x5c90008000370011 ; RRO.EX2 R17, R3 ;
    dq 0x001fc000e24007f0 ; [control word]
    dq 0x5c90008000c70012 ; RRO.EX2 R18, R12 ;
    dq 0x5080000000271103 ; MUFU.EX2 R3, R17 ;
    dq 0x5c90008000d70013 ; RRO.EX2 R19, R13 ;
    dq 0x001d7400fe000732 ; [control word]
    dq 0x508000000027120d ; MUFU.EX2 R13, R18 ;
    dq 0x5c90008000e70014 ; RRO.EX2 R20, R14 ;
    dq 0x508000000027130f ; MUFU.EX2 R15, R19 ;
    dq 0x005fc000e2400ff0 ; [control word]
    dq 0x3858003f8007030c ; FADD R12, R3, 1 ;
    dq 0x5080000000271410 ; MUFU.EX2 R16, R20 ;
    dq 0x3858003f80070d0e ; FADD R14, R13, 1 ;
    dq 0x001d7404fe000732 ; [control word]
    dq 0x5080000000470c03 ; MUFU.RCP R3, R12 ;
    dq 0x3858003f80070f0f ; FADD R15, R15, 1 ;
    dq 0x5080000000470e0e ; MUFU.RCP R14, R14 ;
    dq 0x005fc000e2400ff0 ; [control word]
    dq 0x3858003f80071010 ; FADD R16, R16, 1 ;
    dq 0x5080000000470f0f ; MUFU.RCP R15, R15 ;
    dq 0x5c6800000037040d ; FMUL R13, R4, R3 ;
    dq 0x009fd000fc200731 ; [control word]
    dq 0x5080000000471010 ; MUFU.RCP R16, R16 ;
    dq 0x4c10080005170003 ; IADD.X R3, R0, c[0x0][0x144] ;
    dq 0x5c68000000e70504 ; FMUL R4, R5, R14 ;
    dq 0x003fc400fe2107f2 ; [control word]
    dq 0x5c68000000d70808 ; FMUL R8, R8, R13 ;
    dq 0x5c68000000470909 ; FMUL R9, R9, R4 ;
    dq 0x5c68000000f70605 ; FMUL R5, R6, R15 ;
    dq 0x001fc800fc2017f5 ; [control word]
    dq 0x5c68000001070706 ; FMUL R6, R7, R16 ;
    dq 0x5c68000000570a0a ; FMUL R10, R10, R5 ;
    dq 0x5c68000000670b0b ; FMUL R11, R11, R6 ;
    dq 0x001ffc00ffe007f1 ; [control word]
    dq 0xeede200000070208 ; STG.E.128 [R2], R8 ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x238 ;
