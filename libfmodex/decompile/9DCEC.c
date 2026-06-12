/*
 * func-name: _ZN4FMOD7Channel17get3DConeSettingsEPfS1_S1_
 * func-address: 0x9dcec
 * export-type: decompile
 * callers: 0x12c2c
 * callees: 0x11be8, 0x221e4
 */

int __fastcall FMOD::Channel::get3DConeSettings(FMOD::Channel *this, float *a2, float *a3, float *a4)
{
  int result; // r0
  _DWORD *v8; // [sp+4h] [bp-14h] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)&v8, (FMOD::ChannelI **)a3);
  if ( !result )
    return sub_221E4(v8, a2, a3, a4);
  if ( a2 )
    *a2 = 0.0;
  if ( a3 )
    *a3 = 0.0;
  if ( a4 )
    *a4 = 0.0;
  return result;
}
