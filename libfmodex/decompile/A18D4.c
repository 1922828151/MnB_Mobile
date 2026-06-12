/*
 * func-name: _ZN4FMOD6Reverb13getMemoryInfoEjjPjP25FMOD_MEMORY_USAGE_DETAILS
 * func-address: 0xa18d4
 * export-type: decompile
 * callers: 0x1232c
 * callees: 0x30720, 0x30a6c
 */

int __fastcall FMOD::Reverb::getMemoryInfo(int a1, int a2, int a3, _DWORD *a4, void *a5)
{
  int result; // r0
  int v9[5]; // [sp+Ch] [bp-14h] BYREF

  result = sub_30720(a1, v9);
  if ( !result )
    return sub_30A6C(v9[0], a2, a3, a4, a5);
  return result;
}
