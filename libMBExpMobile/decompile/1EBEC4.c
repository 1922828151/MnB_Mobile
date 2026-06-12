/*
 * func-name: _ZN11rglRenderer23restore_PostFX_PipelineEP17rglRender_contextR20_D3DMULTISAMPLE_TYPE
 * func-address: 0x1ebec4
 * export-type: decompile
 * callers: 0x1ed334
 * callees: 0x51298, 0x1bd4f8, 0x1db03c, 0x1e8dac, 0x1e9028, 0x1ea7bc, 0x1f497c, 0x1f49a4, 0x1f4d38, 0x1f4d44, 0x1f54cc, 0x1fc628, 0x1fc754, 0x212894, 0x213044, 0x21304c, 0x2134a4, 0x25a190
 */

int *__fastcall rglRenderer::restore_PostFX_Pipeline(_DWORD *a1, rglRender_context *this, _DWORD *a3)
{
  int v5; // r1
  _DWORD *v6; // r9
  int v7; // r0
  int v8; // r5
  int v9; // r11
  bool v10; // zf
  int v11; // r0
  bool v12; // zf
  int v13; // r3
  rglTexture *free_render_target_texture; // r5
  rglTexture *v15; // r1
  rglTexture *v16; // r1
  int v17; // r0
  int v18; // r1
  bool v19; // zf
  rglTexture *v20; // r1
  rglTexture *v21; // r1
  rglTexture *free_depth_stencil_surface; // r0
  rglTexture *v23; // r1
  rglTexture *v24; // r1
  rglTexture *v25; // r0
  int v26; // r7
  rglTexture *v27; // r0
  int v28; // r1
  rglTexture *v29; // r0
  int v30; // r1
  rglTexture *v31; // r0
  int v32; // r1
  rglTexture *v33; // r0
  int v34; // r1
  int v35; // r6
  int v36; // r2
  _BOOL4 v37; // r0
  unsigned int v38; // r5
  _DWORD *v39; // r4
  int v40; // t1
  int *result; // r0
  int v42; // r1
  int v43; // r1
  int v44; // [sp+10h] [bp-48h]
  int v46; // [sp+1Ch] [bp-3Ch]
  int v47; // [sp+20h] [bp-38h]
  int v48; // [sp+28h] [bp-30h]
  char v49; // [sp+2Fh] [bp-29h] BYREF
  int v50; // [sp+30h] [bp-28h] BYREF

  v6 = a1 + 11226;
  v5 = a1[11226];
  v47 = v5;
  v7 = v5;
  if ( v5 >= 3 )
  {
    v7 = v5 - 1;
    *v6 = v5 - 1;
  }
  a1[11937] = 16;
  *v6 = v7 - 1;
  v8 = *((_DWORD *)this + 19);
  v48 = v8;
  v9 = *((_DWORD *)this + 18);
  rglRender_context::return_render_targets((rglTexture **)this);
  v10 = dword_3D9118 == v8;
  if ( dword_3D9118 == v8 )
    v10 = dword_3D911C == v9;
  if ( !v10 )
  {
    rglResource_manager::garbage_collect_render_target_textures((rglResource_manager *)&rgl_rm, 0);
    dword_3D9118 = v8;
    dword_3D911C = v9;
  }
  if ( !__PAIR16__(rgl_DOF_mode_selected, rgl_HDR_mode_selected) )
    goto LABEL_85;
  v11 = *((unsigned __int8 *)this + 497);
  v46 = v9;
  v12 = v11 == 0;
  if ( *((_BYTE *)this + 497) )
    v11 = *((_DWORD *)this + 25);
  v13 = 113;
  if ( !v12 )
  {
    v46 = v11;
    v48 = *((_DWORD *)this + 26);
  }
  if ( !rgl_HDR_mode_selected )
    v13 = 21;
  v44 = v13;
  free_render_target_texture = (rglTexture *)rglResource_manager::get_free_render_target_texture(
                                               &rgl_rm,
                                               v46,
                                               v48,
                                               v13,
                                               1,
                                               0,
                                               0);
  rglTexture::restore_Imp(free_render_target_texture);
  if ( !*((_BYTE *)free_render_target_texture + 160) )
  {
    rglResource_manager::garbage_collect_render_target_textures((rglResource_manager *)&rgl_rm, 1);
    rglTexture::restore_Imp(free_render_target_texture);
  }
  *(_DWORD *)this = free_render_target_texture;
  v50 = 77;
  v49 = 0;
  application_get_settings(&v49, &v50);
  if ( !rglGraphics_context::check_msaa_supported() )
  {
    *a3 = 0;
    if ( !a1[11938] )
    {
LABEL_33:
      v20 = (rglTexture *)*((_DWORD *)this + 7);
      if ( v20 )
        rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, v20);
      *((_DWORD *)this + 7) = *(_DWORD *)this;
      v21 = (rglTexture *)*((_DWORD *)this + 9);
      if ( v21 )
        rglResource_manager::return_depth_stencil_surface((rglResource_manager *)&rgl_rm, v21);
      if ( v46 == LODWORD(flt_3E6C38) && v48 == LODWORD(flt_3E6C3C) )
      {
        *((_DWORD *)this + 9) = 0;
      }
      else
      {
        free_depth_stencil_surface = (rglTexture *)rglResource_manager::get_free_depth_stencil_surface(
                                                     &rgl_rm,
                                                     v46,
                                                     v48,
                                                     77,
                                                     0);
        *((_DWORD *)this + 9) = free_depth_stencil_surface;
        rglTexture::restore_Imp(free_depth_stencil_surface);
      }
      v23 = (rglTexture *)*((_DWORD *)this + 3);
      if ( v23 )
      {
        rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, v23);
        *((_DWORD *)this + 3) = 0;
      }
      v24 = (rglTexture *)*((_DWORD *)this + 2);
      if ( v24 )
      {
        rglResource_manager::return_depth_stencil_surface((rglResource_manager *)&rgl_rm, v24);
        *((_DWORD *)this + 2) = 0;
      }
      goto LABEL_45;
    }
    a1[11938] = 0;
    if ( !*v6 )
      *v6 = 2;
  }
  if ( !*a3 )
    goto LABEL_33;
  v15 = (rglTexture *)*((_DWORD *)this + 3);
  if ( v15 )
    rglResource_manager::return_depth_stencil_surface((rglResource_manager *)&rgl_rm, v15);
  v16 = (rglTexture *)*((_DWORD *)this + 2);
  if ( v16 )
    rglResource_manager::return_depth_stencil_surface((rglResource_manager *)&rgl_rm, v16);
  *((_DWORD *)this + 3) = rglResource_manager::get_free_render_target_texture(&rgl_rm, v46, v48, v44, 1, 0, *a3);
  *((_DWORD *)this + 2) = rglResource_manager::get_free_depth_stencil_surface(&rgl_rm, v46, v48, 77, *a3);
  rglTexture::restore_Imp(*((rglTexture **)this + 3));
  rglTexture::restore_Imp(*((rglTexture **)this + 2));
  v17 = *((_DWORD *)this + 3);
  if ( !v17 )
    goto LABEL_32;
  v18 = *(unsigned __int8 *)(v17 + 160);
  v19 = v18 == 0;
  if ( *(_BYTE *)(v17 + 160) )
  {
    v18 = *((_DWORD *)this + 2);
    v19 = v18 == 0;
  }
  if ( v19 || !*(_BYTE *)(v18 + 160) )
  {
LABEL_32:
    *a3 = 0;
    goto LABEL_33;
  }
  *((_DWORD *)this + 7) = v17;
  *((_DWORD *)this + 9) = v18;
  if ( !*a3 )
    goto LABEL_33;
