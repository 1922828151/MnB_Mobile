/*
 * func-name: _ZN4FMOD12ChannelGroup18overrideSpeakerMixEffffffff
 * func-address: 0x9e9d0
 * export-type: decompile
 * callers: 0x12ff8
 * callees: 0x1fbb4, 0x20280
 */

int __fastcall FMOD::ChannelGroup::overrideSpeakerMix(
        FMOD::ChannelGroup *this,
        int a2,
        int a3,
        int a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9)
{
  int result; // r0
  int v13[5]; // [sp+1Ch] [bp-14h] BYREF

  result = sub_1FBB4((int)this, v13);
  if ( !result )
    return sub_20280(v13[0], a2, a3, a4, a5, a6, a7, a8, a9);
  return result;
}
