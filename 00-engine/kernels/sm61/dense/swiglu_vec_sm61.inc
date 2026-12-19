; ============================================================================
; swiglu_vec_sm61.inc - SM61 SASS for k_swiglu_vec
; Generated from /tmp/swiglu_vec_sm61.cubin (448 bytes, 8 regs, 0B smem)
; ============================================================================
align 256
k_swiglu_vec_sm61:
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
    dq 0x3828000001e70005 ; SHR.U32 R5, R0, 0x1e ;
    dq 0x4c10800005070402 ; IADD R2.CC, R4, c[0x0][0x140] ;
    dq 0x4c10080005170503 ; IADD.X R3, R5, c[0x0][0x144] ;
    dq 0x001f9c00fcc007b1 ; [control word]
    dq 0xeed4200000070200 ; LDG.E R0, [R2] ;
    dq 0x4c10800005270404 ; IADD R4.CC, R4, c[0x0][0x148] ;
    dq 0x4c10080005370505 ; IADD.X R5, R5, c[0x0][0x14c] ;
    dq 0x001fcc01fc2000bd ; [control word]
    dq 0xeed4200000070404 ; LDG.E R4, [R4] ;
    dq 0x0103f8000007f005 ; MOV32I R5, 0x3f800000 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x001fd800fec007f6 ; [control word]
    dq 0x1e0bfb8aa3b70006 ; FMUL32I R6, R0, -1.4426950216293334961 ;
    dq 0x396007c2a0070606 ; FMNMX R6, R6, -80, !PT ;
    dq 0x386003c2a0070606 ; FMNMX R6, R6, 80, PT ;
    dq 0x001f8800fec007ed ; [control word]
    dq 0x37be03c2fc070607 ; FSETP.GEU.AND P0, PT, R6, -126, PT ;
    dq 0x3868003f00080606 ; @!P0 FMUL R6, R6, 0.5 ;
    dq 0x5c90008000670007 ; RRO.EX2 R7, R6 ;
    dq 0x001fd801fcc0071d ; [control word]
    dq 0x5080000000270706 ; MUFU.EX2 R6, R7 ;
    dq 0x5c68000000680606 ; @!P0 FMUL R6, R6, R6 ;
    dq 0x3858003f80070606 ; FADD R6, R6, 1 ;
    dq 0x001f8800fcc007ed ; [control word]
    dq 0x36b403fe80070607 ; FSETP.GT.AND P0, PT, R6, 8.50705917302346158658e+37, PT ;
    dq 0x4ca0040800070505 ; SEL R5, R5, c[0x2][0x0], !P0 ;
    dq 0x5c68000000570606 ; FMUL R6, R6, R5 ;
    dq 0x001f9801fcc0071d ; [control word]
    dq 0x5080000000470606 ; MUFU.RCP R6, R6 ;
    dq 0x5c68000000670505 ; FMUL R5, R5, R6 ;
    dq 0x5c68000000570005 ; FMUL R5, R0, R5 ;
    dq 0x001ffc00fe2107e2 ; [control word]
    dq 0x5c68000000570404 ; FMUL R4, R4, R5 ;
    dq 0xeedc200000070204 ; STG.E [R2], R4 ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0x001f8000fc0007ff ; [control word]
    dq 0xe2400fffff07000f ; BRA 0x180 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
