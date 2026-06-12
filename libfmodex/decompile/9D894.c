/*
 * func-name: _ZN4FMOD7Channel9isPlayingEPb
 * func-address: 0x9d894
 * export-type: decompile
 * callers: 0x11f84
 * callees: 0x11be8, 0x227e4
 */

int __fastcall FMOD::Channel::isPlaying(FMOD::Channel *this, bool *a2, FMOD::ChannelI **a3)
{
  int result; // r0
  _DWORD *v5; // [sp+4h] [bp-Ch] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)&v5, a3);
  if ( !result )
    return sub_227E4(v5, a2);
  if ( a2 )
    *a2 = 0;
  return result;
}
