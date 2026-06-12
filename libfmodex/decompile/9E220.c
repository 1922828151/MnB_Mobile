/*
 * func-name: _ZN4FMOD7Channel16getSpeakerLevelsE12FMOD_SPEAKERPfi
 * func-address: 0x9e220
 * export-type: decompile
 * callers: 0x128c0
 * callees: 0x11be8, 0x21d3c
 */

int __fastcall FMOD::Channel::getSpeakerLevels(FMOD::ChannelI *a1, int a2, FMOD::ChannelI **a3, int a4)
{
  int result; // r0
  _DWORD *v8; // [sp+4h] [bp-14h] BYREF

  result = FMOD::ChannelI::validate(a1, (FMOD::Channel *)&v8, a3);
  if ( !result )
    return sub_21D3C(v8, a2, a3, a4);
  if ( a3 )
    *a3 = 0;
  return result;
}
