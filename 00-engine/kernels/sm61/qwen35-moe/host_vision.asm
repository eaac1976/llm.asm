; ============================================================================
; host_vision.asm - Native Qwen3.5 (qwen3vl_merger) mmproj-F16.gguf loader
; and SM61 ViT encoder + 3D IMRoPE injection. Zero libc, zero libcuda.so.
; ============================================================================
%define VIS_MAX_LAYERS 32
%define VIS_MAX_TENSORS 512
%define VIS_MAX_DIM 1024
%define VIS_MAX_SIDE 96         ; 1536 / 16 = 96
%define VIS_MAX_DIM_PX (VIS_MAX_SIDE * 16)
%define VIS_CS_MAX_POS 96
%define VIS_OUT_MAX_BYTES (24<<20)
%define VIS_TOK_START 248053
%define VIS_TOK_END   248054
%define VIS_TOK_IMG   248056

; Layer tensor offsets (relative to vis_weights_va): 12 qwords per layer = 96 bytes
%define VL_LN1_W   0
%define VL_LN1_B   8
%define VL_LN2_W   16
%define VL_LN2_B   24
%define VL_QKV_W   32
%define VL_QKV_B   40
%define VL_OUT_W   48
%define VL_OUT_B   56
%define VL_UP_W    64
%define VL_UP_B    72
%define VL_DN_W    80
%define VL_DN_B    88
%define VL_STRIDE  96

section .rodata
vis_kv_dim:     db 'clip.vision.embedding_length',0
vis_kv_ff:      db 'clip.vision.feed_forward_length',0
vis_kv_nl:      db 'clip.vision.block_count',0
vis_kv_nh:      db 'clip.vision.attention.head_count',0
vis_kv_proj:    db 'clip.vision.projection_dim',0
vis_kv_patch:   db 'clip.vision.patch_size',0
vis_kv_merge:   db 'clip.vision.spatial_merge_size',0
vis_kv_eps:     db 'clip.vision.attention.layer_norm_epsilon',0
vis_kv_align:   db 'general.alignment',0

vis_tn_pw0:     db 'v.patch_embd.weight',0
vis_tn_pw1:     db 'v.patch_embd.weight.1',0
vis_tn_pb:      db 'v.patch_embd.bias',0
vis_tn_pos:     db 'v.position_embd.weight',0
vis_tn_postw:   db 'v.post_ln.weight',0
vis_tn_postb:   db 'v.post_ln.bias',0
vis_tn_mm0w:    db 'mm.0.weight',0
vis_tn_mm0b:    db 'mm.0.bias',0
vis_tn_mm2w:    db 'mm.2.weight',0
vis_tn_mm2b:    db 'mm.2.bias',0

vis_err_mmproj: db 'vision: bad mmproj GGUF',10,0
vis_err_img:    db 'vision: bad PPM P6 image (need W,H multiples of 32, <= 1536)',10,0
vis_err_dim:    db 'vision: unsupported mmproj dims',10,0
vis_err_proj:   db 'vision: mmproj projection_dim != model dim',10,0
vis_msg_ok:     db '[vision] encoded ',0
vis_msg_toks:   db ' visual tokens (',0
vis_msg_x:      db 'x',0
vis_msg_end:    db ')',10,0

align 4
vis_f_one:      dd 1.0
vis_f_zero:     dd 0.0
vis_f_half:     dd 0.5
vis_f_inv1275:  dd 0.007843137718737125   ; 1.0 / 127.5
vis_f_scale64:  dd 0.125                  ; 1.0 / sqrt(64)
vis_f_theta:    dq 0.5623413251903491     ; 10000^(-1/16) in f64
align 16
vis_abs_mask:   dd 0x7fffffff,0,0,0

section .bss
vis_mmproj_path: resq 1
vis_image_path:  resq 1
vis_ready:       resb 1
vis_encoded_host: resb 1
vis_inject_now:  resb 1
vis_mrope_mode:  resb 1   ; 0 = off, 1 = image tokens, 2 = text after image
alignb 8
vis_mrope_delta: resq 1
vis_pos0:        resq 1
vis_img_cursor:  resq 1

vis_map:         resq 1
vis_map_size:    resq 1
vis_data_base:   resq 1
vis_data_bytes:  resq 1
vis_weights_va:  resq 1
vis_align:       resq 1

vis_dim:         resq 1
vis_ff:          resq 1
vis_nlayer:      resq 1
vis_nhead:       resq 1
vis_proj:        resq 1
vis_patch:       resq 1
vis_merge:       resq 1
vis_eps:         resd 1
vis_inv_dim:     resd 1

vis_pw0_off:     resq 1
vis_pw1_off:     resq 1
vis_pb_off:      resq 1
vis_pos_off:     resq 1
vis_postw_off:   resq 1
vis_postb_off:   resq 1
vis_mm0w_off:    resq 1
vis_mm0b_off:    resq 1
vis_mm2w_off:    resq 1
vis_mm2b_off:    resq 1
vis_layers:      resb VIS_MAX_LAYERS * VL_STRIDE

; Temporary tensor offset table while parsing GGUF
vis_tmp_n:       resq 1
vis_tmp_names:   resq VIS_MAX_TENSORS   ; ptr to length-prefixed name in mmap
vis_tmp_lens:    resq VIS_MAX_TENSORS
vis_tmp_offs:    resq VIS_MAX_TENSORS

; Image geometry
vis_img_w:       resq 1
vis_img_h:       resq 1
vis_pw:          resq 1
vis_ph:          resq 1
vis_mw:          resq 1
vis_mh:          resq 1
vis_ntok:        resq 1
vis_nvis:        resq 1

; VRAM scratch
vis_x_va:        resq 1
vis_tmp_va:      resq 1
vis_h_va:        resq 1
vis_out_va:      resq 1
vis_cs_va:       resq 1
vis_out_host:    resq 1
vis_out_bytes:   resq 1

; Host scratch buffers
vis_host_buf:    resq 1
vis_host_cap:    resq 1
vis_cs_host:     resd VIS_CS_MAX_POS * 16 * 2
vis_name_buf:    resb 128

section .text

; vis_upload_bytes(rdi = dst_vram, rsi = src_host, rdx = len)
vis_upload_bytes:
    push r12
    push r13
    push r14
    push r15
    mov r12,rdi
    mov r13,rsi
    mov r14,rdx
.lup:
    test r14,r14
    jz .done
    mov r15d,16<<20
    cmp r14,r15
    cmovb r15,r14
    mov rdi,[stage]
    mov rsi,r13
    mov rdx,r15
    call stream_to_gpu
    mov rdi,r12
    mov rsi,[stage]
    mov rdx,r15
    call gpu_dma_copy
    add r12,r15
    add r13,r15
    sub r14,r15
    jmp .lup
.done:
    pop r15
    pop r14
    pop r13
    pop r12
    ret

; vis_skip_val(rsi = cursor, edx = gguf_type) -> rsi = new cursor
vis_skip_val:
    cmp edx,8
    je .str
    cmp edx,9
    je .arr
    cmp edx,7
    je .b1
    cmp edx,1
    jbe .b1
    cmp edx,3
    jbe .b2
    cmp edx,6
    jbe .b4
    cmp edx,12
    jbe .b8
    lea rdi,[vis_err_mmproj]
    jmp fatal
