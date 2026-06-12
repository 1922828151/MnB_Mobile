/*
 * func-name: _ZN4FMOD12ChannelGroup8getGroupEiPPS0_
 * func-address: 0x9e938
 * export-type: decompile
 * callers: 0x12560
 * callees: 0x1fbb4, 0x1fcc4
 */

int __fastcall FMOD::ChannelGroup::getGroup(FMOD::ChannelGroup *this, unsigned int a2, FMOD::ChannelGroup **a3)
{
  int result; // r0
  int v6; // [sp+4h] [bp-14h] BYREF

  result = sub_1FBB4((int)this, &v6);
  if ( !result )
    return sub_1FCC4(v6, a2, a3);
  return result;
}
