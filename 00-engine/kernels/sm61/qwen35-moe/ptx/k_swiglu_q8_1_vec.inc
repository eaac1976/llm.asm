; ============================================================================
; k_swiglu_q8_1_vec.inc - SM61 SASS for k_swiglu_q8_1_vec (15 regs, 0B smem, 704B)
; ============================================================================
align 256
k_swiglu_q8_1_vec_sm61:
    dq 0x001c7c00e22007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0xf0c8000002170000 ; S2R R0, SR_TID.X ;
    dq 0xf0c8000002570002 ; S2R R2, SR_CTAID.X ;
    dq 0x001fbc00fda00ff6 ; [control word]
    dq 0x5c18040000070202 ; ISCADD R2, R2, R0, 0x8 ;
    dq 0x4b6c038005670207 ; ISETP.GE.U32.AND P0, PT, R2, c[0x0][0x158], PT ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x081fd800ffa007e2 ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x4bd7810005870206 ; LEA R6.CC, R2.reuse, c[0x0][0x160], 0x2 ;
    dq 0x081fd800f62007e2 ; [control word]
    dq 0x1a177f8005970207 ; LEA.HI.X R7, R2, c[0x0][0x164], RZ, 0x2 ;
    dq 0xeed4200000070606 ; LDG.E R6, [R6] ;
    dq 0x4bd7810005470204 ; LEA R4.CC, R2.reuse, c[0x0][0x150], 0x2 ;
    dq 0x001f8400f62007e2 ; [control word]
    dq 0x1a177f8005570205 ; LEA.HI.X R5, R2, c[0x0][0x154], RZ, 0x2 ;
    dq 0xeed4200000070403 ; LDG.E R3, [R4] ;
    dq 0x382800000057020d ; SHR.U32 R13, R2, 0x5 ;
    dq 0x001fd800fe6007ed ; [control word]
    dq 0x3840300001f700ff ; LOP.AND.NZ P0, RZ, R0, 0x1f ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x1e0bfb8aa3b70608 ; FMUL32I R8, R6, -1.4426950216293334961 ;
    dq 0x003f8800e3a007e2 ; [control word]
    dq 0x5c9000800087000a ; RRO.EX2 R10, R8 ;
    dq 0x5080000000270a08 ; MUFU.EX2 R8, R10 ;
    dq 0x3858003f80070808 ; FADD R8, R8, 1 ;
    dq 0x041f9801fcc0071d ; [control word]
    dq 0x5080000000470808 ; MUFU.RCP R8, R8 ;
    dq 0x5c68000000870609 ; FMUL R9, R6, R8 ;
    dq 0x5c68000000970303 ; FMUL R3, R3, R9 ;
    dq 0x001c7c00fe8007f0 ; [control word]
    dq 0x5c5860000ff7030b ; FADD R11, |R3|, -RZ ;
    dq 0xef17007cf1070304 ; SHFL.BFLY PT, R4, R3, 0x10, 0x1f ;
    dq 0xef17007cf1070b06 ; SHFL.BFLY PT, R6, R11, 0x10, 0x1f ;
    dq 0x001f9000e2200fe4 ; [control word]
    dq 0x5c60478000670306 ; FMNMX R6, |R3|, R6, !PT ;
    dq 0xef17007cf0870605 ; SHFL.BFLY PT, R5, R6, 0x8, 0x1f ;
    dq 0x5c58000000470304 ; FADD R4, R3, R4 ;
    dq 0x001c4401fc80073f ; [control word]
    dq 0xef17007cf0870407 ; SHFL.BFLY PT, R7, R4, 0x8, 0x1f ;
    dq 0x5c60078000570605 ; FMNMX R5, R6, R5, !PT ;
    dq 0xef17007cf047050a ; SHFL.BFLY PT, R10, R5, 0x4, 0x1f ;
    dq 0x003f9000e7e017e4 ; [control word]
    dq 0x5c58000000770407 ; FADD R7, R4, R7 ;
    dq 0xef17007cf0470708 ; SHFL.BFLY PT, R8, R7, 0x4, 0x1f ;
    dq 0x5c60078000a7050a ; FMNMX R10, R5, R10, !PT ;
    dq 0x001ffc02fc800711 ; [control word]
    dq 0xef17007cf0270a09 ; SHFL.BFLY PT, R9, R10, 0x2, 0x1f ;
    dq 0x5c58000000870708 ; FADD R8, R7, R8 ;
    dq 0xef17007cf0270806 ; SHFL.BFLY PT, R6, R8, 0x2, 0x1f ;
    dq 0x003f8800e3e00fe4 ; [control word]
    dq 0x5c60078000970a09 ; FMNMX R9, R10, R9, !PT ;
    dq 0xef17007cf017090b ; SHFL.BFLY PT, R11, R9, 0x1, 0x1f ;
    dq 0x5c60078000b7090c ; FMNMX R12, R9, R11, !PT ;
    dq 0x001cf400fc800711 ; [control word]
    dq 0x5080000000470c05 ; MUFU.RCP R5, R12 ;
    dq 0x5c5800000067080b ; FADD R11, R8, R6 ;
    dq 0xef17007cf0170b0a ; SHFL.BFLY PT, R10, R11, 0x1, 0x1f ;
    dq 0x001f9400fe200ff6 ; [control word]
    dq 0x38680042fe070505 ; FMUL R5, R5, 127 ;
    dq 0x5ba406000ff7050e ; FCMP R14, R5, RZ, R12 ;
    dq 0x4bd7810005a70204 ; LEA R4.CC, R2, c[0x0][0x168], 0x2 ;
    dq 0x001f8800e22007e2 ; [control word]
    dq 0x5c68000000e7030e ; FMUL R14, R3, R14 ;
    dq 0x5cb0000000e71a0e ; F2I.S32.F32 R14, R14 ;
    dq 0x1a177f8005b70205 ; LEA.HI.X R5, R2, c[0x0][0x16c], RZ, 0x2 ;
    dq 0x005f9400fe2007f0 ; [control word]
    dq 0x4c10800005070206 ; IADD R6.CC, R2, c[0x0][0x140] ;
    dq 0xeedc200000070403 ; STG.E [R4], R3 ;
    dq 0x5c58000000a70b0a ; FADD R10, R11, R10 ;
    dq 0x003f8400fe2007f1 ; [control word]
    dq 0x4c1008000517ff07 ; IADD.X R7, RZ, c[0x0][0x144] ;
    dq 0x4bd7818005270d08 ; LEA R8.CC, R13, c[0x0][0x148], 0x3 ;
    dq 0x3821038007f70e00 ; IMNMX R0, R14, 0x7f, PT ;
    dq 0x001f8800fe6007e1 ; [control word]
    dq 0x3868003e00070a0b ; FMUL R11, R10, 0.125 ;
    dq 0x1e03c01020470c0a ; FMUL32I R10, R12, 0.0078740157186985015869 ;
    dq 0x1a1f7f8005370d09 ; LEA.HI.X R9, R13, c[0x0][0x14c], RZ, 0x3 ;
    dq 0x001fc800fc4007f1 ; [control word]
    dq 0xeedd20000008080a ; @!P0 STG.E.64 [R8], R10 ;
    dq 0x392107fff8170000 ; IMNMX R0, R0, -0x7f, !PT ;
    dq 0xeed9200000070600 ; STG.E.S8 [R6], R0 ;
    dq 0x001f8000ffe007ff ; [control word]
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x2b0 ;
    dq 0x50b0000000070f00 ; NOP;