.b1: add rsi,1
     ret
.b2: add rsi,2
     ret
.b4: add rsi,4
     ret
.b8: add rsi,8
     ret
.str:
    mov rax,[rsi]
    lea rsi,[rsi+8+rax]
    ret
.arr:
    mov eax,[rsi]       ; elem type
    mov rcx,[rsi+4]     ; count
    add rsi,12
    cmp eax,8
    je .arr_str
    cmp eax,7
    je .ab1
    cmp eax,1
    jbe .ab1
    cmp eax,3
    jbe .ab2
    cmp eax,6
    jbe .ab4
    shl rcx,3
    add rsi,rcx
    ret
.ab1: add rsi,rcx
      ret
.ab2: lea rsi,[rsi+rcx*2]
      ret
.ab4: lea rsi,[rsi+rcx*4]
      ret
.arr_str:
    test rcx,rcx
    jz .as_done
.as_lp:
    mov rax,[rsi]
    lea rsi,[rsi+8+rax]
    dec rcx
    jnz .as_lp
.as_done:
    ret

; vis_kv_match(rdi = key_ptr, rsi = key_len, rdx = cstr_ptr) -> eax = 1 if equal
vis_kv_match:
    push rcx
    xor ecx,ecx
.lp:
    cmp rcx,rsi
    je .end
    mov al,[rdx+rcx]
    test al,al
    jz .no
    cmp al,[rdi+rcx]
    jne .no
    inc rcx
    jmp .lp
.end:
    cmp byte [rdx+rcx],0
    jne .no
    mov eax,1
    pop rcx
    ret
.no:
    xor eax,eax
    pop rcx
    ret

; vis_parse_uint_after(rdi = str, rsi = len, rdx = prefix_cstr) -> rax = layer or -1, rbx = rest_ptr, rcx = rest_len
vis_match_layer_tensor:
    ; Expects "v.blk.<num>.<suffix>"
    cmp rsi,7
    jb .no
    cmp dword [rdi],'v.bl'
    jne .no
    cmp word [rdi+4],'k.'
    jne .no
    lea rbx,[rdi+6]
    lea r9,[rdi+rsi]
    xor eax,eax
    xor r8d,r8d
.dig:
    cmp rbx,r9
    jae .no
    movzx ecx,byte [rbx]
    cmp cl,'.'
    je .dot
    sub cl,'0'
    cmp cl,9
    ja .no
    imul eax,eax,10
    movzx ecx,cl
    add eax,ecx
    inc rbx
    inc r8d
    jmp .dig
.dot:
    test r8d,r8d
    jz .no
    cmp rax,VIS_MAX_LAYERS
    jae .no
    inc rbx             ; skip '.'
    mov rcx,r9
    sub rcx,rbx
    ret
.no:
    mov rax,-1
    ret

; Load mmproj-F16.gguf metadata & upload raw tensor data to VRAM
vis_load_mmproj:
    push rbx
    push r12
    push r13
    push r14
    push r15
    sub rsp,160

    mov rdi,[vis_mmproj_path]
    call sys_openat_ro
    test rax,rax
    js .bad
    mov r12d,eax        ; fd

    mov edi,r12d
    mov rsi,rsp
    call sys_fstat
    test rax,rax
    js .bad
    mov r13,[rsp+48]    ; st_size
    cmp r13,64
    jb .bad

    mov rdi,r13
    mov esi,r12d
    call sys_mmap_file
    test rax,rax
    js .bad
    mov [vis_map],rax
    mov [vis_map_size],r13
    mov edi,r12d
    call sys_close

    mov rsi,[vis_map]
    cmp dword [rsi],'GGUF'
    jne .bad
    cmp dword [rsi+4],3
    jne .bad
    mov r14,[rsi+8]     ; tensor count
    mov r15,[rsi+16]    ; kv count
    cmp r14,VIS_MAX_TENSORS
    ja .bad
    mov [vis_tmp_n],r14
    add rsi,24
    mov qword [vis_align],32
    mov dword [vis_eps],0x358637bd ; 1e-6

.kv_lp:
    test r15,r15
    jz .kv_done
    mov rcx,[rsi]       ; key len
    lea rdi,[rsi+8]     ; key ptr
    lea rsi,[rdi+rcx]
    mov edx,[rsi]       ; val type
    add rsi,4
    push rdi
    push rcx
    push rdx
    push rsi

    %macro VIS_CHECK_U32 2
        lea rdx,[%1]
        mov rdi,[rsp+24]
        mov rsi,[rsp+16]
        call vis_kv_match
        test eax,eax
        jz %%next
        mov rsi,[rsp]
        mov eax,[rsi]
        mov [%2],rax
        jmp .kv_adv
    %%next:
    %endmacro

    VIS_CHECK_U32 vis_kv_dim,vis_dim
    VIS_CHECK_U32 vis_kv_ff,vis_ff
    VIS_CHECK_U32 vis_kv_nl,vis_nlayer
    VIS_CHECK_U32 vis_kv_nh,vis_nhead
    VIS_CHECK_U32 vis_kv_proj,vis_proj
    VIS_CHECK_U32 vis_kv_patch,vis_patch
    VIS_CHECK_U32 vis_kv_merge,vis_merge
    VIS_CHECK_U32 vis_kv_align,vis_align

    lea rdx,[vis_kv_eps]
    mov rdi,[rsp+24]
    mov rsi,[rsp+16]
    call vis_kv_match
    test eax,eax
    jz .kv_adv
    mov rsi,[rsp]
    mov eax,[rsi]
    mov [vis_eps],eax
.kv_adv:
    pop rsi
    pop rdx
    pop rcx
    pop rdi
    call vis_skip_val
    dec r15
    jmp .kv_lp

.kv_done:
    ; Validate dims
    mov rax,[vis_dim]
    test rax,rax
    jz .bad_dim
    cmp rax,VIS_MAX_DIM
    ja .bad_dim
    mov rax,[vis_patch]
    cmp rax,16
    jne .bad_dim
    mov rax,[vis_merge]
    cmp rax,2
    jne .bad_dim
    mov rax,[vis_nlayer]
    test rax,rax
    jz .bad_dim
    cmp rax,VIS_MAX_LAYERS
    ja .bad_dim
    mov rax,[vis_proj]
    cmp rax,[dim]
    jne .bad_proj

    ; 1/vis_dim as f32
    cvtsi2ss xmm0,[vis_dim]
    movss xmm1,[vis_f_one]
    divss xmm1,xmm0
    movss [vis_inv_dim],xmm1

    ; Parse tensor table
    xor ebx,ebx
    mov r14,[vis_tmp_n]
.t_lp:
    cmp rbx,r14
    jae .t_done
    mov rcx,[rsi]       ; name len
    lea rdi,[rsi+8]     ; name ptr
    mov [vis_tmp_names+rbx*8],rdi
    mov [vis_tmp_lens+rbx*8],rcx
    lea rsi,[rdi+rcx]
    mov eax,[rsi]       ; n_dims
    add rsi,4
    shl rax,3
    add rsi,rax         ; skip dims
    add rsi,4           ; skip type
    mov rax,[rsi]       ; offset
    mov [vis_tmp_offs+rbx*8],rax
    add rsi,8
    inc rbx
    jmp .t_lp

