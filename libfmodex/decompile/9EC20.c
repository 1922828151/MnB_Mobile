/*
 * func-name: _ZN4FMOD12ChannelGroup14get3DOcclusionEPfS1_
 * func-address: 0x9ec20
 * export-type: decompile
 * callers: 0x11cd8
 * callees: 0x1fbb4, 0x1fc24
 */

int __fastcall FMOD::ChannelGroup::get3DOcclusion(FMOD::ChannelGroup *this, float *a2, float *a3)
{
  int result; // r0
  int v6; // [sp+4h] [bp-14h] BYREF

  result = sub_1FBB4((int)this, &v6);
  if ( !result )
    return sub_1FC24(v6, a2, a3);
  return result;
}
