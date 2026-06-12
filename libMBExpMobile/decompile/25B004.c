/*
 * func-name: _ZN12rglShadowmap18build_shadows_HLSLEv
 * func-address: 0x25b004
 * export-type: decompile
 * callers: 0x25a7b0
 * callees: 0x51814, 0x519e8, 0xb32fc, 0x1bd1ec, 0x1ec694, 0x1f497c, 0x1f4d44, 0x1f54cc, 0x1f6d60, 0x201ad8, 0x212894, 0x2134a4, 0x2430e4, 0x257f9c, 0x25b768
 */

int __fastcall rglShadowmap::build_shadows_HLSL(rglShadowmap *this)
{
  rglRender_context *v2; // r5
  int v3; // r6
  int v4; // r1
  bool v5; // zf
  FILE *v6; // r8
  rglTexture *v7; // r0
  rglTexture *v8; // r0
  int v9; // r1
  int v10; // r1
  int v11; // r0
  int v12; // s16
  int v13; // r0
  bool v14; // zf
  int v15; // r1

  v2 = (rglShadowmap *)((char *)this + 20);
  rglRender_context::reset_rc((rglShadowmap *)((char *)this + 20));
  v3 = 1;
  if ( dword_451130 )
  {
    if ( !*((_DWORD *)this + 1) )
    {
      *((_DWORD *)this + 1) = rglResource_manager::get_free_depth_stencil_surface(
                                (int)rgl_rm,
                                *((_DWORD *)this + 3),
                                *((_DWORD *)this + 4),
                                80,
                                0);
      *((_DWORD *)this + 125) = -1;
    }
    *((_BYTE *)this + 444) = 1;
    rglShadowmap::setup_material(this, (rglMaterial **)this);
    v3 = 0;
    v5 = *(_DWORD *)this == 0;
    if ( *(_DWORD *)this )
    {
      v4 = *((_DWORD *)this + 1);
      v5 = v4 == 0;
    }
    if ( !v5 )
    {
      if ( !*(_BYTE *)(v4 + 160) || !*(_BYTE *)(*(_DWORD *)(*(_DWORD *)this + 336) + 160) )
      {
        rglResource_manager::garbage_collect_render_target_textures((rglResource_manager *)rgl_rm, 1);
        while ( 1 )
        {
          v7 = (rglTexture *)*((_DWORD *)this + 1);
          if ( !*((_BYTE *)v7 + 160) )
            rglTexture::restore_Imp(v7);
          v8 = *(rglTexture **)(*(_DWORD *)this + 336);
          if ( !*((_BYTE *)v8 + 160) )
            rglTexture::restore_Imp(v8);
          if ( *(_BYTE *)(*((_DWORD *)this + 1) + 160) && *(_BYTE *)(*(_DWORD *)(*(_DWORD *)this + 336) + 160) )
            break;
          if ( dword_451210 < 1 )
          {
            dword_451130 = 0;
            v9 = *(_DWORD *)this;
            if ( *(_DWORD *)(*(_DWORD *)this + 336) )
            {
              rglResource_manager::return_render_target_texture((int)rgl_rm, *(_DWORD *)(*(_DWORD *)this + 336));
              v9 = *(_DWORD *)this;
            }
            if ( v9 )
              rglResource_manager::return_render_target_material((int)rgl_rm, v9);
            v10 = *((_DWORD *)this + 1);
            if ( v10 )
              rglResource_manager::return_render_target_texture((int)rgl_rm, v10);
            v3 = 0;
            *(_DWORD *)(*((_DWORD *)this + 174) + 264) = 0;
            *(_QWORD *)this = 0;
            *(_BYTE *)(*((_DWORD *)this + 174) + 260) = 0;
            rgl_post_warning_line("Unable to create shadowmap resources, shadows are disabled ");
            return v3;
          }
          --dword_451210;
          rglShadowmap::setup_size(this);
          *(float *)&dword_450F4C = 1.0 / (float)*((int *)this + 3);
          *(float *)&dword_450F68 = (float)*((int *)this + 3);
          v6 = (FILE *)Basic_game::open_personal_common_file((Basic_game *)&basic_game, "rgl_config.txt", "w");
          rglConfig::write((int)&rgl_config, v6);
          fclose(v6);
          rglResource_manager::garbage_collect_render_target_textures((rglResource_manager *)rgl_rm, 1);
        }
      }
      v11 = *((_DWORD *)this + 174);
      v12 = *(_DWORD *)(v11 + 840);
      *(_DWORD *)(v11 + 840) = 1232348160;
      rglTexture::restore_Imp(*((rglTexture **)this + 1));
      v13 = rglTexture::restore_Imp(*(rglTexture **)(*(_DWORD *)this + 336));
      v3 = 0;
      v14 = *(_DWORD *)this == 0;
      if ( *(_DWORD *)this )
      {
        v13 = *((_DWORD *)this + 1);
        v14 = v13 == 0;
      }
      if ( !v14 )
      {
        v15 = *(_DWORD *)(*(_DWORD *)this + 336);
        if ( *(_BYTE *)(v15 + 160) )
        {
          *((_DWORD *)this + 12) = v15;
          *((_DWORD *)this + 14) = v13;
          *((_BYTE *)this + 524) = 0;
          *((_BYTE *)this + 525) = 0;
          *((_DWORD *)this + 124) = 769;
          rglScene::render_in_passes(*((rglScene **)this + 174), v2, 0, 4);
          if ( rglRenderer::render_all((rglRenderer *)rgl_renderer, v2) == 1 )
            eglSwapBuffers();
          *((_DWORD *)this + 124) = 1;
          rglScene::render_in_passes(*((rglScene **)this + 174), v2, 1, 4);
          if ( rglRenderer::render_all((rglRenderer *)rgl_renderer, v2) )
            eglSwapBuffers();
          *((_DWORD *)this + 124) = 1;
          rglScene::render_in_passes(*((rglScene **)this + 174), v2, 2, 4);
          if ( rglRenderer::render_all((rglRenderer *)rgl_renderer, v2) == 1 )
            eglSwapBuffers();
          v3 = 1;
          *((_DWORD *)this + 124) = 1;
          rglScene::render_in_passes(*((rglScene **)this + 174), v2, 3, 4);
          if ( rglRenderer::render_all((rglRenderer *)rgl_renderer, v2) == 1 )
            eglSwapBuffers();
          *(_DWORD *)(*((_DWORD *)this + 174) + 840) = v12;
        }
      }
    }
  }
  return v3;
}
