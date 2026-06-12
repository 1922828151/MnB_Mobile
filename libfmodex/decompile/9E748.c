/*
 * func-name: _ZN4FMOD12ChannelGroup11setUserDataEPv
 * func-address: 0x9e748
 * export-type: decompile
 * callers: 0x12824
 * callees: 0x1fbb4, 0x1fe14
 */

int __fastcall FMOD::ChannelGroup::setUserData(FMOD::ChannelGroup *this, int a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_1FBB4((int)this, &v4);
  if ( !result )
    return sub_1FE14(v4, a2);
  return result;
}