LABEL_45:
  if ( rgl_DOF_mode_selected )
  {
    v25 = (rglTexture *)rglResource_manager::get_free_render_target_texture(&rgl_rm, v46, v48, 111, 1, 0, 0);
    *((_DWORD *)this + 1) = v25;
    rglTexture::restore_Imp(v25);
  }
  v26 = 0;
  if ( v47 >= 3 )
  {
    v27 = *(rglTexture **)this;
    if ( *(_DWORD *)this )
    {
      v28 = *((_DWORD *)v27 + 42);
      if ( v28 == 2 )
      {
        rglTexture::get_depth_stencil_handle(v27);
      }
      else if ( v28 == 1 )
      {
        rglTexture::get_top_surface(v27);
      }
    }
    v29 = (rglTexture *)*((_DWORD *)this + 3);
    if ( v29 )
    {
      v30 = *((_DWORD *)v29 + 42);
      if ( v30 == 2 )
      {
        rglTexture::get_depth_stencil_handle(v29);
      }
      else if ( v30 == 1 )
      {
        rglTexture::get_top_surface(v29);
      }
    }
    v31 = (rglTexture *)*((_DWORD *)this + 2);
    if ( v31 )
    {
      v32 = *((_DWORD *)v31 + 42);
      if ( v32 == 2 )
      {
        rglTexture::get_depth_stencil_handle(v31);
      }
      else if ( v32 == 1 )
      {
        rglTexture::get_top_surface(v31);
      }
    }
    v33 = (rglTexture *)*((_DWORD *)this + 1);
    if ( v33 )
    {
      v34 = *((_DWORD *)v33 + 42);
      if ( v34 == 2 )
      {
        rglTexture::get_depth_stencil_handle(v33);
      }
      else if ( v34 == 1 )
      {
        rglTexture::get_top_surface(v33);
      }
    }
  }
  do
  {
    v35 = 1;
    if ( !*((_BYTE *)free_render_target_texture + 160) )
      break;
    v35 = 0;
    if ( rglRenderer::create_postFX_nodes((rglRenderer *)a1, v46, v48, v47 > 2, v26 > 0) )
      break;
    usleep(0x3E8u);
    v35 = 1;
    if ( !rgl_DOF_mode_selected )
    {
      v35 = (unsigned __int8)rgl_HDR_mode_selected;
      if ( rgl_HDR_mode_selected )
        v35 = 1;
    }
    if ( ++v26 > 9 )
      break;
  }
  while ( v35 );
  v36 = (unsigned __int8)rgl_DOF_mode_selected;
  v37 = 0;
  if ( !rgl_DOF_mode_selected )
    v37 = rgl_HDR_mode_selected == 0;
  if ( !(v37 | v35) && *((_BYTE *)free_render_target_texture + 160) )
  {
    rglRenderer::update_postFX_nodes((rglRenderer *)a1, this, rgl_DOF_mode_selected != 0);
    goto LABEL_86;
  }
  dbl_451220 = 0.0;
  if ( rgl_HDR_mode_selected )
  {
    dword_451228 = 0;
    rgl_HDR_mode_selected = 0;
    rgl_post_warning_line("Disabled \"HDR Mode\": Could not create required render target");
    rglResource_manager::delete_image_textures_for_newconfig((rglResource_manager *)&rgl_rm, 0, 1);
    rglResource_manager::init_image_textures((rglResource_manager *)&rgl_rm, 0);
    v36 = (unsigned __int8)rgl_DOF_mode_selected;
  }
  if ( v36 )
  {
    rgl_DOF_mode_selected = 0;
    rgl_post_warning_line("Disabled \"Depth Effects\": Could not create required render target");
  }
  rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, free_render_target_texture);
  rglRenderer::return_postFX_nodes_rt((rglRenderer *)a1);
  rglRender_context::return_render_targets((rglTexture **)this);
LABEL_85:
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 9) = 0;
LABEL_86:
  v38 = 0;
  rglResource_manager::garbage_collect_render_target_textures((rglResource_manager *)&rgl_rm, 0);
  v40 = a1[11854];
  v39 = a1 + 11854;
  result = v39 - 1;
  v42 = *(v39 - 1);
  if ( v40 != v42 )
  {
    do
    {
      v43 = *(_DWORD *)(v42 + 4 * v38++);
      *(_DWORD *)(v43 + 180) = 0;
      v42 = *result;
    }
    while ( v38 < (*v39 - *result) >> 2 );
  }
  return result;
}
