/*
 * func-name: _ZN11rglRenderer10render_allEP17rglRender_context
 * func-address: 0x1ec694
 * export-type: decompile
 * callers: 0x233f84, 0x25aa94, 0x25b004, 0x25b4c4
 * callees: 0x50d7c, 0x51220, 0x51298, 0x512f8, 0x51358, 0x5146c, 0x516a0, 0x51afc, 0x51b14, 0x51d90, 0xcc6ac, 0x1cec0c, 0x1cefe0, 0x1eb144, 0x1ed040, 0x1ed334, 0x1ed53c, 0x1edb04, 0x1edc24, 0x1edfec, 0x1f1d84, 0x1f1eb0, 0x2120a4, 0x21304c, 0x351d6c, 0x352de8
 */

int __fastcall rglRenderer::render_all(rglRenderer *this, rglRender_context *a2)
{
  int v3; // r6
  unsigned int v5; // r3
  unsigned int v6; // r6
  int v7; // r0
  int v8; // r1
  rglRender_context *v9; // r4
  unsigned int v10; // r5
  bool *v11; // r2
  _BOOL4 v12; // r4
  unsigned int v13; // r1
  unsigned int v14; // r9
  char *v15; // r0
  int v16; // r5
  int v17; // r7
  int v18; // r4
  void *v19; // r8
  bool v20; // cc
  _DWORD *v21; // r1
  int v22; // r10
  unsigned int v23; // r9
  _DWORD *v24; // r6
  char *v25; // r7
  int v26; // r0
  int v27; // r1
  char *v28; // r1
  _DWORD *v29; // r1
  int v30; // t1
  bool v31; // zf
  rglTexture **v32; // r1
  rglTexture *v33; // r0
  bool v34; // zf
  rglTexture *v35; // r4
  int v36; // r0
  int v37; // r6
  rglRenderer *v38; // r0
  rglRender_context *v39; // r1
  char v40; // r3
  int v41; // r0
  int v42; // r1
  int v43; // r4
  bool v44; // zf
  GLuint cur_handle0; // r0
  int v46; // r0
  bool v47; // zf
  _DWORD *v48; // r8
  _DWORD *v49; // r4
  _DWORD *v50; // r5
  _BOOL4 v51; // r6
  int v52; // r1
  int v53; // r0
  bool v54; // zf
  int v55; // r0
  unsigned int v56; // r0
  unsigned int v57; // r2
  _DWORD *v58; // r1
  rglRender_context *v60; // [sp+8h] [bp-90h]
  int *v61; // [sp+44h] [bp-54h]
  int *v62; // [sp+48h] [bp-50h]
  int *v63; // [sp+50h] [bp-48h]
  char *v64; // [sp+60h] [bp-38h]
  _DWORD *v65; // [sp+64h] [bp-34h]
  int *v66; // [sp+68h] [bp-30h]
  unsigned int v67; // [sp+6Ch] [bp-2Ch]
  int *v68; // [sp+6Ch] [bp-2Ch]
  unsigned int v69[10]; // [sp+70h] [bp-28h] BYREF

  v3 = 0;
  for ( v69[0] = 0; pthread_mutex_trylock((pthread_mutex_t *)&unk_27859D0); ++v3 )
  {
    if ( v3 >= 10 )
    {
      usleep(0x3E8u);
      if ( v3 >= 2000 )
      {
        v55 = neosmart::SetEvent((unsigned __int8 *)hEvent_directxcopy_end);
        goto LABEL_99;
      }
    }
  }
  __dmb(0xBu);
  do
    v5 = __ldrex(directx_buffer_cs);
  while ( __strex(v5 - 1, directx_buffer_cs) );
  __dmb(0xBu);
  neosmart::ResetEvent(hEvent_directxcopy_end);
  if ( a2 )
  {
    v69[0] = 1;
    v60 = a2;
    rglRender_context::copy_from_rc((rglRenderer *)((char *)this + 1592), a2);
  }
  else
  {
    v60 = 0;
    v6 = 63;
    v7 = *((_DWORD *)this + 11219);
    v8 = *((_DWORD *)this + 11220) - v7;
    if ( (unsigned int)(v8 >> 2) <= 0x3F )
      v6 = v8 >> 2;
    v69[0] = v6;
    if ( v6 )
    {
      v9 = (rglRenderer *)((char *)this + 1592);
      v10 = 0;
      while ( 1 )
      {
        rglRender_context::copy_from_rc(v9, *(rglRender_context **)(v7 + 4 * v10++));
        if ( v10 >= v6 )
          break;
        v7 = *((_DWORD *)this + 11219);
        v9 = (rglRender_context *)((char *)v9 + 676);
      }
    }
  }
  rglRenderer::prepare_render_contexts(this, v69);
  rglRenderer::fill_buffers(this, v69, v11);
  v12 = 1;
  __dmb(0xBu);
  do
    v13 = __ldrex(directx_buffer_cs);
  while ( __strex(v13 + 1, directx_buffer_cs) );
  __dmb(0xBu);
  pthread_mutex_unlock((pthread_mutex_t *)&unk_27859D0);
  neosmart::SetEvent((unsigned __int8 *)hEvent_directxcopy_end);
  v67 = v69[0];
  if ( v69[0] )
  {
    v14 = 0;
    do
    {
      v15 = (char *)this + 676 * v14;
      if ( (v15[2068] & 1) == 0 )
      {
        v16 = *((_DWORD *)v15 + 526);
        v17 = *((_DWORD *)v15 + 527);
        if ( v17 - v16 < 1 )
        {
LABEL_25:
          std::__inplace_stable_sort<__gnu_cxx::__normal_iterator<rglRender_rec **,std::vector<rglRender_rec *>>,bool (*)(rglRender_rec const*,rglRender_rec const*)>(
            v16,
            v17,
            rgl_compare_meshes_to_render);
          v19 = 0;
        }
        else
        {
          v18 = (v17 - v16) >> 2;
          while ( 1 )
          {
            v19 = (void *)operator new(4 * v18, (const std::nothrow_t *)&std::nothrow);
            if ( v19 )
              break;
            v20 = v18 <= 1;
            v18 /= 2;
            if ( v20 )
              goto LABEL_25;
          }
          std::__stable_sort_adaptive<__gnu_cxx::__normal_iterator<rglRender_rec **,std::vector<rglRender_rec *>>,rglRender_rec **,int,bool (*)(rglRender_rec const*,rglRender_rec const*)>(
            v16,
            v17,
            v19,
            v18,
            rgl_compare_meshes_to_render);
        }
        operator delete(v19);
      }
      ++v14;
    }
    while ( v14 < v67 );
    v12 = v67 == 0;
  }
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 13) = 0;
  byte_451100 = 1;
  rglGraphics_context::reset_render_state((rglGraphics_context *)&rgl_gc);
  *((_DWORD *)this + 8) = -1;
  *((_DWORD *)this + 5) = -1;
  *((_DWORD *)this + 6) = -1;
  *((_DWORD *)this + 4) = 0;
  if ( v12 )
  {
    v21 = (_DWORD *)((char *)this + 47768);
    goto LABEL_83;
  }
  v64 = (char *)this + 1592;
  v68 = (int *)((char *)this + 47772);
  v66 = (int *)((char *)this + 47776);
  v65 = (_DWORD *)((char *)this + 47768);
  v22 = 0;
  v23 = 0;
  v63 = (int *)((char *)this + 45280);
  v62 = (int *)((char *)this + 47376);
  v61 = (int *)((char *)this + 47408);
  v24 = (_DWORD *)((char *)this + 47752);
  do
  {
    v25 = (char *)this + v22;
    if ( *((_BYTE *)this + v22 + 1636) && rgl_HLSL_mode )
    {
      ++dword_3E5AC8;
      if ( dword_451228 )
      {
        v26 = *v61;
        v27 = 1 - *v61;
        *v61 = v27;
        v28 = (char *)this + 4 * v27;
        v30 = *((_DWORD *)v28 + 11849);
        v29 = v28 + 47396;
        *((_DWORD *)this + 11840) = v30;
        if ( *v62 <= 2 )
          *v62 = 3;
        *((_DWORD *)this + 11318) = *v29;
        if ( *v63 <= 4 )
          *v63 = 5;
        *((_DWORD *)this + 47 * v26 + 11749) = 1;
        if ( dword_3E5AC8 >= 11 && *((int *)this + 11937) <= 0 )
        {
          *((_DWORD *)this + 11608) = 8;
          dword_3E5AC8 %= 10;
        }
      }
      v31 = (unsigned __int8)(rgl_HDR_mode_selected | rgl_DOF_mode_selected) == 0;
      if ( __PAIR16__(rgl_DOF_mode_selected, rgl_HDR_mode_selected) )
        v31 = *v24 == 0;
      if ( !v31 )
      {
        v32 = (rglTexture **)*((_DWORD *)v25 + 534);
        v33 = v32[3];
        v34 = v33 == 0;
        if ( v33 )
          v34 = *((_BYTE *)v33 + 160) == 0;
        if ( v34 )
        {
          *v24 = 0;
        }
        else
        {
          v35 = *v32;
          rglTexture::get_top_surface(v33);
          rglTexture::get_top_surface(v35);
        }
      }
    }
    v36 = *((_DWORD *)v25 + 534);
    v37 = *(_DWORD *)(v36 + 28);
    rglRenderer::set_render_target(this, (rglTexture *)v37, *(rglTexture **)(v36 + 36), *((_DWORD *)v25 + 408));
    if ( v37 )
      *(_DWORD *)(v37 + 232) = *((_DWORD *)this + 11222);
    rglRender_context::set_as_active_render_context((rglRender_context *)&v64[v22]);
    if ( rgl_HLSL_mode )
    {
      if ( v25[1636] )
      {
        v39 = (rglRender_context *)&v64[v22];
        v40 = rgl_DOF_mode_selected;
        v38 = this;
      }
      else
      {
        v38 = this;
        v39 = (rglRender_context *)&v64[v22];
        v40 = 0;
      }
      rglRenderer::render_rc_hlsl(v38, v39, 0, v40);
      if ( (*((_DWORD *)v25 + 517) & 0x8000) == 0 || !v37 || !*(_BYTE *)(v37 + 160) )
        goto LABEL_76;
      if ( *v65 )
      {
        v43 = *v68;
        if ( *v68 )
          v43 = 1;
      }
      else
      {
        v41 = *v68;
        v42 = *v66;
        v43 = *v68;
        if ( *v68 )
          v43 = 1;
        v44 = v42 == -1;
        if ( v42 == -1 )
          v44 = v41 == 0;
        if ( v44 )
          goto LABEL_75;
        if ( v42 == -1 )
        {
          if ( !v41 )
            goto LABEL_75;
          goto LABEL_73;
        }
      }
      glBindFramebuffer();
      glViewport(0, 0, SLODWORD(flt_3E6C38), SLODWORD(flt_3E6C3C));
      *v65 = 0;
      *v66 = -1;
      if ( !v43 )
      {
LABEL_75:
        glActiveTexture(0x84C9u);
        cur_handle0 = rglTexture::get_cur_handle0((rglTexture *)v37);
        glBindTexture(0xDE1u, cur_handle0);
        glGenerateMipmap();
        dword_4509D0 = 0;
        dword_4509D4 = 0;
        dword_4509D8 = 0;
LABEL_76:
        v46 = (unsigned __int8)v25[2018];
        v47 = v46 == 0;
        if ( v25[2018] )
        {
          v46 = *((_DWORD *)v25 + 529);
          v47 = v46 == 0;
        }
        if ( !v47 && *(_DWORD *)(v46 + 128) >= 0x1000000u )
          glViewport(
            *((_DWORD *)v25 + 414),
            *((_DWORD *)v25 + 420) - *((_DWORD *)v25 + 417) - *((_DWORD *)v25 + 415),
            *((_DWORD *)v25 + 416),
            *((_DWORD *)v25 + 417));
        goto LABEL_81;
      }
      if ( !*v68 )
      {
LABEL_74:
        *v68 = 0;
        goto LABEL_75;
      }
LABEL_73:
      glFramebufferRenderbuffer();
      goto LABEL_74;
    }
LABEL_81:
    v24 = (_DWORD *)((char *)this + 47752);
    v22 += 676;
    ++v23;
  }
  while ( v23 < v69[0] );
  v21 = (_DWORD *)((char *)this + 47768);
