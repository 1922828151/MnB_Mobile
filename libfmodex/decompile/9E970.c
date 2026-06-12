/*
 * func-name: _ZN4FMOD12ChannelGroup12getNumGroupsEPi
 * func-address: 0x9e970
 * export-type: decompile
 * callers: 0x12698
 * callees: 0x1fbb4, 0x1fc74
 */

int __fastcall FMOD::ChannelGroup::getNumGroups(FMOD::ChannelGroup *this, int *a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_1FBB4((int)this, &v4);
  if ( !result )
    return sub_1FC74(v4, a2);
  return result;
}
