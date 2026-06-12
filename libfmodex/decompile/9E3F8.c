/*
 * func-name: _ZN4FMOD7Channel8getDelayE14FMOD_DELAYTYPEPjS2_
 * func-address: 0x9e3f8
 * export-type: decompile
 * callers: 0x128f0
 * callees: 0x11be8, 0x219d4
 */

_DWORD *__fastcall FMOD::Channel::getDelay(FMOD::ChannelI *a1, int a2, FMOD::ChannelI **a3, _DWORD *a4)
{
  _DWORD *result; // r0
  _DWORD *v8; // [sp+4h] [bp-14h] BYREF

  result = (_DWORD *)FMOD::ChannelI::validate(a1, (FMOD::Channel *)&v8, a3);
  if ( !result )
    return sub_219D4(v8, a2, a3, a4);
  if ( a3 )
    *a3 = 0;
  if ( a4 )
    *a4 = 0;
  return result;
}
