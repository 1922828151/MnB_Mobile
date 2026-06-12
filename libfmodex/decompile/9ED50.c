/*
 * func-name: _ZN4FMOD12ChannelGroup15getSystemObjectEPPNS_6SystemE
 * func-address: 0x9ed50
 * export-type: decompile
 * callers: 0x12284
 * callees: 0x1fbb4, 0x1fbd4
 */

int __fastcall FMOD::ChannelGroup::getSystemObject(int a1, _DWORD *a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_1FBB4(a1, &v4);
  if ( !result )
    return sub_1FBD4(v4, a2);
  return result;
}