.t_done:
    ; Align data_base relative to vis_map
    mov rax,rsi
    sub rax,[vis_map]
    mov rcx,[vis_align]
    dec rcx
    add rax,rcx
    not rcx
    and rax,rcx
    mov rdx,[vis_map_size]
    cmp rax,rdx
    jae .bad
    sub rdx,rax
    mov [vis_data_bytes],rdx
    add rax,[vis_map]
    mov [vis_data_base],rax

    ; Resolve all named tensors
    xor ebx,ebx
.res_lp:
    cmp rbx,[vis_tmp_n]
    jae .res_done
    mov rdi,[vis_tmp_names+rbx*8]
    mov rsi,[vis_tmp_lens+rbx*8]
    mov r15,[vis_tmp_offs+rbx*8]

    ; Check layer tensor first (save loop index rbx across call!)
    push rbx
    call vis_match_layer_tensor
    cmp rax,-1
    je .non_layer
    ; rax = layer idx, rbx = rest_ptr, rcx = rest_len
    push r12
    imul r12,rax,VL_STRIDE
    lea r12,[vis_layers+r12]
    mov rdi,rbx         ; rest ptr
    mov rsi,rcx         ; rest len

    %macro VIS_SET_LT 2
        lea rdx,[%%s]
        call vis_kv_match
        test eax,eax
        jz %%n
        mov [r12+%1],r15
        jmp .lt_done
    section .rodata
    %%s: db %2,0
    section .text
    %%n:
    %endmacro
    VIS_SET_LT VL_LN1_W,'ln1.weight'
    VIS_SET_LT VL_LN1_B,'ln1.bias'
    VIS_SET_LT VL_LN2_W,'ln2.weight'
    VIS_SET_LT VL_LN2_B,'ln2.bias'
    VIS_SET_LT VL_QKV_W,'attn_qkv.weight'
    VIS_SET_LT VL_QKV_B,'attn_qkv.bias'
    VIS_SET_LT VL_OUT_W,'attn_out.weight'
    VIS_SET_LT VL_OUT_B,'attn_out.bias'
    VIS_SET_LT VL_UP_W,'ffn_up.weight'
    VIS_SET_LT VL_UP_B,'ffn_up.bias'
    VIS_SET_LT VL_DN_W,'ffn_down.weight'
    VIS_SET_LT VL_DN_B,'ffn_down.bias'
.lt_done:
    pop r12
    pop rbx
    inc rbx
    jmp .res_lp

.non_layer:
    pop rbx
    %macro VIS_SET_GT 2
        lea rdx,[%1]
        call vis_kv_match
        test eax,eax
        jz %%n
        mov [%2],r15
        jmp .gt_done
    %%n:
    %endmacro
    VIS_SET_GT vis_tn_pw0,vis_pw0_off
    VIS_SET_GT vis_tn_pw1,vis_pw1_off
    VIS_SET_GT vis_tn_pb,vis_pb_off
    VIS_SET_GT vis_tn_pos,vis_pos_off
    VIS_SET_GT vis_tn_postw,vis_postw_off
    VIS_SET_GT vis_tn_postb,vis_postb_off
    VIS_SET_GT vis_tn_mm0w,vis_mm0w_off
    VIS_SET_GT vis_tn_mm0b,vis_mm0b_off
    VIS_SET_GT vis_tn_mm2w,vis_mm2w_off
    VIS_SET_GT vis_tn_mm2b,vis_mm2b_off
.gt_done:
    inc rbx
    jmp .res_lp

.res_done:
    ; Upload tensor data to VRAM
    mov rdi,[vis_data_bytes]
    add rdi,255
    and rdi,~255
    xor esi,esi
    call alloc_checked
    mov [vis_weights_va],rax

    mov rdi,rax
    mov rsi,[vis_data_base]
    mov rdx,[vis_data_bytes]
    call vis_upload_bytes

    add rsp,160
    pop r15
    pop r14
    pop r13
    pop r12
    pop rbx
    ret
.bad:
    lea rdi,[vis_err_mmproj]
    jmp fatal
.bad_dim:
    lea rdi,[vis_err_dim]
    jmp fatal
.bad_proj:
    lea rdi,[vis_err_proj]
    jmp fatal

; Parse ASCII decimal integer from [rsi], advancing rsi past digits & whitespace
vis_ppm_u32:
    xor eax,eax
.skip:
    movzx ecx,byte [rsi]
    cmp cl,' '
    je .sp
    cmp cl,10
    je .sp
    cmp cl,13
    je .sp
    cmp cl,9
    je .sp
    cmp cl,'#'
    je .cmt
    jmp .dig
.sp:
    inc rsi
    jmp .skip
.cmt:
    inc rsi
    cmp byte [rsi],10
    jne .cmt
    inc rsi
    jmp .skip
.dig:
    movzx ecx,byte [rsi]
    sub ecx,'0'
    cmp ecx,9
    ja .done
    imul eax,eax,10
    add eax,ecx
    inc rsi
    jmp .dig
.done:
    ret

; Build vis_cs_host[pos=0..63][p=0..15] = {cos, sin} for theta = pos * 10000^(-p/16)
vis_build_cs:
    push rbx
    push r12
    push r13
    lea rdi,[vis_cs_host]
    xor ebx,ebx         ; pos = 0..63
.pos_lp:
    cvtsi2sd xmm0,rbx
    mov rax,0x3ff0000000000000
    movq xmm2,rax       ; scale = 1.0
    xor r12d,r12d       ; p = 0..15
.p_lp:
    movapd xmm1,xmm0
    mulsd xmm1,xmm2
    cvtsd2ss xmm3,xmm1
    movss [rsp-8],xmm3
    fld dword [rsp-8]
    fsincos
    fstp dword [rdi]
    fstp dword [rdi+4]
    add rdi,8
    mulsd xmm2,[vis_f_theta]
    inc r12d
    cmp r12d,16
    jb .p_lp
    inc ebx
    cmp ebx,VIS_CS_MAX_POS
    jb .pos_lp
    pop r13
    pop r12
    pop rbx
    ret

