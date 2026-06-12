/*
 * func-name: _ZN4FMOD5Sound13getMemoryInfoEjjPjP25FMOD_MEMORY_USAGE_DETAILS
 * func-address: 0xa1ae8
 * export-type: decompile
 * callers: 0x12458
 * callees: 0x35bb0
 */

int __fastcall FMOD::Sound::getMemoryInfo(int a1, int a2, int a3, int a4, int a5)
{
  int result; // r0
  int v9; // r3
  bool v10; // zf
  int v11[5]; // [sp+Ch] [bp-14h] BYREF

  result = sub_35BB0(a1, v11);
  if ( !result )
  {
    v9 = *(_DWORD *)(v11[0] + 276);
    v10 = v9 == 7;
    if ( v9 != 7 )
      v10 = v9 == 0;
    if ( v10 )
      return (*(int (__fastcall **)(int, int, int, int, int))(*(_DWORD *)v11[0] + 208))(v11[0], a2, a3, a4, a5);
    else
      return 54;
  }
  return result;
}
