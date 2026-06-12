/*
 * func-name: _ZN4FMOD12ChannelGroup14set3DOcclusionEff
 * func-address: 0x9ec58
 * export-type: decompile
 * callers: 0x125fc
 * callees: 0x1fbb4, 0x20884
 */

int __fastcall FMOD::ChannelGroup::set3DOcclusion(FMOD::ChannelGroup *this, float a2, float a3)
{
  int result; // r0
  int v6; // [sp+4h] [bp-14h] BYREF

  result = sub_1FBB4((int)this, &v6);
  if ( !result )
    return sub_20884(v6, a2, a3);
  return result;
}
