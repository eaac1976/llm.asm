; ============================================================================
; k_quant_q8_1_vec.inc - SM61 SASS for k_quant_q8_1_vec (12 regs, 0B smem, 576B)
; ============================================================================
align 256
k_quant_q8_1_vec_sm61:
    dq 0x001c7c00e22007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0xf0c8000002170000 ; S2R R0, SR_TID.X ;
    dq 0xf0c8000002570002 ; S2R R2, SR_CTAID.X ;
    dq 0x001fbc00fda00ff6 ; [control word]
    dq 0x5c18040000070204 ; ISCADD R4, R2, R0, 0x8 ;
    dq 0x4b6c038005670407 ; ISETP.GE.U32.AND P0, PT, R4, c[0x0][0x158], PT ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x081fd800ffa007e2 ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x4bd7810005470402 ; LEA R2.CC, R4.reuse, c[0x0][0x150], 0x2 ;
    dq 0x001fb400f62007e2 ; [control word]
    dq 0x1a177f8005570403 ; LEA.HI.X R3, R4, c[0x0][0x154], RZ, 0x2 ;
    dq 0xeed4200000070203 ; LDG.E R3, [R2] ;
    dq 0x3840300001f700ff ; LOP.AND.NZ P0, RZ, R0, 0x1f ;
    dq 0x001c7c00fe8107f0 ; [control word]
    dq 0x5c5860000ff7030b ; FADD R11, |R3|, -RZ ;
    dq 0xef17007cf1070306 ; SHFL.BFLY PT, R6, R3, 0x10, 0x1f ;
    dq 0xef17007cf1070b05 ; SHFL.BFLY PT, R5, R11, 0x10, 0x1f ;
    dq 0x001f9000e2200fe4 ; [control word]
    dq 0x5c60478000570305 ; FMNMX R5, |R3|, R5, !PT ;
    dq 0xef17007cf0870507 ; SHFL.BFLY PT, R7, R5, 0x8, 0x1f ;
    dq 0x5c58000000670306 ; FADD R6, R3, R6 ;
    dq 0x001c4401fc80073f ; [control word]
    dq 0xef17007cf0870608 ; SHFL.BFLY PT, R8, R6, 0x8, 0x1f ;
    dq 0x5c60078000770507 ; FMNMX R7, R5, R7, !PT ;
    dq 0xef17007cf0470709 ; SHFL.BFLY PT, R9, R7, 0x4, 0x1f ;
    dq 0x003f9000e7e017e4 ; [control word]
    dq 0x5c58000000870608 ; FADD R8, R6, R8 ;
    dq 0xef17007cf0470802 ; SHFL.BFLY PT, R2, R8, 0x4, 0x1f ;
    dq 0x5c60078000970709 ; FMNMX R9, R7, R9, !PT ;
    dq 0x001cfc02fc800711 ; [control word]
    dq 0xef17007cf027090a ; SHFL.BFLY PT, R10, R9, 0x2, 0x1f ;
    dq 0x5c58000000270805 ; FADD R5, R8, R2 ;
    dq 0xef17007cf0270502 ; SHFL.BFLY PT, R2, R5, 0x2, 0x1f ;
    dq 0x005ffc00e2200fe4 ; [control word]
    dq 0x5c60078000a7090a ; FMNMX R10, R9, R10, !PT ;
    dq 0xef17007cf0170a0b ; SHFL.BFLY PT, R11, R10, 0x1, 0x1f ;
    dq 0x5c58000000270506 ; FADD R6, R5, R2 ;
    dq 0x003fc000e3a00fe2 ; [control word]
    dq 0x5c60078000b70a0b ; FMNMX R11, R10, R11, !PT ;
    dq 0x5080000000470b07 ; MUFU.RCP R7, R11 ;
    dq 0x38680042fe070702 ; FMUL R2, R7, 127 ;
    dq 0x001f8800fcc00716 ; [control word]
    dq 0xef17007cf0170607 ; SHFL.BFLY PT, R7, R6, 0x1, 0x1f ;
    dq 0x5ba405800ff70209 ; FCMP R9, R2, RZ, R11 ;
    dq 0x5c68000000970309 ; FMUL R9, R3, R9 ;
    dq 0x001f9440fe200731 ; [control word]
    dq 0x5cb0000000971a09 ; F2I.S32.F32 R9, R9 ;
    dq 0x4c10800005070402 ; IADD R2.CC, R4.reuse, c[0x0][0x140] ;
    dq 0x3828000000570408 ; SHR.U32 R8, R4, 0x5 ;
    dq 0x003fc400fc2007f1 ; [control word]
    dq 0x4c1008000517ff03 ; IADD.X R3, RZ, c[0x0][0x144] ;
    dq 0x4bd7818005270804 ; LEA R4.CC, R8, c[0x0][0x148], 0x3 ;
    dq 0x5c58000000770607 ; FADD R7, R6, R7 ;
    dq 0x001f8400fe6017e1 ; [control word]
    dq 0x3821038007f70900 ; IMNMX R0, R9, 0x7f, PT ;
    dq 0x1e03c01020470b06 ; FMUL32I R6, R11, 0.0078740157186985015869 ;
    dq 0x1a1f7f8005370805 ; LEA.HI.X R5, R8, c[0x0][0x14c], RZ, 0x3 ;
    dq 0x001f8800fe2007e2 ; [control word]
    dq 0x3868003e00070707 ; FMUL R7, R7, 0.125 ;
    dq 0xeedd200000080406 ; @!P0 STG.E.64 [R4], R6 ;
    dq 0x392107fff8170000 ; IMNMX R0, R0, -0x7f, !PT ;
    dq 0x001ffc00ffe007f1 ; [control word]
    dq 0xeed9200000070200 ; STG.E.S8 [R2], R0 ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x218 ;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
