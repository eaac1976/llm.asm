; ============================================================================
; k_argmax_fast_p1.inc - SM61 SASS for k_argmax_fast_p1 (16 regs, 64B smem, 1920B)
; ============================================================================
align 256
k_argmax_fast_p1_sm61:
    dq 0x001c4400fe0007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x010ff8000007f005 ; MOV32I R5, 0xff800000 ;
    dq 0xf0c8000002170002 ; S2R R2, SR_TID.X ;
    dq 0x001c7c00fe2007f0 ; [control word]
    dq 0x0107fffffff7f003 ; MOV32I R3, 0x7fffffff ;
    dq 0xe290000039800000 ; SSY 0x3d0 ;
    dq 0xf0c8000002570000 ; S2R R0, SR_CTAID.X ;
    dq 0x001fb000fc200ff6 ; [control word]
    dq 0x5c18040000270004 ; ISCADD R4, R0, R2, 0x8 ;
    dq 0x4b6c038005470407 ; ISETP.GE.U32.AND P0, PT, R4, c[0x0][0x150], PT ;
    dq 0x0400000001f7020c ; LOP32I.AND R12, R2, 0x1f ;
    dq 0x001fc000ffa007f0 ; [control word]
    dq 0x3828000000570202 ; SHR.U32 R2, R2, 0x5 ;
    dq 0xe24000003480000f ; @P0 BRA 0x3c0 ;
    dq 0x4b6c03800547040f ; ISETP.GE.U32.AND P1, PT, R4, c[0x0][0x150], PT ;
    dq 0x001f8840fec007ed ; [control word]
    dq 0xe29000001f000000 ; SSY 0x280 ;
    dq 0x4bd7810005010406 ; @P1 LEA R6.CC, R4.reuse, c[0x0][0x140], 0x2 ;
    dq 0x1a177f8005110407 ; @P1 LEA.HI.X R7, R4, c[0x0][0x144], RZ, 0x2 ;
    dq 0x041fb400fda007b1 ; [control word]
    dq 0xeed4200000010606 ; @P1 LDG.E R6, [R6] ;
    dq 0x50900380e007901f ; PSETP.AND.AND P3, PT, !P1, PT, PT ;
    dq 0x5bb4038000510617 ; @P1 FSETP.GT.AND P2, PT, R6, R5, PT ;
    dq 0x001f8400fec007e1 ; [control word]
    dq 0x5ca0010000310403 ; @P1 SEL R3, R4, R3, P2 ;
    dq 0x1c00000800010404 ; @P1 IADD32I R4, R4, 0x8000 ;
    dq 0x4b6c038005470407 ; ISETP.GE.U32.AND P0, PT, R4, c[0x0][0x150], PT ;
    dq 0x001fc000fda007ec ; [control word]
    dq 0x4c12000005470408 ; IADD R8, -R4, c[0x0][0x150] ;
    dq 0x3666201800070807 ; ISETP.LE.U32.OR P0, PT, R8, 0x18000, P0 ;
    dq 0x5ca0010000510605 ; @P1 SEL R5, R6, R5, P2 ;
    dq 0x001fd800fe2007fd ; [control word]
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x50900380e007f01f ; PSETP.AND.AND P3, PT, !PT, PT, PT ;
    dq 0x4c9807800547000f ; MOV R15, c[0x0][0x150] ;
    dq 0x001f8840fec007f6 ; [control word]
    dq 0x1c0fffe800070f0f ; IADD32I R15, R15, -0x18000 ;
    dq 0x4bd7810005070406 ; LEA R6.CC, R4.reuse, c[0x0][0x140], 0x2 ;
    dq 0x1a177f8005170407 ; LEA.HI.X R7, R4, c[0x0][0x144], RZ, 0x2 ;
    dq 0x081fd800fec007b1 ; [control word]
    dq 0xeed4200000070606 ; LDG.E R6, [R6] ;
    dq 0x1c0000080007040d ; IADD32I R13, R4, 0x8000 ;
    dq 0x4bd7810005070d08 ; LEA R8.CC, R13.reuse, c[0x0][0x140], 0x2 ;
    dq 0x001fd800f62007e2 ; [control word]
    dq 0x1a177f8005170d09 ; LEA.HI.X R9, R13, c[0x0][0x144], RZ, 0x2 ;
    dq 0xeed4200000070808 ; LDG.E R8, [R8] ;
    dq 0x1c0000100007040e ; IADD32I R14, R4, 0x10000 ;
    dq 0x001ed400fc4207f6 ; [control word]
    dq 0x4bd7810005070e0a ; LEA R10.CC, R14.reuse, c[0x0][0x140], 0x2 ;
    dq 0x1a177f8005170e0b ; LEA.HI.X R11, R14, c[0x0][0x144], RZ, 0x2 ;
    dq 0xeed4200000070a0a ; LDG.E R10, [R10] ;
    dq 0x001fc000fda007f3 ; [control word]
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x5bb4038000570607 ; FSETP.GT.AND P0, PT, R6, R5, PT ;
    dq 0x5ca0000000570605 ; SEL R5, R6, R5, P0 ;
    dq 0x001f8400fda007f6 ; [control word]
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x5bb403800057080f ; FSETP.GT.AND P1, PT, R8, R5, PT ;
    dq 0x5ca000000039040d ; @!P1 SEL R13, R4, R3, P0 ;
    dq 0x001f8840fec007f6 ; [control word]
    dq 0x1c00001800070403 ; IADD32I R3, R4, 0x18000 ;
    dq 0x4bd7810005070306 ; LEA R6.CC, R3.reuse, c[0x0][0x140], 0x2 ;
    dq 0x1a177f8005170307 ; LEA.HI.X R7, R3, c[0x0][0x144], RZ, 0x2 ;
    dq 0x001fcc00fc8007b1 ; [control word]
    dq 0xeed4200000070606 ; LDG.E R6, [R6] ;
    dq 0x5ca0008000570805 ; SEL R5, R8, R5, P1 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x001fd800fec007e1 ; [control word]
    dq 0x5bb4038000570a07 ; FSETP.GT.AND P0, PT, R10, R5, PT ;
    dq 0x1c00002000070404 ; IADD32I R4, R4, 0x20000 ;
    dq 0x5b6c038000f70417 ; ISETP.GE.U32.AND P2, PT, R4, R15, PT ;
    dq 0x001fc420fda007f7 ; [control word]
    dq 0x5ca0000000570a05 ; SEL R5, R10, R5, P0 ;
    dq 0x5bb403800057060f ; FSETP.GT.AND P1, PT, R6, R5, PT ;
    dq 0x5ca0000000d90e03 ; @!P1 SEL R3, R14, R13, P0 ;
    dq 0x001ff400ffa007f0 ; [control word]
    dq 0x5ca0008000570605 ; SEL R5, R6, R5, P1 ;
    dq 0xe2400fffeb8a000f ; @!P2 BRA 0x130 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb000fe2207f0 ; [control word]
    dq 0x4b6c038005470407 ; ISETP.GE.U32.AND P0, PT, R4.reuse, c[0x0][0x150], PT ;
    dq 0xe29000000d800000 ; SSY 0x370 ;
    dq 0x4c12000005470406 ; IADD R6, -R4, c[0x0][0x150] ;
    dq 0x081fd800ffa007ed ; [control word]
    dq 0x3666200800070607 ; ISETP.LE.U32.OR P0, PT, R6, 0x8000, P0 ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x4bd7810005070408 ; LEA R8.CC, R4.reuse, c[0x0][0x140], 0x2 ;
    dq 0x001fd800f62007e2 ; [control word]
    dq 0x1a177f8005170409 ; LEA.HI.X R9, R4, c[0x0][0x144], RZ, 0x2 ;
    dq 0xeed4200000070808 ; LDG.E R8, [R8] ;
    dq 0x1c0000080007040a ; IADD32I R10, R4, 0x8000 ;
    dq 0x001ec400fc4207f6 ; [control word]
    dq 0x4bd7810005070a06 ; LEA R6.CC, R10.reuse, c[0x0][0x140], 0x2 ;
    dq 0x1a177f8005170a07 ; LEA.HI.X R7, R10, c[0x0][0x144], RZ, 0x2 ;
    dq 0xeed4200000070606 ; LDG.E R6, [R6] ;
    dq 0x001fb400fe6007ed ; [control word]
    dq 0x50900380e007f01f ; PSETP.AND.AND P3, PT, !PT, PT, PT ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x5bb4038000570807 ; FSETP.GT.AND P0, PT, R8, R5, PT ;
    dq 0x001f8420fda007f6 ; [control word]
    dq 0x5ca0000000570805 ; SEL R5, R8, R5, P0 ;
    dq 0x5bb403800057060f ; FSETP.GT.AND P1, PT, R6, R5, PT ;
    dq 0x5ca000000039040a ; @!P1 SEL R10, R4, R3, P0 ;
    dq 0x001fc000fc8007f1 ; [control word]
    dq 0x1c00001000070404 ; IADD32I R4, R4, 0x10000 ;
    dq 0x5ca0008000570605 ; SEL R5, R6, R5, P1 ;
    dq 0x5c98078000a70003 ; MOV R3, R10 ;
    dq 0x001ff400fda007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x4b5c8380054704ff ; ISET.GE.U32.AND RZ.CC, R4, c[0x0][0x150], PT ;
    dq 0xe2400000040b000d ; @!P3 BRA CC.NEU, 0x3c0 ;
    dq 0x001ed400fc4207f6 ; [control word]
    dq 0x4bd7810005070406 ; LEA R6.CC, R4.reuse, c[0x0][0x140], 0x2 ;
    dq 0x1a177f8005170407 ; LEA.HI.X R7, R4, c[0x0][0x144], RZ, 0x2 ;
    dq 0xeed4200000070606 ; LDG.E R6, [R6] ;
    dq 0x001f9800fe2107ed ; [control word]
    dq 0x5bb4038000570607 ; FSETP.GT.AND P0, PT, R6, R5, PT ;
    dq 0x5ca0000000570605 ; SEL R5, R6, R5, P0 ;
    dq 0x5ca0000000370403 ; SEL R3, R4, R3, P0 ;
    dq 0x001c4400fe0007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x5b6a03800ff70c0f ; ISETP.NE.U32.AND P1, PT, R12, RZ, PT ;
    dq 0xef17007cf1070306 ; SHFL.BFLY PT, R6, R3, 0x10, 0x1f ;
    dq 0x001cf400fda007f0 ; [control word]
    dq 0x5b6a03800ff70217 ; ISETP.NE.U32.AND P2, PT, R2, RZ, PT ;
    dq 0xe29000001a000000 ; SSY 0x598 ;
    dq 0xef17007cf1070504 ; SHFL.BFLY PT, R4, R5, 0x10, 0x1f ;
    dq 0x001fb402fda00fed ; [control word]
    dq 0x5b6c038000370607 ; ISETP.GE.U32.AND P0, PT, R6, R3, PT ;
    dq 0x5bb2040000570407 ; FSETP.EQ.AND P0, PT, R4, R5, !P0 ;
    dq 0x5bb4200000570407 ; FSETP.GT.OR P0, PT, R4, R5, P0 ;
    dq 0x001f9000e22007e4 ; [control word]
    dq 0x5ca0000000370606 ; SEL R6, R6, R3, P0 ;
    dq 0xef17007cf0870608 ; SHFL.BFLY PT, R8, R6, 0x8, 0x1f ;
    dq 0x5ca0000000570404 ; SEL R4, R4, R5, P0 ;
    dq 0x005fb401fda0073f ; [control word]
    dq 0xef17007cf0870407 ; SHFL.BFLY PT, R7, R4, 0x8, 0x1f ;
    dq 0x5b6c038000670807 ; ISETP.GE.U32.AND P0, PT, R8, R6, PT ;
    dq 0x5bb2040000470707 ; FSETP.EQ.AND P0, PT, R7, R4, !P0 ;
    dq 0x001c4400fc8007ed ; [control word]
    dq 0x5bb4200000470707 ; FSETP.GT.OR P0, PT, R7, R4, P0 ;
    dq 0x5ca0000000670808 ; SEL R8, R8, R6, P0 ;
    dq 0xef17007cf0470803 ; SHFL.BFLY PT, R3, R8, 0x4, 0x1f ;
    dq 0x003fb400e7e007e4 ; [control word]
    dq 0x5ca0000000470707 ; SEL R7, R7, R4, P0 ;
    dq 0xef17007cf0470705 ; SHFL.BFLY PT, R5, R7, 0x4, 0x1f ;
    dq 0x5b6c038000870307 ; ISETP.GE.U32.AND P0, PT, R3, R8, PT ;
    dq 0x001f9000fda017ed ; [control word]
    dq 0x5bb2040000770507 ; FSETP.EQ.AND P0, PT, R5, R7, !P0 ;
    dq 0x5bb4200000770507 ; FSETP.GT.OR P0, PT, R5, R7, P0 ;
    dq 0x5ca0000000870303 ; SEL R3, R3, R8, P0 ;
    dq 0x001cfc00fc800711 ; [control word]
    dq 0xef17007cf0270306 ; SHFL.BFLY PT, R6, R3, 0x2, 0x1f ;
    dq 0x5ca0000000770505 ; SEL R5, R5, R7, P0 ;
    dq 0xef17007cf0270504 ; SHFL.BFLY PT, R4, R5, 0x2, 0x1f ;
    dq 0x001fb402fda00fed ; [control word]
    dq 0x5b6c038000370607 ; ISETP.GE.U32.AND P0, PT, R6, R3, PT ;
    dq 0x5bb2040000570407 ; FSETP.EQ.AND P0, PT, R4, R5, !P0 ;
    dq 0x5bb4200000570407 ; FSETP.GT.OR P0, PT, R4, R5, P0 ;
    dq 0x001f9000e22007e4 ; [control word]
    dq 0x5ca0000000370606 ; SEL R6, R6, R3, P0 ;
    dq 0xef17007cf0170608 ; SHFL.BFLY PT, R8, R6, 0x1, 0x1f ;
    dq 0x5ca0000000570404 ; SEL R4, R4, R5, P0 ;
    dq 0x005fb401fda0073f ; [control word]
    dq 0xef17007cf0170407 ; SHFL.BFLY PT, R7, R4, 0x1, 0x1f ;
    dq 0x5b6c038000670807 ; ISETP.GE.U32.AND P0, PT, R8, R6, PT ;
    dq 0x5bb2040000470707 ; FSETP.EQ.AND P0, PT, R7, R4, !P0 ;
    dq 0x001fc000fe2007ed ; [control word]
    dq 0x5bb4200000470707 ; FSETP.GT.OR P0, PT, R7, R4, P0 ;
    dq 0x5ca0000000470707 ; SEL R7, R7, R4, P0 ;
    dq 0x5ca0000000670808 ; SEL R8, R8, R6, P0 ;
    dq 0x0003c400fc8007fd ; [control word]
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x3848000000270202 ; SHL R2, R2, 0x2 ;
    dq 0xef5c000000070207 ; STS [R2], R7 ;
    dq 0x001ffc00ffa000f1 ; [control word]
    dq 0xef5c000002070208 ; STS [R2+0x20], R8 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0x001fbc00fde007f5 ; [control word]
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001ff400fd0007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000002000f ; @P2 EXIT ;
    dq 0x001fac01fc2207f1 ; [control word]
    dq 0x366c038000870c07 ; ISETP.GE.U32.AND P0, PT, R12.reuse, 0x8, PT ;
    dq 0x3848000000270c02 ; SHL R2, R12, 0x2 ;
    dq 0x0107fffffff7f007 ; MOV32I R7, 0x7fffffff ;
    dq 0x001cc400fe000711 ; [control word]
    dq 0xef4c100002080207 ; @!P0 LDS.U.32 R7, [R2+0x20] ;
    dq 0x010ff8000007f008 ; MOV32I R8, 0xff800000 ;
    dq 0xef4c100000080208 ; @!P0 LDS.U.32 R8, [R2] ;
    dq 0x003fb402e7e00f11 ; [control word]
    dq 0xef17007cf0470704 ; SHFL.BFLY PT, R4, R7, 0x4, 0x1f ;
    dq 0xef17007cf0470803 ; SHFL.BFLY PT, R3, R8, 0x4, 0x1f ;
    dq 0x5b6c038000770407 ; ISETP.GE.U32.AND P0, PT, R4, R7, PT ;
    dq 0x001f9000fda017ed ; [control word]
    dq 0x5bb2040000870307 ; FSETP.EQ.AND P0, PT, R3, R8, !P0 ;
    dq 0x5bb4200000870307 ; FSETP.GT.OR P0, PT, R3, R8, P0 ;
    dq 0x5ca0000000770404 ; SEL R4, R4, R7, P0 ;
    dq 0x001cfc00fc800711 ; [control word]
    dq 0xef17007cf0270406 ; SHFL.BFLY PT, R6, R4, 0x2, 0x1f ;
    dq 0x5ca0000000870303 ; SEL R3, R3, R8, P0 ;
    dq 0xef17007cf0270305 ; SHFL.BFLY PT, R5, R3, 0x2, 0x1f ;
    dq 0x001fb402fda00fed ; [control word]
    dq 0x5b6c038000470607 ; ISETP.GE.U32.AND P0, PT, R6, R4, PT ;
    dq 0x5bb2040000370507 ; FSETP.EQ.AND P0, PT, R5, R3, !P0 ;
    dq 0x5bb4200000370507 ; FSETP.GT.OR P0, PT, R5, R3, P0 ;
    dq 0x001f9000e22007e4 ; [control word]
    dq 0x5ca0000000470606 ; SEL R6, R6, R4, P0 ;
    dq 0xef17007cf0170608 ; SHFL.BFLY PT, R8, R6, 0x1, 0x1f ;
    dq 0x5ca0000000370505 ; SEL R5, R5, R3, P0 ;
    dq 0x001fb001fe20073f ; [control word]
    dq 0xef17007cf0170507 ; SHFL.BFLY PT, R7, R5, 0x1, 0x1f ;
    dq 0x5b6c038000670807 ; ISETP.GE.U32.AND P0, PT, R8, R6, PT ;
    dq 0x5b6a03800ff70c0f ; ISETP.NE.U32.AND P1, PT, R12, RZ, PT ;
    dq 0x001fb400fe0017ed ; [control word]
    dq 0x5bb2040000570707 ; FSETP.EQ.AND P0, PT, R7, R5, !P0 ;
    dq 0x5bb4200000570707 ; FSETP.GT.OR P0, PT, R7, R5, P0 ;
    dq 0xe30000000001000f ; @P1 EXIT ;
    dq 0x001fd000fe2207f1 ; [control word]
    dq 0x4bd7818005270002 ; LEA R2.CC, R0.reuse, c[0x0][0x148], 0x3 ;
    dq 0x5ca0000000570705 ; SEL R5, R7, R5, P0 ;
    dq 0x5ca0000000670808 ; SEL R8, R8, R6, P0 ;
    dq 0x001fd000fe2007e2 ; [control word]
    dq 0x1a1f7f8005370003 ; LEA.HI.X R3, R0, c[0x0][0x14c], RZ, 0x3 ;
    dq 0xeedc200000070205 ; STG.E [R2], R5 ;
    dq 0xeedc200000470208 ; STG.E [R2+0x4], R8 ;
    dq 0x001f9800fde007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001f8000ffe007ff ; [control word]
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x770 ;
    dq 0x50b0000000070f00 ; NOP;
