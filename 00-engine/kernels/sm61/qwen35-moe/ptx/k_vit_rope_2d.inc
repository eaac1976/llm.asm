; ============================================================================
; k_vit_rope_2d.inc - SM61 SASS for k_vit_rope_2d (16 regs, 0B smem, 1344B)
; ============================================================================
align 256
k_vit_rope_2d_sm61:
    dq 0x001c5800fe0007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x4c98078005470006 ; MOV R6, c[0x0][0x150] ;
    dq 0xf0c8000002170000 ; S2R R0, SR_TID.X ;
    dq 0x001f9800e62207f0 ; [control word]
    dq 0x4e007f8005670603 ; XMAD R3, R6.reuse, c[0x0] [0x158], RZ ;
    dq 0xf0c8000002570004 ; S2R R4, SR_CTAID.X ;
    dq 0x4f107f8005670605 ; XMAD.MRG R5, R6, c[0x0] [0x158].H1, RZ ;
    dq 0x005fd801fec007fd ; [control word]
    dq 0x5b30019800570603 ; XMAD.PSL.CBCC R3, R6.H1, R5.H1, R3 ;
    dq 0x3828000000570002 ; SHR.U32 R2, R0, 0x5 ;
    dq 0x5c18010000270402 ; ISCADD R2, R4, R2, 0x2 ;
    dq 0x001ff400fd0007ed ; [control word]
    dq 0x5b6c038000370207 ; ISETP.GE.U32.AND P0, PT, R2, R3, PT ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x003c7400e3a007f0 ; [control word]
    dq 0x0400000001f70000 ; LOP32I.AND R0, R0, 0x1f ;
    dq 0x4cb8010005670a03 ; I2F.F32.U32.RP R3, c[0x0] [0x158] ;
    dq 0x5080000000470303 ; MUFU.RCP R3, R3 ;
    dq 0x003f8400e3a00fe2 ; [control word]
    dq 0x1c00ffffffe70304 ; IADD32I R4, R3, 0xffffffe ;
    dq 0x5cb0118000470a04 ; F2I.FTZ.U32.F32.TRUNC R4, R4 ;
    dq 0x4e007f8005670405 ; XMAD R5, R4, c[0x0] [0x158], RZ ;
    dq 0x001f9800fcc007e6 ; [control word]
    dq 0x4f107f8005670406 ; XMAD.MRG R6, R4, c[0x0] [0x158].H1, RZ ;
    dq 0x5b30029800670405 ; XMAD.PSL.CBCC R5, R4.H1, R6.H1, R5 ;
    dq 0x5c1200000ff7050a ; IADD R10, -R5, RZ ;
    dq 0x001f9000fc2007e1 ; [control word]
    dq 0x5b007f8000a70405 ; XMAD R5, R4, R10, RZ ;
    dq 0x5b007f8800a70406 ; XMAD R6, R4, R10.H1, RZ ;
    dq 0x5b20020800a70407 ; XMAD R7, R4.H1, R10.H1, R4 ;
    dq 0x001fc000e3a007f0 ; [control word]
    dq 0x5b28028000a70405 ; XMAD.CHI R5, R4.H1, R10, R5 ;
    dq 0x4cb8010005770a04 ; I2F.F32.U32.RP R4, c[0x0] [0x15c] ;
    dq 0x5cc003a000670503 ; IADD3.RS R3, R5, R6, R7 ;
    dq 0x001f8400fc200f16 ; [control word]
    dq 0x5080000000470404 ; MUFU.RCP R4, R4 ;
    dq 0x5b007f8000270305 ; XMAD R5, R3, R2, RZ ;
    dq 0x5b007f8800270306 ; XMAD R6, R3, R2.H1, RZ ;
    dq 0x001f9800fec007e4 ; [control word]
    dq 0x5b207f8800270307 ; XMAD R7, R3.H1, R2.H1, RZ ;
    dq 0x5b28028000270305 ; XMAD.CHI R5, R3.H1, R2, R5 ;
    dq 0x5cc003a000670503 ; IADD3.RS R3, R5, R6, R7 ;
    dq 0x001f9800fc2007e6 ; [control word]
    dq 0x5c1200000ff70305 ; IADD R5, -R3, RZ ;
    dq 0x4e00010005670502 ; XMAD R2, R5, c[0x0] [0x158], R2 ;
    dq 0x4f107f8005670507 ; XMAD.MRG R7, R5, c[0x0] [0x158].H1, RZ ;
    dq 0x001c4c01fc4007e1 ; [control word]
    dq 0x5b30011800770502 ; XMAD.PSL.CBCC R2, R5.H1, R7.H1, R2 ;
    dq 0x1c00ffffffe70405 ; IADD32I R5, R4, 0xffffffe ;
    dq 0x5cb0118000570a05 ; F2I.FTZ.U32.F32.TRUNC R5, R5 ;
    dq 0x001fac01fc2007e1 ; [control word]
    dq 0x4b6c038005670207 ; ISETP.GE.U32.AND P0, PT, R2, c[0x0][0x158], PT ;
    dq 0x4e007f8005770506 ; XMAD R6, R5, c[0x0] [0x15c], RZ ;
    dq 0x4f107f8005770507 ; XMAD.MRG R7, R5, c[0x0] [0x15c].H1, RZ ;
    dq 0x001f8400fea007e1 ; [control word]
    dq 0x4c11000005600202 ; @P0 IADD R2, R2, -c[0x0][0x158] ;
    dq 0x5b30031800770506 ; XMAD.PSL.CBCC R6, R5.H1, R7.H1, R6 ;
    dq 0x4b6c03800567020f ; ISETP.GE.U32.AND P1, PT, R2, c[0x0][0x158], PT ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x1c00000000100303 ; @P0 IADD32I R3, R3, 0x1 ;
    dq 0x5c1200000ff7060b ; IADD R11, -R6, RZ ;
    dq 0x4c4707000567ff04 ; LOP.PASS_B R4, RZ, ~c[0x0][0x158] ;
    dq 0x001f8400fca007e4 ; [control word]
    dq 0x4c9807800567000d ; MOV R13, c[0x0][0x158] ;
    dq 0x5b007f8000b70506 ; XMAD R6, R5, R11, RZ ;
    dq 0x1c00000000110303 ; @P1 IADD32I R3, R3, 0x1 ;
    dq 0x001fcc00fc2007e1 ; [control word]
    dq 0x5b007f8800b70507 ; XMAD R7, R5, R11.H1, RZ ;
    dq 0x5b20028800b70508 ; XMAD R8, R5.H1, R11.H1, R5 ;
    dq 0x5b28030000b70506 ; XMAD.CHI R6, R5.H1, R11, R6 ;
    dq 0x001ff400fe6007f3 ; [control word]
    dq 0x5b44068000370403 ; ICMP.EQ.U32 R3, R4, R3, R13 ;
    dq 0x5cc0042000770606 ; IADD3.RS R6, R6, R7, R8 ;
    dq 0x3828000000270305 ; SHR.U32 R5, R3, 0x2 ;
    dq 0x001f9000fc2007e1 ; [control word]
    dq 0x5b007f8000570607 ; XMAD R7, R6, R5, RZ ;
    dq 0x5b007f8800570608 ; XMAD R8, R6, R5.H1, RZ ;
    dq 0x5b207f8800570609 ; XMAD R9, R6.H1, R5.H1, RZ ;
    dq 0x001f9800fcc007f6 ; [control word]
    dq 0x5b28038000570606 ; XMAD.CHI R6, R6.H1, R5, R7 ;
    dq 0x5cc004a000870606 ; IADD3.RS R6, R6, R8, R9 ;
    dq 0x5c1200000ff70607 ; IADD R7, -R6, RZ ;
    dq 0x001f8400fcc007e1 ; [control word]
    dq 0x4e00028005770705 ; XMAD R5, R7, c[0x0] [0x15c], R5 ;
    dq 0x4f107f8005770708 ; XMAD.MRG R8, R7, c[0x0] [0x15c].H1, RZ ;
    dq 0x5b30029800870705 ; XMAD.PSL.CBCC R5, R7.H1, R8.H1, R5 ;
    dq 0x001f9800fc2007f5 ; [control word]
    dq 0x4c9807800557000f ; MOV R15, c[0x0][0x154] ;
    dq 0x4b6c038005770507 ; ISETP.GE.U32.AND P0, PT, R5, c[0x0][0x15c], PT ;
    dq 0x36007f8000370f08 ; XMAD R8, R15, 0x3, RZ ;
    dq 0x001f8400fca007e1 ; [control word]
    dq 0x3620041000370f08 ; XMAD.PSL R8, R15.H1, 0x3, R8 ;
    dq 0x4c11000005610202 ; @P1 IADD R2, R2, -c[0x0][0x158] ;
    dq 0x4c11000005700505 ; @P0 IADD R5, R5, -c[0x0][0x15c] ;
    dq 0x001fc400fe8007e1 ; [control word]
    dq 0x5b007f8000870309 ; XMAD R9, R3, R8, RZ ;
    dq 0x5b007fa800870308 ; XMAD.MRG R8, R3, R8.H1, RZ ;
    dq 0x4b6c03800577050f ; ISETP.GE.U32.AND P1, PT, R5, c[0x0][0x15c], PT ;
    dq 0x001f8400fc2007e1 ; [control word]
    dq 0x5b44068000270402 ; ICMP.EQ.U32 R2, R4, R2, R13 ;
    dq 0x5b30049800870304 ; XMAD.PSL.CBCC R4, R3.H1, R8.H1, R9 ;
    dq 0x1c00000000100606 ; @P0 IADD32I R6, R6, 0x1 ;
    dq 0x001f9000fc2007f4 ; [control word]
    dq 0x4c9807800577000b ; MOV R11, c[0x0][0x15c] ;
    dq 0x5c18030000470202 ; ISCADD R2, R2, R4, 0x6 ;
    dq 0x4c4707000577ff04 ; LOP.PASS_B R4, RZ, ~c[0x0][0x15c] ;
    dq 0x001fc400fc2007e1 ; [control word]
    dq 0x1c00000000110606 ; @P1 IADD32I R6, R6, 0x1 ;
    dq 0x4c11000005710505 ; @P1 IADD R5, R5, -c[0x0][0x15c] ;
    dq 0x0400000000370303 ; LOP32I.AND R3, R3, 0x3 ;
    dq 0x001f8540fe2007f3 ; [control word]
    dq 0x366c038001070007 ; ISETP.GE.U32.AND P0, PT, R0, 0x10, PT ;
    dq 0x5b44058000670406 ; ICMP.EQ.U32 R6, R4.reuse, R6, R11.reuse ;
    dq 0x5b44058000570404 ; ICMP.EQ.U32 R4, R4, R5, R11 ;
    dq 0x001f8400fc2007f1 ; [control word]
    dq 0x5c10000000270005 ; IADD R5, R0, R2 ;
    dq 0x3828000000170307 ; SHR.U32 R7, R3, 0x1 ;
    dq 0x0400000000170303 ; LOP32I.AND R3, R3, 0x1 ;
    dq 0x001fc440fe2007f3 ; [control word]
    dq 0x0400000000f70000 ; LOP32I.AND R0, R0, 0xf ;
    dq 0x4bd7810005070502 ; LEA R2.CC, R5.reuse, c[0x0][0x140], 0x2 ;
    dq 0x5c18008000770606 ; ISCADD R6, R6, R7, 0x1 ;
    dq 0x081fc000fe4007f4 ; [control word]
    dq 0x5c18008000300406 ; @P0 ISCADD R6, R4, R3, 0x1 ;
    dq 0x1a177f8005170503 ; LEA.HI.X R3, R5, c[0x0][0x144], RZ, 0x2 ;
    dq 0x3828000001e70f07 ; SHR.U32 R7, R15.reuse, 0x1e ;
    dq 0x001f9400fc2007f1 ; [control word]
    dq 0xeed4200008070208 ; LDG.E R8, [R2+0x80] ;
    dq 0x5c18810000270f04 ; ISCADD R4.CC, R15, R2, 0x2 ;
    dq 0x5c18020000070600 ; ISCADD R0, R6, R0, 0x4 ;
    dq 0x001fd840fe0007f2 ; [control word]
    dq 0x5c10080000370705 ; IADD.X R5, R7, R3 ;
    dq 0x4bd7818005270006 ; LEA R6.CC, R0.reuse, c[0x0][0x148], 0x3 ;
    dq 0xeed4200000070409 ; LDG.E R9, [R4] ;
    dq 0x001ec400fe4007f0 ; [control word]
    dq 0x1a1f7f8005370007 ; LEA.HI.X R7, R0, c[0x0][0x14c], RZ, 0x3 ;
    dq 0xeed4200000070200 ; LDG.E R0, [R2] ;
    dq 0xeed5200000070606 ; LDG.E.64 R6, [R6] ;
    dq 0x001f8400fe6007b4 ; [control word]
    dq 0xeed420000807040c ; LDG.E R12, [R4+0x80] ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x5c6800000007060a ; FMUL R10, R6, R0 ;
    dq 0x001f8c00fc2007e1 ; [control word]
    dq 0x5c6800000007070b ; FMUL R11, R7, R0 ;
    dq 0x5c6800000097060d ; FMUL R13, R6, R9 ;
    dq 0x5c68000000970709 ; FMUL R9, R7, R9 ;
    dq 0x001fc840fe0007e2 ; [control word]
    dq 0x5981050000870700 ; FFMA R0, R7, -R8, R10 ;
    dq 0x598005800087060b ; FFMA R11, R6.reuse, R8, R11 ;
    dq 0xeedc200000070200 ; STG.E [R2], R0 ;
    dq 0x001fc000fe4507f0 ; [control word]
    dq 0x5981068000c7070d ; FFMA R13, R7, -R12.reuse, R13 ;
    dq 0xeedc20000807020b ; STG.E [R2+0x80], R11 ;
    dq 0x5980048000c70609 ; FFMA R9, R6, R12, R9 ;
    dq 0x001ffc00fe2007f2 ; [control word]
    dq 0xeedc20000007040d ; STG.E [R4], R13 ;
    dq 0xeedc200008070409 ; STG.E [R4+0x80], R9 ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0x001f8000fc0007ff ; [control word]
    dq 0xe2400fffff07000f ; BRA 0x500 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
