; ============================================================================
; argmax_p2_sm61.inc - SM61 SASS for k_argmax_p2
; Generated from /tmp/argmax_p2_sm61.cubin (512 bytes, 10 regs, 0B smem)
; ============================================================================
align 256
k_argmax_p2_sm61:
    dq 0x083fc400e3e007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0xf0c8000002170009 ; S2R R9, SR_TID.X ;
    dq 0x3828000001e70900 ; SHR.U32 R0, R9.reuse, 0x1e ;
    dq 0x001fc400fc4007e6 ; [control word]
    dq 0x4c18810005070902 ; ISCADD R2.CC, R9, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170003 ; IADD.X R3, R0, c[0x0][0x144] ;
    dq 0xeed4200000070200 ; LDG.E R0, [R2] ;
    dq 0x041fb400fe6007b1 ; [control word]
    dq 0xeed4200008070205 ; LDG.E R5, [R2+0x80] ;
    dq 0xeed4200010070204 ; LDG.E R4, [R2+0x100] ;
    dq 0x5bb4038000070507 ; FSETP.GT.AND P0, PT, R5, R0, PT ;
    dq 0x001c7c00fc8007b1 ; [control word]
    dq 0xeed4200018000204 ; @P0 LDG.E R4, [R2+0x180] ;
    dq 0x5ca0000000070500 ; SEL R0, R5, R0, P0 ;
    dq 0xef17007cf1070005 ; SHFL.BFLY PT, R5, R0, 0x10, 0x1f ;
    dq 0x001c7c00fc800fed ; [control word]
    dq 0x5bb403800007050f ; FSETP.GT.AND P1, PT, R5, R0, PT ;
    dq 0x5ca0008000070506 ; SEL R6, R5, R0, P1 ;
    dq 0xef17007cf0870607 ; SHFL.BFLY PT, R7, R6, 0x8, 0x1f ;
    dq 0x001fc400fc800fed ; [control word]
    dq 0x5bb4038000670707 ; FSETP.GT.AND P0, PT, R7, R6, PT ;
    dq 0x5ca0000000670707 ; SEL R7, R7, R6, P0 ;
    dq 0xef17007cf0470708 ; SHFL.BFLY PT, R8, R7, 0x4, 0x1f ;
    dq 0x001c4401fc81071f ; [control word]
    dq 0xef17007cf1070405 ; SHFL.BFLY PT, R5, R4, 0x10, 0x1f ;
    dq 0x5ca0008000470505 ; SEL R5, R5, R4, P1 ;
    dq 0xef17007cf0870502 ; SHFL.BFLY PT, R2, R5, 0x8, 0x1f ;
    dq 0x001cc400fc8007ed ; [control word]
    dq 0x5bb403800077080f ; FSETP.GT.AND P1, PT, R8, R7, PT ;
    dq 0x5ca0008000770808 ; SEL R8, R8, R7, P1 ;
    dq 0xef17007cf0270803 ; SHFL.BFLY PT, R3, R8, 0x2, 0x1f ;
    dq 0x005fc400e3a00fe4 ; [control word]
    dq 0x5ca0000000570202 ; SEL R2, R2, R5, P0 ;
    dq 0xef17007cf0470200 ; SHFL.BFLY PT, R0, R2, 0x4, 0x1f ;
    dq 0x5bb4038000870307 ; FSETP.GT.AND P0, PT, R3, R8, PT ;
    dq 0x001f9000e3c00fe4 ; [control word]
    dq 0x5ca0008000270000 ; SEL R0, R0, R2, P1 ;
    dq 0xef17007cf0270006 ; SHFL.BFLY PT, R6, R0, 0x2, 0x1f ;
    dq 0x5ca0000000870304 ; SEL R4, R3, R8, P0 ;
    dq 0x003f9000fe200731 ; [control word]
    dq 0xef17007cf0170407 ; SHFL.BFLY PT, R7, R4, 0x1, 0x1f ;
    dq 0x5b6a03800ff7090f ; ISETP.NE.U32.AND P1, PT, R9, RZ, PT ;
    dq 0x5ca0000000070606 ; SEL R6, R6, R0, P0 ;
    dq 0x003fc002fda00711 ; [control word]
    dq 0xef17007cf0170603 ; SHFL.BFLY PT, R3, R6, 0x1, 0x1f ;
    dq 0x5bb4038000470707 ; FSETP.GT.AND P0, PT, R7, R4, PT ;
    dq 0x5ca0000000670305 ; SEL R5, R3, R6, P0 ;
    dq 0x001fc800fc2007fd ; [control word]
    dq 0xe30000000001000f ; @P1 EXIT ;
    dq 0x4c98078005270002 ; MOV R2, c[0x0][0x148] ;
    dq 0x4c98078005370003 ; MOV R3, c[0x0][0x14c] ;
    dq 0x001fc400fe4007f0 ; [control word]
    dq 0x5ca0000000470704 ; SEL R4, R7, R4, P0 ;
    dq 0xeedc200000870205 ; STG.E [R2+0x8], R5 ;
    dq 0xeedc200000c70204 ; STG.E [R2+0xc], R4 ;
    dq 0x001fb400fde007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001f8000ffe007ff ; [control word]
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x1f0 ;
    dq 0x50b0000000070f00 ; NOP;
