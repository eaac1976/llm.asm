; ============================================================================
; matvec_swiglu_q8_0_sm61.inc - SM61 SASS for k_matvec_swiglu_q8_0
; Generated from /tmp/matvec_swiglu_q8_0_sm61.cubin (1856 bytes)
; ============================================================================
align 256
k_matvec_swiglu_q8_0_sm61:
    dq 0x001cfc00e22007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0xf0c8000002170002 ; S2R R2, SR_TID.X ;
    dq 0xf0c8000002570003 ; S2R R3, SR_CTAID.X ;
    dq 0x001fb402fec00ff6 ; [control word]
    dq 0x3828000000570200 ; SHR.U32 R0, R2, 0x5 ;
    dq 0x5c18010000070300 ; ISCADD R0, R3, R0, 0x2 ;
    dq 0x4b6c038005670007 ; ISETP.GE.U32.AND P0, PT, R0, c[0x0][0x158], PT ;
    dq 0x001fc400ffa007eb ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x4c98078005870003 ; MOV R3, c[0x0][0x160] ;
    dq 0x181fc4c0fe2007f5 ; [control word]
    dq 0x0400000001f70202 ; LOP32I.AND R2, R2, 0x1f ;
    dq 0x5b007f8000370005 ; XMAD R5, R0.reuse, R3.reuse, RZ ;
    dq 0x5b007f8800370004 ; XMAD R4, R0.reuse, R3.H1.reuse, RZ ;
    dq 0x081fc400fc2607f1 ; [control word]
    dq 0x5b207f8800370007 ; XMAD R7, R0.H1.reuse, R3.H1.reuse, RZ ;
    dq 0x5b007fa800370006 ; XMAD.MRG R6, R0, R3.H1, RZ ;
    dq 0x3828000001b70215 ; SHR.U32 R21, R2.reuse, 0x1b ;
    dq 0x001fc9c0fe2607f1 ; [control word]
    dq 0x5b007f8800370008 ; XMAD R8, R0.reuse, R3.H1.reuse, RZ ;
    dq 0x5b28028000370009 ; XMAD.CHI R9, R0.H1.reuse, R3.reuse, R5.reuse ;
    dq 0x4c18828005470214 ; ISCADD R20.CC, R2, c[0x0][0x150], 0x5 ;
    dq 0x001fc400fc2207f1 ; [control word]
    dq 0x5b30029800670005 ; XMAD.PSL.CBCC R5, R0.H1.reuse, R6.H1, R5 ;
    dq 0x5b007f8000370006 ; XMAD R6, R0, R3, RZ ;
    dq 0x3848000000370210 ; SHL R16, R2, 0x3 ;
    dq 0x001fc4c0fe2007f1 ; [control word]
    dq 0x5cc003a000470904 ; IADD3.RS R4, R9, R4, R7 ;
    dq 0x5b007f8000370009 ; XMAD R9, R0.reuse, R3.reuse, RZ ;
    dq 0x5b007fa800370007 ; XMAD.MRG R7, R0, R3.H1, RZ ;
    dq 0x081fc800fc2007f1 ; [control word]
    dq 0x4c10080005571515 ; IADD.X R21, R21, c[0x0][0x154] ;
    dq 0x4c10800005270505 ; IADD R5.CC, R5, c[0x0][0x148] ;
    dq 0x3828000001d70211 ; SHR.U32 R17, R2.reuse, 0x1d ;
    dq 0x001fc440fe2607f1 ; [control word]
    dq 0x5b2804800037000a ; XMAD.CHI R10, R0.H1.reuse, R3.reuse, R9 ;
    dq 0x5b207f8800370009 ; XMAD R9, R0.H1.reuse, R3.H1, RZ ;
    dq 0x5b30031800770006 ; XMAD.PSL.CBCC R6, R0.H1, R7.H1, R6 ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x3828000000270203 ; SHR.U32 R3, R2, 0x2 ;
    dq 0x4c1008000537041b ; IADD.X R27, R4, c[0x0][0x14c] ;
    dq 0x4c98078005770004 ; MOV R4, c[0x0][0x15c] ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0x5c9807800ff70007 ; MOV R7, RZ ;
    dq 0x5cc004a000870a08 ; IADD3.RS R8, R10, R8, R9 ;
    dq 0x4c10800005a70606 ; IADD R6.CC, R6, c[0x0][0x168] ;
    dq 0x001fc400fc6007f2 ; [control word]
    dq 0x4c18008005770303 ; ISCADD R3, R3, c[0x0][0x15c], 0x1 ;
    dq 0x3828000000870404 ; SHR.U32 R4, R4, 0x8 ;
    dq 0x4c10080005b70808 ; IADD.X R8, R8, c[0x0][0x16c] ;
    dq 0x101fc400fe8407f2 ; [control word]
    dq 0x5c10800000570319 ; IADD R25.CC, R3, R5.reuse ;
    dq 0x5b6a03800ff70407 ; ISETP.NE.U32.AND P0, PT, R4, RZ, PT ;
    dq 0x5c10080001b7ff1a ; IADD.X R26, RZ, R27.reuse ;
    dq 0x101fd800fc2007f6 ; [control word]
    dq 0x5c10800000571018 ; IADD R24.CC, R16, R5 ;
    dq 0x5c10080001b7111b ; IADD.X R27, R17, R27 ;
    dq 0x5c10800000671010 ; IADD R16.CC, R16, R6.reuse ;
    dq 0x001fd400fe2407f1 ; [control word]
    dq 0x5c10080000871111 ; IADD.X R17, R17, R8.reuse ;
    dq 0x5c10800000670306 ; IADD R6.CC, R3, R6 ;
    dq 0x5c9807800ff70003 ; MOV R3, RZ ;
    dq 0x001fc000fec007f0 ; [control word]
    dq 0x5c1008000087ff05 ; IADD.X R5, RZ, R8 ;
    dq 0xe24000003588000f ; @!P0 BRA 0x570 ;
    dq 0x5c98078001870012 ; MOV R18, R24 ;
    dq 0x001fc800fe0007f1 ; [control word]
    dq 0xeed6200000071408 ; LDG.E.128 R8, [R20] ;
    dq 0x5c98078001b70013 ; MOV R19, R27 ;
    dq 0xeed620000107140c ; LDG.E.128 R12, [R20+0x10] ;
    dq 0x041f8800f64007f0 ; [control word]
    dq 0x1c0ffffffff70404 ; IADD32I R4, R4, -0x1 ;
    dq 0xeed5200000071212 ; LDG.E.64 R18, [R18] ;
    dq 0x36c07f8888071217 ; PRMT R23, R18, 0x8880, RZ ;
    dq 0x001cf400fc400711 ; [control word]
    dq 0x5cb8000001772a17 ; I2F.F32.S32 R23, R23 ;
    dq 0x36c07f8aaa27121d ; PRMT R29, R18, 0xaaa2, RZ ;
    dq 0x5cb8000001d72a1d ; I2F.F32.S32 R29, R29 ;
    dq 0x001f8802fe200fe6 ; [control word]
    dq 0x5c6800000177081c ; FMUL R28, R8, R23 ;
    dq 0x59800e0001d70a16 ; FFMA R22, R10, R29, R28 ;
    dq 0x36c07f899917121c ; PRMT R28, R18, 0x9991, RZ ;
    dq 0x001cc400fc400711 ; [control word]
    dq 0x5cb8000001c72a1c ; I2F.F32.S32 R28, R28 ;
    dq 0x36c07f8bbb37121e ; PRMT R30, R18, 0xbbb3, RZ ;
    dq 0x5cb8000001e72a12 ; I2F.F32.S32 R18, R30 ;
    dq 0x001d4400fe0207f2 ; [control word]
    dq 0x36c07f888807131f ; PRMT R31, R19.reuse, 0x8880, RZ ;
    dq 0x36c07f899917131d ; PRMT R29, R19, 0x9991, RZ ;
    dq 0x5cb8000001f72a1f ; I2F.F32.S32 R31, R31 ;
    dq 0x001c4402fe000fe6 ; [control word]
    dq 0x5c68000001c70917 ; FMUL R23, R9, R28 ;
    dq 0x59800b8001270b12 ; FFMA R18, R11, R18, R23 ;
    dq 0x5cb8000001d72a17 ; I2F.F32.S32 R23, R29 ;
    dq 0x00057400fc4027f1 ; [control word]
    dq 0x59800b0001f70c1f ; FFMA R31, R12, R31, R22 ;
    dq 0x36c07f8aaa271316 ; PRMT R22, R19, 0xaaa2, RZ ;
    dq 0x5cb8000001672a1c ; I2F.F32.S32 R28, R22 ;
    dq 0x001f8802f6200ff0 ; [control word]
    dq 0x5980090001770d12 ; FFMA R18, R13, R23, R18 ;
    dq 0xeed5200000071016 ; LDG.E.64 R22, [R16] ;
    dq 0x36c07f8bbb371313 ; PRMT R19, R19, 0xbbb3, RZ ;
    dq 0x003f8404ffa00711 ; [control word]
    dq 0x5cb8000001372a13 ; I2F.F32.S32 R19, R19 ;
    dq 0x59800f8001c70e1c ; FFMA R28, R14, R28, R31 ;
    dq 0x5980090001370f12 ; FFMA R18, R15, R19, R18 ;
    dq 0x001f8800fc2007e5 ; [control word]
    dq 0x5c98078001a70013 ; MOV R19, R26 ;
    dq 0x5c58000001271c1c ; FADD R28, R28, R18 ;
    dq 0x5c98078001970012 ; MOV R18, R25 ;
    dq 0x001f8800fe6007b1 ; [control word]
    dq 0xeed2200000071212 ; LDG.E.U16 R18, [R18] ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x36c07f888807161d ; PRMT R29, R22, 0x8880, RZ ;
    dq 0x001fc040fe400711 ; [control word]
    dq 0x5cb8000001d72a1d ; I2F.F32.S32 R29, R29 ;
    dq 0x36c07f8aaa27161f ; PRMT R31, R22.reuse, 0xaaa2, RZ ;
    dq 0x36c07f899917161e ; PRMT R30, R22, 0x9991, RZ ;
    dq 0x001c5801fe00073d ; [control word]
    dq 0x5cb8000001f72a1f ; I2F.F32.S32 R31, R31 ;
    dq 0x5c68000001d70808 ; FMUL R8, R8, R29 ;
    dq 0x5cb8000001e72a1e ; I2F.F32.S32 R30, R30 ;
    dq 0x001f8420fe2017f0 ; [control word]
    dq 0x5980040001f70a0a ; FFMA R10, R10, R31, R8 ;
    dq 0x5ca8018001270612 ; F2F.F32.F16.RZ R18, R18 ;
    dq 0x5c98078000670008 ; MOV R8, R6 ;
    dq 0x0002c400fc400fe1 ; [control word]
    dq 0x5c68000001e7091d ; FMUL R29, R9, R30 ;
    dq 0x5c98078000570009 ; MOV R9, R5 ;
    dq 0xeed2200000070808 ; LDG.E.U16 R8, [R8] ;
    dq 0x001f8800e62007e2 ; [control word]
    dq 0x36c07f8888071713 ; PRMT R19, R23, 0x8880, RZ ;
    dq 0x5cb8000001372a13 ; I2F.F32.S32 R19, R19 ;
    dq 0x36c07f8bbb371616 ; PRMT R22, R22, 0xbbb3, RZ ;
    dq 0x005fc400fc200751 ; [control word]
    dq 0x5cb8000001672a16 ; I2F.F32.S32 R22, R22 ;
    dq 0x1c10000040071414 ; IADD32I R20.CC, R20, 0x400 ;
    dq 0x5980050001370c0c ; FFMA R12, R12, R19, R10 ;
    dq 0x009fc400e62007e2 ; [control word]
    dq 0x36c07f899917170a ; PRMT R10, R23, 0x9991, RZ ;
    dq 0x5cb8000000a72a0a ; I2F.F32.S32 R10, R10 ;
    dq 0x59800e8001670b0b ; FFMA R11, R11, R22, R29 ;
    dq 0x001d4400fe0007e2 ; [control word]
    dq 0x36c07f8aaa27171d ; PRMT R29, R23, 0xaaa2, RZ ;
    dq 0x5c1008000157ff15 ; IADD.X R21, RZ, R21 ;
    dq 0x5cb8000001d72a1d ; I2F.F32.S32 R29, R29 ;
    dq 0x003c5800fe0007e2 ; [control word]
    dq 0x36c07f8bbb371717 ; PRMT R23, R23, 0xbbb3, RZ ;
    dq 0x1c10000010071818 ; IADD32I R24.CC, R24, 0x100 ;
    dq 0x5cb8000001772a09 ; I2F.F32.S32 R9, R23 ;
    dq 0x005fc400fc2007e1 ; [control word]
    dq 0x5c10080001b7ff1b ; IADD.X R27, RZ, R27 ;
    dq 0x1c10000010071010 ; IADD32I R16.CC, R16, 0x100 ;
    dq 0x5980058000a70d16 ; FFMA R22, R13, R10, R11 ;
    dq 0x001f8404fc6007e1 ; [control word]
    dq 0x5b6a03800ff70407 ; ISETP.NE.U32.AND P0, PT, R4, RZ, PT ;
    dq 0x5980060001d70e0c ; FFMA R12, R14, R29, R12 ;
    dq 0x5c1008000117ff11 ; IADD.X R17, RZ, R17 ;
    dq 0x001f8401fca007e1 ; [control word]
    dq 0x1c10000001071919 ; IADD32I R25.CC, R25, 0x10 ;
    dq 0x59800b0000970f09 ; FFMA R9, R15, R9, R22 ;
    dq 0x5c10080001a7ff1a ; IADD.X R26, RZ, R26 ;
    dq 0x001f9400fc2007e1 ; [control word]
    dq 0x5c58000000970c09 ; FADD R9, R12, R9 ;
    dq 0x1c10000001070606 ; IADD32I R6.CC, R6, 0x10 ;
    dq 0x5980038001c71207 ; FFMA R7, R18, R28, R7 ;
    dq 0x003fc020e3a007e7 ; [control word]
    dq 0x5c1008000057ff05 ; IADD.X R5, RZ, R5 ;
    dq 0x5ca8018000870608 ; F2F.F32.F16.RZ R8, R8 ;
    dq 0x5980018000970803 ; FFMA R3, R8, R9, R3 ;
    dq 0x001c3400fe0007fd ; [control word]
    dq 0xe2400fffca80000f ; @P0 BRA 0x218 ;
    dq 0x5b6a03800ff70207 ; ISETP.NE.U32.AND P0, PT, R2, RZ, PT ;
    dq 0xef17007cf1070704 ; SHFL.BFLY PT, R4, R7, 0x10, 0x1f ;
    dq 0x001c4401fe80073d ; [control word]
    dq 0xef17007cf1070305 ; SHFL.BFLY PT, R5, R3, 0x10, 0x1f ;
    dq 0x5c58000000770404 ; FADD R4, R4, R7 ;
    dq 0xef17007cf0870406 ; SHFL.BFLY PT, R6, R4, 0x8, 0x1f ;
    dq 0x003fd000e7e017f4 ; [control word]
    dq 0x5c58000000370505 ; FADD R5, R5, R3 ;
    dq 0xef17007cf0870508 ; SHFL.BFLY PT, R8, R5, 0x8, 0x1f ;
    dq 0x5c58000000670406 ; FADD R6, R4, R6 ;
    dq 0x001cfc02fc800711 ; [control word]
    dq 0xef17007cf0470609 ; SHFL.BFLY PT, R9, R6, 0x4, 0x1f ;
    dq 0x5c58000000870508 ; FADD R8, R5, R8 ;
    dq 0xef17007cf047080a ; SHFL.BFLY PT, R10, R8, 0x4, 0x1f ;
    dq 0x005fd000e2200ff4 ; [control word]
    dq 0x5c58000000970609 ; FADD R9, R6, R9 ;
    dq 0xef17007cf0270907 ; SHFL.BFLY PT, R7, R9, 0x2, 0x1f ;
    dq 0x5c58000000a7080a ; FADD R10, R8, R10 ;
    dq 0x001c4401fe80073f ; [control word]
    dq 0xef17007cf0270a03 ; SHFL.BFLY PT, R3, R10, 0x2, 0x1f ;
    dq 0x5c58000000770907 ; FADD R7, R9, R7 ;
    dq 0xef17007cf0170704 ; SHFL.BFLY PT, R4, R7, 0x1, 0x1f ;
    dq 0x003fc0002be017e4 ; [control word]
    dq 0x5c58000000370a03 ; FADD R3, R10, R3 ;
    dq 0xef17007cf0170305 ; SHFL.BFLY PT, R5, R3, 0x1, 0x1f ;
    dq 0x5c5800000047070b ; FADD R11, R7, R4 ;
    dq 0x001fd802fec007fd ; [control word]
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x1e0bfb8aa3b70b02 ; FMUL32I R2, R11, -1.4426950216293334961 ;
    dq 0x396007c2a0070202 ; FMNMX R2, R2, -80, !PT ;
    dq 0x001fd800fda007f6 ; [control word]
    dq 0x386003c2a0070202 ; FMNMX R2, R2, 80, PT ;
    dq 0x37be03c2fc070207 ; FSETP.GEU.AND P0, PT, R2, -126, PT ;
    dq 0x3868003f00080202 ; @!P0 FMUL R2, R2, 0.5 ;
    dq 0x003f9800e3a007e2 ; [control word]
    dq 0x5c90008000270006 ; RRO.EX2 R6, R2 ;
    dq 0x5080000000270602 ; MUFU.EX2 R2, R6 ;
    dq 0x5c68000000280202 ; @!P0 FMUL R2, R2, R2 ;
    dq 0x001f8400e22007e2 ; [control word]
    dq 0x3858003f80070204 ; FADD R4, R2, 1 ;
    dq 0x5080000000470404 ; MUFU.RCP R4, R4 ;
    dq 0x3828000001e70007 ; SHR.U32 R7, R0, 0x1e ;
    dq 0x003f9400fc2027f1 ; [control word]
    dq 0x5c58000000570305 ; FADD R5, R3, R5 ;
    dq 0x4c18810005070002 ; ISCADD R2.CC, R0, c[0x0][0x140], 0x2 ;
    dq 0x5c68000000470b00 ; FMUL R0, R11, R4 ;
    dq 0x001fc400fc4007e1 ; [control word]
    dq 0x4c10080005170703 ; IADD.X R3, R7, c[0x0][0x144] ;
    dq 0x5c68000000070500 ; FMUL R0, R5, R0 ;
    dq 0xeedc200000070200 ; STG.E [R2], R0 ;
    dq 0x001f8000ffe007ff ; [control word]
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x710 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
