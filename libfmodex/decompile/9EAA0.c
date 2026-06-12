/*
 * func-name: _ZN4FMOD12ChannelGroup11overridePanEf
 * func-address: 0x9eaa0
 * export-type: decompile
 * callers: 0x11a80
 * callees: 0x1fbb4, 0x20474
 */

int __fastcall FMOD::ChannelGroup::overridePan(FMOD::ChannelGroup *this, int a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_1FBB4((int)this, &v4);
  if ( !result )
    return sub_20474(v4, a2);
  return result;
}
