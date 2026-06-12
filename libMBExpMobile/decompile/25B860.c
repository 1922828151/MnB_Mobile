/*
 * func-name: _ZN19rglGraphics_context18egl_config_chooserEv
 * func-address: 0x25b860
 * export-type: decompile
 * callers: 0x25a1a4
 * callees: 0x50ef0, 0x51b08, 0x352714, 0x352dec
 */

int __fastcall rglGraphics_context::egl_config_chooser(rglGraphics_context *this)
{
  __int64 v1; // r0
  void *v2; // r5

  if ( eglGetConfigs() )
  {
    v1 = 0;
    if ( !is_mul_ok(4u, 0) )
      HIDWORD(v1) = 1;
    if ( HIDWORD(v1) )
      LODWORD(v1) = -1;
    v2 = (void *)operator new[](v1);
    if ( eglGetConfigs() && v2 )
      operator delete[](v2);
  }
  return 0;
}
