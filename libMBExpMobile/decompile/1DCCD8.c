/*
 * func-name: _ZN19rglGraphics_context22create_egl_surface_ImpEP11android_app
 * func-address: 0x1dccd8
 * export-type: decompile
 * callers: 0x25a1a4
 * callees: 0x51388, 0x514d8, 0x51790, 0x519dc, 0x51b08, 0x51d30
 */

int *__fastcall rglGraphics_context::create_egl_surface_Imp(int a1)
{
  int WindowSurface; // r0
  int *result; // r0
  float v4; // [sp+4h] [bp-1Ch]
  float v5; // [sp+8h] [bp-18h]

  eglGetConfigAttrib();
  ANativeWindow_setBuffersGeometry();
  WindowSurface = eglCreateWindowSurface();
  *(_DWORD *)(a1 + 8) = WindowSurface;
  if ( WindowSurface )
    _android_log_print();
  if ( eglMakeCurrent() )
  {
    _android_log_print();
    *(_BYTE *)(a1 + 21) = 1;
  }
  else
  {
    _android_log_print();
  }
  eglQuerySurface();
  eglQuerySurface();
  result = rgl_window_manager;
  flt_3E6C38 = v5;
  flt_3E6C3C = v4;
  return result;
}
