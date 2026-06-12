/*
 * func-name: _ZN4FMOD12ChannelGroup8addGroupEPS0_
 * func-address: 0x9e9a0
 * export-type: decompile
 * callers: 0x12374
 * callees: 0x1fbb4, 0x20a70
 */

int __fastcall FMOD::ChannelGroup::addGroup(FMOD::ChannelGroup *this, FMOD::ChannelGroup *a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_1FBB4((int)this, &v4);
  if ( !result )
    return sub_20A70(v4, a2);
  return result;
}
