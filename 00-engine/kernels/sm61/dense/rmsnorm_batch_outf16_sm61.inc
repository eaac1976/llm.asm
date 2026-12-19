; ============================================================================
; rmsnorm_batch_outf16_sm61.inc - SM61 SASS for k_rmsnorm_batch_outf16
; Generated from /tmp/rmsnorm_batch_outf16_sm61.cubin (1216 bytes, 18 regs, 32B smem)
; c[0x0][0x140] out_va, 0x148 in_x_va, 0x150 norm_w_va, 0x158 state_va,
; 0x160 dim, 0x164 eps, 0x168 inv_dim
; ============================================================================
align 256
k_rmsnorm_batch_outf16_sm61:
    dq 0x001c4400fe0007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x5c9807800ff7000a ; MOV R10, RZ ;
    dq 0xf0c8000002570008 ; S2R R8, SR_CTAID.X ;
    dq 0x003f8400ffe00731 ; [control word]
    dq 0xf0c800000217000e ; S2R R14, SR_TID.X ;
    dq 0xe29000000e800000 ; SSY 0x120 ;
    dq 0x4e007f8005870802 ; XMAD R2, R8, c[0x0] [0x160], RZ ;
    dq 0x001fc402fca007f1 ; [control word]
    dq 0x4f107f8005870809 ; XMAD.MRG R9, R8, c[0x0] [0x160].H1, RZ ;
    dq 0x3848000000270e03 ; SHL R3, R14, 0x2 ;
    dq 0x5b30011800970800 ; XMAD.PSL.CBCC R0, R8.H1, R9.H1, R2 ;
    dq 0x001f9c40fe2007f5 ; [control word]
    dq 0x4b6c038005870307 ; ISETP.GE.U32.AND P0, PT, R3, c[0x0][0x160], PT ;
    dq 0x3828000001e70002 ; SHR.U32 R2, R0.reuse, 0x1e ;
    dq 0x4c18810005270000 ; ISCADD R0.CC, R0, c[0x0][0x148], 0x2 ;
    dq 0x001fd800fec007f0 ; [control word]
    dq 0x4c10080005370202 ; IADD.X R2, R2, c[0x0][0x14c] ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x5c9807800037000b ; MOV R11, R3 ;
    dq 0x001f8800fcc207f1 ; [control word]
    dq 0x3828000001e70b05 ; SHR.U32 R5, R11.reuse, 0x1e ;
    dq 0x5c18810000070b04 ; ISCADD R4.CC, R11, R0, 0x2 ;
    dq 0x5c10080000270505 ; IADD.X R5, R5, R2 ;
    dq 0x001fb400fec007b1 ; [control word]
    dq 0xeed6200000070404 ; LDG.E.128 R4, [R4] ;
    dq 0x1c00000040070b0b ; IADD32I R11, R11, 0x400 ;
    dq 0x4b6c038005870b0f ; ISETP.GE.U32.AND P1, PT, R11, c[0x0][0x160], PT ;
    dq 0x001f9800fcc107e6 ; [control word]
    dq 0x598005000047040a ; FFMA R10, R4, R4, R10 ;
    dq 0x598005000057050c ; FFMA R12, R5, R5, R10 ;
    dq 0x598006000067060c ; FFMA R12, R6, R6, R12 ;
    dq 0x001ff400ffa007f0 ; [control word]
    dq 0x598006000077070a ; FFMA R10, R7, R7, R12 ;
    dq 0xe2400ffff889000f ; @!P1 BRA 0xa0 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x003fc000e3e007ed ; [control word]
    dq 0x366c038002070e17 ; ISETP.GE.U32.AND P2, PT, R14, 0x20, PT ;
    dq 0xef17007cf1070a04 ; SHFL.BFLY PT, R4, R10, 0x10, 0x1f ;
    dq 0x5c58000000a70405 ; FADD R5, R4, R10 ;
    dq 0x001fcc00fe000711 ; [control word]
    dq 0xf0c800000007000d ; S2R R13, SR_LANEID ;
    dq 0x4e0001800587080a ; XMAD R10, R8, c[0x0] [0x160], R3 ;
    dq 0xe290000017800000 ; SSY 0x2d8 ;
    dq 0x001cfc02fc80073f ; [control word]
    dq 0xef17007cf0870504 ; SHFL.BFLY PT, R4, R5, 0x8, 0x1f ;
    dq 0x5c58000000470506 ; FADD R6, R5, R4 ;
    dq 0xef17007cf0470604 ; SHFL.BFLY PT, R4, R6, 0x4, 0x1f ;
    dq 0x003fb400e62017e4 ; [control word]
    dq 0x5c58000000470607 ; FADD R7, R6, R4 ;
    dq 0xef17007cf0270704 ; SHFL.BFLY PT, R4, R7, 0x2, 0x1f ;
    dq 0x5b6a03800ff70d0f ; ISETP.NE.U32.AND P1, PT, R13, RZ, PT ;
    dq 0x001c4400fc8007fd ; [control word]
    dq 0xf0f0000000070002 ; DEPBAR {1} ;
    dq 0x5c5800000047070b ; FADD R11, R7, R4 ;
    dq 0xef17007cf0170b0c ; SHFL.BFLY PT, R12, R11, 0x1, 0x1f ;
    dq 0x001f8400fea007e1 ; [control word]
    dq 0x3828000000570e04 ; SHR.U32 R4, R14, 0x5 ;
    dq 0x5b3005180097080d ; XMAD.PSL.CBCC R13, R8.H1, R9.H1, R10 ;
    dq 0x3848000000270404 ; SHL R4, R4, 0x2 ;
    dq 0x001fc401fc8007ff ; [control word]
    dq 0x5c10000000d70d0e ; IADD R14, R13, R13 ;
    dq 0x5c58000000c70b05 ; FADD R5, R11, R12 ;
    dq 0xef5c000000090405 ; @!P1 STS [R4], R5 ;
    dq 0x001ff400fea007ff ; [control word]
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0xf0f800000002000f ; @P2 SYNC ;
    dq 0x003fc400e7e00711 ; [control word]
    dq 0xef4e10000007ff08 ; LDS.U.128 R8, [RZ] ;
    dq 0xef4e10000107ff04 ; LDS.U.128 R4, [0x10] ;
    dq 0x5c58000000970808 ; FADD R8, R8, R9 ;
    dq 0x001fd002fe2007f1 ; [control word]
    dq 0x5c58000000b70a0a ; FADD R10, R10, R11 ;
    dq 0x5c58000000570404 ; FADD R4, R4, R5 ;
    dq 0x5c58000000770606 ; FADD R6, R6, R7 ;
    dq 0x001fd400fe2007e2 ; [control word]
    dq 0x5c58000000a70808 ; FADD R8, R8, R10 ;
    dq 0x5c58000000670406 ; FADD R6, R4, R6 ;
    dq 0x4c98078005a70004 ; MOV R4, c[0x0][0x168] ;
    dq 0x001fb400fec007f6 ; [control word]
    dq 0x5c58000000670806 ; FADD R6, R8, R6 ;
    dq 0x5180020005970606 ; FFMA R6, R6, R4, c[0x0][0x164] ;
    dq 0x36be038080070697 ; FSETP.GEU.AND P2, PT, |R6|, 1.175494350822287508e-38, PT ;
    dq 0x003f9000e3a007f2 ; [control word]
    dq 0x3868004b800a0606 ; @!P2 FMUL R6, R6, 16777216 ;
    dq 0x5080000000570604 ; MUFU.RSQ R4, R6 ;
    dq 0x38680045800a0404 ; @!P2 FMUL R4, R4, 4096 ;
    dq 0x001fbc00ffa000f1 ; [control word]
    dq 0xef5c00000009ff04 ; @!P1 STS [RZ], R4 ;
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001ffc00fd0007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xf0a81b8000070000 ; BAR.SYNC 0x0 ;
    dq 0x001fbc00fde007f5 ; [control word]
    dq 0xef98000000070000 ; MEMBAR.CTA ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x001ff400fd0007ef ; [control word]
    dq 0x50b0000000070f00 ; NOP ;
    dq 0x50b0000000070f00 ; NOP ;
    dq 0xe30000000000000f ; @P0 EXIT ;
    dq 0x001f9800e62007f0 ; [control word]
    dq 0x3828000001f70d0f ; SHR.U32 R15, R13, 0x1f ;
    dq 0xef4c10000007ff0c ; LDS.U.32 R12, [RZ] ;
    dq 0x4c10800005070e0e ; IADD R14.CC, R14, c[0x0][0x140] ;
    dq 0x003fd440fe2007e6 ; [control word]
    dq 0x4c10080005170f0f ; IADD.X R15, R15, c[0x0][0x144] ;
    dq 0x3848000000270309 ; SHL R9, R3.reuse, 0x2 ;
    dq 0x3828000001e70307 ; SHR.U32 R7, R3, 0x1e ;
    dq 0x001fd840fe220ff6 ; [control word]
    dq 0x5c10800000070904 ; IADD R4.CC, R9.reuse, R0 ;
    dq 0x5c10080000270705 ; IADD.X R5, R7.reuse, R2 ;
    dq 0x4c10800005470908 ; IADD R8.CC, R9, c[0x0][0x150] ;
    dq 0x001fc000f64007f0 ; [control word]
    dq 0x4c10080005570709 ; IADD.X R9, R7, c[0x0][0x154] ;
    dq 0xeed6200000070404 ; LDG.E.128 R4, [R4] ;
    dq 0x1c00000040070303 ; IADD32I R3, R3, 0x400 ;
    dq 0x045f8400fda007b6 ; [control word]
    dq 0xeed6200000070808 ; LDG.E.128 R8, [R8] ;
    dq 0x4b6c038005870307 ; ISETP.GE.U32.AND P0, PT, R3, c[0x0][0x160], PT ;
    dq 0x5c68000000670c11 ; FMUL R17, R12, R6 ;
    dq 0x001fc440fe2207f1 ; [control word]
    dq 0x5c68000000470c0d ; FMUL R13, R12.reuse, R4 ;
    dq 0x5c68000000570c10 ; FMUL R16, R12.reuse, R5 ;
    dq 0x5c68000000770c06 ; FMUL R6, R12, R7 ;
    dq 0x001f8800fe2007f1 ; [control word]
    dq 0x5c98078000e70004 ; MOV R4, R14 ;
    dq 0x1c10000080070e0e ; IADD32I R14.CC, R14, 0x800 ;
    dq 0x5c68000001170a0a ; FMUL R10, R10, R17 ;
    dq 0x001fc000fe4007f0 ; [control word]
    dq 0x5c68000000d7080d ; FMUL R13, R8, R13 ;
    dq 0x5ca8000000a7090a ; F2F.F16.F32 R10, R10 ;
    dq 0x5c68000001070910 ; FMUL R16, R9, R16 ;
    dq 0x001c4800fe0007f2 ; [control word]
    dq 0x5ca8000000d7090d ; F2F.F16.F32 R13, R13 ;
    dq 0x5c68000000670b06 ; FMUL R6, R11, R6 ;
    dq 0x5ca8000001070910 ; F2F.F16.F32 R16, R16 ;
    dq 0x001ff400068407f0 ; [control word]
    dq 0x5c98078000f70005 ; MOV R5, R15.reuse ;
    dq 0x5ca8000000670907 ; F2F.F16.F32 R7, R6 ;
    dq 0x5c10080000f7ff0f ; IADD.X R15, RZ, R15 ;
    dq 0x0003c402fc400ff1 ; [control word]
    dq 0x3604069000171006 ; XMAD.PSL.CLO R6, R16, 0x1, R13 ;
    dq 0x3604051000170707 ; XMAD.PSL.CLO R7, R7, 0x1, R10 ;
    dq 0xeedd200000070406 ; STG.E.64 [R4], R6 ;
    dq 0x001ffc00ffe007fd ; [control word]
    dq 0xe2400fffec08000f ; @!P0 BRA 0x370 ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0xe2400fffff87000f ; BRA 0x4b8 ;
