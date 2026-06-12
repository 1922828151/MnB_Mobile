/*
 * func-name: _ZN4FMOD9GeometryI13getMemoryInfoEjjPjP25FMOD_MEMORY_USAGE_DETAILS
 * func-address: 0x28564
 * export-type: decompile
 * callers: 0x125c0
 * callees: 0x11c9c, 0xa9940, 0xa9b98
 */

int __fastcall FMOD::GeometryI::getMemoryInfo(int a1, int a2, int a3, _DWORD *a4, void *a5)
{
  _DWORD *v5; // r6
  int v9; // r7
  int v11; // r0
  _BYTE v12[196]; // [sp+4h] [bp-1A4h] BYREF
  _BYTE dest[192]; // [sp+C8h] [bp-E0h] BYREF

  v5 = a4;
  if ( a4 )
  {
    a4 = 0;
    *v5 = 0;
  }
  sub_A9B98(v12, a2, a3, a4);
  v9 = (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)a1 + 4))(a1, 0);
  if ( !v9 )
  {
    v11 = (*(int (__fastcall **)(int, _BYTE *))(*(_DWORD *)a1 + 4))(a1, v12);
    if ( v11 )
    {
      return v11;
    }
    else
    {
      if ( a5 )
      {
        memcpy(dest, v12, sizeof(dest));
        memcpy(a5, dest, 0xC0u);
      }
      if ( v5 )
        *v5 = sub_A9940(v12, a2, a3);
    }
  }
  return v9;
}
