; ============================================================================
; k_delta128_prefill.inc - SM61 SASS for k_delta128_prefill (91 regs, 0B smem, 4416B)
; ============================================================================
align 256
k_delta128_prefill_sm61:
    dq 0x001c4400fe0007f6 ; [control word]
    dq 0x4c98078000870001 ; MOV R1, c[0x0][0x20] ;
    dq 0x4c98078005e70006 ; MOV R6, c[0x0][0x178] ;
    dq 0xf0c8000002170002 ; S2R R2, SR_TID.X ;
    dq 0x003fd800e7e007f0 ; [control word]
    dq 0x4c98078006070009 ; MOV R9, c[0x0][0x180] ;
    dq 0xf0c8000002570003 ; S2R R3, SR_CTAID.X ;
    dq 0x3828000000570200 ; SHR.U32 R0, R2, 0x5 ;
    dq 0x001fd800fea017e1 ; [control word]
    dq 0x5c18010000070303 ; ISCADD R3, R3, R0, 0x2 ;
    dq 0x0400000001f70200 ; LOP32I.AND R0, R2, 0x1f ;
    dq 0x3848000000370305 ; SHL R5, R3, 0x3 ;
    dq 0x081fd800fec007f6 ; [control word]
    dq 0x5c18028000070502 ; ISCADD R2, R5, R0, 0x5 ;
    dq 0x3848000000270202 ; SHL R2, R2, 0x2 ;
    dq 0x4bd7810005a70256 ; LEA R86.CC, R2.reuse, c[0x0][0x168], 0x2 ;
    dq 0x0002c400162007e2 ; [control word]
    dq 0x1a177f8005b70257 ; LEA.HI.X R87, R2, c[0x0][0x16c], RZ, 0x2 ;
    dq 0xeed6200000075628 ; LDG.E.128 R40, [R86] ;
    dq 0xeed6200020075624 ; LDG.E.128 R36, [R86+0x200] ;
    dq 0x0002c400162000b1 ; [control word]
    dq 0xeed6200040075620 ; LDG.E.128 R32, [R86+0x400] ;
    dq 0xeed620006007561c ; LDG.E.128 R28, [R86+0x600] ;
    dq 0xeed6200080075618 ; LDG.E.128 R24, [R86+0x800] ;
    dq 0x0002c400162000b1 ; [control word]
    dq 0xeed62000a0075614 ; LDG.E.128 R20, [R86+0xa00] ;
    dq 0xeed62000c0075610 ; LDG.E.128 R16, [R86+0xc00] ;
    dq 0xeed62000e007560c ; LDG.E.128 R12, [R86+0xe00] ;
    dq 0x001f9440fe2007e1 ; [control word]
    dq 0x1c0ffffffff70603 ; IADD32I R3, R6, -0x1 ;
    dq 0x382800000077050a ; SHR.U32 R10, R5.reuse, 0x7 ;
    dq 0x4bd7810005470558 ; LEA R88.CC, R5, c[0x0][0x150], 0x2 ;
    dq 0x081fc440fe2007f1 ; [control word]
    dq 0x5c47000000370a02 ; LOP.AND R2, R10, R3 ;
    dq 0x1a177f8005570559 ; LEA.HI.X R89, R5.reuse, c[0x0][0x154], RZ, 0x2 ;
    dq 0x4bd7810005c70503 ; LEA R3.CC, R5.reuse, c[0x0][0x170], 0x2 ;
    dq 0x001f8400fe4007f3 ; [control word]
    dq 0x5b6a03800ff70007 ; ISETP.NE.U32.AND P0, PT, R0, RZ, PT ;
    dq 0x5c18028000070243 ; ISCADD R67, R2, R0, 0x5 ;
    dq 0x1a177f8005d70500 ; LEA.HI.X R0, R5, c[0x0][0x174], RZ, 0x2 ;
    dq 0x081fc400fe6207f3 ; [control word]
    dq 0x4bd7810005670a04 ; LEA R4.CC, R10.reuse, c[0x0][0x158], 0x2 ;
    dq 0x3848000000274343 ; SHL R67, R67, 0x2 ;
    dq 0x1a177f8005770a07 ; LEA.HI.X R7, R10.reuse, c[0x0][0x15c], RZ, 0x2 ;
    dq 0x001f8400fe2207f6 ; [control word]
    dq 0x4bd7810005870a08 ; LEA R8.CC, R10.reuse, c[0x0][0x160], 0x2 ;
    dq 0x1a177f8005970a0a ; LEA.HI.X R10, R10, c[0x0][0x164], RZ, 0x2 ;
    dq 0x4bd781000507430b ; LEA R11.CC, R67, c[0x0][0x140], 0x2 ;
    dq 0x001fc440fe2007f5 ; [control word]
    dq 0x4c98078005f70041 ; MOV R65, c[0x0][0x17c] ;
    dq 0x1a177f800517433e ; LEA.HI.X R62, R67.reuse, c[0x0][0x144], RZ, 0x2 ;
    dq 0x4bd781000527433f ; LEA R63.CC, R67, c[0x0][0x148], 0x2 ;
    dq 0x001fc400fc2207f1 ; [control word]
    dq 0x3848000000970602 ; SHL R2, R6.reuse, 0x9 ;
    dq 0x3828000001770605 ; SHR.U32 R5, R6, 0x17 ;
    dq 0x5c9807800ff70042 ; MOV R66, RZ ;
    dq 0x081fc440fe2207f1 ; [control word]
    dq 0x3848000000270906 ; SHL R6, R9.reuse, 0x2 ;
    dq 0x384800000027413c ; SHL R60, R65.reuse, 0x2 ;
    dq 0x3828000001e7413d ; SHR.U32 R61, R65.reuse, 0x1e ;
    dq 0x001fc400fc2007f1 ; [control word]
    dq 0x3848000000974140 ; SHL R64, R65, 0x9 ;
    dq 0x3828000001e70909 ; SHR.U32 R9, R9, 0x1e ;
    dq 0x3828000001774141 ; SHR.U32 R65, R65, 0x17 ;
    dq 0x001fc401fe000fe6 ; [control word]
    dq 0x1a177f8005374343 ; LEA.HI.X R67, R67, c[0x0][0x14c], RZ, 0x2 ;
    dq 0x5c98078003f7002c ; MOV R44, R63 ;
    dq 0xeed6200000075830 ; LDG.E.128 R48, [R88] ;
    dq 0x001fc000fe2007f0 ; [control word]
    dq 0x5c9807800437002d ; MOV R45, R67 ;
    dq 0xeed6200001075834 ; LDG.E.128 R52, [R88+0x10] ;
    dq 0x5c98078000470044 ; MOV R68, R4 ;
    dq 0x001ec800fe0007f1 ; [control word]
    dq 0xe2900000de000000 ; SSY 0x1030 ;
    dq 0x5c98078000770045 ; MOV R69, R7 ;
    dq 0xeed6200000072c2c ; LDG.E.128 R44, [R44] ;
    dq 0x001f8800162007f0 ; [control word]
    dq 0x5c98078000b70038 ; MOV R56, R11 ;
    dq 0xeed4200000074448 ; LDG.E R72, [R68] ;
    dq 0x5c98078003e70039 ; MOV R57, R62 ;
    dq 0x001fc801fe2007fd ; [control word]
    dq 0xeed6200000073838 ; LDG.E.128 R56, [R56] ;
    dq 0x5c98078000870044 ; MOV R68, R8 ;
    dq 0x5c98078000a70045 ; MOV R69, R10 ;
    dq 0x081fc400fe6000b1 ; [control word]
    dq 0xeed4200000074447 ; LDG.E R71, [R68] ;
    dq 0xf0f0000034270000 ; DEPBAR.LE SB5, 0x2 ;
    dq 0x5c68000002872c46 ; FMUL R70, R44.reuse, R40 ;
    dq 0x001fc440fe2007e5 ; [control word]
    dq 0x5c68000002472c4a ; FMUL R74, R44, R36 ;
    dq 0x5980230002972d49 ; FFMA R73, R45.reuse, R41, R70 ;
    dq 0x5980250002572d4b ; FFMA R75, R45, R37, R74 ;
    dq 0x081fc401fe2207f4 ; [control word]
    dq 0x5c68000001872c4a ; FMUL R74, R44.reuse, R24 ;
    dq 0x5980248002a72e45 ; FFMA R69, R46, R42, R73 ;
    dq 0x5c68000001c72c4c ; FMUL R76, R44.reuse, R28 ;
    dq 0x001fc840fe2007e1 ; [control word]
    dq 0x5c68000002072c46 ; FMUL R70, R44, R32 ;
    dq 0x5c68000001472c4e ; FMUL R78, R44.reuse, R20 ;
    dq 0x5980258002672e44 ; FFMA R68, R46, R38, R75 ;
    dq 0x001c4440fe0007f4 ; [control word]
    dq 0x5980228002b72f45 ; FFMA R69, R47, R43, R69 ;
    dq 0x5980250001972d4b ; FFMA R75, R45.reuse, R25, R74 ;
    dq 0xef17007cf107454a ; SHFL.BFLY PT, R74, R69, 0x10, 0x1f ;
    dq 0x081fc400fc2007f1 ; [control word]
    dq 0x5980260001d72d4c ; FFMA R76, R45, R29, R76 ;
    dq 0x5c68000001072c52 ; FMUL R82, R44, R16 ;
    dq 0x5980230002172d49 ; FFMA R73, R45.reuse, R33, R70 ;
    dq 0x081fc400fe2207f1 ; [control word]
    dq 0x5980270001572d4f ; FFMA R79, R45.reuse, R21, R78 ;
    dq 0x5c68000000c72c46 ; FMUL R70, R44, R12 ;
    dq 0x5980258001a72e50 ; FFMA R80, R46.reuse, R26, R75 ;
    dq 0x081fc400fc4007f1 ; [control word]
    dq 0x5980260001e72e4c ; FFMA R76, R46, R30, R76 ;
    dq 0x5980290001172d4b ; FFMA R75, R45, R17, R82 ;
    dq 0x5980278001672e52 ; FFMA R82, R46.reuse, R22, R79 ;
    dq 0x081fd040fe2007f1 ; [control word]
    dq 0x5980230000d72d4f ; FFMA R79, R45, R13, R70 ;
    dq 0x5980248002272e49 ; FFMA R73, R46.reuse, R34, R73 ;
    dq 0x5980260001f72f4d ; FFMA R77, R47.reuse, R31, R76 ;
    dq 0x081fc000e68007f0 ; [control word]
    dq 0x5980280001b72f4c ; FFMA R76, R47, R27, R80 ;
    dq 0xef17007cf1074d5a ; SHFL.BFLY PT, R90, R77, 0x10, 0x1f ;
    dq 0x5980258001272e50 ; FFMA R80, R46.reuse, R18, R75 ;
    dq 0x001ff400fc200751 ; [control word]
    dq 0xef17007cf1074c46 ; SHFL.BFLY PT, R70, R76, 0x10, 0x1f ;
    dq 0x5980278000e72e54 ; FFMA R84, R46, R14, R79 ;
    dq 0x5980220002772f44 ; FFMA R68, R47, R39, R68 ;
    dq 0x081fc000ee8207f0 ; [control word]
    dq 0x5980248002372f49 ; FFMA R73, R47.reuse, R35, R73 ;
    dq 0xef17007cf1074451 ; SHFL.BFLY PT, R81, R68, 0x10, 0x1f ;
    dq 0x5980290001772f52 ; FFMA R82, R47.reuse, R23, R82 ;
    dq 0x001e5040fe000794 ; [control word]
    dq 0xef17007cf107494e ; SHFL.BFLY PT, R78, R73, 0x10, 0x1f ;
    dq 0x5980280001372f4f ; FFMA R79, R47.reuse, R19, R80 ;
    dq 0xef17007cf107524b ; SHFL.BFLY PT, R75, R82, 0x10, 0x1f ;
    dq 0x003fc000f28007f0 ; [control word]
    dq 0x59802a0000f72f54 ; FFMA R84, R47, R15, R84 ;
    dq 0xef17007cf1074f50 ; SHFL.BFLY PT, R80, R79, 0x10, 0x1f ;
    dq 0x5c58000004a74545 ; FADD R69, R69, R74 ;
    dq 0x001cd002fe000714 ; [control word]
    dq 0xef17007cf1075455 ; SHFL.BFLY PT, R85, R84, 0x10, 0x1f ;
    dq 0x5c58000005a74d4d ; FADD R77, R77, R90 ;
    dq 0xef17007cf0874553 ; SHFL.BFLY PT, R83, R69, 0x8, 0x1f ;
    dq 0x011fc000ea8027f0 ; [control word]
    dq 0x5c58000004674c4c ; FADD R76, R76, R70 ;
    dq 0xef17007cf0874d4a ; SHFL.BFLY PT, R74, R77, 0x8, 0x1f ;
    dq 0x5c58000005174444 ; FADD R68, R68, R81 ;
    dq 0x001e5010fe00077d ; [control word]
    dq 0xef17007cf0874c46 ; SHFL.BFLY PT, R70, R76, 0x8, 0x1f ;
    dq 0x5c58000004e74949 ; FADD R73, R73, R78 ;
    dq 0xef17007cf0874451 ; SHFL.BFLY PT, R81, R68, 0x8, 0x1f ;
    dq 0x001fc000f28007f0 ; [control word]
    dq 0x5c58000004b75252 ; FADD R82, R82, R75 ;
    dq 0xef17007cf087494e ; SHFL.BFLY PT, R78, R73, 0x8, 0x1f ;
    dq 0x5c58000005074f4f ; FADD R79, R79, R80 ;
    dq 0x001c5001fe000794 ; [control word]
    dq 0xef17007cf087524b ; SHFL.BFLY PT, R75, R82, 0x8, 0x1f ;
    dq 0x5c58000005575454 ; FADD R84, R84, R85 ;
    dq 0xef17007cf0874f50 ; SHFL.BFLY PT, R80, R79, 0x8, 0x1f ;
    dq 0x009fc000e68017f0 ; [control word]
    dq 0x5c58000005374545 ; FADD R69, R69, R83 ;
    dq 0xef17007cf0875455 ; SHFL.BFLY PT, R85, R84, 0x8, 0x1f ;
    dq 0x5c58000004a74d4d ; FADD R77, R77, R74 ;
    dq 0x001df408fe000754 ; [control word]
    dq 0xef17007cf0474553 ; SHFL.BFLY PT, R83, R69, 0x4, 0x1f ;
    dq 0x5c58000004674c4c ; FADD R76, R76, R70 ;
    dq 0xef17007cf0474d46 ; SHFL.BFLY PT, R70, R77, 0x4, 0x1f ;
    dq 0x001e4c00fe0087e1 ; [control word]
    dq 0x5c58000005174444 ; FADD R68, R68, R81 ;
    dq 0x5c58000004e74949 ; FADD R73, R73, R78 ;
    dq 0xef17007cf0474c4e ; SHFL.BFLY PT, R78, R76, 0x4, 0x1f ;
    dq 0x003fc000f22007f0 ; [control word]
    dq 0x5c58000004b75252 ; FADD R82, R82, R75 ;
    dq 0xef17007cf0474451 ; SHFL.BFLY PT, R81, R68, 0x4, 0x1f ;
    dq 0x5c58000005074f4f ; FADD R79, R79, R80 ;
    dq 0x001cc402fe000713 ; [control word]
    dq 0xef17007cf047494a ; SHFL.BFLY PT, R74, R73, 0x4, 0x1f ;
    dq 0x5c58000005575454 ; FADD R84, R84, R85 ;
    dq 0xef17007cf047524b ; SHFL.BFLY PT, R75, R82, 0x4, 0x1f ;
    dq 0x011fc000ea6027f0 ; [control word]
    dq 0x5c58000005374545 ; FADD R69, R69, R83 ;
    dq 0xef17007cf0474f50 ; SHFL.BFLY PT, R80, R79, 0x4, 0x1f ;
    dq 0x5c58000004674d4d ; FADD R77, R77, R70 ;
    dq 0x001e4410fe00077d ; [control word]
    dq 0xef17007cf0475455 ; SHFL.BFLY PT, R85, R84, 0x4, 0x1f ;
    dq 0x5c58000004e74c4c ; FADD R76, R76, R78 ;
    dq 0xef17007cf0274553 ; SHFL.BFLY PT, R83, R69, 0x2, 0x1f ;
    dq 0x003fc000f28007f0 ; [control word]
    dq 0x5c58000005174444 ; FADD R68, R68, R81 ;
    dq 0xef17007cf0274d4e ; SHFL.BFLY PT, R78, R77, 0x2, 0x1f ;
    dq 0x5c58000004a74949 ; FADD R73, R73, R74 ;
    dq 0x001cc402fe000714 ; [control word]
    dq 0xef17007cf027444a ; SHFL.BFLY PT, R74, R68, 0x2, 0x1f ;
    dq 0x5c58000004b75252 ; FADD R82, R82, R75 ;
    dq 0xef17007cf0274946 ; SHFL.BFLY PT, R70, R73, 0x2, 0x1f ;
    dq 0x011fc000ea6027f0 ; [control word]
    dq 0x5c58000005074f4f ; FADD R79, R79, R80 ;
    dq 0xef17007cf0274c4b ; SHFL.BFLY PT, R75, R76, 0x2, 0x1f ;
    dq 0x5c58000005575454 ; FADD R84, R84, R85 ;
    dq 0x001e4410fe00077d ; [control word]
    dq 0xef17007cf0275250 ; SHFL.BFLY PT, R80, R82, 0x2, 0x1f ;
    dq 0x5c58000005374545 ; FADD R69, R69, R83 ;
    dq 0xef17007cf0274f51 ; SHFL.BFLY PT, R81, R79, 0x2, 0x1f ;
    dq 0x003fc000f28007f0 ; [control word]
    dq 0x5c58000004e74d4d ; FADD R77, R77, R78 ;
    dq 0xef17007cf0275453 ; SHFL.BFLY PT, R83, R84, 0x2, 0x1f ;
    dq 0x5c58000004a74444 ; FADD R68, R68, R74 ;
    dq 0x001ccc02fe000711 ; [control word]
    dq 0xef17007cf0174d4e ; SHFL.BFLY PT, R78, R77, 0x1, 0x1f ;
    dq 0x5c58000004674949 ; FADD R73, R73, R70 ;
    dq 0xef17007cf0174546 ; SHFL.BFLY PT, R70, R69, 0x1, 0x1f ;
    dq 0x011fc000ea2027f0 ; [control word]
    dq 0x5c58000004b74c4c ; FADD R76, R76, R75 ;
    dq 0xef17007cf017444a ; SHFL.BFLY PT, R74, R68, 0x1, 0x1f ;
    dq 0x5c58000005075250 ; FADD R80, R82, R80 ;
    dq 0x001e4410fe00077d ; [control word]
    dq 0xef17007cf017494b ; SHFL.BFLY PT, R75, R73, 0x1, 0x1f ;
    dq 0x5c58000005174f4f ; FADD R79, R79, R81 ;
    dq 0xef17007cf0174c51 ; SHFL.BFLY PT, R81, R76, 0x1, 0x1f ;
    dq 0x003fc000f26007f0 ; [control word]
    dq 0x5c58000005375453 ; FADD R83, R84, R83 ;
    dq 0xef17007cf0175052 ; SHFL.BFLY PT, R82, R80, 0x1, 0x1f ;
    dq 0x5c58000004e74d4e ; FADD R78, R77, R78 ;
    dq 0x001cc402fe000711 ; [control word]
    dq 0xef17007cf0174f54 ; SHFL.BFLY PT, R84, R79, 0x1, 0x1f ;
    dq 0x5c58000004674546 ; FADD R70, R69, R70 ;
    dq 0xef17007cf0175355 ; SHFL.BFLY PT, R85, R83, 0x1, 0x1f ;
    dq 0x001fd008fe0027e1 ; [control word]
    dq 0x5c58000004a7444a ; FADD R74, R68, R74 ;
    dq 0x5c58000004b7494b ; FADD R75, R73, R75 ;
    dq 0xf0f0000034170000 ; DEPBAR.LE SB5, 0x1 ;
    dq 0x001fc410fe2007fd ; [control word]
    dq 0x5981180004674830 ; FFMA R48, R72, -R70, R48 ;
    dq 0x5c58000005174c51 ; FADD R81, R76, R81 ;
    dq 0x5c58000005275052 ; FADD R82, R80, R82 ;
    dq 0x001f8402fe200ff1 ; [control word]
    dq 0x5c58000005474f4f ; FADD R79, R79, R84 ;
    dq 0x5c58000005575355 ; FADD R85, R83, R85 ;
    dq 0x5981188004a74831 ; FFMA R49, R72, -R74, R49 ;
    dq 0x081fc440fe2207f1 ; [control word]
    dq 0x5981190004b74832 ; FFMA R50, R72.reuse, -R75, R50 ;
    dq 0x5981198004e7484e ; FFMA R78, R72.reuse, -R78, R51 ;
    dq 0x59811a0005174851 ; FFMA R81, R72.reuse, -R81, R52 ;
    dq 0x001f8440fe2207f1 ; [control word]
    dq 0x59811a8005274852 ; FFMA R82, R72.reuse, -R82, R53 ;
    dq 0x59811b0004f74844 ; FFMA R68, R72.reuse, -R79, R54 ;
    dq 0x59811b8005574855 ; FFMA R85, R72, -R85, R55 ;
    dq 0x081fc460fe2007f1 ; [control word]
    dq 0x5c68000002874828 ; FMUL R40, R72, R40 ;
    dq 0x5c68000003074736 ; FMUL R54, R71.reuse, R48 ;
    dq 0x5c68000003174735 ; FMUL R53, R71.reuse, R49 ;
    dq 0x001f8440fe2207f1 ; [control word]
    dq 0x5c68000003274734 ; FMUL R52, R71.reuse, R50 ;
    dq 0x5c68000004e74733 ; FMUL R51, R71.reuse, R78 ;
    dq 0x5c68000005174732 ; FMUL R50, R71, R81 ;
    dq 0x081fc400fe2207f1 ; [control word]
    dq 0x5c68000005274731 ; FMUL R49, R71.reuse, R82 ;
    dq 0x5c68000004474730 ; FMUL R48, R71, R68 ;
    dq 0x5c68000002474824 ; FMUL R36, R72.reuse, R36 ;
    dq 0x001f8440fe2207f1 ; [control word]
    dq 0x5c68000002074820 ; FMUL R32, R72.reuse, R32 ;
    dq 0x5c68000001c7481c ; FMUL R28, R72.reuse, R28 ;
    dq 0x5c68000001874818 ; FMUL R24, R72, R24 ;
    dq 0x081fc440fe2207f1 ; [control word]
    dq 0x5c68000001474814 ; FMUL R20, R72.reuse, R20 ;
    dq 0x5c68000001074810 ; FMUL R16, R72.reuse, R16 ;
    dq 0x5c68000000c7480c ; FMUL R12, R72.reuse, R12 ;
    dq 0x001f8400fe2007f1 ; [control word]
    dq 0x5c68000005574747 ; FMUL R71, R71, R85 ;
    dq 0x5c68000002974829 ; FMUL R41, R72, R41 ;
    dq 0x5980140003672c28 ; FFMA R40, R44, R54, R40 ;
    dq 0x081fc440fe2207f1 ; [control word]
    dq 0x5980120003572c24 ; FFMA R36, R44.reuse, R53, R36 ;
    dq 0x5980100003472c20 ; FFMA R32, R44.reuse, R52, R32 ;
    dq 0x59800e0003372c1c ; FFMA R28, R44.reuse, R51, R28 ;
    dq 0x001f8440fe2207f1 ; [control word]
    dq 0x59800c0003272c18 ; FFMA R24, R44.reuse, R50, R24 ;
    dq 0x59800a0003172c14 ; FFMA R20, R44.reuse, R49, R20 ;
    dq 0x5980080003072c10 ; FFMA R16, R44, R48, R16 ;
    dq 0x101fc440fe2007f1 ; [control word]
    dq 0x5980060004772c0c ; FFMA R12, R44, R71, R12 ;
    dq 0x5c68000002a7482a ; FMUL R42, R72.reuse, R42 ;
    dq 0x5980148003672d29 ; FFMA R41, R45, R54.reuse, R41 ;
    dq 0x001f8800fe6007f1 ; [control word]
    dq 0x5c6800000287382c ; FMUL R44, R56, R40 ;
    dq 0x5c68000002b7482b ; FMUL R43, R72, R43 ;
    dq 0x5980150003672e2a ; FFMA R42, R46, R54, R42 ;
    dq 0x081fc400fe2007f1 ; [control word]
    dq 0x5980160002973944 ; FFMA R68, R57, R41, R44 ;
    dq 0x5980158003672f2b ; FFMA R43, R47, R54, R43 ;
    dq 0x5c68000001974819 ; FMUL R25, R72.reuse, R25 ;
    dq 0x001f8400fe2207f3 ; [control word]
    dq 0x5c68000001a7481a ; FMUL R26, R72.reuse, R26 ;
    dq 0x5980220002a73a44 ; FFMA R68, R58, R42, R68 ;
    dq 0x5c68000001b7481b ; FMUL R27, R72, R27 ;
    dq 0x081fc440fe2207f1 ; [control word]
    dq 0x5c68000002574825 ; FMUL R37, R72.reuse, R37 ;
    dq 0x5c68000002174821 ; FMUL R33, R72.reuse, R33 ;
    dq 0x5c68000001d7481d ; FMUL R29, R72.reuse, R29 ;
    dq 0x001f8400fe2207f1 ; [control word]
    dq 0x5c68000001574815 ; FMUL R21, R72.reuse, R21 ;
    dq 0x5c68000001174811 ; FMUL R17, R72, R17 ;
    dq 0x5980220002b73b44 ; FFMA R68, R59, R43, R68 ;
    dq 0x101fc4c0fe2207f1 ; [control word]
    dq 0x5c68000000d7480d ; FMUL R13, R72.reuse, R13 ;
    dq 0x59800c8003272d19 ; FFMA R25, R45.reuse, R50.reuse, R25 ;
    dq 0x59800d0003272e1a ; FFMA R26, R46, R50.reuse, R26 ;
    dq 0x001fc400e22007f0 ; [control word]
    dq 0x59800d8003272f1b ; FFMA R27, R47, R50, R27 ;
    dq 0xef17007cf1074432 ; SHFL.BFLY PT, R50, R68, 0x10, 0x1f ;
    dq 0x5c68000002674826 ; FMUL R38, R72, R38 ;
    dq 0x081fc400fe2007e1 ; [control word]
    dq 0x5980128003572d25 ; FFMA R37, R45, R53, R37 ;
    dq 0x5c68000002473837 ; FMUL R55, R56, R36 ;
    dq 0x5c68000002274822 ; FMUL R34, R72.reuse, R34 ;
    dq 0x081fc440fe2007f1 ; [control word]
    dq 0x5c68000001e7481e ; FMUL R30, R72, R30 ;
    dq 0x5980108003472d21 ; FFMA R33, R45.reuse, R52, R33 ;
    dq 0x59800e8003372d1d ; FFMA R29, R45.reuse, R51, R29 ;
    dq 0x081fc400fe2007e1 ; [control word]
    dq 0x59800a8003172d15 ; FFMA R21, R45, R49, R21 ;
    dq 0x5980088003072d11 ; FFMA R17, R45, R48, R17 ;
    dq 0x5c68000002073846 ; FMUL R70, R56.reuse, R32 ;
    dq 0x081fc440fe2207f1 ; [control word]
    dq 0x5c68000001c7384a ; FMUL R74, R56.reuse, R28 ;
    dq 0x5c6800000187384b ; FMUL R75, R56.reuse, R24 ;
    dq 0x5c6800000147384c ; FMUL R76, R56.reuse, R20 ;
    dq 0x081fc440fe2007e1 ; [control word]
    dq 0x5c6800000107384e ; FMUL R78, R56, R16 ;
    dq 0x5c68000001674816 ; FMUL R22, R72.reuse, R22 ;
    dq 0x5c68000001274812 ; FMUL R18, R72.reuse, R18 ;
    dq 0x001fc400fe2207f1 ; [control word]
    dq 0x5c68000000e7480e ; FMUL R14, R72.reuse, R14 ;
    dq 0x5980068004772d0d ; FFMA R13, R45, R71, R13 ;
    dq 0x5c68000000c7384f ; FMUL R79, R56, R12 ;
    dq 0x081fc440fe2007e1 ; [control word]
    dq 0x5c68000002774827 ; FMUL R39, R72, R39 ;
    dq 0x5c68000002374823 ; FMUL R35, R72.reuse, R35 ;
    dq 0x5c68000001f7481f ; FMUL R31, R72.reuse, R31 ;
    dq 0x001fc440fe2207f1 ; [control word]
    dq 0x5c68000001774817 ; FMUL R23, R72.reuse, R23 ;
    dq 0x5c68000001374813 ; FMUL R19, R72.reuse, R19 ;
    dq 0x5c68000000f7480f ; FMUL R15, R72, R15 ;
    dq 0x081fc400fe2007e1 ; [control word]
    dq 0x59801b8002573945 ; FFMA R69, R57, R37, R55 ;
    dq 0x5980130003572e26 ; FFMA R38, R46, R53, R38 ;
    dq 0x5980230002173948 ; FFMA R72, R57.reuse, R33, R70 ;
    dq 0x081fc440fe2207f1 ; [control word]
    dq 0x5980250001d73938 ; FFMA R56, R57.reuse, R29, R74 ;
    dq 0x5980258001973937 ; FFMA R55, R57.reuse, R25, R75 ;
    dq 0x598026000157392d ; FFMA R45, R57.reuse, R21, R76 ;
    dq 0x081fc440fe2007e1 ; [control word]
    dq 0x598027000117392c ; FFMA R44, R57, R17, R78 ;
    dq 0x5980110003472e22 ; FFMA R34, R46.reuse, R52, R34 ;
    dq 0x59800f0003372e1e ; FFMA R30, R46.reuse, R51, R30 ;
    dq 0x081fc440fe2007f1 ; [control word]
    dq 0x5980278000d73939 ; FFMA R57, R57, R13, R79 ;
    dq 0x59800b0003172e16 ; FFMA R22, R46.reuse, R49, R22 ;
    dq 0x5980090003072e12 ; FFMA R18, R46.reuse, R48, R18 ;
    dq 0x081fc440fe2007e1 ; [control word]
    dq 0x5980070004772e0e ; FFMA R14, R46, R71, R14 ;
    dq 0x5980138003572f27 ; FFMA R39, R47.reuse, R53, R39 ;
    dq 0x5980228002673a45 ; FFMA R69, R58.reuse, R38, R69 ;
    dq 0x001fc440fe2207f1 ; [control word]
    dq 0x5980118003472f23 ; FFMA R35, R47.reuse, R52, R35 ;
    dq 0x59800f8003372f1f ; FFMA R31, R47.reuse, R51, R31 ;
    dq 0x5980240002273a48 ; FFMA R72, R58, R34, R72 ;
    dq 0x081fc440fe2007e1 ; [control word]
    dq 0x59800b8003172f17 ; FFMA R23, R47, R49, R23 ;
    dq 0x59801c0001e73a38 ; FFMA R56, R58.reuse, R30, R56 ;
    dq 0x59801b8001a73a31 ; FFMA R49, R58.reuse, R26, R55 ;
    dq 0x001fc440fe2207f1 ; [control word]
    dq 0x5980098003072f13 ; FFMA R19, R47.reuse, R48, R19 ;
    dq 0x5980168001673a2d ; FFMA R45, R58.reuse, R22, R45 ;
    dq 0x5980160001273a2c ; FFMA R44, R58, R18, R44 ;
    dq 0x001ff400fe2007e1 ; [control word]
    dq 0x5980078004772f0f ; FFMA R15, R47, R71, R15 ;
    dq 0x59801c8000e73a39 ; FFMA R57, R58, R14, R57 ;
    dq 0x5980228002773b45 ; FFMA R69, R59, R39, R69 ;
    dq 0x081fc000e68207f0 ; [control word]
    dq 0x5980240002373b48 ; FFMA R72, R59.reuse, R35, R72 ;
    dq 0xef17007cf1074533 ; SHFL.BFLY PT, R51, R69, 0x10, 0x1f ;
    dq 0x59801c0001f73b38 ; FFMA R56, R59.reuse, R31, R56 ;
    dq 0x001dd040fe000754 ; [control word]
    dq 0xef17007cf1074835 ; SHFL.BFLY PT, R53, R72, 0x10, 0x1f ;
    dq 0x5980188001b73b31 ; FFMA R49, R59.reuse, R27, R49 ;
    dq 0xef17007cf1073836 ; SHFL.BFLY PT, R54, R56, 0x10, 0x1f ;
    dq 0x081fc000f28207f0 ; [control word]
    dq 0x5980168001773b2d ; FFMA R45, R59.reuse, R23, R45 ;
    dq 0xef17007cf1073134 ; SHFL.BFLY PT, R52, R49, 0x10, 0x1f ;
    dq 0x5980160001373b2c ; FFMA R44, R59.reuse, R19, R44 ;
    dq 0x001e5000fe000794 ; [control word]
    dq 0xef17007cf1072d37 ; SHFL.BFLY PT, R55, R45, 0x10, 0x1f ;
    dq 0x59801c8000f73b39 ; FFMA R57, R59, R15, R57 ;
    dq 0xef17007cf1072c3a ; SHFL.BFLY PT, R58, R44, 0x10, 0x1f ;
    dq 0x005fc000e2800ff0 ; [control word]
    dq 0x5c58000003274432 ; FADD R50, R68, R50 ;
    dq 0xef17007cf1073944 ; SHFL.BFLY PT, R68, R57, 0x10, 0x1f ;
    dq 0x5c58000003374533 ; FADD R51, R69, R51 ;
    dq 0x001d5004fe000734 ; [control word]
    dq 0xef17007cf087322f ; SHFL.BFLY PT, R47, R50, 0x8, 0x1f ;
    dq 0x5c58000003574835 ; FADD R53, R72, R53 ;
    dq 0xef17007cf087332e ; SHFL.BFLY PT, R46, R51, 0x8, 0x1f ;
    dq 0x021fc000efa047f0 ; [control word]
    dq 0x5c58000003673836 ; FADD R54, R56, R54 ;
    dq 0xef17007cf0873530 ; SHFL.BFLY PT, R48, R53, 0x8, 0x1f ;
    dq 0x5c58000003473134 ; FADD R52, R49, R52 ;
    dq 0x001e5000fe000794 ; [control word]
    dq 0xef17007cf0873631 ; SHFL.BFLY PT, R49, R54, 0x8, 0x1f ;
    dq 0x5c58000003772d38 ; FADD R56, R45, R55 ;
    dq 0xef17007cf0873437 ; SHFL.BFLY PT, R55, R52, 0x8, 0x1f ;
    dq 0x003fc000f28007f0 ; [control word]
    dq 0x5c58000003a72c3b ; FADD R59, R44, R58 ;
    dq 0xef17007cf087383a ; SHFL.BFLY PT, R58, R56, 0x8, 0x1f ;
    dq 0x5c58000004473944 ; FADD R68, R57, R68 ;
    dq 0x001cd002fe000714 ; [control word]
    dq 0xef17007cf0873b39 ; SHFL.BFLY PT, R57, R59, 0x8, 0x1f ;
    dq 0x5c58000002f7322f ; FADD R47, R50, R47 ;
    dq 0xef17007cf0874445 ; SHFL.BFLY PT, R69, R68, 0x8, 0x1f ;
    dq 0x011fc000ea8027f0 ; [control word]
    dq 0x5c58000002e7332e ; FADD R46, R51, R46 ;
    dq 0xef17007cf0472f2c ; SHFL.BFLY PT, R44, R47, 0x4, 0x1f ;
    dq 0x5c58000003073530 ; FADD R48, R53, R48 ;
    dq 0x001e5010fe00077d ; [control word]
    dq 0xef17007cf0472e2d ; SHFL.BFLY PT, R45, R46, 0x4, 0x1f ;
    dq 0x5c58000003173636 ; FADD R54, R54, R49 ;
    dq 0xef17007cf0473031 ; SHFL.BFLY PT, R49, R48, 0x4, 0x1f ;
    dq 0x001fc000f28007f0 ; [control word]
    dq 0x5c58000003773437 ; FADD R55, R52, R55 ;
    dq 0xef17007cf0473633 ; SHFL.BFLY PT, R51, R54, 0x4, 0x1f ;
    dq 0x5c58000003a7383a ; FADD R58, R56, R58 ;
    dq 0x001c5001fe000794 ; [control word]
    dq 0xef17007cf0473732 ; SHFL.BFLY PT, R50, R55, 0x4, 0x1f ;
    dq 0x5c58000003973b39 ; FADD R57, R59, R57 ;
    dq 0xef17007cf0473a34 ; SHFL.BFLY PT, R52, R58, 0x4, 0x1f ;
    dq 0x009fc000e68017f0 ; [control word]
    dq 0x5c58000004574445 ; FADD R69, R68, R69 ;
    dq 0xef17007cf0473938 ; SHFL.BFLY PT, R56, R57, 0x4, 0x1f ;
    dq 0x5c58000002c72f2c ; FADD R44, R47, R44 ;
    dq 0x001df408fe000754 ; [control word]
    dq 0xef17007cf047453b ; SHFL.BFLY PT, R59, R69, 0x4, 0x1f ;
    dq 0x5c58000002d72e2e ; FADD R46, R46, R45 ;
    dq 0xef17007cf0272c2d ; SHFL.BFLY PT, R45, R44, 0x2, 0x1f ;
    dq 0x001fc000f28087f0 ; [control word]
    dq 0x5c58000003173031 ; FADD R49, R48, R49 ;
    dq 0xef17007cf0272e2f ; SHFL.BFLY PT, R47, R46, 0x2, 0x1f ;
    dq 0x5c58000003373633 ; FADD R51, R54, R51 ;
    dq 0x001e5000fe000794 ; [control word]
    dq 0xef17007cf0273130 ; SHFL.BFLY PT, R48, R49, 0x2, 0x1f ;
    dq 0x5c58000003273737 ; FADD R55, R55, R50 ;
    dq 0xef17007cf0273332 ; SHFL.BFLY PT, R50, R51, 0x2, 0x1f ;
    dq 0x005fc000e2800ff0 ; [control word]
    dq 0x5c58000003473a3a ; FADD R58, R58, R52 ;
    dq 0xef17007cf0273734 ; SHFL.BFLY PT, R52, R55, 0x2, 0x1f ;
    dq 0x5c58000003873938 ; FADD R56, R57, R56 ;
    dq 0x001d5004fe000734 ; [control word]
    dq 0xef17007cf0273a35 ; SHFL.BFLY PT, R53, R58, 0x2, 0x1f ;
    dq 0x5c58000003b7453b ; FADD R59, R69, R59 ;
    dq 0xef17007cf0273836 ; SHFL.BFLY PT, R54, R56, 0x2, 0x1f ;
    dq 0x021fc000efa047f0 ; [control word]
    dq 0x5c58000002d72c2d ; FADD R45, R44, R45 ;
    dq 0xef17007cf0273b44 ; SHFL.BFLY PT, R68, R59, 0x2, 0x1f ;
    dq 0x5c58000002f72e2f ; FADD R47, R46, R47 ;
    dq 0x001e5000fe000794 ; [control word]
    dq 0xef17007cf0172d2c ; SHFL.BFLY PT, R44, R45, 0x1, 0x1f ;
    dq 0x5c58000003073130 ; FADD R48, R49, R48 ;
    dq 0xef17007cf0172f2e ; SHFL.BFLY PT, R46, R47, 0x1, 0x1f ;
    dq 0x003fc000f28007f0 ; [control word]
    dq 0x5c58000003273332 ; FADD R50, R51, R50 ;
    dq 0xef17007cf0173031 ; SHFL.BFLY PT, R49, R48, 0x1, 0x1f ;
    dq 0x5c58000003473734 ; FADD R52, R55, R52 ;
    dq 0x001cd002fe000714 ; [control word]
    dq 0xef17007cf0173233 ; SHFL.BFLY PT, R51, R50, 0x1, 0x1f ;
    dq 0x5c58000003573a3a ; FADD R58, R58, R53 ;
    dq 0xef17007cf0173435 ; SHFL.BFLY PT, R53, R52, 0x1, 0x1f ;
    dq 0x011fc000ea8027f0 ; [control word]
    dq 0x5c58000003673839 ; FADD R57, R56, R54 ;
    dq 0xef17007cf0173a38 ; SHFL.BFLY PT, R56, R58, 0x1, 0x1f ;
    dq 0x5c58000004473b44 ; FADD R68, R59, R68 ;
    dq 0x001dc400fe000774 ; [control word]
    dq 0xef17007cf017393b ; SHFL.BFLY PT, R59, R57, 0x1, 0x1f ;
    dq 0x5c10800005870658 ; IADD R88.CC, R6, R88 ;
    dq 0xef17007cf0174445 ; SHFL.BFLY PT, R69, R68, 0x1, 0x1f ;
    dq 0x001fc400fe8007e1 ; [control word]
    dq 0x5c98078000370036 ; MOV R54, R3 ;
    dq 0x5c98078000070037 ; MOV R55, R0 ;
    dq 0x5c10080005970959 ; IADD.X R89, R9, R89 ;
    dq 0x001fc410fe2007f1 ; [control word]
    dq 0x5c10800003674003 ; IADD R3.CC, R64, R54 ;
    dq 0x5c58000002c72d2c ; FADD R44, R45, R44 ;
    dq 0x5c58000002e72f2d ; FADD R45, R47, R46 ;
    dq 0x005fc401fe2007e1 ; [control word]
    dq 0x5c5800000317302e ; FADD R46, R48, R49 ;
    dq 0x5c5800000337322f ; FADD R47, R50, R51 ;
    dq 0x5c58000003573430 ; FADD R48, R52, R53 ;
    dq 0x011fc404fe2007f1 ; [control word]
    dq 0x5c10080003774100 ; IADD.X R0, R65, R55 ;
    dq 0x5c58000003873a31 ; FADD R49, R58, R56 ;
    dq 0x5c58000003b73932 ; FADD R50, R57, R59 ;
    dq 0x001fc400ffa007f0 ; [control word]
    dq 0x5c58000004574433 ; FADD R51, R68, R69 ;
    dq 0xf0f800000000000f ; @P0 SYNC ;
    dq 0x1e03db504f372c2c ; FMUL32I R44, R44, 0.08838834613561630249 ;
    dq 0x001fc800fe2007f1 ; [control word]
    dq 0x1e03db504f372d2d ; FMUL32I R45, R45, 0.08838834613561630249 ;
    dq 0x1e03db504f372e2e ; FMUL32I R46, R46, 0.08838834613561630249 ;
    dq 0x1e03db504f372f2f ; FMUL32I R47, R47, 0.08838834613561630249 ;
    dq 0x001f84001e2007f0 ; [control word]
    dq 0x1e03db504f373030 ; FMUL32I R48, R48, 0.08838834613561630249 ;
    dq 0xeede20000007362c ; STG.E.128 [R54], R44 ;
    dq 0x1e03db504f373131 ; FMUL32I R49, R49, 0.08838834613561630249 ;
    dq 0x0003c400fe4007f1 ; [control word]
    dq 0x1e03db504f373232 ; FMUL32I R50, R50, 0.08838834613561630249 ;
    dq 0x1e03db504f373333 ; FMUL32I R51, R51, 0.08838834613561630249 ;
    dq 0xeede200001073630 ; STG.E.128 [R54+0x10], R48 ;
    dq 0x001fd440fe2007fd ; [control word]
    dq 0xf0f800000007000f ; SYNC ;
    dq 0x5c10800000b7020b ; IADD R11.CC, R2.reuse, R11 ;
    dq 0x1c00000000174242 ; IADD32I R66, R66, 0x1 ;
    dq 0x001fd400fe2207f1 ; [control word]
    dq 0x5c10080003e7053e ; IADD.X R62, R5.reuse, R62 ;
    dq 0x5c10800003f7023f ; IADD R63.CC, R2, R63 ;
    dq 0x4b6c03800617420f ; ISETP.GE.U32.AND P1, PT, R66, c[0x0][0x184], PT ;
    dq 0x081fc440fec007e1 ; [control word]
    dq 0x5c10080004370543 ; IADD.X R67, R5, R67 ;
    dq 0x5c10800000473c04 ; IADD R4.CC, R60.reuse, R4 ;
    dq 0x5c10080000773d07 ; IADD.X R7, R61.reuse, R7 ;
    dq 0x001fd800fe0007f6 ; [control word]
    dq 0x5c10800000873c08 ; IADD R8.CC, R60, R8 ;
    dq 0x5c10080000a73d0a ; IADD.X R10, R61, R10 ;
    dq 0xe2400fff1709000f ; @!P1 BRA 0x210 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0xeede200000075628 ; STG.E.128 [R86], R40 ;
    dq 0xeede200020075624 ; STG.E.128 [R86+0x200], R36 ;
    dq 0xeede200040075620 ; STG.E.128 [R86+0x400], R32 ;
    dq 0x001fc400fe2007f1 ; [control word]
    dq 0xeede20006007561c ; STG.E.128 [R86+0x600], R28 ;
    dq 0xeede200080075618 ; STG.E.128 [R86+0x800], R24 ;
    dq 0xeede2000a0075614 ; STG.E.128 [R86+0xa00], R20 ;
    dq 0x001ffc00fe2007f1 ; [control word]
    dq 0xeede2000c0075610 ; STG.E.128 [R86+0xc00], R16 ;
    dq 0xeede2000e007560c ; STG.E.128 [R86+0xe00], R12 ;
    dq 0xe30000000007000f ; EXIT ;
    dq 0x001f8000fc0007ff ; [control word]
    dq 0xe2400fffff07000f ; BRA 0x1100 ;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x001f8000fc0007e0 ; [control word]
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
    dq 0x50b0000000070f00 ; NOP;
