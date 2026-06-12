/*
 * func-name: _ZN4FMOD7Channel16setSpeakerLevelsE12FMOD_SPEAKERPfi
 * func-address: 0x9e274
 * export-type: decompile
 * callers: 0x131a8
 * callees: 0x11be8, 0x23a40
 */

int __fastcall FMOD::Channel::setSpeakerLevels(FMOD::ChannelI *a1, unsigned int a2, FMOD::ChannelI **a3, int a4)
{
  int result; // r0
  _DWORD *v8; // [sp+Ch] [bp-14h] BYREF

  result = FMOD::ChannelI::validate(a1, (FMOD::Channel *)&v8, a3);
  if ( !result )
    return sub_23A40(v8, a2, (int)a3, a4, 1);
  return result;
}
