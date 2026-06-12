/*
 * func-name: _ZN4FMOD7Channel17set3DConeSettingsEfff
 * func-address: 0x9dd58
 * export-type: decompile
 * callers: 0x11cfc
 * callees: 0x11be8, 0x2215c
 */

int __fastcall FMOD::Channel::set3DConeSettings(FMOD::Channel *this, float a2, FMOD::ChannelI **a3, float a4)
{
  int result; // r0
  int v8; // [sp+4h] [bp-14h] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)&v8, a3);
  if ( !result )
    return sub_2215C(v8, a2, *(float *)&a3, a4);
  return result;
}
