; ============================================================================
; k_swiglu.inc - SM61 SASS for k_swiglu (9 regs, 0B smem, 384B)
; ============================================================================
align 256
k_swiglu_sm61:
    dq 0x001c7c00e22007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0xf0c8000002170000 ; S2R R0, SR_TID.X ;
    dq 0xf0c8000002570002 ; S2R R2, SR_CTAID.X ;
    dq 0x001fbc00fda00ff6 ; [control word]
    dq 0x5c18028000070200 ; ISCADD R0, R2, R0, 0x5 ;
    dq 0x4b6c038005670007 ; ISETP.GE.U32.AND P0, PT, R0, c[0x0][0x158], PT ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001c7c00ffa007e2 ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0xf0c8000002670003 ; S2R R3, SR_CTAID.Y ;
    dq 0x001fd800fcc00fe1 ; [control word]
    dq 0x4e00000005870302 ; XMAD R2, R3, c[0x0] [0x160], R0 ;
    dq 0x4f107f8005870304 ; XMAD.MRG R4, R3, c[0x0] [0x160].H1, RZ ;
    dq 0x5b30011800470302 ; XMAD.PSL.CBCC R2, R3.H1, R4.H1, R2 ;
    dq 0x0002c400fc4207f6 ; [control word]
    dq 0x4bd7810005270204 ; LEA R4.CC, R2.reuse, c[0x0][0x148], 0x2 ;
    dq 0x1a177f8005370205 ; LEA.HI.X R5, R2, c[0x0][0x14c], RZ, 0x2 ;
    dq 0xeed4200000070406 ; LDG.E R6, [R4] ;
    dq 0x001fd800fcc007e1 ; [control word]
    dq 0x4e00000005670300 ; XMAD R0, R3, c[0x0] [0x158], R0 ;
    dq 0x4f107f8005670302 ; XMAD.MRG R2, R3, c[0x0] [0x158].H1, RZ ;
    dq 0x5b30001800270300 ; XMAD.PSL.CBCC R0, R3.H1, R2.H1, R0 ;
    dq 0x001ec400fc4207f6 ; [control word]
    dq 0x4bd7810005070002 ; LEA R2.CC, R0.reuse, c[0x0][0x140], 0x2 ;
    dq 0x1a177f8005170003 ; LEA.HI.X R3, R0, c[0x0][0x144], RZ, 0x2 ;
    dq 0xeed4200000070202 ; LDG.E R2, [R2] ;
    dq 0x001fcc00fce20ff6 ; [control word]
    dq 0x4bd7810005470004 ; LEA R4.CC, R0.reuse, c[0x0][0x150], 0x2 ;
    dq 0x1a177f8005570005 ; LEA.HI.X R5, R0, c[0x0][0x154], RZ, 0x2 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x001c7400fc4007f6 ; [control word]
    dq 0x1e0bfb8aa3b70607 ; FMUL32I R7, R6, -1.4426950216293334961 ;
    dq 0x5c90008000770008 ; RRO.EX2 R8, R7 ;
    dq 0x5080000000270807 ; MUFU.EX2 R7, R8 ;
    dq 0x003f9800e3a00fe2 ; [control word]
    dq 0x3858003f80070707 ; FADD R7, R7, 1 ;
    dq 0x5080000000470707 ; MUFU.RCP R7, R7 ;
    dq 0x5c68000000770600 ; FMUL R0, R6, R7 ;
    dq 0x001ffc00fe2107e2 ; [control word]
    dq 0x5c68000000070206 ; FMUL R6, R2, R0 ;
    dq 0xeedc200000070406 ; STG.E [R4], R6 ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0x001f8000fc0007ff ; [control word]
    dq 0xe2400fffff07000f ; BRA 0x160 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
