/*
 * func-name: _ZN4FMOD6System13getMemoryInfoEjjPjP25FMOD_MEMORY_USAGE_DETAILS
 * func-address: 0xa3124
 * export-type: decompile
 * callers: 0x123e0
 * callees: 0x3a794, 0x42188
 */

int __fastcall FMOD::System::getMemoryInfo(int a1, int a2, int a3, _DWORD *a4, void *a5)
{
  int result; // r0
  int v9[5]; // [sp+Ch] [bp-14h] BYREF

  result = sub_3A794(a1, v9);
  if ( !result )
    return sub_42188(v9[0], a2, a3, a4, a5);
  return result;
}
