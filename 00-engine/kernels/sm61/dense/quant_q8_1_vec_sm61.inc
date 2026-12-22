; ============================================================================
; quant_q8_1_vec_sm61.inc - SM61 SASS for k_quant_q8_1_vec (zero c[0x2])
; Generated from /tmp/quant_q8_1_vec_sm61.cubin (704 bytes)
; ============================================================================
align 256
k_quant_q8_1_vec_sm61:
    dq 0x001c7c00e22007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0xf0c8000002170000 ; S2R R0, SR_TID.X ;
    dq 0xf0c8000002570002 ; S2R R2, SR_CTAID.X ;
    dq 0x001fbc00fda00ff6 ; [control word]
    dq 0x5c18040000070200 ; ISCADD R0, R2, R0, 0x8 ;
    dq 0x4b6c038005670007 ; ISETP.GE.U32.AND P0, PT, R0, c[0x0][0x158], PT ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x081fc000ffa007e2 ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x3828000001e70003 ; SHR.U32 R3, R0.reuse, 0x1e ;
    dq 0x001f9c00fcc00711 ; [control word]
    dq 0xf0c800000007000d ; S2R R13, SR_LANEID ;
    dq 0x4c18810005470002 ; ISCADD R2.CC, R0, c[0x0][0x150], 0x2 ;
    dq 0x4c10080005570303 ; IADD.X R3, R3, c[0x0][0x154] ;
    dq 0x041fc001fda007bd ; [control word]
    dq 0xeed4200000070202 ; LDG.E R2, [R2] ;
    dq 0x5b6a03800ff70d07 ; ISETP.NE.U32.AND P0, PT, R13, RZ, PT ;
    dq 0x5c5860000ff7020a ; FADD R10, |R2|, -RZ ;
    dq 0x003f9000e3e007f4 ; [control word]
    dq 0xef17007cf1070205 ; SHFL.BFLY PT, R5, R2, 0x10, 0x1f ;
    dq 0xef17007cf1070a04 ; SHFL.BFLY PT, R4, R10, 0x10, 0x1f ;
    dq 0x5c60478000470204 ; FMNMX R4, |R2|, R4, !PT ;
    dq 0x001cfc00fc800711 ; [control word]
    dq 0xef17007cf0870406 ; SHFL.BFLY PT, R6, R4, 0x8, 0x1f ;
    dq 0x5c58000000570205 ; FADD R5, R2, R5 ;
    dq 0xef17007cf0870507 ; SHFL.BFLY PT, R7, R5, 0x8, 0x1f ;
    dq 0x005f9000e2200fe4 ; [control word]
    dq 0x5c60078000670406 ; FMNMX R6, R4, R6, !PT ;
    dq 0xef17007cf0470608 ; SHFL.BFLY PT, R8, R6, 0x4, 0x1f ;
    dq 0x5c58000000770507 ; FADD R7, R5, R7 ;
    dq 0x001c4401fc80073f ; [control word]
    dq 0xef17007cf0470709 ; SHFL.BFLY PT, R9, R7, 0x4, 0x1f ;
    dq 0x5c60078000870608 ; FMNMX R8, R6, R8, !PT ;
    dq 0xef17007cf0270803 ; SHFL.BFLY PT, R3, R8, 0x2, 0x1f ;
    dq 0x003f9000e7e017e4 ; [control word]
    dq 0x5c58000000970709 ; FADD R9, R7, R9 ;
    dq 0xef17007cf027090b ; SHFL.BFLY PT, R11, R9, 0x2, 0x1f ;
    dq 0x5c6007800037080a ; FMNMX R10, R8, R3, !PT ;
    dq 0x001cfc02fc800711 ; [control word]
    dq 0xef17007cf0170a03 ; SHFL.BFLY PT, R3, R10, 0x1, 0x1f ;
    dq 0x5c58000000b7090b ; FADD R11, R9, R11 ;
    dq 0xef17007cf0170b06 ; SHFL.BFLY PT, R6, R11, 0x1, 0x1f ;
    dq 0x001f8400e2200fe2 ; [control word]
    dq 0x5c60078000370a0c ; FMNMX R12, R10, R3, !PT ;
    dq 0x5080000000470c03 ; MUFU.RCP R3, R12 ;
    dq 0x3828000000370004 ; SHR.U32 R4, R0, 0x3 ;
    dq 0x001c7401fe0017fd ; [control word]
    dq 0x5c58000000670b06 ; FADD R6, R11, R6 ;
    dq 0x38680042fe070305 ; FMUL R5, R3, 127 ;
    dq 0x5ca8000000670906 ; F2F.F16.F32 R6, R6 ;
    dq 0x001f8801fe2007f0 ; [control word]
    dq 0x5ba406000ff70507 ; FCMP R7, R5, RZ, R12 ;
    dq 0x5ca8018000670609 ; F2F.F32.F16.RZ R9, R6 ;
    dq 0x1e03c01020470c0c ; FMUL32I R12, R12, 0.0078740157186985015869 ;
    dq 0x001f8800e22007f0 ; [control word]
    dq 0x040ffffffc370003 ; LOP32I.AND R3, R0, 0xffffffc3 ;
    dq 0x5ca8000000c7090c ; F2F.F16.F32 R12, R12 ;
    dq 0x0400000000470404 ; LOP32I.AND R4, R4, 0x4 ;
    dq 0x001fc000ffa007f1 ; [control word]
    dq 0x5c68000000770207 ; FMUL R7, R2, R7 ;
    dq 0x3828000000570005 ; SHR.U32 R5, R0, 0x5 ;
    dq 0x0400000001c70000 ; LOP32I.AND R0, R0, 0x1c ;
    dq 0x001fc400fc200f11 ; [control word]
    dq 0x5ca8018000c70608 ; F2F.F32.F16.RZ R8, R12 ;
    dq 0x386003c2fe070707 ; FMNMX R7, R7, 127, PT ;
    dq 0x5c10000000470303 ; IADD R3, R3, R4 ;
    dq 0x001fc800fe6207f1 ; [control word]
    dq 0x3828000001d70504 ; SHR.U32 R4, R5.reuse, 0x1d ;
    dq 0x4c18818005270502 ; ISCADD R2.CC, R5, c[0x0][0x148], 0x3 ;
    dq 0x396007c2fe070707 ; FMNMX R7, R7, -127, !PT ;
    dq 0x001f9400e62007f0 ; [control word]
    dq 0x5c18008000370000 ; ISCADD R0, R0, R3, 0x1 ;
    dq 0x5cb0000000771a07 ; F2I.S32.F32 R7, R7 ;
    dq 0x4c10080005370403 ; IADD.X R3, R4, c[0x0][0x14c] ;
    dq 0x003fcc00fc4007e1 ; [control word]
    dq 0x4c10800005070004 ; IADD R4.CC, R0, c[0x0][0x140] ;
    dq 0x3868003e00070909 ; FMUL R9, R9, 0.125 ;
    dq 0xeedd200000080208 ; @!P0 STG.E.64 [R2], R8 ;
    dq 0x001ffc02fea007e2 ; [control word]
    dq 0x4c1008000517ff05 ; IADD.X R5, RZ, c[0x0][0x144] ;
    dq 0xeed8200000070407 ; STG.E.U8 [R4], R7 ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0x001f8000fc0007ff ; [control word]
    dq 0xe2400fffff07000f ; BRA 0x2a0 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
