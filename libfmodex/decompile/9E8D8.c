/*
 * func-name: _ZN4FMOD12ChannelGroup10getDSPHeadEPPNS_3DSPE
 * func-address: 0x9e8d8
 * export-type: decompile
 * callers: 0x1208c
 * callees: 0x1fbb4, 0x1fd78
 */

int __fastcall FMOD::ChannelGroup::getDSPHead(int a1, _DWORD *a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_1FBB4(a1, &v4);
  if ( !result )
    return sub_1FD78(v4, a2);
  return result;
}
