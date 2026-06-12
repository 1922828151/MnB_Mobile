/*
 * func-name: _ZN4FMOD12ChannelGroup9getVolumeEPf
 * func-address: 0x9ecf0
 * export-type: decompile
 * callers: 0x127d0
 * callees: 0x1fbb4, 0x1fbec
 */

int __fastcall FMOD::ChannelGroup::getVolume(FMOD::ChannelGroup *this, float *a2)
{
  int result; // r0
  int v4; // r2
  int v5; // r3
  int v6; // [sp+4h] [bp-Ch] BYREF

  result = sub_1FBB4((int)this, &v6);
  if ( !result )
    return sub_1FBEC(v6, a2, v4, v5);
  return result;
}