; vis_init_and_encode: load mmproj, load PPM P6, build patches/pos/cs, run ViT on SM61
vis_init_and_encode:
    push rbx
    push r12
    push r13
    push r14
    push r15
    sub rsp,160

    call vis_load_mmproj

    ; Open and mmap PPM P6 image
    mov rdi,[vis_image_path]
    call sys_openat_ro
    test rax,rax
    js .bad_img
    mov r12d,eax
    mov edi,r12d
    mov rsi,rsp
    call sys_fstat
    test rax,rax
    js .bad_img
    mov r13,[rsp+48]
    mov rdi,r13
    mov esi,r12d
    call sys_mmap_file
    test rax,rax
    js .bad_img
    mov r14,rax         ; img_map
    mov edi,r12d
    call sys_close

    mov rsi,r14
    cmp word [rsi],'P6'
    jne .bad_img
    add rsi,2
    call vis_ppm_u32
    mov [vis_img_w],rax
    call vis_ppm_u32
    mov [vis_img_h],rax
    call vis_ppm_u32
    cmp eax,255
    jne .bad_img
    inc rsi             ; skip single whitespace byte after "255"
    mov r15,rsi         ; rgb pixel base

    ; Validate dims: multiple of 32, <= VIS_MAX_DIM_PX (1536)
    mov rax,[vis_img_w]
    test rax,rax
    jz .bad_img
    cmp rax,VIS_MAX_DIM_PX
    ja .bad_img
    test rax,31
    jnz .bad_img
    mov rcx,[vis_img_h]
    test rcx,rcx
    jz .bad_img
    cmp rcx,VIS_MAX_DIM_PX
    ja .bad_img
    test rcx,31
    jnz .bad_img
    ; Verify pixel buffer fits in file
    imul rax,rcx
    imul rax,rax,3
    mov rdx,r15
    sub rdx,r14
    add rdx,rax
    cmp rdx,r13
    ja .bad_img

    mov rax,[vis_img_w]
    shr rax,4
    mov [vis_pw],rax
    shr rax,1
    mov [vis_mw],rax
    mov rcx,[vis_img_h]
    shr rcx,4
    mov [vis_ph],rcx
    shr rcx,1
    mov [vis_mh],rcx
    mov rax,[vis_pw]
    imul rax,[vis_ph]
    mov [vis_ntok],rax
    shr rax,2
    mov [vis_nvis],rax

    ; Allocate VRAM scratch buffers
    ; vis_x: N_tok * vis_dim * 4
    mov rdi,[vis_ntok]
    imul rdi,[vis_dim]
    shl rdi,2
    add rdi,255
    and rdi,~255
    xor esi,esi
    call alloc_checked
    mov [vis_x_va],rax
    ; vis_tmp: N_tok * max(vis_dim, 768) * 4
    mov rdi,[vis_ntok]
    mov rax,[vis_dim]
    cmp rax,768
    jae .t_ok
    mov eax,768
.t_ok:
    imul rdi,rax
    shl rdi,2
    add rdi,255
    and rdi,~255
    xor esi,esi
    call alloc_checked
    mov [vis_tmp_va],rax
    ; vis_h: N_tok * vis_ff * 4
    mov rdi,[vis_ntok]
    imul rdi,[vis_ff]
    shl rdi,2
    add rdi,255
    and rdi,~255
    xor esi,esi
    call alloc_checked
    mov [vis_h_va],rax
    ; vis_out: N_vis * dim * 4
    mov rdi,[vis_nvis]
    imul rdi,[dim]
    shl rdi,2
    add rdi,255
    and rdi,~255
    mov [vis_out_bytes],rdi
    cmp rdi,VIS_OUT_MAX_BYTES
    ja fail_gpu
    xor esi,esi
    call alloc_checked
    mov [vis_out_va],rax
    ; vis_cs: VIS_CS_MAX_POS*16*8
    mov edi,VIS_CS_MAX_POS*16*8
    xor esi,esi
    call alloc_checked
    mov [vis_cs_va],rax

    ; Build & upload 2D RoPE cos/sin table
    call vis_build_cs
    mov rdi,[vis_cs_va]
    lea rsi,[vis_cs_host]
    mov edx,VIS_CS_MAX_POS*16*8
    call vis_upload_bytes

    ; Allocate host scratch buffer large enough for patches or pos_emb
    mov rdi,[vis_ntok]
    mov rax,[vis_dim]
    cmp rax,768
    jae .h_ok
    mov eax,768
.h_ok:
    imul rdi,rax
    shl rdi,2
    add rdi,4095
    and rdi,~4095
    mov [vis_host_cap],rdi
    call sys_mmap_anon
    test rax,rax
    js .bad_img
    mov [vis_host_buf],rax

    ; 1. Pack RGB pixels -> planar (c, ky, kx) normalized [-1, 1] in 2x2 tile order
    ; r15 = rgb base
.pack_real:
    mov rdi,[vis_host_buf]
    movss xmm2,[vis_f_inv1275]
    movss xmm3,[vis_f_one]
    mov rbx,0           ; my
.pk_my:
    xor r8d,r8d         ; mx
.pk_mx:
    xor r9d,r9d         ; sub = 0..3
.pk_sub:
    mov eax,r9d
    shr eax,1           ; dy
    lea eax,[rbx*2+rax] ; py
    shl eax,4           ; y0
    mov ecx,r9d
    and ecx,1           ; dx
    lea ecx,[r8*2+rcx]  ; px
    shl ecx,4           ; x0
    mov [rsp+0],rax     ; save y0
    mov [rsp+8],rcx     ; save x0
    xor r10d,r10d       ; c = 0..2
.pk_c:
    xor r11d,r11d       ; ky = 0..15
.pk_ky:
    mov rax,[rsp+0]
    add rax,r11         ; y = y0 + ky
    imul rax,[vis_img_w]
    add rax,[rsp+8]     ; + x0
    lea rax,[rax+rax*2] ; * 3
    add rax,r10         ; + c
    lea rsi,[r15+rax]   ; ptr to pixel (y, x0, c)
    xor edx,edx         ; kx = 0..15
.pk_kx:
    movzx eax,byte [rsi]
    cvtsi2ss xmm0,eax
    mulss xmm0,xmm2
    subss xmm0,xmm3
    movss [rdi],xmm0
    add rdi,4
    add rsi,3
    inc edx
    cmp edx,16
    jb .pk_kx
    inc r11d
    cmp r11d,16
    jb .pk_ky
    inc r10d
    cmp r10d,3
    jb .pk_c
    inc r9d
    cmp r9d,4
    jb .pk_sub
    inc r8d
    cmp r8,[vis_mw]
    jb .pk_mx
    inc rbx
    cmp rbx,[vis_mh]
    jb .pk_my

    ; Upload patches -> vis_tmp_va
    mov rdi,[vis_tmp_va]
    mov rsi,[vis_host_buf]
    mov rdx,[vis_ntok]
    imul rdx,768*4
    call vis_upload_bytes

    ; 2. Run patch_embd W0 + bias -> vis_x, then += W1 -> vis_x
    mov rax,[qmd_pool]
    mov [target_pool],rax

    mov rax,[vis_tmp_va]
    mov [args+0x00],rax
    mov rax,[vis_weights_va]
    add rax,[vis_pw0_off]
    mov [args+0x08],rax
    mov rax,[vis_weights_va]
    add rax,[vis_pb_off]
    mov [args+0x10],rax
    mov rax,[vis_x_va]
    mov [args+0x18],rax
    mov eax,[vis_ntok]
    mov [args+0x20],eax
    mov eax,[vis_dim]
    mov [args+0x24],eax
    mov dword [args+0x28],768
    mov dword [args+0x2c],0
    call vis_launch_gemm

    mov rax,[vis_weights_va]
    add rax,[vis_pw1_off]
    mov [args+0x08],rax
    mov qword [args+0x10],0
    mov dword [args+0x2c],1 ; add residual
    call vis_launch_gemm

    ; Flush before reusing vis_tmp_va for pos_emb!
    call flush_graph

    ; 3. Antialiased bilinear resize v.position_embd (48x48) -> (ph, pw) in 2x2 tile order
    ; src_base = vis_data_base + vis_pos_off (F32, [48*48, vis_dim])
    call vis_build_pos_emb
    mov rdi,[vis_tmp_va]
    mov rsi,[vis_host_buf]
    mov rdx,[vis_ntok]
    imul rdx,[vis_dim]
    shl rdx,2
    call vis_upload_bytes

    ; k_vit_add_pos(vis_x, vis_tmp, N_tok * vis_dim)
    mov rax,[vis_x_va]
    mov [args+0x00],rax
    mov rax,[vis_tmp_va]
    mov [args+0x08],rax
    mov rax,[vis_ntok]
    imul rax,[vis_dim]
    mov [args+0x10],eax
    mov dword [grid_y],1
    mov dword [grid_z],1
    mov dword [k_block_x],256
    mov dword [k_regs],16
    mov dword [k_shmem],0
    mov esi,eax
    add esi,255
    shr esi,8
    mov edi,k_vit_add_pos
    call launch_ex

    ; 4. ViT blocks
    xor r12d,r12d       ; layer index
