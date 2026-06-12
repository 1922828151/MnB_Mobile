/*
 * func-name: _ZN4FMOD12ChannelGroup24overrideReverbPropertiesEPK29FMOD_REVERB_CHANNELPROPERTIES
 * func-address: 0x9ea70
 * export-type: decompile
 * callers: 0x12050
 * callees: 0x1fbb4, 0x203f0
 */

int __fastcall FMOD::ChannelGroup::overrideReverbProperties(int a1, int a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_1FBB4(a1, &v4);
  if ( !result )
    return sub_203F0(v4, a2);
  return result;
}
