/*
 * func-name: _ZN4FMOD12ChannelGroup9setVolumeEf
 * func-address: 0x9ed20
 * export-type: decompile
 * callers: 0x12f2c
 * callees: 0x1fbb4, 0x20c38
 */

int __fastcall FMOD::ChannelGroup::setVolume(FMOD::ChannelGroup *this, float a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_1FBB4((int)this, &v4);
  if ( !result )
    return sub_20C38(v4, a2);
  return result;
}
