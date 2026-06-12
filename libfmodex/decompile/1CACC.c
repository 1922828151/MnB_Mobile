/*
 * func-name: sub_1CACC
 * func-address: 0x1cacc
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_1CACC(_DWORD *a1, bool *a2)
{
  int v2; // r3
  int v3; // r3
  int v4; // r3
  int v5; // r3
  int v6; // r3
  int result; // r0

  v2 = *(_DWORD *)(a1[23] + 276) & 2;
  if ( v2 )
  {
    if ( !a1[7] || (v3 = a1[98]) == 0 || (v2 = *(_DWORD *)(v3 + 276) & 2) != 0 )
    {
      v4 = a1[190];
      if ( !v4 || (v2 = *(_DWORD *)(v4 + 276) & 2) != 0 )
      {
        v5 = a1[194];
        if ( !v5 || (v2 = *(_DWORD *)(v5 + 276) & 2) != 0 )
        {
          v6 = a1[8];
          if ( !v6 )
            return sub_18364((int)a1, a2);
          v2 = *(_DWORD *)(v6 + 276) & 2;
          if ( v2 )
            return sub_18364((int)a1, a2);
        }
      }
    }
  }
  result = v2;
  *a2 = 1;
  return result;
}
