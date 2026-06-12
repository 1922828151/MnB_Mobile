/*
 * func-name: sub_354608
 * func-address: 0x354608
 * export-type: decompile
 * callers: 0x3547b4, 0x3547b8, 0x35491c
 * callees: none
 */

int __fastcall sub_354608(int result, _DWORD *a2)
{
  int v2; // r3
  int v3; // r2
  int v4; // r2

  v2 = *(_DWORD *)(result + 8);
  v3 = *(_DWORD *)(v2 + 12);
  *(_DWORD *)(result + 8) = v3;
  if ( v3 )
    *(_DWORD *)(v3 + 4) = result;
  *(_DWORD *)(v2 + 4) = *(_DWORD *)(result + 4);
  if ( *a2 == result )
  {
    *a2 = v2;
  }
  else
  {
    v4 = *(_DWORD *)(result + 4);
    if ( *(_DWORD *)(v4 + 12) == result )
      *(_DWORD *)(v4 + 12) = v2;
    else
      *(_DWORD *)(v4 + 8) = v2;
  }
  *(_DWORD *)(v2 + 12) = result;
  *(_DWORD *)(result + 4) = v2;
  return result;
}
