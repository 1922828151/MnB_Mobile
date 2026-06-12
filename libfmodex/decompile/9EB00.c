/*
 * func-name: _ZN4FMOD12ChannelGroup14overrideVolumeEf
 * func-address: 0x9eb00
 * export-type: decompile
 * callers: 0x1313c
 * callees: 0x1fbb4, 0x20570
 */

int __fastcall FMOD::ChannelGroup::overrideVolume(FMOD::ChannelGroup *this, int a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_1FBB4((int)this, &v4);
  if ( !result )
    return sub_20570(v4, a2);
  return result;
}
