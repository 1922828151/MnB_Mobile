/*
 * func-name: _ZN4FMOD7Channel19setReverbPropertiesEPK29FMOD_REVERB_CHANNELPROPERTIES
 * func-address: 0x9e00c
 * export-type: decompile
 * callers: 0x12fd4
 * callees: 0x11be8, 0x226c4
 */

int __fastcall FMOD::Channel::setReverbProperties(FMOD::ChannelI *a1, int a2, FMOD::ChannelI **a3)
{
  int result; // r0
  int v5; // [sp+4h] [bp-Ch] BYREF

  result = FMOD::ChannelI::validate(a1, (FMOD::Channel *)&v5, a3);
  if ( !result )
    return sub_226C4(v5, a2);
  return result;
}
