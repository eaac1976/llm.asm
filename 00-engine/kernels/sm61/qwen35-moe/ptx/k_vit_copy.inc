; ============================================================================
; k_vit_copy.inc - SM61 SASS for k_vit_copy (6 regs, 0B smem, 256B)
; ============================================================================
align 256
k_vit_copy_sm61:
    dq 0x001c7c00e22007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0xf0c8000002170000 ; S2R R0, SR_TID.X ;
    dq 0xf0c8000002570002 ; S2R R2, SR_CTAID.X ;
    dq 0x001fbc00fda00ff6 ; [control word]
    dq 0x5c18040000070200 ; ISCADD R0, R2, R0, 0x8 ;
    dq 0x4b6c038005470007 ; ISETP.GE.U32.AND P0, PT, R0, c[0x0][0x150], PT ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x081fc400ffa007e2 ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x3848000000270004 ; SHL R4, R0.reuse, 0x2 ;
    dq 0x001f8800fcc007e5 ; [control word]
    dq 0x3828000001e70000 ; SHR.U32 R0, R0, 0x1e ;
    dq 0x4c10800005070402 ; IADD R2.CC, R4, c[0x0][0x140] ;
    dq 0x4c10080005170003 ; IADD.X R3, R0, c[0x0][0x144] ;
    dq 0x001f9c00fcc007b1 ; [control word]
    dq 0xeed4200000070202 ; LDG.E R2, [R2] ;
    dq 0x4c10800005270404 ; IADD R4.CC, R4, c[0x0][0x148] ;
    dq 0x4c10080005370005 ; IADD.X R5, R0, c[0x0][0x14c] ;
    dq 0x001f9400fde107f1 ; [control word]
    dq 0xeedc200000070402 ; STG.E [R4], R2 ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001f8000ffe007ff ; [control word]
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0xd0 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
