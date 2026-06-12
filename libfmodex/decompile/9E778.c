/*
 * func-name: _ZN4FMOD12ChannelGroup11getWaveDataEPfii
 * func-address: 0x9e778
 * export-type: decompile
 * callers: 0x12c74
 * callees: 0x1fbb4, 0x2106c
 */

int __fastcall FMOD::ChannelGroup::getWaveData(FMOD::ChannelGroup *this, float *a2, int a3, int a4)
{
  int result; // r0
  int v8; // [sp+4h] [bp-14h] BYREF

  result = sub_1FBB4((int)this, &v8);
  if ( !result )
    return sub_2106C(v8, a2, a3, a4);
  return result;
}
