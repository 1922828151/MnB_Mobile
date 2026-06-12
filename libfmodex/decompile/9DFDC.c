/*
 * func-name: _ZN4FMOD7Channel19getReverbPropertiesEP29FMOD_REVERB_CHANNELPROPERTIES
 * func-address: 0x9dfdc
 * export-type: decompile
 * callers: 0x129a4
 * callees: 0x11be8, 0x22748
 */

int __fastcall FMOD::Channel::getReverbProperties(FMOD::ChannelI *a1, int a2, FMOD::ChannelI **a3)
{
  int result; // r0
  int v5; // [sp+4h] [bp-Ch] BYREF

  result = FMOD::ChannelI::validate(a1, (FMOD::Channel *)&v5, a3);
  if ( !result )
    return sub_22748(v5, a2);
  return result;
}
