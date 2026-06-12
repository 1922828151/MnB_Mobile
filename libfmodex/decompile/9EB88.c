/*
 * func-name: _ZN4FMOD12ChannelGroup7setMuteEb
 * func-address: 0x9eb88
 * export-type: decompile
 * callers: 0x11fa8
 * callees: 0x1fbb4, 0x20664
 */

int __fastcall FMOD::ChannelGroup::setMute(FMOD::ChannelGroup *this, int a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_1FBB4((int)this, &v4);
  if ( !result )
    return sub_20664(v4, a2, 1);
  return result;
}
