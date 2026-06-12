/*
 * func-name: _ZN4FMOD6System19getGeometrySettingsEPf
 * func-address: 0xa331c
 * export-type: decompile
 * callers: 0x12e48
 * callees: 0x3a794, 0x3b1e4
 */

int __fastcall FMOD::System::getGeometrySettings(FMOD::System *this, float *a2)
{
  int result; // r0
  _DWORD *v4; // r2
  int v5; // r3
  int v6; // [sp+4h] [bp-Ch] BYREF

  result = sub_3A794((int)this, &v6);
  if ( !result )
    return sub_3B1E4(v6, a2, v4, v5);
  return result;
}
