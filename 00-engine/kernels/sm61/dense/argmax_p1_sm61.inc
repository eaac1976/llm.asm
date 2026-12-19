; ============================================================================
; argmax_p1_sm61.inc - SM61 SASS for k_argmax_p1
; Generated from /tmp/argmax_p1_sm61.cubin (2688 bytes, 27 regs, 64B smem)
; ============================================================================
align 256
k_argmax_p1_sm61:
    dq 0x001c4400fe0007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x010f18000007f015 ; MOV32I R21, 0xf1800000 ;
    dq 0xf0c8000002170003 ; S2R R3, SR_TID.X ;
    dq 0x001c7c00fe2007f0 ; [control word]
    dq 0x5c9807800ff70014 ; MOV R20, RZ ;
    dq 0xe290000073800000 ; SSY 0x770 ;
    dq 0xf0c8000002570000 ; S2R R0, SR_CTAID.X ;
    dq 0x001f8400fec00ff6 ; [control word]
    dq 0x5c18040000370002 ; ISCADD R2, R0, R3, 0x8 ;
    dq 0x3848000000270202 ; SHL R2, R2, 0x2 ;
    dq 0x4b6c038005470207 ; ISETP.GE.U32.AND P0, PT, R2, c[0x0][0x150], PT ;
    dq 0x001ff400fe0007ec ; [control word]
    dq 0x0400000001f70316 ; LOP32I.AND R22, R3, 0x1f ;
    dq 0x3828000000570303 ; SHR.U32 R3, R3, 0x5 ;
    dq 0xe24000006e00000f ; @P0 BRA 0x760 ;
    dq 0x081fc400fda007f0 ; [control word]
    dq 0x4b6c038005470207 ; ISETP.GE.U32.AND P0, PT, R2, c[0x0][0x150], PT ;
    dq 0xe290000044800000 ; SSY 0x4e0 ;
    dq 0x3828000001e00205 ; @P0 SHR.U32 R5, R2.reuse, 0x1e ;
    dq 0x001ed400fc4007e6 ; [control word]
    dq 0x4c18810005000204 ; @P0 ISCADD R4.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005100505 ; @P0 IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xeed6200000000404 ; @P0 LDG.E.128 R4, [R4] ;
    dq 0x001fb400fec107ed ; [control word]
    dq 0x5bb403800150040f ; @P0 FSETP.GT.AND P1, PT, R4, R21, PT ;
    dq 0x5ca0008001500408 ; @P0 SEL R8, R4, R21, P1 ;
    dq 0x5bb4038000800517 ; @P0 FSETP.GT.AND P2, PT, R5, R8, PT ;
    dq 0x001fc4c0fe2607f6 ; [control word]
    dq 0x5ca0010000800509 ; @P0 SEL R9, R5.reuse, R8.reuse, P2 ;
    dq 0x5bb4038000900617 ; @P0 FSETP.GT.AND P2, PT, R6.reuse, R9.reuse, PT ;
    dq 0x5bb4000000970627 ; FSETP.GT.AND P4, PT, R6, R9, P0 ;
    dq 0x001fd400fe2007eb ; [control word]
    dq 0x5bb400000087051f ; FSETP.GT.AND P3, PT, R5, R8, P0 ;
    dq 0x5ca0010000900609 ; @P0 SEL R9, R6, R9, P2 ;
    dq 0x5ca0008001400206 ; @P0 SEL R6, R2, R20, P1 ;
    dq 0x001fac00fc2007e1 ; [control word]
    dq 0x5bb400000097070f ; FSETP.GT.AND P1, PT, R7, R9, P0 ;
    dq 0x1c00000000130206 ; @P3 IADD32I R6, R2, 0x1 ;
    dq 0x1c00000000240206 ; @P4 IADD32I R6, R2, 0x2 ;
    dq 0x001fd400fe2007e1 ; [control word]
    dq 0x1c00000000310206 ; @P1 IADD32I R6, R2, 0x3 ;
    dq 0x1c00001000000202 ; @P0 IADD32I R2, R2, 0x10000 ;
    dq 0x5bb4038000900717 ; @P0 FSETP.GT.AND P2, PT, R7, R9, PT ;
    dq 0x001fd800fc2007e1 ; [control word]
    dq 0x4b6c03800547020f ; ISETP.GE.U32.AND P1, PT, R2, c[0x0][0x150], PT ;
    dq 0x4c12000005470204 ; IADD R4, -R2, c[0x0][0x150] ;
    dq 0x5c98078000600014 ; @P0 MOV R20, R6 ;
    dq 0x001fc000fda007f5 ; [control word]
    dq 0x5ca0010000900715 ; @P0 SEL R21, R7, R9, P2 ;
    dq 0x366620b00007040f ; ISETP.LE.U32.OR P1, PT, R4, 0x30000, P1 ;
    dq 0x50900380e0078007 ; PSETP.AND.AND P0, PT, !P0, PT, PT ;
    dq 0x001fd800fe2007ed ; [control word]
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x50900380e007f007 ; PSETP.AND.AND P0, PT, !PT, PT, PT ;
    dq 0x4c98078005470017 ; MOV R23, c[0x0][0x150] ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x1c0fffd000071717 ; IADD32I R23, R23, -0x30000 ;
    dq 0x3828000001e70205 ; SHR.U32 R5, R2.reuse, 0x1e ;
    dq 0x4c18810005070204 ; ISCADD R4.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x001fd800f62007e2 ; [control word]
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xeed6200000070404 ; LDG.E.128 R4, [R4] ;
    dq 0x1c00001000070218 ; IADD32I R24, R2, 0x10000 ;
    dq 0x001f8800fcc207f1 ; [control word]
    dq 0x3828000001e71809 ; SHR.U32 R9, R24.reuse, 0x1e ;
    dq 0x4c18810005071808 ; ISCADD R8.CC, R24, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170909 ; IADD.X R9, R9, c[0x0][0x144] ;
    dq 0x081fc400fec007b1 ; [control word]
    dq 0xeed6200000070808 ; LDG.E.128 R8, [R8] ;
    dq 0x1c00002000070219 ; IADD32I R25, R2, 0x20000 ;
    dq 0x3828000001e7190d ; SHR.U32 R13, R25.reuse, 0x1e ;
    dq 0x001ec400fc4007e6 ; [control word]
    dq 0x4c1881000507190c ; ISCADD R12.CC, R25, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170d0d ; IADD.X R13, R13, c[0x0][0x144] ;
    dq 0xeed6200000070c0c ; LDG.E.128 R12, [R12] ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x1c0000300007021a ; IADD32I R26, R2, 0x30000 ;
    dq 0x3828000001e71a11 ; SHR.U32 R17, R26.reuse, 0x1e ;
    dq 0x4c18810005071a10 ; ISCADD R16.CC, R26, c[0x0][0x140], 0x2 ;
    dq 0x001fcc00f6a007e2 ; [control word]
    dq 0x4c10080005171111 ; IADD.X R17, R17, c[0x0][0x144] ;
    dq 0xeed6200000071010 ; LDG.E.128 R16, [R16] ;
    dq 0xf0f0000034370000 ; DEPBAR.LE SB5, 0x3 ;
    dq 0x001fb400fec007ed ; [control word]
    dq 0x5bb403800157041f ; FSETP.GT.AND P3, PT, R4, R21, PT ;
    dq 0x5ca0018001570404 ; SEL R4, R4, R21, P3 ;
    dq 0x5bb4038000470517 ; FSETP.GT.AND P2, PT, R5, R4, PT ;
    dq 0x001fd800fda007f6 ; [control word]
    dq 0x5ca0010000470504 ; SEL R4, R5, R4, P2 ;
    dq 0x5bb403800047060f ; FSETP.GT.AND P1, PT, R6, R4, PT ;
    dq 0x5ca0008000470604 ; SEL R4, R6, R4, P1 ;
    dq 0x001fd800fe0007ed ; [control word]
    dq 0x5bb4038000470727 ; FSETP.GT.AND P4, PT, R7, R4, PT ;
    dq 0x5ca0020000470707 ; SEL R7, R7, R4, P4 ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x001fc400fcc007ed ; [control word]
    dq 0x5bb4038000770837 ; FSETP.GT.AND P6, PT, R8, R7, PT ;
    dq 0x5ca0030000770807 ; SEL R7, R8, R7, P6 ;
    dq 0x5bb403800077092f ; FSETP.GT.AND P5, PT, R9, R7, PT ;
    dq 0x001f8400fec007ec ; [control word]
    dq 0x5ca0018001470205 ; SEL R5, R2, R20, P3 ;
    dq 0x5ca0028000770907 ; SEL R7, R9, R7, P5 ;
    dq 0x5bb4038000770a1f ; FSETP.GT.AND P3, PT, R10, R7, PT ;
    dq 0x001f8400fec007ec ; [control word]
    dq 0x1c00000000120205 ; @P2 IADD32I R5, R2, 0x1 ;
    dq 0x5ca0018000770a0a ; SEL R10, R10, R7, P3 ;
    dq 0x5bb4038000a70b17 ; FSETP.GT.AND P2, PT, R11, R10, PT ;
    dq 0x001fd800fe0007ec ; [control word]
    dq 0x1c00000000210205 ; @P1 IADD32I R5, R2, 0x2 ;
    dq 0x5ca0010000a70b0a ; SEL R10, R11, R10, P2 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x001fd800fd8007e1 ; [control word]
    dq 0x5bb4038000a70c0f ; FSETP.GT.AND P1, PT, R12, R10, PT ;
    dq 0x1c00000000340205 ; @P4 IADD32I R5, R2, 0x3 ;
    dq 0x5ca0008000a70c0a ; SEL R10, R12, R10, P1 ;
    dq 0x001fd800fd8007f1 ; [control word]
    dq 0x5bb4038000a70d27 ; FSETP.GT.AND P4, PT, R13, R10, PT ;
    dq 0x5ca0030000571818 ; SEL R24, R24, R5, P6 ;
    dq 0x5ca0020000a70d0d ; SEL R13, R13, R10, P4 ;
    dq 0x001fd800fd8007e1 ; [control word]
    dq 0x5bb4038000d70e37 ; FSETP.GT.AND P6, PT, R14, R13, PT ;
    dq 0x1c00001000150218 ; @P5 IADD32I R24, R2, 0x10001 ;
    dq 0x5ca0030000d70e0d ; SEL R13, R14, R13, P6 ;
    dq 0x001fd800fd8007e1 ; [control word]
    dq 0x5bb4038000d70f2f ; FSETP.GT.AND P5, PT, R15, R13, PT ;
    dq 0x1c00001000230218 ; @P3 IADD32I R24, R2, 0x10002 ;
    dq 0x5ca0028000d70f0d ; SEL R13, R15, R13, P5 ;
    dq 0x001fd800fd8107e1 ; [control word]
    dq 0x5bb4038000d7101f ; FSETP.GT.AND P3, PT, R16, R13, PT ;
    dq 0x1c00001000320218 ; @P2 IADD32I R24, R2, 0x10003 ;
    dq 0x5ca0018000d71010 ; SEL R16, R16, R13, P3 ;
    dq 0x001fd800fd8007f1 ; [control word]
    dq 0x5bb4038001071117 ; FSETP.GT.AND P2, PT, R17, R16, PT ;
    dq 0x5ca0008001871918 ; SEL R24, R25, R24, P1 ;
    dq 0x5ca0010001071110 ; SEL R16, R17, R16, P2 ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5bb403800107120f ; FSETP.GT.AND P1, PT, R18, R16, PT ;
    dq 0x1c00002000140218 ; @P4 IADD32I R24, R2, 0x20001 ;
    dq 0x1c00002000260218 ; @P6 IADD32I R24, R2, 0x20002 ;
    dq 0x001fd400fe2007fa ; [control word]
    dq 0x1c00002000350218 ; @P5 IADD32I R24, R2, 0x20003 ;
    dq 0x5ca0008001071210 ; SEL R16, R18, R16, P1 ;
    dq 0x5ca0018001871a14 ; SEL R20, R26, R24, P3 ;
    dq 0x001fac00fc2007e1 ; [control word]
    dq 0x5bb403800107131f ; FSETP.GT.AND P3, PT, R19, R16, PT ;
    dq 0x1c00003000120214 ; @P2 IADD32I R20, R2, 0x30001 ;
    dq 0x1c00003000210214 ; @P1 IADD32I R20, R2, 0x30002 ;
    dq 0x001fb400ffa007e1 ; [control word]
    dq 0x1c00003000330214 ; @P3 IADD32I R20, R2, 0x30003 ;
    dq 0x1c00004000070202 ; IADD32I R2, R2, 0x40000 ;
    dq 0x5b6c03800177020f ; ISETP.GE.U32.AND P1, PT, R2, R23, PT ;
    dq 0x001ff400ffa007f0 ; [control word]
    dq 0x5ca0018001071315 ; SEL R21, R19, R16, P3 ;
    dq 0xe2400fffcf89000f ; @!P1 BRA 0x1d0 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fb000fe2207f0 ; [control word]
    dq 0x4b6c03800547020f ; ISETP.GE.U32.AND P1, PT, R2.reuse, c[0x0][0x150], PT ;
    dq 0xe29000001a800000 ; SSY 0x6a0 ;
    dq 0x4c12000005470204 ; IADD R4, -R2, c[0x0][0x150] ;
    dq 0x081fc400ffa007ed ; [control word]
    dq 0x366620900007040f ; ISETP.LE.U32.OR P1, PT, R4, 0x10000, P1 ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x3828000001e70205 ; SHR.U32 R5, R2.reuse, 0x1e ;
    dq 0x001ec400fc4007e6 ; [control word]
    dq 0x4c18810005070204 ; ISCADD R4.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xeed6200000070404 ; LDG.E.128 R4, [R4] ;
    dq 0x001f9840fe2007f6 ; [control word]
    dq 0x1c0000100007020d ; IADD32I R13, R2, 0x10000 ;
    dq 0x3828000001e70d09 ; SHR.U32 R9, R13.reuse, 0x1e ;
    dq 0x4c18810005070d08 ; ISCADD R8.CC, R13, c[0x0][0x140], 0x2 ;
    dq 0x001fcc00f6a007e2 ; [control word]
    dq 0x4c10080005170909 ; IADD.X R9, R9, c[0x0][0x144] ;
    dq 0xeed6200000070808 ; LDG.E.128 R8, [R8] ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x001fb400fec007ed ; [control word]
    dq 0x5bb403800157040f ; FSETP.GT.AND P1, PT, R4, R21, PT ;
    dq 0x5ca000800157040c ; SEL R12, R4, R21, P1 ;
    dq 0x5bb4038000c70517 ; FSETP.GT.AND P2, PT, R5, R12, PT ;
    dq 0x001fd800fda007f6 ; [control word]
    dq 0x5ca0010000c7050c ; SEL R12, R5, R12, P2 ;
    dq 0x5bb4038000c7061f ; FSETP.GT.AND P3, PT, R6, R12, PT ;
    dq 0x5ca0018000c70606 ; SEL R6, R6, R12, P3 ;
    dq 0x041fb400fcc007ed ; [control word]
    dq 0x5bb4038000670727 ; FSETP.GT.AND P4, PT, R7, R6, PT ;
    dq 0x5ca0020000670706 ; SEL R6, R7, R6, P4 ;
    dq 0x5bb403800067082f ; FSETP.GT.AND P5, PT, R8, R6, PT ;
    dq 0x001fb000fe2007f6 ; [control word]
    dq 0x5ca0028000670806 ; SEL R6, R8, R6, P5 ;
    dq 0x5bb4038000670907 ; FSETP.GT.AND P0, PT, R9, R6, PT ;
    dq 0x5ca0008001470214 ; SEL R20, R2, R20, P1 ;
    dq 0x001f8400fc2007f6 ; [control word]
    dq 0x5ca0000000670909 ; SEL R9, R9, R6, P0 ;
    dq 0x5bb4038000970a0f ; FSETP.GT.AND P1, PT, R10, R9, PT ;
    dq 0x1c00000000120214 ; @P2 IADD32I R20, R2, 0x1 ;
    dq 0x001fd800ff4007e1 ; [control word]
    dq 0x1c00000000230214 ; @P3 IADD32I R20, R2, 0x2 ;
    dq 0x1c00000000340214 ; @P4 IADD32I R20, R2, 0x3 ;
    dq 0x5ca0008000970a09 ; SEL R9, R10, R9, P1 ;
    dq 0x001f8400fc2007f1 ; [control word]
    dq 0x5bb4038000970b17 ; FSETP.GT.AND P2, PT, R11, R9, PT ;
    dq 0x5ca0028001470d14 ; SEL R20, R13, R20, P5 ;
    dq 0x1c00001000100214 ; @P0 IADD32I R20, R2, 0x10001 ;
    dq 0x001fc400fd2007e1 ; [control word]
    dq 0x50900380e007f007 ; PSETP.AND.AND P0, PT, !PT, PT, PT ;
    dq 0x1c00001000210214 ; @P1 IADD32I R20, R2, 0x10002 ;
    dq 0x1c00001000320214 ; @P2 IADD32I R20, R2, 0x10003 ;
    dq 0x001fd800fe0007e1 ; [control word]
    dq 0x5ca0010000970b15 ; SEL R21, R11, R9, P2 ;
    dq 0x1c00002000070202 ; IADD32I R2, R2, 0x20000 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x081fc400ffa007ed ; [control word]
    dq 0x4b5c8380054702ff ; ISET.GE.U32.AND RZ.CC, R2, c[0x0][0x150], PT ;
    dq 0xe24000000a88000d ; @!P0 BRA CC.NEU, 0x760 ;
    dq 0x3828000001e70205 ; SHR.U32 R5, R2.reuse, 0x1e ;
    dq 0x001ed400fc4007e6 ; [control word]
    dq 0x4c18810005070204 ; ISCADD R4.CC, R2, c[0x0][0x140], 0x2 ;
    dq 0x4c10080005170505 ; IADD.X R5, R5, c[0x0][0x144] ;
    dq 0xeed6200000070404 ; LDG.E.128 R4, [R4] ;
    dq 0x001fb400fec107ed ; [control word]
    dq 0x5bb4038001570407 ; FSETP.GT.AND P0, PT, R4, R21, PT ;
    dq 0x5ca0000001570408 ; SEL R8, R4, R21, P0 ;
    dq 0x5bb403800087050f ; FSETP.GT.AND P1, PT, R5, R8, PT ;
    dq 0x001fb000fe2007f6 ; [control word]
    dq 0x5ca0008000870508 ; SEL R8, R5, R8, P1 ;
    dq 0x5bb4038000870617 ; FSETP.GT.AND P2, PT, R6, R8, PT ;
    dq 0x5ca0000001470214 ; SEL R20, R2, R20, P0 ;
    dq 0x001f8400fc2007f6 ; [control word]
    dq 0x5ca0010000870606 ; SEL R6, R6, R8, P2 ;
    dq 0x5bb4038000670707 ; FSETP.GT.AND P0, PT, R7, R6, PT ;
    dq 0x1c00000000110214 ; @P1 IADD32I R20, R2, 0x1 ;
    dq 0x001f9800fe2007eb ; [control word]
    dq 0x1c00000000220214 ; @P2 IADD32I R20, R2, 0x2 ;
    dq 0x1c00000000300214 ; @P0 IADD32I R20, R2, 0x3 ;
    dq 0x5ca0000000670715 ; SEL R21, R7, R6, P0 ;
    dq 0x001c7c00fda007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x5b6a03800ff70317 ; ISETP.NE.U32.AND P2, PT, R3, RZ, PT ;
    dq 0xef17007cf1071502 ; SHFL.BFLY PT, R2, R21, 0x10, 0x1f ;
    dq 0x001fc000fda00ff0 ; [control word]
    dq 0x5bb4038001570207 ; FSETP.GT.AND P0, PT, R2, R21, PT ;
    dq 0xe290000013800000 ; SSY 0x8d0 ;
    dq 0x5ca0000001570204 ; SEL R4, R2, R21, P0 ;
    dq 0x003fc400e3e007f4 ; [control word]
    dq 0xef17007cf1071402 ; SHFL.BFLY PT, R2, R20, 0x10, 0x1f ;
    dq 0xef17007cf0870405 ; SHFL.BFLY PT, R5, R4, 0x8, 0x1f ;
    dq 0x5bb403800047050f ; FSETP.GT.AND P1, PT, R5, R4, PT ;
    dq 0x001fd000fe0007ec ; [control word]
    dq 0x5ca0000001470202 ; SEL R2, R2, R20, P0 ;
    dq 0x5ca0008000470506 ; SEL R6, R5, R4, P1 ;
    dq 0xef17007cf0870205 ; SHFL.BFLY PT, R5, R2, 0x8, 0x1f ;
    dq 0x001f9001fe20071f ; [control word]
    dq 0xef17007cf0470607 ; SHFL.BFLY PT, R7, R6, 0x4, 0x1f ;
    dq 0x5bb4038000670707 ; FSETP.GT.AND P0, PT, R7, R6, PT ;
    dq 0x5ca0008000270505 ; SEL R5, R5, R2, P1 ;
    dq 0x001cf400fc800718 ; [control word]
    dq 0xef17007cf0470508 ; SHFL.BFLY PT, R8, R5, 0x4, 0x1f ;
    dq 0x5ca0000000670707 ; SEL R7, R7, R6, P0 ;
    dq 0xef17007cf0270704 ; SHFL.BFLY PT, R4, R7, 0x2, 0x1f ;
    dq 0x005fb400e2200fe4 ; [control word]
    dq 0x5ca0000000570808 ; SEL R8, R8, R5, P0 ;
    dq 0xef17007cf0270809 ; SHFL.BFLY PT, R9, R8, 0x2, 0x1f ;
    dq 0x5bb4038000770407 ; FSETP.GT.AND P0, PT, R4, R7, PT ;
    dq 0x003f9000e62007e4 ; [control word]
    dq 0x5ca0000000770404 ; SEL R4, R4, R7, P0 ;
    dq 0xef17007cf0170406 ; SHFL.BFLY PT, R6, R4, 0x1, 0x1f ;
    dq 0x5ca0000000870909 ; SEL R9, R9, R8, P0 ;
    dq 0x005fb400fe200711 ; [control word]
    dq 0xef17007cf0170902 ; SHFL.BFLY PT, R2, R9, 0x1, 0x1f ;
    dq 0x5b6a03800ff7160f ; ISETP.NE.U32.AND P1, PT, R22, RZ, PT ;
    dq 0x5bb4038000470607 ; FSETP.GT.AND P0, PT, R6, R4, PT ;
    dq 0x001ff401fe0007f1 ; [control word]
    dq 0x5ca0000000470606 ; SEL R6, R6, R4, P0 ;
    dq 0x5ca0000000970202 ; SEL R2, R2, R9, P0 ;
    dq 0xf0f800000001000f ; @P1 SYNC ;
    dq 0x0003c4001e2007e4 ; [control word]
    dq 0x3848000000270303 ; SHL R3, R3, 0x2 ;
    dq 0xef5c000000070306 ; STS [R3], R6 ;
    dq 0xef5c000002070302 ; STS [R3+0x20], R2 ;
    dq 0x001fd400ffe007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x001fbc00fde007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x003f9000ffa007e8 ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000002000f ; @P2 EXIT ;
    dq 0x36f07f8030271602 ; BFI R2, R22, 0x302, RZ ;
    dq 0x001cfc01e220071f ; [control word]
    dq 0xef4c100000070203 ; LDS.U.32 R3, [R2] ;
    dq 0xef17007cf0470305 ; SHFL.BFLY PT, R5, R3, 0x4, 0x1f ;
    dq 0xef4c100002070204 ; LDS.U.32 R4, [R2+0x20] ;
    dq 0x005fd000fe000fed ; [control word]
    dq 0x5bb4038000370507 ; FSETP.GT.AND P0, PT, R5, R3, PT ;
    dq 0x5ca0000000370506 ; SEL R6, R5, R3, P0 ;
    dq 0xef17007cf0470405 ; SHFL.BFLY PT, R5, R4, 0x4, 0x1f ;
    dq 0x003fc400e3a007ed ; [control word]
    dq 0x5b6a03800ff71617 ; ISETP.NE.U32.AND P2, PT, R22, RZ, PT ;
    dq 0xef17007cf0270607 ; SHFL.BFLY PT, R7, R6, 0x2, 0x1f ;
    dq 0x5bb403800067070f ; FSETP.GT.AND P1, PT, R7, R6, PT ;
    dq 0x001f9000e30007e4 ; [control word]
    dq 0x5ca0000000470505 ; SEL R5, R5, R4, P0 ;
    dq 0xef17007cf0270508 ; SHFL.BFLY PT, R8, R5, 0x2, 0x1f ;
    dq 0x5ca0008000670707 ; SEL R7, R7, R6, P1 ;
    dq 0x00014401fc80073d ; [control word]
    dq 0xef17007cf0170709 ; SHFL.BFLY PT, R9, R7, 0x1, 0x1f ;
    dq 0x5ca0008000570808 ; SEL R8, R8, R5, P1 ;
    dq 0xef17007cf017080a ; SHFL.BFLY PT, R10, R8, 0x1, 0x1f ;
    dq 0x081fc400fda017f0 ; [control word]
    dq 0x5bb4038000770907 ; FSETP.GT.AND P0, PT, R9, R7, PT ;
    dq 0xe30000000002000f ; @P2 EXIT ;
    dq 0x3828000001e70003 ; SHR.U32 R3, R0.reuse, 0x1e ;
    dq 0x00bf9000fe2007f1 ; [control word]
    dq 0x4c18810005270002 ; ISCADD R2.CC, R0, c[0x0][0x148], 0x2 ;
    dq 0x5ca0000000770907 ; SEL R7, R9, R7, P0 ;
    dq 0x5ca0000000870a08 ; SEL R8, R10, R8, P0 ;
    dq 0x001fd000fe2007e2 ; [control word]
    dq 0x4c10080005370303 ; IADD.X R3, R3, c[0x0][0x14c] ;
    dq 0xeedc200000070207 ; STG.E [R2], R7 ;
    dq 0xeedc200010070208 ; STG.E [R2+0x100], R8 ;
    dq 0x001f9400fde007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001f8000ffe007ff ; [control word]
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0xa50 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