.blk_lp:
    cmp r12,[vis_nlayer]
    jae .blk_done
    imul rbx,r12,VL_STRIDE
    lea rbx,[vis_layers+rbx]
    mov r13,[vis_weights_va]

    ; ln1: vis_x -> vis_tmp
    mov rax,[vis_x_va]
    mov [args+0x00],rax
    lea rax,[r13]
    add rax,[rbx+VL_LN1_W]
    mov [args+0x08],rax
    lea rax,[r13]
    add rax,[rbx+VL_LN1_B]
    mov [args+0x10],rax
    mov rax,[vis_tmp_va]
    mov [args+0x18],rax
    mov eax,[vis_dim]
    mov [args+0x20],eax
    mov eax,[vis_eps]
    mov [args+0x24],eax
    mov eax,[vis_inv_dim]
    mov [args+0x28],eax
    call vis_launch_ln

    ; qkv: vis_tmp -> vis_h (N_tok, 3*vis_dim, vis_dim)
    mov rax,[vis_tmp_va]
    mov [args+0x00],rax
    lea rax,[r13]
    add rax,[rbx+VL_QKV_W]
    mov [args+0x08],rax
    lea rax,[r13]
    add rax,[rbx+VL_QKV_B]
    mov [args+0x10],rax
    mov rax,[vis_h_va]
    mov [args+0x18],rax
    mov eax,[vis_ntok]
    mov [args+0x20],eax
    mov eax,[vis_dim]
    imul eax,eax,3
    mov [args+0x24],eax
    mov eax,[vis_dim]
    mov [args+0x28],eax
    mov dword [args+0x2c],0
    call vis_launch_gemm

    ; 2D RoPE in-place on vis_h
    mov rax,[vis_h_va]
    mov [args+0x00],rax
    mov rax,[vis_cs_va]
    mov [args+0x08],rax
    mov eax,[vis_ntok]
    mov [args+0x10],eax
    mov eax,[vis_dim]
    mov [args+0x14],eax
    mov eax,[vis_nhead]
    mov [args+0x18],eax
    mov eax,[vis_mw]
    mov [args+0x1c],eax
    mov dword [grid_y],1
    mov dword [grid_z],1
    mov dword [k_block_x],128
    mov dword [k_regs],16
    mov dword [k_shmem],0
    mov esi,[vis_ntok]
    imul esi,[vis_nhead]
    add esi,3
    shr esi,2
    mov edi,k_vit_rope_2d
    call launch_ex

    ; Bidirectional attention: vis_h -> vis_tmp
    mov rax,[vis_h_va]
    mov [args+0x00],rax
    mov rax,[vis_tmp_va]
    mov [args+0x08],rax
    mov eax,[vis_ntok]
    mov [args+0x10],eax
    mov eax,[vis_dim]
    mov [args+0x14],eax
    mov eax,[vis_f_scale64]
    mov [args+0x18],eax
    mov eax,[vis_nhead]
    mov [grid_y],eax
    mov dword [grid_z],1
    mov dword [k_block_x],256
    mov dword [k_regs],32
    mov dword [k_shmem],8192
    mov esi,[vis_ntok]
    add esi,7
    shr esi,3
    mov edi,k_vit_attn_64
    call launch_ex
    call flush_graph

    ; attn_out + residual: vis_tmp -> += vis_x
    mov rax,[vis_tmp_va]
    mov [args+0x00],rax
    lea rax,[r13]
    add rax,[rbx+VL_OUT_W]
    mov [args+0x08],rax
    lea rax,[r13]
    add rax,[rbx+VL_OUT_B]
    mov [args+0x10],rax
    mov rax,[vis_x_va]
    mov [args+0x18],rax
    mov eax,[vis_ntok]
    mov [args+0x20],eax
    mov eax,[vis_dim]
    mov [args+0x24],eax
    mov eax,[vis_dim]
    mov [args+0x28],eax
    mov dword [args+0x2c],1
    call vis_launch_gemm

    ; ln2: vis_x -> vis_tmp
    mov rax,[vis_x_va]
    mov [args+0x00],rax
    lea rax,[r13]
    add rax,[rbx+VL_LN2_W]
    mov [args+0x08],rax
    lea rax,[r13]
    add rax,[rbx+VL_LN2_B]
    mov [args+0x10],rax
    mov rax,[vis_tmp_va]
    mov [args+0x18],rax
    mov eax,[vis_dim]
    mov [args+0x20],eax
    mov eax,[vis_eps]
    mov [args+0x24],eax
    mov eax,[vis_inv_dim]
    mov [args+0x28],eax
    call vis_launch_ln

    ; ffn_up + GELU: vis_tmp -> vis_h (N_tok, vis_ff, vis_dim)
    mov rax,[vis_tmp_va]
    mov [args+0x00],rax
    lea rax,[r13]
    add rax,[rbx+VL_UP_W]
    mov [args+0x08],rax
    lea rax,[r13]
    add rax,[rbx+VL_UP_B]
    mov [args+0x10],rax
    mov rax,[vis_h_va]
    mov [args+0x18],rax
    mov eax,[vis_ntok]
    mov [args+0x20],eax
    mov eax,[vis_ff]
    mov [args+0x24],eax
    mov eax,[vis_dim]
    mov [args+0x28],eax
    mov dword [args+0x2c],2 ; GELU
    call vis_launch_gemm

    ; ffn_down + residual: vis_h -> += vis_x (N_tok, vis_dim, vis_ff)
    mov rax,[vis_h_va]
    mov [args+0x00],rax
    lea rax,[r13]
    add rax,[rbx+VL_DN_W]
    mov [args+0x08],rax
    lea rax,[r13]
    add rax,[rbx+VL_DN_B]
    mov [args+0x10],rax
    mov rax,[vis_x_va]
    mov [args+0x18],rax
    mov eax,[vis_ntok]
    mov [args+0x20],eax
    mov eax,[vis_dim]
    mov [args+0x24],eax
    mov eax,[vis_ff]
    mov [args+0x28],eax
    mov dword [args+0x2c],1
    call vis_launch_gemm
    call flush_graph

    inc r12
    jmp .blk_lp

