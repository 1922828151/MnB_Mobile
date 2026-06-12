/*
 * func-name: _ZN4FMOD12ChannelGroup9getPausedEPb
 * func-address: 0x9ebbc
 * export-type: decompile
 * callers: 0x12878
 * callees: 0x1fbb4, 0x1fc44
 */

int __fastcall FMOD::ChannelGroup::getPaused(FMOD::ChannelGroup *this, bool *a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_1FBB4((int)this, &v4);
  if ( !result )
    return sub_1FC44(v4, a2);
  return result;
}
