/*
 * func-name: _Z18android_set_windowP13ANativeWindow
 * func-address: 0x254944
 * export-type: decompile
 * callers: none
 * callees: 0x1dc9e8, 0x1dcb6c
 */

int __fastcall android_set_window(int a1)
{
  int result; // r0

  if ( a1 )
  {
    rglGraphics_context::create_egl_surface((int)&rgl_gc, android_application);
    result = 1;
  }
  else
  {
    rglGraphics_context::destroy_egl_surface((rglGraphics_context *)&rgl_gc);
    result = 0;
  }
  byte_4509CD = result;
  *(_DWORD *)(android_application + 36) = a1;
  return result;
}
