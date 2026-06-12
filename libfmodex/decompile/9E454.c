/*
 * func-name: _ZN4FMOD7Channel8setDelayE14FMOD_DELAYTYPEjj
 * func-address: 0x9e454
 * export-type: decompile
 * callers: 0x12f74
 * callees: 0x11be8, 0x2183c
 */

int __fastcall FMOD::Channel::setDelay(FMOD::ChannelI *a1, int a2, FMOD::ChannelI **a3, int a4)
{
  int result; // r0
  _DWORD *v8; // [sp+4h] [bp-14h] BYREF

  result = FMOD::ChannelI::validate(a1, (FMOD::Channel *)&v8, a3);
  if ( !result )
    return sub_2183C(v8, a2, (int)a3, a4);
  return result;
}
