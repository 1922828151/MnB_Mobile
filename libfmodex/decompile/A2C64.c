/*
 * func-name: _ZN4FMOD10SoundGroup13getMemoryInfoEjjPjP25FMOD_MEMORY_USAGE_DETAILS
 * func-address: 0xa2c64
 * export-type: decompile
 * callers: 0x11c3c
 * callees: 0x35404, 0x35a9c
 */

int __fastcall FMOD::SoundGroup::getMemoryInfo(int a1, int a2, int a3, _DWORD *a4, void *a5)
{
  int result; // r0
  int v9[5]; // [sp+Ch] [bp-14h] BYREF

  result = sub_35404(a1, v9);
  if ( !result )
    return sub_35A9C(v9[0], a2, a3, a4, a5);
  return result;
}
