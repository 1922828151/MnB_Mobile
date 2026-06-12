/*
 * func-name: _Z20process_directx_callRK19directx_thread_callRb
 * func-address: 0x25a1a4
 * export-type: decompile
 * callers: 0x25aa94
 * callees: 0x50d34, 0x514d8, 0x516c4, 0x5176c, 0x51868, 0x518d4, 0x51a60, 0x51b98, 0x51d60, 0x51dd8, 0x51e74, 0xcb2d0, 0xcc77c, 0x1db974, 0x1dccd8, 0x1dce2c, 0x1f0d5c, 0x1f4d44, 0x1fc5f8, 0x1fc67c, 0x1fc6e4, 0x1fd910, 0x20ddcc, 0x20dff4, 0x20e1a0, 0x2122e0, 0x212894, 0x212cb4, 0x2131cc, 0x2135dc, 0x21a990, 0x233f84, 0x24f238, 0x24fc94, 0x250290, 0x252690, 0x25835c, 0x25a6c4, 0x25a7b0, 0x25b860, 0x3518fc, 0x351a4c
 */

int __fastcall process_directx_call(int a1, _BYTE *a2)
{
  int v4; // r4
  CMyD3DApplication *v5; // r0

  if ( (byte_2786EEC & 1) == 0 && _cxa_guard_acquire((__guard *)&byte_2786EEC) )
  {
    rglString::rglString((rglString *)dword_2786F78);
    _cxa_atexit((void (*)(void *))rglString::~rglString, dword_2786F78, &_data_start);
    _cxa_guard_release((__guard *)&byte_2786EEC);
  }
  v4 = 0;
  switch ( *(_DWORD *)a1 )
  {
    case 0:
      if ( dword_3DA610 )
      {
        rglResource_manager::return_render_target_texture((int)rgl_rm, dword_3DA610);
        dword_3DA610 = 0;
      }
      v4 = 0;
      dword_3DA020 = -1;
      dword_3DA014 = -1;
      dword_3DA018 = -1;
      dword_3DA010 = 0;
      rglGraphics_context::invalidate_resources((rglGraphics_context *)&rgl_gc);
      rglResource_manager::invalidate_resources((rglResource_manager *)rgl_rm);
      *a2 = 0;
      return v4;
    case 1:
      v5 = (CMyD3DApplication *)CD3DFont::RestoreDeviceObjects((CD3DFont *)dword_2786EBC);
      CMyD3DApplication::update_screen_info(v5);
      dword_450AA0 = dword_2786DC8;
      rglGraphics_context::restore_device((GLfloat *)&rgl_gc);
      rglRenderer::restore_resources((rglRenderer *)rgl_renderer);
      rglResource_manager::restore_resources((rglResource_manager *)rgl_rm, (rglOpenGL_effect *)g_pEffect);
      rglWindow_manager::restore_mouse_visible((rglWindow_manager *)rgl_window_manager);
      return v4;
    case 2:
      return CD3DApplication::Initialize3DEnvironment_Imp((CD3DApplication *)&application);
    case 3:
      v4 = initialize_dx_effect_Imp();
      *a2 = 0;
      return v4;
    case 5:
      rglTexture::init_Imp(*(rglTexture **)(a1 + 152), *(_DWORD *)(a1 + 156), (const rglString *)dword_3E5FF4);
      return v4;
    case 6:
      rglTexture::restore_Imp(*(rglTexture **)(a1 + 152));
      return v4;
    case 7:
      rglTexture::_delete_Imp(*(rglTexture **)(a1 + 152));
      goto LABEL_20;
    case 8:
      rglString::char_p((rglString *)(a1 + 4));
      rglString::operator=(dword_2786F78, "unable to take screenshot!");
      return v4;
    case 9:
      rglRenderer::restore_hardcoded_fxs_Imp((rglRenderer *)rgl_renderer);
      goto LABEL_20;
    case 0xA:
      rglResource_manager::restore_hlsl_techniques_Imp((rglResource_manager *)rgl_rm, (rglOpenGL_effect *)g_pEffect);
      goto LABEL_20;
    case 0xB:
      rglResource_manager::update_shader_quality_Imp((rglResource_manager *)rgl_rm);
      goto LABEL_20;
    case 0xC:
      refresh_video_memory_Imp();
LABEL_20:
      v4 = 0;
      *a2 = 0;
      break;
    case 0xD:
      failedAssert("jni/rglGraphics_context.h", 0xDA5u, "Not implemented yet!");
      break;
    case 0xF:
      rglGraphics_context::initialize_Imp((rglGraphics_context *)&rgl_gc);
      break;
    case 0x10:
      eglDestroySurface();
      eglDestroyContext();
      eglTerminate();
      glDeleteBuffers();
      glDeleteRenderbuffers();
      glDeleteFramebuffers();
      break;
    case 0x11:
      v4 = 0;
      dword_4509BC = eglGetDisplay();
      eglInitialize();
      rglGraphics_context::egl_config_chooser((rglGraphics_context *)&rgl_gc);
      dword_4509C4 = eglCreateContext();
      if ( dword_4509C4 )
      {
        byte_4509CC = 1;
        _android_log_print();
      }
      break;
    case 0x12:
      rglGraphics_context::create_egl_surface_Imp((int)&rgl_gc);
      break;
    case 0x13:
      rglGraphics_context::destroy_egl_surface_Imp((rglGraphics_context *)&rgl_gc);
      break;
    case 0x15:
      rglShadowmap::build_shadows_static_Imp((rglShadowmap *)&rgl_shadow_map);
      break;
    case 0x16:
      tableau_manager_callback_Imp(*(rglMaterial **)(a1 + 152));
      break;
    case 0x17:
      return v4;
    default:
      rgl_error("unhandled directx_call_type!?");
  }
  return v4;
}
