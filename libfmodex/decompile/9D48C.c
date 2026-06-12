/*
 * func-name: _ZN4FMOD7Channel13getMemoryInfoEjjPjP25FMOD_MEMORY_USAGE_DETAILS
 * func-address: 0x9d48c
 * export-type: decompile
 * callers: 0x12eb4
 * callees: 0x11be8, 0x238f0
 */

int __fastcall FMOD::Channel::getMemoryInfo(FMOD::ChannelI *a1, int a2, FMOD::ChannelI **a3, _DWORD *a4, void *a5)
{
  int result; // r0
  int v9[5]; // [sp+Ch] [bp-14h] BYREF

  result = FMOD::ChannelI::validate(a1, (FMOD::Channel *)v9, a3);
  if ( !result )
    return sub_238F0(v9[0], a2, (int)a3, a4, a5);
  if ( a4 )
    *a4 = 0;
  return result;
}
