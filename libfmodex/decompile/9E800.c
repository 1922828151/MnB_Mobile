/*
 * func-name: _ZN4FMOD12ChannelGroup10getChannelEiPPNS_7ChannelE
 * func-address: 0x9e800
 * export-type: decompile
 * callers: 0x11e58
 * callees: 0x1fbb4, 0x1fdb8
 */

int __fastcall FMOD::ChannelGroup::getChannel(int a1, int a2, _DWORD *a3)
{
  int result; // r0
  int v6; // [sp+4h] [bp-14h] BYREF

  result = sub_1FBB4(a1, &v6);
  if ( !result )
    return sub_1FDB8(v6, a2, a3);
  return result;
}
