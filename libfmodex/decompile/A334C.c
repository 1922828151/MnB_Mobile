/*
 * func-name: _ZN4FMOD6System19setGeometrySettingsEf
 * func-address: 0xa334c
 * export-type: decompile
 * callers: 0x1253c
 * callees: 0x3a794, 0x3c168
 */

int __fastcall FMOD::System::setGeometrySettings(FMOD::System *this, float a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_3A794((int)this, &v4);
  if ( !result )
    return sub_3C168(v4, a2);
  return result;
}
