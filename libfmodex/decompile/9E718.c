/*
 * func-name: _ZN4FMOD12ChannelGroup11getUserDataEPPv
 * func-address: 0x9e718
 * export-type: decompile
 * callers: 0x11a98
 * callees: 0x1fbb4, 0x1fe20
 */

int __fastcall FMOD::ChannelGroup::getUserData(FMOD::ChannelGroup *this, void **a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_1FBB4((int)this, &v4);
  if ( !result )
    return sub_1FE20(v4, a2);
  return result;
}
