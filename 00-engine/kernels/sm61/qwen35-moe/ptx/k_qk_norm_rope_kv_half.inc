; ============================================================================
; k_qk_norm_rope_kv_half.inc - SM61 SASS for k_qk_norm_rope_kv_half (19 regs, 1024B smem, 2368B)
; ============================================================================
align 256
k_qk_norm_rope_kv_half_sm61:
    dq 0x001c4400fe0007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x4c98078006270002 ; MOV R2, c[0x0][0x188] ;
    dq 0xf0c8000002570009 ; S2R R9, SR_CTAID.X ;
    dq 0x001fc000e64007f0 ; [control word]
    dq 0x4c98078006370003 ; MOV R3, c[0x0][0x18c] ;
    dq 0xf0c8000002170000 ; S2R R0, SR_TID.X ;
    dq 0x4c98078006570008 ; MOV R8, c[0x0][0x194] ;
    dq 0x001dd400fe0002b1 ; [control word]
    dq 0xeed4200000470205 ; LDG.E R5, [R2+0x4] ;
    dq 0x4c98078006670006 ; MOV R6, c[0x0][0x198] ;
    dq 0xf0c800000267000a ; S2R R10, SR_CTAID.Y ;
    dq 0x001fc400fc2207f1 ; [control word]
    dq 0x4c10000006470804 ; IADD R4, R8.reuse, c[0x0][0x190] ;
    dq 0x4e007f8006670807 ; XMAD R7, R8, c[0x0] [0x198], RZ ;
    dq 0x366a038010070607 ; ISETP.NE.U32.AND P0, PT, R6, 0x100, PT ;
    dq 0x003fb400fe2207f6 ; [control word]
    dq 0x4f107f8006670806 ; XMAD.MRG R6, R8.reuse, c[0x0] [0x198].H1, RZ ;
    dq 0x5b30039800670807 ; XMAD.PSL.CBCC R7, R8.H1, R6.H1, R7 ;
    dq 0x5b6c03800047090f ; ISETP.GE.U32.AND P1, PT, R9, R4, PT ;
    dq 0x001fc00efda007fd ; [control word]
    dq 0xe24000007281000f ; @P1 BRA 0x7d8 ;
    dq 0x4b6c03800647090f ; ISETP.GE.U32.AND P1, PT, R9, c[0x0][0x190], PT ;
    dq 0x3828000000570004 ; SHR.U32 R4, R0, 0x5 ;
    dq 0x001fc420fe2007fd ; [control word]
    dq 0xe24000000c81000f ; @P1 BRA 0x198 ;
    dq 0x4c98078006470005 ; MOV R5, c[0x0][0x190] ;
    dq 0x4c98078005c7000e ; MOV R14, c[0x0][0x170] ;
    dq 0x081fd840fe2007f4 ; [control word]
    dq 0x4c98078005d7000b ; MOV R11, c[0x0][0x174] ;
    dq 0x4e007f8006670503 ; XMAD R3, R5.reuse, c[0x0] [0x198], RZ ;
    dq 0x4f107f8006670502 ; XMAD.MRG R2, R5.reuse, c[0x0] [0x198].H1, RZ ;
    dq 0x081fd8c0fe2007e6 ; [control word]
    dq 0x5b30019800270503 ; XMAD.PSL.CBCC R3, R5.H1, R2.H1, R3 ;
    dq 0x5b007f8000370a05 ; XMAD R5, R10.reuse, R3.reuse, RZ ;
    dq 0x5b007fa800370a03 ; XMAD.MRG R3, R10.reuse, R3.H1, RZ ;
    dq 0x081fd840fea007f1 ; [control word]
    dq 0x5b30029800370a02 ; XMAD.PSL.CBCC R2, R10.H1, R3.H1, R5 ;
    dq 0x4f107f8006670903 ; XMAD.MRG R3, R9.reuse, c[0x0] [0x198].H1, RZ ;
    dq 0x4e00010006670902 ; XMAD R2, R9.reuse, c[0x0] [0x198], R2 ;
    dq 0x081fd440fe2007e6 ; [control word]
    dq 0x5b30011800370903 ; XMAD.PSL.CBCC R3, R9.H1, R3.H1, R2 ;
    dq 0x4bd7810005670309 ; LEA R9.CC, R3.reuse, c[0x0][0x158], 0x2 ;
    dq 0x5c10000000370305 ; IADD R5, R3.reuse, R3 ;
    dq 0x001fd800fe2207f1 ; [control word]
    dq 0x1a177f8005770302 ; LEA.HI.X R2, R3.reuse, c[0x0][0x15c], RZ, 0x2 ;
    dq 0x4c18818005070306 ; ISCADD R6.CC, R3, c[0x0][0x140], 0x3 ;
    dq 0x3828000001e70505 ; SHR.U32 R5, R5, 0x1e ;
    dq 0x181fc400fec007f0 ; [control word]
    dq 0x4c10080005170503 ; IADD.X R3, R5, c[0x0][0x144] ;
    dq 0xe24000000c87000f ; BRA 0x260 ;
    dq 0x5b007f8000770a03 ; XMAD R3, R10.reuse, R7.reuse, RZ ;
    dq 0x001fc420fe2007f1 ; [control word]
    dq 0x5b007fa800770a08 ; XMAD.MRG R8, R10, R7.H1, RZ ;
    dq 0x5c10000000a70505 ; IADD R5, R5, R10 ;
    dq 0x4c11000006470902 ; IADD R2, R9, -c[0x0][0x190] ;
    dq 0x001fc400fc4007f1 ; [control word]
    dq 0x4c98078005e7000e ; MOV R14, c[0x0][0x178] ;
    dq 0x4c98078005f7000b ; MOV R11, c[0x0][0x17c] ;
    dq 0x5b30019800870a03 ; XMAD.PSL.CBCC R3, R10.H1, R8.H1, R3 ;
    dq 0x081fcc40fe2607f1 ; [control word]
    dq 0x5b007f8000770506 ; XMAD R6, R5.reuse, R7.reuse, RZ ;
    dq 0x5b007fa800770507 ; XMAD.MRG R7, R5.reuse, R7.H1, RZ ;
    dq 0x4f107f8006670208 ; XMAD.MRG R8, R2.reuse, c[0x0] [0x198].H1, RZ ;
    dq 0x181fc800fc8007f2 ; [control word]
    dq 0x4e00018006670203 ; XMAD R3, R2, c[0x0] [0x198], R3 ;
    dq 0x5b30031800770505 ; XMAD.PSL.CBCC R5, R5.H1, R7.H1, R6 ;
    dq 0x5b30019800870203 ; XMAD.PSL.CBCC R3, R2.H1.reuse, R8.H1.reuse, R3 ;
    dq 0x001fd040fe4207f4 ; [control word]
    dq 0x4e00028006670205 ; XMAD R5, R2.reuse, c[0x0] [0x198], R5 ;
    dq 0x4bd7810005270306 ; LEA R6.CC, R3.reuse, c[0x0][0x148], 0x2 ;
    dq 0x5b30029800870202 ; XMAD.PSL.CBCC R2, R2.H1, R8.H1, R5 ;
    dq 0x001fd800fcc007f2 ; [control word]
    dq 0x1a177f8005370303 ; LEA.HI.X R3, R3, c[0x0][0x14c], RZ, 0x2 ;
    dq 0x4bd7808005870209 ; LEA R9.CC, R2, c[0x0][0x160], 0x1 ;
    dq 0x1a0f7f8005970202 ; LEA.HI.X R2, R2, c[0x0][0x164], RZ, 0x1 ;
    dq 0x001f8800fec207f0 ; [control word]
    dq 0x5bd7810000670006 ; LEA R6.CC, R0.reuse, R6, 0x2 ;
    dq 0xe290000038800000 ; SSY 0x600 ;
    dq 0x5bdf7fc020370007 ; LEA.HI.X R7, R0, R3, RZ, 0x2 ;
    dq 0x001ec400fe0007b1 ; [control word]
    dq 0xeed4200000070608 ; LDG.E R8, [R6] ;
    dq 0x5c9807800ff70003 ; MOV R3, RZ ;
    dq 0xeed4200020080603 ; @!P0 LDG.E R3, [R6+0x200] ;
    dq 0x001f8800fea007e1 ; [control word]
    dq 0x5bd7810000e7000e ; LEA R14.CC, R0, R14, 0x2 ;
    dq 0x5c9807800ff7000c ; MOV R12, RZ ;
    dq 0x5bdf7fc020b7000f ; LEA.HI.X R15, R0, R11, RZ, 0x2 ;
    dq 0x001fc400162007b1 ; [control word]
    dq 0xeed4200000070e0b ; LDG.E R11, [R14] ;
    dq 0xeed4200020080e0c ; @!P0 LDG.E R12, [R14+0x200] ;
    dq 0x3842300001f700ff ; LOP.AND.NZ P2, RZ, R0, 0x1f ;
    dq 0x001f9800fe600fe1 ; [control word]
    dq 0x384800000027040e ; SHL R14, R4, 0x2 ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x5c68000000870805 ; FMUL R5, R8, R8 ;
    dq 0x003f9000e3e007e4 ; [control word]
    dq 0x5980028000380305 ; @!P0 FFMA R5, R3, R3, R5 ;
    dq 0xef17007cf1070510 ; SHFL.BFLY PT, R16, R5, 0x10, 0x1f ;
    dq 0x5c58000001070510 ; FADD R16, R5, R16 ;
    dq 0x001c7c01fc80071f ; [control word]
    dq 0xef17007cf087100d ; SHFL.BFLY PT, R13, R16, 0x8, 0x1f ;
    dq 0x5c58000000d7100d ; FADD R13, R16, R13 ;
    dq 0xef17007cf0470d06 ; SHFL.BFLY PT, R6, R13, 0x4, 0x1f ;
    dq 0x003f9000e3e00fe4 ; [control word]
    dq 0x5c58000000670d11 ; FADD R17, R13, R6 ;
    dq 0xef17007cf0271106 ; SHFL.BFLY PT, R6, R17, 0x2, 0x1f ;
    dq 0x5c58000000671112 ; FADD R18, R17, R6 ;
    dq 0x001fc401fc80071f ; [control word]
    dq 0xef17007cf0171207 ; SHFL.BFLY PT, R7, R18, 0x1, 0x1f ;
    dq 0x5c5800000077120f ; FADD R15, R18, R7 ;
    dq 0xef5c0000000a0e0f ; @!P2 STS [R14], R15 ;
    dq 0x001c4400fea007ff ; [control word]
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0xef4e10000007ff04 ; LDS.U.128 R4, [RZ] ;
    dq 0x001f8401fcc007ff ; [control word]
    dq 0x4c9807800677000d ; MOV R13, c[0x0][0x19c] ;
    dq 0x5c58000000570404 ; FADD R4, R4, R5 ;
    dq 0x5c58000000670404 ; FADD R4, R4, R6 ;
    dq 0x001f8800fcc007e5 ; [control word]
    dq 0x4c98078006970005 ; MOV R5, c[0x0][0x1a4] ;
    dq 0x5c58000000770404 ; FADD R4, R4, R7 ;
    dq 0x5180028006870404 ; FFMA R4, R4, R5, c[0x0][0x1a0] ;
    dq 0x001f9800fc200711 ; [control word]
    dq 0x5080000000570405 ; MUFU.RSQ R5, R4 ;
    dq 0x3828000000170d0d ; SHR.U32 R13, R13, 0x1 ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001f8400fea007ff ; [control word]
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x5b6c038000d70017 ; ISETP.GE.U32.AND P2, PT, R0, R13, PT ;
    dq 0x001f9400fe200fe1 ; [control word]
    dq 0x5c68000000570808 ; FMUL R8, R8, R5 ;
    dq 0x5c68000000380503 ; @!P0 FMUL R3, R5, R3 ;
    dq 0x3848000000270005 ; SHL R5, R0, 0x2 ;
    dq 0x001fd000fe0107e4 ; [control word]
    dq 0x5c68000000870b0b ; FMUL R11, R11, R8 ;
    dq 0x5c68000000c80303 ; @!P0 FMUL R3, R3, R12 ;
    dq 0xef5c00000007050b ; STS [R5], R11 ;
    dq 0x001fb000fde007f1 ; [control word]
    dq 0xef5c000020080503 ; @!P0 STS [R5+0x200], R3 ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001ff400fea007ff ; [control word]
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0xf0f800000002000f ; @P2 SYNC ;
    dq 0x001fd800fcc007e1 ; [control word]
    dq 0x4e00000006770a04 ; XMAD R4, R10, c[0x0] [0x19c], R0 ;
    dq 0x4f107f8006770a05 ; XMAD.MRG R5, R10, c[0x0] [0x19c].H1, RZ ;
    dq 0x5b30021800570a0a ; XMAD.PSL.CBCC R10, R10.H1, R5.H1, R4 ;
    dq 0x081fc000fe4207f6 ; [control word]
    dq 0x4bd7810006070a04 ; LEA R4.CC, R10.reuse, c[0x0][0x180], 0x2 ;
    dq 0x1a177f8006170a05 ; LEA.HI.X R5, R10, c[0x0][0x184], RZ, 0x2 ;
    dq 0x5bd7810000470d06 ; LEA R6.CC, R13.reuse, R4, 0x2 ;
    dq 0x001ec400fc4007b6 ; [control word]
    dq 0xeed4200000070404 ; LDG.E R4, [R4] ;
    dq 0x5bdf7fc020570d07 ; LEA.HI.X R7, R13, R5, RZ, 0x2 ;
    dq 0xeed420000007060c ; LDG.E R12, [R6] ;
    dq 0x001c4800fc8007f6 ; [control word]
    dq 0x5c10000000070d08 ; IADD R8, R13, R0 ;
    dq 0x384800000027080a ; SHL R10, R8, 0x2 ;
    dq 0xef4c100000070a0a ; LDS.U.32 R10, [R10] ;
    dq 0x001f8400fca10fe1 ; [control word]
    dq 0x5c68000000470a0e ; FMUL R14, R10, R4 ;
    dq 0x5c68000000c70a0d ; FMUL R13, R10, R12 ;
    dq 0x5980070000c70b0c ; FFMA R12, R11, R12, R14 ;
    dq 0x181fd800ffa007f0 ; [control word]
    dq 0x5982068000470b0d ; FFMA R13, R11, R4, -R13 ;
    dq 0xe24000000481000f ; @P1 BRA 0x5a0 ;
    dq 0x5bd7810000970004 ; LEA R4.CC, R0.reuse, R9.reuse, 0x2 ;
    dq 0x0003d840fe0407f2 ; [control word]
    dq 0x5bdf7fc020270005 ; LEA.HI.X R5, R0, R2.reuse, RZ, 0x2 ;
    dq 0x5bd7810000970806 ; LEA R6.CC, R8.reuse, R9, 0x2 ;
    dq 0xeedc20000007040d ; STG.E [R4], R13 ;
    dq 0x001fd4001e2007e2 ; [control word]
    dq 0x5bdf7fc020270807 ; LEA.HI.X R7, R8, R2, RZ, 0x2 ;
    dq 0xeedc20000007060c ; STG.E [R6], R12 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x101fc000e2c607f0 ; [control word]
    dq 0x5bd7808000970004 ; LEA R4.CC, R0.reuse, R9.reuse, 0x1 ;
    dq 0x5ca8000000d7090d ; F2F.F16.F32 R13, R13 ;
    dq 0x5bdf7fc010270005 ; LEA.HI.X R5, R0, R2.reuse, RZ, 0x1 ;
    dq 0x0023d840fe000732 ; [control word]
    dq 0x5ca8000000c7090c ; F2F.F16.F32 R12, R12 ;
    dq 0x5bd7808000970806 ; LEA R6.CC, R8.reuse, R9, 0x1 ;
    dq 0xeeda20000007040d ; STG.E.U16 [R4], R13 ;
    dq 0x001fd4021e2007e2 ; [control word]
    dq 0x5bdf7fc010270807 ; LEA.HI.X R7, R8, R2, RZ, 0x1 ;
    dq 0xeeda20000007060c ; STG.E.U16 [R6], R12 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x001fc000fea20ff1 ; [control word]
    dq 0x1c00000008070004 ; IADD32I R4, R0.reuse, 0x80 ;
    dq 0x4b6c038006770017 ; ISETP.GE.U32.AND P2, PT, R0, c[0x0][0x19c], PT ;
    dq 0x4b6c03800677041f ; ISETP.GE.U32.AND P3, PT, R4, c[0x0][0x19c], PT ;
    dq 0x001f8840fec007ed ; [control word]
    dq 0xe24000000b01000f ; @P1 BRA 0x6e0 ;
    dq 0x5bd7810000970004 ; LEA R4.CC, R0.reuse, R9, 0x2 ;
    dq 0x5bdf7fc020270005 ; LEA.HI.X R5, R0, R2, RZ, 0x2 ;
    dq 0x001f9400fde000f1 ; [control word]
    dq 0xeedc20000002040b ; @P2 STG.E [R4], R11 ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001fbc00fde007f5 ; [control word]
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001ff400fda007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe3000000000b000f ; @!P3 EXIT ;
    dq 0x001fbc00fde007f1 ; [control word]
    dq 0xeedc200020070403 ; STG.E [R4+0x200], R3 ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001ffc00fc6007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0x001fc400e2c207f0 ; [control word]
    dq 0x5bd7808000970004 ; LEA R4.CC, R0.reuse, R9, 0x1 ;
    dq 0x5ca8000000b7090b ; F2F.F16.F32 R11, R11 ;
    dq 0x5bdf7fc010270005 ; LEA.HI.X R5, R0, R2, RZ, 0x1 ;
    dq 0x001fbc001e200fe2 ; [control word]
    dq 0x5ca0010000d70b0d ; SEL R13, R11, R13, P2 ;
    dq 0xeeda20000002040d ; @P2 STG.E.U16 [R4], R13 ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001f8c00fde007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001fbc00e7a007fd ; [control word]
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x5ca8000000370903 ; F2F.F16.F32 R3, R3 ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001f9c00fde007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001fc400ffa017f0 ; [control word]
    dq 0x5ca0018000c70302 ; SEL R2, R3, R12, P3 ;
    dq 0xe3000000000b000f ; @!P3 EXIT ;
    dq 0xeeda200010070402 ; STG.E.U16 [R4+0x100], R2 ;
    dq 0x001fbc00fde007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x19dfc400ffe007e3 ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0x5b007f8000770a03 ; XMAD R3, R10.reuse, R7.reuse, RZ ;
    dq 0x001fc400fea207f1 ; [control word]
    dq 0x5b007fa800770a08 ; XMAD.MRG R8, R10.reuse, R7.H1, RZ ;
    dq 0x5c12000000970404 ; IADD R4, -R4, R9 ;
    dq 0x5b30019800870a02 ; XMAD.PSL.CBCC R2, R10.H1, R8.H1, R3 ;
    dq 0x001fd800fcc207f5 ; [control word]
    dq 0x4f107f8006670409 ; XMAD.MRG R9, R4.reuse, c[0x0] [0x198].H1, RZ ;
    dq 0x4e00010006670402 ; XMAD R2, R4, c[0x0] [0x198], R2 ;
    dq 0x5b30011800970402 ; XMAD.PSL.CBCC R2, R4.H1, R9.H1, R2 ;
    dq 0x001fc840fec007f6 ; [control word]
    dq 0x5c10000000070203 ; IADD R3, R2, R0 ;
    dq 0x4bd7810005470302 ; LEA R2.CC, R3.reuse, c[0x0][0x150], 0x2 ;
    dq 0x1a177f8005570303 ; LEA.HI.X R3, R3, c[0x0][0x154], RZ, 0x2 ;
    dq 0x001f9800fe6007b5 ; [control word]
    dq 0xeed4200000070206 ; LDG.E R6, [R2] ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x5c10000000a70505 ; IADD R5, R5, R10 ;
    dq 0x001fd840fec607f1 ; [control word]
    dq 0x5b007f8000770508 ; XMAD R8, R5.reuse, R7.reuse, RZ ;
    dq 0x5b007fa800770507 ; XMAD.MRG R7, R5.reuse, R7.H1, RZ ;
    dq 0x5b30041800770507 ; XMAD.PSL.CBCC R7, R5.H1, R7.H1, R8 ;
    dq 0x001f9800fec207f6 ; [control word]
    dq 0x4e00038006670407 ; XMAD R7, R4.reuse, c[0x0] [0x198], R7 ;
    dq 0x5b30039800970405 ; XMAD.PSL.CBCC R5, R4.H1, R9.H1, R7 ;
    dq 0x5c10000000070505 ; IADD R5, R5, R0 ;
    dq 0x041c7400fee207f6 ; [control word]
    dq 0x4bd7808005a70504 ; LEA R4.CC, R5.reuse, c[0x0][0x168], 0x1 ;
    dq 0x1a0f7f8005b70505 ; LEA.HI.X R5, R5, c[0x0][0x16c], RZ, 0x1 ;
    dq 0x5ca8000000670906 ; F2F.F16.F32 R6, R6 ;
    dq 0x001ec800ffa008f1 ; [control word]
    dq 0xeeda200000070406 ; STG.E.U16 [R4], R6 ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0xeed4200020070202 ; LDG.E R2, [R2+0x200] ;
    dq 0x001fbc01fe210f1d ; [control word]
    dq 0x5ca8000000270906 ; F2F.F16.F32 R6, R2 ;
    dq 0xeeda200010070406 ; STG.E.U16 [R4+0x100], R6 ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001ffc00fd4007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0x001f8000fc0007ff ; [control word]
    dq 0xe2400fffff07000f ; BRA 0x920 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
