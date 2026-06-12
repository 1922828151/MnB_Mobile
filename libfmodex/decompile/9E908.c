/*
 * func-name: _ZN4FMOD12ChannelGroup14getParentGroupEPPS0_
 * func-address: 0x9e908
 * export-type: decompile
 * callers: 0x124ac
 * callees: 0x1fbb4, 0x1fd60
 */

int __fastcall FMOD::ChannelGroup::getParentGroup(FMOD::ChannelGroup *this, FMOD::ChannelGroup **a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_1FBB4((int)this, &v4);
  if ( !result )
    return sub_1FD60(v4, a2);
  return result;
}
