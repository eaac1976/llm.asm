; ============================================================================
; k_argmax_fast_p2.inc - SM61 SASS for k_argmax_fast_p2 (12 regs, 32B smem, 832B)
; ============================================================================
align 256
k_argmax_fast_p2_sm61:
    dq 0x001c7c00fe0007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x0107fffffff7f004 ; MOV32I R4, 0x7fffffff ;
    dq 0xf0c8000002170009 ; S2R R9, SR_TID.X ;
    dq 0x001f9840fec20ff1 ; [control word]
    dq 0x4b6c038005470907 ; ISETP.GE.U32.AND P0, PT, R9.reuse, c[0x0][0x150], PT ;
    dq 0x4bd7818005070902 ; LEA R2.CC, R9.reuse, c[0x0][0x140], 0x3 ;
    dq 0x1a1f7f8005170903 ; LEA.HI.X R3, R9, c[0x0][0x144], RZ, 0x3 ;
    dq 0x001ec800fe0007b1 ; [control word]
    dq 0xeed4200000480204 ; @!P0 LDG.E R4, [R2+0x4] ;
    dq 0x010ff8000007f000 ; MOV32I R0, 0xff800000 ;
    dq 0xeed4200000080200 ; @!P0 LDG.E R0, [R2] ;
    dq 0x003fb400e7e10711 ; [control word]
    dq 0xef17007cf1070406 ; SHFL.BFLY PT, R6, R4, 0x10, 0x1f ;
    dq 0xef17007cf1070005 ; SHFL.BFLY PT, R5, R0, 0x10, 0x1f ;
    dq 0x5b6c038000470607 ; ISETP.GE.U32.AND P0, PT, R6, R4, PT ;
    dq 0x001f9000fda017ed ; [control word]
    dq 0x5bb2040000070507 ; FSETP.EQ.AND P0, PT, R5, R0, !P0 ;
    dq 0x5bb4200000070507 ; FSETP.GT.OR P0, PT, R5, R0, P0 ;
    dq 0x5ca0000000470606 ; SEL R6, R6, R4, P0 ;
    dq 0x001cfc00fc800711 ; [control word]
    dq 0xef17007cf0870608 ; SHFL.BFLY PT, R8, R6, 0x8, 0x1f ;
    dq 0x5ca0000000070505 ; SEL R5, R5, R0, P0 ;
    dq 0xef17007cf0870507 ; SHFL.BFLY PT, R7, R5, 0x8, 0x1f ;
    dq 0x001fb402fda00fed ; [control word]
    dq 0x5b6c038000670807 ; ISETP.GE.U32.AND P0, PT, R8, R6, PT ;
    dq 0x5bb2040000570707 ; FSETP.EQ.AND P0, PT, R7, R5, !P0 ;
    dq 0x5bb4200000570707 ; FSETP.GT.OR P0, PT, R7, R5, P0 ;
    dq 0x001f9000e22007e4 ; [control word]
    dq 0x5ca0000000670808 ; SEL R8, R8, R6, P0 ;
    dq 0xef17007cf0470802 ; SHFL.BFLY PT, R2, R8, 0x4, 0x1f ;
    dq 0x5ca0000000570707 ; SEL R7, R7, R5, P0 ;
    dq 0x005fb401fda0073f ; [control word]
    dq 0xef17007cf0470700 ; SHFL.BFLY PT, R0, R7, 0x4, 0x1f ;
    dq 0x5b6c038000870207 ; ISETP.GE.U32.AND P0, PT, R2, R8, PT ;
    dq 0x5bb2040000770007 ; FSETP.EQ.AND P0, PT, R0, R7, !P0 ;
    dq 0x001c4400fc8007ed ; [control word]
    dq 0x5bb4200000770007 ; FSETP.GT.OR P0, PT, R0, R7, P0 ;
    dq 0x5ca0000000870202 ; SEL R2, R2, R8, P0 ;
    dq 0xef17007cf0270204 ; SHFL.BFLY PT, R4, R2, 0x2, 0x1f ;
    dq 0x003fb400e7e007e4 ; [control word]
    dq 0x5ca0000000770000 ; SEL R0, R0, R7, P0 ;
    dq 0xef17007cf0270003 ; SHFL.BFLY PT, R3, R0, 0x2, 0x1f ;
    dq 0x5b6c038000270407 ; ISETP.GE.U32.AND P0, PT, R4, R2, PT ;
    dq 0x001f9000fda017ed ; [control word]
    dq 0x5bb2040000070307 ; FSETP.EQ.AND P0, PT, R3, R0, !P0 ;
    dq 0x5bb4200000070307 ; FSETP.GT.OR P0, PT, R3, R0, P0 ;
    dq 0x5ca0000000270404 ; SEL R4, R4, R2, P0 ;
    dq 0x001cfc00fc800711 ; [control word]
    dq 0xef17007cf0170406 ; SHFL.BFLY PT, R6, R4, 0x1, 0x1f ;
    dq 0x5ca0000000070303 ; SEL R3, R3, R0, P0 ;
    dq 0xef17007cf0170305 ; SHFL.BFLY PT, R5, R3, 0x1, 0x1f ;
    dq 0x001fb002fc200fed ; [control word]
    dq 0x5b6c038000470607 ; ISETP.GE.U32.AND P0, PT, R6, R4, PT ;
    dq 0x5bb2040000370507 ; FSETP.EQ.AND P0, PT, R5, R3, !P0 ;
    dq 0x3841300001f709ff ; LOP.AND.NZ P1, RZ, R9, 0x1f ;
    dq 0x001fc400fd8007f1 ; [control word]
    dq 0x5bb4200000370507 ; FSETP.GT.OR P0, PT, R5, R3, P0 ;
    dq 0x3828000000570900 ; SHR.U32 R0, R9, 0x5 ;
    dq 0x5ca0000000370505 ; SEL R5, R5, R3, P0 ;
    dq 0x001f9000fe2007f1 ; [control word]
    dq 0x5ca0000000470606 ; SEL R6, R6, R4, P0 ;
    dq 0x5b6a03800ff70907 ; ISETP.NE.U32.AND P0, PT, R9, RZ, PT ;
    dq 0x3848000000270000 ; SHL R0, R0, 0x2 ;
    dq 0x001ffc00fe2007f1 ; [control word]
    dq 0xef5c000000090005 ; @!P1 STS [R0], R5 ;
    dq 0xef5c000001090006 ; @!P1 STS [R0+0x10], R6 ;
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0x001fbc00fde007f5 ; [control word]
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001ff400fd0007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x001fc000e22007f0 ; [control word]
    dq 0x4c98078005270002 ; MOV R2, c[0x0][0x148] ;
    dq 0xef4e10000107ff08 ; LDS.U.128 R8, [0x10] ;
    dq 0x4c98078005370003 ; MOV R3, c[0x0][0x14c] ;
    dq 0x005fb401fda0073f ; [control word]
    dq 0xef4e10000007ff04 ; LDS.U.128 R4, [RZ] ;
    dq 0x5b6c038000870907 ; ISETP.GE.U32.AND P0, PT, R9, R8, PT ;
    dq 0x5bb2040000470507 ; FSETP.EQ.AND P0, PT, R5, R4, !P0 ;
    dq 0x001fc400fec007ed ; [control word]
    dq 0x5bb4200000470507 ; FSETP.GT.OR P0, PT, R5, R4, P0 ;
    dq 0x5ca0000000870908 ; SEL R8, R9, R8, P0 ;
    dq 0x5b6c038000870a0f ; ISETP.GE.U32.AND P1, PT, R10, R8, PT ;
    dq 0x001fb400fda007ec ; [control word]
    dq 0x5ca0000000470504 ; SEL R4, R5, R4, P0 ;
    dq 0x5bb2048000470607 ; FSETP.EQ.AND P0, PT, R6, R4, !P1 ;
    dq 0x5bb4200000470607 ; FSETP.GT.OR P0, PT, R6, R4, P0 ;
    dq 0x001fb000fe2007f6 ; [control word]
    dq 0x5ca0000000870a08 ; SEL R8, R10, R8, P0 ;
    dq 0x5b6c038000870b0f ; ISETP.GE.U32.AND P1, PT, R11, R8, PT ;
    dq 0x5ca0000000470604 ; SEL R4, R6, R4, P0 ;
    dq 0x001f8800fda007ed ; [control word]
    dq 0x5bb2048000470707 ; FSETP.EQ.AND P0, PT, R7, R4, !P1 ;
    dq 0x5bb4200000470707 ; FSETP.GT.OR P0, PT, R7, R4, P0 ;
    dq 0x5ca0000000870b08 ; SEL R8, R11, R8, P0 ;
    dq 0x001ffc00ffe007f1 ; [control word]
    dq 0xeedc200000070208 ; STG.E [R2], R8 ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x338 ;