LABEL_83:
  v48 = v21;
  if ( *v21 )
  {
    v49 = (_DWORD *)((char *)this + 47772);
    v50 = (_DWORD *)((char *)this + 47776);
    v51 = *((_DWORD *)this + 11943) != 0;
    goto LABEL_85;
  }
  v50 = (_DWORD *)((char *)this + 47776);
  v52 = *((_DWORD *)this + 11944);
  v49 = (_DWORD *)((char *)this + 47772);
  v53 = *((_DWORD *)this + 11943);
  v51 = v53;
  if ( v53 )
    v51 = 1;
  v54 = v52 == -1;
  if ( v52 == -1 )
    v54 = v53 == 0;
  if ( !v54 )
  {
    if ( v52 == -1 )
    {
      if ( v53 )
        goto LABEL_95;
    }
    else
    {
LABEL_85:
      glBindFramebuffer();
      glViewport(0, 0, SLODWORD(flt_3E6C38), SLODWORD(flt_3E6C3C));
      *v48 = 0;
      *v50 = -1;
      if ( v51 )
      {
        if ( *v49 )
LABEL_95:
          glFramebufferRenderbuffer();
        *v49 = 0;
      }
    }
  }
  v55 = glBindBuffer();
  a2 = v60;
LABEL_99:
  if ( a2 )
    rglRenderer::do_clear_rc(v55, (int)a2);
  v56 = v69[0];
  if ( v69[0] )
  {
    v57 = 0;
    v58 = (_DWORD *)((char *)this + 2124);
    do
    {
      ++v57;
      *v58 = *(v58 - 1);
      v58 += 169;
    }
    while ( v57 < v56 );
  }
  return 1;
}
