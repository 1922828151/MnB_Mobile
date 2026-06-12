/*
 * func-name: _ZN17CMyD3DApplication24RestoreDeviceObjects_ImpEv
 * func-address: 0x252788
 * export-type: decompile
 * callers: none
 * callees: 0xcc77c, 0x1fc67c, 0x21a990, 0x24f238, 0x24fc94, 0x25835c
 */

int __fastcall CMyD3DApplication::RestoreDeviceObjects_Imp(CD3DFont **this)
{
  CMyD3DApplication *v2; // r0

  v2 = (CMyD3DApplication *)CD3DFont::RestoreDeviceObjects(this[63]);
  CMyD3DApplication::update_screen_info(v2);
  dword_450AA0 = (int)this[2];
  rglGraphics_context::restore_device((GLfloat *)&rgl_gc);
  rglRenderer::restore_resources((rglRenderer *)rgl_renderer);
  rglResource_manager::restore_resources((rglResource_manager *)rgl_rm, (rglOpenGL_effect *)g_pEffect);
  rglWindow_manager::restore_mouse_visible((rglWindow_manager *)rgl_window_manager);
  return 0;
}
