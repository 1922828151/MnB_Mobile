/*
 * func-name: _Z24refresh_video_memory_Impv
 * func-address: 0x252690
 * export-type: decompile
 * callers: 0x25a1a4
 * callees: 0xcc77c, 0x1db974, 0x1f4d44, 0x1fc67c, 0x1fc6e4, 0x21a990, 0x24f238, 0x24fc94, 0x25835c
 */

void refresh_video_memory_Imp(void)
{
  CMyD3DApplication *v0; // r0

  if ( dword_3DA610 )
  {
    rglResource_manager::return_render_target_texture((int)rgl_rm, dword_3DA610);
    dword_3DA610 = 0;
  }
  dword_3DA020 = -1;
  dword_3DA014 = -1;
  dword_3DA018 = -1;
  dword_3DA010 = 0;
  rglGraphics_context::invalidate_resources((rglGraphics_context *)&rgl_gc);
  rglResource_manager::invalidate_resources((rglResource_manager *)rgl_rm);
  v0 = (CMyD3DApplication *)CD3DFont::RestoreDeviceObjects((CD3DFont *)dword_2786EBC);
  CMyD3DApplication::update_screen_info(v0);
  dword_450AA0 = dword_2786DC8;
  rglGraphics_context::restore_device((GLfloat *)&rgl_gc);
  rglRenderer::restore_resources((rglRenderer *)rgl_renderer);
  rglResource_manager::restore_resources((rglResource_manager *)rgl_rm, (rglOpenGL_effect *)g_pEffect);
  rglWindow_manager::restore_mouse_visible((rglWindow_manager *)rgl_window_manager);
}