.blk_done:
    ; 5. post_ln: vis_x -> vis_tmp
    mov r13,[vis_weights_va]
    mov rax,[vis_x_va]
    mov [args+0x00],rax
    lea rax,[r13]
    add rax,[vis_postw_off]
    mov [args+0x08],rax
    lea rax,[r13]
    add rax,[vis_postb_off]
    mov [args+0x10],rax
    mov rax,[vis_tmp_va]
    mov [args+0x18],rax
    mov eax,[vis_dim]
    mov [args+0x20],eax
    mov eax,[vis_eps]
    mov [args+0x24],eax
    mov eax,[vis_inv_dim]
    mov [args+0x28],eax
    call vis_launch_ln

    ; 6. mm.0 + GELU: vis_tmp [N_vis, 4*vis_dim] -> vis_h [N_vis, 4*vis_dim]
    mov rax,[vis_tmp_va]
    mov [args+0x00],rax
    lea rax,[r13]
    add rax,[vis_mm0w_off]
    mov [args+0x08],rax
    lea rax,[r13]
    add rax,[vis_mm0b_off]
    mov [args+0x10],rax
    mov rax,[vis_h_va]
    mov [args+0x18],rax
    mov eax,[vis_nvis]
    mov [args+0x20],eax
    mov eax,[vis_dim]
    shl eax,2
    mov [args+0x24],eax
    mov [args+0x28],eax
    mov dword [args+0x2c],2
    call vis_launch_gemm

    ; 7. mm.2: vis_h [N_vis, 4*vis_dim] -> vis_out [N_vis, llm_dim]
    mov rax,[vis_h_va]
    mov [args+0x00],rax
    lea rax,[r13]
    add rax,[vis_mm2w_off]
    mov [args+0x08],rax
    lea rax,[r13]
    add rax,[vis_mm2b_off]
    mov [args+0x10],rax
    mov rax,[vis_out_va]
    mov [args+0x18],rax
    mov eax,[vis_nvis]
    mov [args+0x20],eax
    mov eax,[dim]
    mov [args+0x24],eax
    mov eax,[vis_dim]
    shl eax,2
    mov [args+0x28],eax
    mov dword [args+0x2c],0
    call vis_launch_gemm

    call flush_graph

    ; Copy vis_out_va -> shared vis_out_host, then exit child to reclaim 100% of ViT VRAM!
    mov r12,[vis_out_host]
    mov r13,[vis_out_va]
    mov r14,[vis_out_bytes]
.dl_lp:
    test r14,r14
    jz .dl_done
    mov r15d,16<<20
    cmp r14,r15
    cmovb r15,r14
    mov rdi,[stage]
    mov rsi,r13
    mov rdx,r15
    call gpu_dma_copy
    mov rdi,r12
    mov rsi,[stage]
    mov rcx,r15
    rep movsb
    add r12,r15
    add r13,r15
    sub r14,r15
    jmp .dl_lp
.dl_done:
    ; Write metadata (vis_nvis, vis_mw, vis_mh, vis_out_bytes) to the 4 KiB header page
    mov r12,[vis_out_host]
    sub r12,4096
    mov rax,[vis_nvis]
    mov [r12+0],rax
    mov rax,[vis_mw]
    mov [r12+8],rax
    mov rax,[vis_mh]
    mov [r12+16],rax
    mov rax,[vis_out_bytes]
    mov [r12+24],rax

    lea rdi,[vis_msg_ok]
    call sys_write_str
    mov rdi,[vis_nvis]
    call sys_print_u64
    lea rdi,[vis_msg_toks]
    call sys_write_str
    mov rdi,[vis_mw]
    call sys_print_u64
    lea rdi,[vis_msg_x]
    call sys_write_str
    mov rdi,[vis_mh]
    call sys_print_u64
    lea rdi,[vis_msg_end]
    call sys_write_str

    add rsp,160
    pop r15
    pop r14
    pop r13
    pop r12
    pop rbx
    ret
.bad_img:
    lea rdi,[vis_err_img]
    jmp fatal

; vis_encode_fork: run ViT encoder in a short-lived child process sharing a MAP_SHARED
; buffer (4 KiB metadata header + up to 24 MiB visual embeddings). When the child exits,
; the kernel NVRM driver unconditionally reclaims 100% of ViT VRAM (~650 MiB on 2B/4B).
vis_encode_fork:
    push rbx
    push r12
    sub rsp,16
    ; MAP_SHARED | MAP_ANONYMOUS = 0x21, PROT_RW = 3
    xor edi,edi
    mov esi,VIS_OUT_MAX_BYTES+4096
    mov edx,3
    mov r10d,0x21
    mov r8,-1
    xor r9d,r9d
    mov eax,9               ; SYS_mmap
    syscall
    test rax,rax
    js fail_gpu
    mov r12,rax             ; shared base
    lea rbx,[rax+4096]
    mov [vis_out_host],rbx

    mov eax,57              ; SYS_fork
    syscall
    test rax,rax
    js fail_gpu
    jz .child

    ; Parent: wait4(pid, &status, 0, 0)
    mov rdi,rax
    mov rsi,rsp
    xor edx,edx
    xor r10d,r10d
    mov eax,61              ; SYS_wait4
    syscall
    test rax,rax
    js fail_gpu
    mov eax,[rsp]
    test eax,eax
    jnz fail_gpu

    ; Read metadata from shared header
    mov rax,[r12+0]
    mov [vis_nvis],rax
    mov rax,[r12+8]
    mov [vis_mw],rax
    mov rax,[r12+16]
    mov [vis_mh],rax
    mov rax,[r12+24]
    mov [vis_out_bytes],rax
    test rax,rax
    jz fail_gpu
    mov byte [vis_encoded_host],1
    add rsp,16
    pop r12
    pop rbx
    ret

.child:
    ; Minimal GPU init (no LLM weights!)
    mov edi,[device]
    call gpu_init
    test rax,rax
    js .cfail
    mov edi,1048576
    mov esi,1|2|8
    call alloc_checked
    mov [ctrl],rax
    mov edi,4<<20
    mov esi,2|8|16
    call alloc_checked
    mov [qmd_pool],rax
    mov edi,sass_end
    sub edi,sass_begin
    add edi,4096
    mov esi,2|16
    call alloc_checked
    mov [program],rax
    mov rdi,rax
    mov esi,sass_begin
    mov ecx,sass_end
    sub ecx,esi
    rep movsb
    sfence
    mov rdi,[program]
    call gpu_set_program_region
    test rax,rax
    js .cfail
    mov edi,16<<20
    mov esi,2|16
    call alloc_checked
    mov [stage],rax
    mov dword [grid_y],1
    mov dword [grid_z],1
    mov dword [k_block_x],32
    mov dword [k_regs],64
    mov dword [k_shmem],1024
    mov dword [k_smem_cfg],9
    mov dword [k_prefetch],4096
    call vis_init_and_encode
    xor edi,edi
    mov eax,231             ; SYS_exit_group(0)
    syscall
