/*
 * func-name: _ZN4FMOD13DSPConnection13getMemoryInfoEjjPjP25FMOD_MEMORY_USAGE_DETAILS
 * func-address: 0x7a31c
 * export-type: decompile
 * callers: 0x11d74
 * callees: 0x7a55c, 0x7b194
 */

int __fastcall FMOD::DSPConnection::getMemoryInfo(int a1, int a2, int a3, int a4, int a5)
{
  int result; // r0
  _DWORD v9[5]; // [sp+Ch] [bp-14h] BYREF

  result = sub_7A55C(a1, v9);
  if ( !result )
    return sub_7B194(v9[0], a2, a3, a4, a5);
  return result;
}
