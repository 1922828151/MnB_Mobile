/*
 * func-name: _ZN19rglGraphics_context23destroy_egl_surface_ImpEv
 * func-address: 0x25a6c4
 * export-type: decompile
 * callers: 0x25a1a4
 * callees: 0x514d8, 0x51790, 0x51a60
 */

int __fastcall rglGraphics_context::destroy_egl_surface_Imp(rglGraphics_context *this)
{
  int result; // r0

  result = *((_DWORD *)this + 2);
  if ( result )
  {
    if ( eglMakeCurrent() && (_android_log_print(), eglDestroySurface()) )
    {
      _android_log_print();
      result = 0;
      *((_DWORD *)this + 2) = 0;
      *((_BYTE *)this + 21) = 0;
    }
    else
    {
      return _android_log_print();
    }
  }
  return result;
}