.cfail:
    mov edi,1
    mov eax,231
    syscall

; vis_stage_out: allocate tiny vis_out_va after LLM graph_alloc and upload vis_out_host
vis_stage_out:
    mov rdi,[vis_out_bytes]
    xor esi,esi
    call alloc_checked
    mov [vis_out_va],rax
    mov rdi,rax
    mov rsi,[vis_out_host]
    mov rdx,[vis_out_bytes]
    call vis_upload_bytes
    mov byte [vis_ready],1
    ret

vis_launch_ln:
    mov dword [grid_y],1
    mov dword [grid_z],1
    mov dword [k_block_x],256
    mov dword [k_regs],32
    mov dword [k_shmem],1024
    mov esi,[vis_ntok]
    mov edi,k_vit_ln_bias
    jmp launch_ex

vis_launch_gemm:
    mov eax,[args+0x20] ; M
    add eax,63
    shr eax,6
    mov [grid_y],eax
    mov dword [grid_z],1
    mov dword [k_block_x],256
    mov dword [k_regs],64
    mov dword [k_shmem],8192
    mov esi,[args+0x24] ; N
    add esi,63
    shr esi,6
    mov edi,k_vit_gemm_f16w
    jmp launch_ex

; Antialiased bilinear resize of v.position_embd (48x48, vis_dim) -> (ph, pw) in 2x2 tile order
vis_build_pos_emb:
    push rbx
    push r12
    push r13
    push r14
    push r15
    sub rsp,64

    mov r14,[vis_data_base]
    add r14,[vis_pos_off]
    mov r15,[vis_host_buf]
    mov rbx,[vis_dim]

    ; sf0 = pw / 48.0, sf1 = ph / 48.0
    mov eax,48
    cvtsi2ss xmm8,eax           ; 48.0
    cvtsi2ss xmm9,[vis_pw]
    divss xmm9,xmm8             ; sf0
    cvtsi2ss xmm10,[vis_ph]
    divss xmm10,xmm8            ; sf1
    movss xmm11,[vis_f_one]
    movss xmm12,xmm11
    divss xmm12,xmm9            ; 1/sf0
    maxss xmm12,xmm11           ; support0
    movss xmm13,xmm11
    divss xmm13,xmm12           ; invscale0
    movss xmm14,xmm11
    divss xmm14,xmm10           ; 1/sf1
    maxss xmm14,xmm11           ; support1
    movss xmm15,xmm11
    divss xmm15,xmm14           ; invscale1

    ; Store scalars on stack
    movss [rsp+0],xmm9          ; sf0
    movss [rsp+4],xmm10         ; sf1
    movss [rsp+8],xmm12         ; support0
    movss [rsp+12],xmm13        ; invscale0
    movss [rsp+16],xmm14        ; support1
    movss [rsp+20],xmm15        ; invscale1

    xor r8d,r8d                 ; my
.my_lp:
    xor r9d,r9d                 ; mx
.mx_lp:
    xor r10d,r10d               ; sub = 0..3
.sub_lp:
    mov eax,r10d
    shr eax,1
    lea eax,[r8*2+rax]          ; py
    mov ecx,r10d
    and ecx,1
    lea ecx,[r9*2+rcx]          ; px

    ; y = (py + 0.5) / sf1, x = (px + 0.5) / sf0
    cvtsi2ss xmm0,ecx
    addss xmm0,[vis_f_half]
    divss xmm0,[rsp+0]          ; x
    cvtsi2ss xmm1,eax
    addss xmm1,[vis_f_half]
    divss xmm1,[rsp+4]          ; y
    movss [rsp+24],xmm0
    movss [rsp+28],xmm1

    ; x_min = max(int(x - support0 + 0.5), 0), x_max = min(int(x + support0 + 0.5), 48)
    movss xmm2,xmm0
    subss xmm2,[rsp+8]
    addss xmm2,[vis_f_half]
    cvttss2si eax,xmm2
    test eax,eax
    jns .xmin_ok
    xor eax,eax
.xmin_ok:
    mov [rsp+32],eax
    movss xmm2,xmm0
    addss xmm2,[rsp+8]
    addss xmm2,[vis_f_half]
    cvttss2si eax,xmm2
    cmp eax,48
    jle .xmax_ok
    mov eax,48
.xmax_ok:
    mov [rsp+36],eax

    movss xmm2,xmm1
    subss xmm2,[rsp+16]
    addss xmm2,[vis_f_half]
    cvttss2si eax,xmm2
    test eax,eax
    jns .ymin_ok
    xor eax,eax
.ymin_ok:
    mov [rsp+40],eax
    movss xmm2,xmm1
    addss xmm2,[rsp+16]
    addss xmm2,[vis_f_half]
    cvttss2si eax,xmm2
    cmp eax,48
    jle .ymax_ok
    mov eax,48
.ymax_ok:
    mov [rsp+44],eax

    ; Zero output row [rbx] f32
    mov rdi,r15
    xor eax,eax
    mov rcx,rbx
    rep stosd
    xorps xmm7,xmm7             ; total_weight = 0

    mov r11d,[rsp+40]           ; sy = y_min
.sy_lp:
    cmp r11d,[rsp+44]
    jge .sy_done
    cvtsi2ss xmm0,r11d
    subss xmm0,[rsp+28]
    addss xmm0,[vis_f_half]
    mulss xmm0,[rsp+20]         ; * invscale1
    andps xmm0,[vis_abs_mask]   ; fabsf
    movss xmm6,[vis_f_one]
    subss xmm6,xmm0
    maxss xmm6,[vis_f_zero]     ; weight_y
    ucomiss xmm6,[vis_f_zero]
    jbe .sy_next
    movss [rsp+48],xmm6

    mov r12d,[rsp+32]           ; sx = x_min
.sx_lp:
    cmp r12d,[rsp+36]
    jge .sy_next
    cvtsi2ss xmm0,r12d
    subss xmm0,[rsp+24]
    addss xmm0,[vis_f_half]
    mulss xmm0,[rsp+12]         ; * invscale0
    andps xmm0,[vis_abs_mask]
    movss xmm5,[vis_f_one]
    subss xmm5,xmm0
    maxss xmm5,[vis_f_zero]     ; weight_x
    mulss xmm5,[rsp+48]         ; weight
    ucomiss xmm5,[vis_f_zero]
    jbe .sx_next
    addss xmm7,xmm5

    ; src = r14 + (sy*48 + sx) * rbx * 4
    imul eax,r11d,48
    add eax,r12d
    imul rax,rbx
    lea rsi,[r14+rax*4]
    mov rdi,r15
    mov rcx,rbx
.acc_lp:
    movss xmm0,[rsi]
    mulss xmm0,xmm5
    addss xmm0,[rdi]
    movss [rdi],xmm0
    add rsi,4
    add rdi,4
    dec rcx
    jnz .acc_lp
.sx_next:
    inc r12d
    jmp .sx_lp
