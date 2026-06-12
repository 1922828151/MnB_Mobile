/*
 * func-name: _ZN4FMOD7Channel17get3DDopplerLevelEPf
 * func-address: 0x9d9f8
 * export-type: decompile
 * callers: 0x12fec
 * callees: 0x11be8, 0x2256c
 */

int __fastcall FMOD::Channel::get3DDopplerLevel(FMOD::Channel *this, float *a2, FMOD::ChannelI **a3)
{
  int result; // r0
  int v5; // [sp+4h] [bp-Ch] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)&v5, a3);
  if ( !result )
    return sub_2256C(v5, a2);
  if ( a2 )
    *a2 = 0.0;
  return result;
}
