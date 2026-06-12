/*
 * func-name: _ZN4FMOD12ChannelGroup13getMemoryInfoEjjPjP25FMOD_MEMORY_USAGE_DETAILS
 * func-address: 0x9e6d0
 * export-type: decompile
 * callers: 0x1241c
 * callees: 0x1fbb4, 0x1ff80
 */

int __fastcall FMOD::ChannelGroup::getMemoryInfo(int a1, int a2, int a3, _DWORD *a4, void *a5)
{
  int result; // r0
  int v9[5]; // [sp+Ch] [bp-14h] BYREF

  result = sub_1FBB4(a1, v9);
  if ( !result )
    return sub_1FF80(v9[0], a2, a3, a4, a5);
  return result;
}