.sy_next:
    inc r11d
    jmp .sy_lp

.sy_done:
    movss xmm0,[vis_f_one]
    divss xmm0,xmm7
    mov rdi,r15
    mov rcx,rbx
.norm_lp:
    movss xmm1,[rdi]
    mulss xmm1,xmm0
    movss [rdi],xmm1
    add rdi,4
    dec rcx
    jnz .norm_lp

    lea r15,[r15+rbx*4]
    inc r10d
    cmp r10d,4
    jb .sub_lp
    inc r9d
    cmp r9,[vis_mw]
    jb .mx_lp
    inc r8d
    cmp r8,[vis_mh]
    jb .my_lp

    add rsp,64
    pop r15
    pop r14
    pop r13
    pop r12
    pop rbx
    ret

; vis_emit_inject_embed: copy [batch, dim] from vis_out_va + vis_img_cursor*dim*4 -> sx
vis_emit_inject_embed:
    mov rax,[vis_img_cursor]
    imul rax,[dim]
    shl rax,2
    add rax,[vis_out_va]
    mov [args+0x00],rax
    mov rax,[sx]
    mov [args+0x08],rax
    mov rax,[batch]
    imul rax,[dim]
    mov [args+0x10],eax
    mov dword [grid_y],1
    mov dword [grid_z],1
    mov dword [k_block_x],256
    mov dword [k_regs],16
    mov dword [k_shmem],0
    mov esi,eax
    add esi,255
    shr esi,8
    mov edi,k_vit_copy
    jmp launch_ex

; vis_compute_rope_angles: 3D IMRoPE ([11,11,10,0] interleaved: j%3==0 -> t, 1 -> h, 2 -> w)
vis_compute_rope_angles:
    push rbx
    push r12
    push r13
    xor ebx,ebx         ; b = 0..batch-1
    lea rdi,[rope_host]
    lea r9,[rope_freq]
    mov rdx,[rope_dim]
    shr rdx,1           ; n_pairs = 32
.tok_lp:
    cmp byte [vis_mrope_mode],1
    jne .text_mode
    ; Image token: idx = vis_img_cursor + b
    mov rax,[vis_img_cursor]
    add rax,rbx
    xor r12d,r12d
    mov r13,[vis_mw]
    push rdx
    xor edx,edx
    div r13             ; rax = r, rdx = c
    mov r12,rax
    mov r13,rdx
    pop rdx
    mov rax,[vis_pos0]  ; t = vis_pos0
    add r12,rax         ; h = vis_pos0 + r
    add r13,rax         ; w = vis_pos0 + c
    jmp .do_pairs
.text_mode:
    mov rax,[position]
    add rax,rbx
    add rax,[vis_mrope_delta]
    mov r12,rax
    mov r13,rax
.do_pairs:
    ; rax=t, r12=h, r13=w
    xor ecx,ecx         ; j = 0..n_pairs-1
    xor r10d,r10d       ; j % 3
.pair_lp:
    mov r11,rax
    cmp r10d,1
    cmove r11,r12
    cmp r10d,2
    cmove r11,r13
    cvtsi2ss xmm0,r11
    movss xmm1,[r9+rcx*4]
    mulss xmm1,xmm0
    movss [temp],xmm1
    fld dword [temp]
    fsincos
    fstp dword [rdi+rcx*4]
    lea r8,[rdi+rdx*4]
    fstp dword [r8+rcx*4]
    inc r10d
    cmp r10d,3
    jb .m_ok
    xor r10d,r10d
.m_ok:
    inc rcx
    cmp rcx,rdx
    jb .pair_lp
    lea rdi,[rdi+rdx*8]
    inc rbx
    cmp rbx,[batch]
    jb .tok_lp
    mov rdx,rdi
    lea rsi,[rope_host]
    sub rdx,rsi
    mov rdi,[rope_va]
    call stream_to_gpu
    pop r13
    pop r12
    pop rbx
    ret

; vis_prefill_turn: runs prefix (<|im_start|>user\n<|vision_start|>),
; image (<|image_pad|> x N_vis w/ vis_inject_now + IMRoPE mode 1),
; suffix (<|vision_end|> + prompt + chat tail w/ IMRoPE mode 2).
vis_prefill_turn:
    push rbx
    push r12
    push r13
    push r14

    ; 1. Build prefix in text_ids
    lea rdi,[text_ids]
    mov eax,[tok_start]
    stosd
    mov rsi,user_role
    mov edx,5
    call encode_text
    mov eax,VIS_TOK_START
    stosd
    sub rdi,text_ids
    shr rdi,2
    mov [vis_pos0],rdi          ; P
    mov r12,rdi

    mov byte [vis_inject_now],0
    mov byte [vis_mrope_mode],0
    lea rsi,[text_ids]
    mov rdx,r12
    call prefill_ids

    ; 2. Compute mrope_delta = max(mh, mw) - nvis
    mov rax,[vis_mh]
    mov rcx,[vis_mw]
    cmp rcx,rax
    cmova rax,rcx
    sub rax,[vis_nvis]
    mov [vis_mrope_delta],rax

    ; 3. Run image tokens in chunks <= prefill_limit
    mov qword [vis_img_cursor],0
    mov r13,[vis_nvis]
    mov byte [vis_inject_now],1
    mov byte [vis_mrope_mode],1
.img_lp:
    test r13,r13
    jz .img_done
    mov rdx,r13
    mov rax,[prefill_limit]
    cmp rdx,rax
    cmova rdx,rax
    mov r14,rdx
    ; Fill dummy valid IDs (VIS_TOK_IMG) for forward() validation
    lea rdi,[text_ids]
    mov eax,VIS_TOK_IMG
    mov rcx,r14
    rep stosd
    lea rsi,[text_ids]
    mov rdx,r14
    call forward
    add [vis_img_cursor],r14
    sub r13,r14
    jmp .img_lp
.img_done:
    mov byte [vis_inject_now],0
    mov byte [vis_mrope_mode],2

    ; 4. Build suffix in text_ids
    lea rdi,[text_ids]
    mov eax,VIS_TOK_END
    stosd
    mov [out_end],rdi
    mov rdi,[prompt_text]
    call str_len
    mov rdx,rax
    mov rdi,[out_end]
    mov rsi,[prompt_text]
    call encode_text
    mov eax,[tok_end]
    stosd
    mov rsi,lf
    mov edx,1
    call encode_text
    mov eax,[tok_start]
    stosd
    mov rsi,assistant_role
    mov edx,10
    call encode_text
    mov eax,[tok_think]
    stosd
    cmp byte [no_think],0
    je .vis_think
    mov rsi,double_lf
    mov edx,2
    call encode_text
    mov eax,[tok_think_end]
    stosd
    mov rsi,double_lf
    mov edx,2
    call encode_text
    jmp .vis_suf_done
.vis_think:
    mov rsi,lf
    mov edx,1
    call encode_text
.vis_suf_done:
    sub rdi,text_ids
    shr rdi,2
    mov [processed],rdi
    lea rsi,[text_ids]
    mov rdx,[processed]
    call prefill_ids

    pop r14
    pop r13
    pop r12
    pop rbx
    ret
