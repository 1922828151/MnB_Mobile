/*
 * func-name: _ZN4FMOD7Channel17set3DDopplerLevelEf
 * func-address: 0x9da3c
 * export-type: decompile
 * callers: 0x12d70
 * callees: 0x11be8, 0x22518
 */

int __fastcall FMOD::Channel::set3DDopplerLevel(FMOD::Channel *this, float a2, FMOD::ChannelI **a3)
{
  int result; // r0
  int v5; // [sp+4h] [bp-Ch] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)&v5, a3);
  if ( !result )
    return sub_22518(v5, a2);
  return result;
}
