; ============================================================================
; k_rmsnorm_swiglu_heads.inc - SM61 SASS for k_rmsnorm_swiglu_heads (16 regs, 16B smem, 640B)
; ============================================================================
align 256
k_rmsnorm_swiglu_heads_sm61:
    dq 0x001c4400e22007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0xf0c800000217000f ; S2R R15, SR_TID.X ;
    dq 0xf0c8000002570000 ; S2R R0, SR_CTAID.X ;
    dq 0x005f9401fc20073f ; [control word]
    dq 0xf0c8000002670002 ; S2R R2, SR_CTAID.Y ;
    dq 0x5c18038000f70000 ; ISCADD R0, R0, R15, 0x7 ;
    dq 0x4f107f8005870203 ; XMAD.MRG R3, R2, c[0x0] [0x160].H1, RZ ;
    dq 0x081fd800fec007e6 ; [control word]
    dq 0x4e00000005870200 ; XMAD R0, R2, c[0x0] [0x160], R0 ;
    dq 0x5b30001800370200 ; XMAD.PSL.CBCC R0, R2.H1, R3.H1, R0 ;
    dq 0x4bd7810005070004 ; LEA R4.CC, R0.reuse, c[0x0][0x140], 0x2 ;
    dq 0x081fd800f62007e2 ; [control word]
    dq 0x1a177f8005170005 ; LEA.HI.X R5, R0, c[0x0][0x144], RZ, 0x2 ;
    dq 0xeed4200000070402 ; LDG.E R2, [R4] ;
    dq 0x4bd7810005470006 ; LEA R6.CC, R0.reuse, c[0x0][0x150], 0x2 ;
    dq 0x081fd800f62007e2 ; [control word]
    dq 0x1a177f8005570007 ; LEA.HI.X R7, R0, c[0x0][0x154], RZ, 0x2 ;
    dq 0xeed4200000070603 ; LDG.E R3, [R6] ;
    dq 0x4bd7810005270f08 ; LEA R8.CC, R15.reuse, c[0x0][0x148], 0x2 ;
    dq 0x001fb400162007e2 ; [control word]
    dq 0x1a177f8005370f09 ; LEA.HI.X R9, R15, c[0x0][0x14c], RZ, 0x2 ;
    dq 0xeed4200000070808 ; LDG.E R8, [R8] ;
    dq 0x3840300001f70fff ; LOP.AND.NZ P0, RZ, R15, 0x1f ;
    dq 0x001cfc00fc8007f3 ; [control word]
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x5c6800000027020a ; FMUL R10, R2, R2 ;
    dq 0xef17007cf1070a0b ; SHFL.BFLY PT, R11, R10, 0x10, 0x1f ;
    dq 0x005f9000e7e017e4 ; [control word]
    dq 0x5c58000000b70a0b ; FADD R11, R10, R11 ;
    dq 0xef17007cf0870b0c ; SHFL.BFLY PT, R12, R11, 0x8, 0x1f ;
    dq 0x5c58000000c70b0c ; FADD R12, R11, R12 ;
    dq 0x001cfc02fc80073f ; [control word]
    dq 0xef17007cf0470c05 ; SHFL.BFLY PT, R5, R12, 0x4, 0x1f ;
    dq 0x5c58000000570c0d ; FADD R13, R12, R5 ;
    dq 0xef17007cf0270d04 ; SHFL.BFLY PT, R4, R13, 0x2, 0x1f ;
    dq 0x001fd800e22017e4 ; [control word]
    dq 0x5c58000000470d0e ; FADD R14, R13, R4 ;
    dq 0xef17007cf0170e05 ; SHFL.BFLY PT, R5, R14, 0x1, 0x1f ;
    dq 0x3828000000570f04 ; SHR.U32 R4, R15, 0x5 ;
    dq 0x001fc401fc8007ff ; [control word]
    dq 0x384800000027040a ; SHL R10, R4, 0x2 ;
    dq 0x5c58000000570e09 ; FADD R9, R14, R5 ;
    dq 0xef5c000000080a09 ; @!P0 STS [R10], R9 ;
    dq 0x001c7c00fea007ff ; [control word]
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0xef4e10000007ff04 ; LDS.U.128 R4, [RZ] ;
    dq 0x001f8c00fe600ff0 ; [control word]
    dq 0x5c58000000570404 ; FADD R4, R4, R5 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x1e0bfb8aa3b70305 ; FMUL32I R5, R3, -1.4426950216293334961 ;
    dq 0x001fc000fc4007f3 ; [control word]
    dq 0x5c58000000670404 ; FADD R4, R4, R6 ;
    dq 0x5c9000800057000c ; RRO.EX2 R12, R5 ;
    dq 0x0103c0000007f006 ; MOV32I R6, 0x3c000000 ;
    dq 0x001f8800fcc00711 ; [control word]
    dq 0x5080000000270c0b ; MUFU.EX2 R11, R12 ;
    dq 0x5c58000000770404 ; FADD R4, R4, R7 ;
    dq 0x5180030005970406 ; FFMA R6, R4, R6, c[0x0][0x164] ;
    dq 0x001c4401fc400731 ; [control word]
    dq 0x5080000000570605 ; MUFU.RSQ R5, R6 ;
    dq 0x3858003f80070b0b ; FADD R11, R11, 1 ;
    dq 0x5080000000470b09 ; MUFU.RCP R9, R11 ;
    dq 0x003f9402fc2007e1 ; [control word]
    dq 0x4bd7810005670004 ; LEA R4.CC, R0, c[0x0][0x158], 0x2 ;
    dq 0x5c68000000570202 ; FMUL R2, R2, R5 ;
    dq 0x5c68000000970309 ; FMUL R9, R3, R9 ;
    dq 0x001f8800fca107f1 ; [control word]
    dq 0x5c68000000270802 ; FMUL R2, R8, R2 ;
    dq 0x1a177f8005770005 ; LEA.HI.X R5, R0, c[0x0][0x15c], RZ, 0x2 ;
    dq 0x5c68000000270902 ; FMUL R2, R9, R2 ;
    dq 0x001ffc00ffe007f1 ; [control word]
    dq 0xeedc200000070402 ; STG.E [R4], R2 ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x258 ;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
