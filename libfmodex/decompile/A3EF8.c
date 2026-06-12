/*
 * func-name: _ZN4FMOD6System13set3DSettingsEfff
 * func-address: 0xa3ef8
 * export-type: decompile
 * callers: 0x12f5c
 * callees: 0x3a794, 0x3a9a4
 */

int __fastcall FMOD::System::set3DSettings(FMOD::System *this, float a2, float a3, float a4)
{
  int result; // r0
  float *v8; // [sp+4h] [bp-14h] BYREF

  result = sub_3A794((int)this, &v8);
  if ( !result )
    return sub_3A9A4(v8, a2, a3, a4);
  return result;
}
