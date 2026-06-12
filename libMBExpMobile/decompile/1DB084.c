/*
 * func-name: _ZN19rglGraphics_context34update_supported_postfx_msaa_arrayEv
 * func-address: 0x1db084
 * export-type: decompile
 * callers: 0x24fc94, 0x2a5000, 0x2a78b8
 * callees: 0x25a190
 */

int __fastcall rglGraphics_context::update_supported_postfx_msaa_array(rglGraphics_context *this)
{
  char v2; // [sp+3h] [bp-Dh] BYREF
  int v3; // [sp+4h] [bp-Ch] BYREF

  *((_DWORD *)this + 125) = *((_DWORD *)this + 124);
  v3 = 77;
  v2 = 0;
  return application_get_settings(&v2, &v3);
}
