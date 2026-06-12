/*
 * func-name: _ZN4FMOD6System13get3DSettingsEPfS1_S1_
 * func-address: 0xa3eb8
 * export-type: decompile
 * callers: 0x11aa4
 * callees: 0x3a794, 0x3aedc
 */

int __fastcall FMOD::System::get3DSettings(FMOD::System *this, float *a2, float *a3, float *a4)
{
  int result; // r0
  _DWORD *v8; // [sp+4h] [bp-14h] BYREF

  result = sub_3A794((int)this, &v8);
  if ( !result )
    return sub_3AEDC(v8, a2, a3, a4);
  return result;
}
