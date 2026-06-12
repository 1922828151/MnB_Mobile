/*
 * func-name: _ZN4FMOD12ChannelGroup14getNumChannelsEPi
 * func-address: 0x9e838
 * export-type: decompile
 * callers: 0x11b94
 * callees: 0x1fbb4, 0x1fda0
 */

int __fastcall FMOD::ChannelGroup::getNumChannels(FMOD::ChannelGroup *this, int *a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_1FBB4((int)this, &v4);
  if ( !result )
    return sub_1FDA0(v4, a2);
  return result;
}
