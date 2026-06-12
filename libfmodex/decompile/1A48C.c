/*
 * func-name: sub_1A48C
 * func-address: 0x1a48c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_1A48C(_DWORD *a1)
{
  int v1; // r2
  int v2; // r3
  int v3; // r3
  int v4; // r3
  int v5; // r3
  int v6; // r3
  int v7; // r3

  if ( (a1[10] & 0x20) == 0 )
  {
    v1 = a1[7];
    *(_DWORD *)(a1[23] + 276) |= 2u;
    if ( v1 )
    {
      v2 = a1[98];
      if ( v2 )
        *(_DWORD *)(v2 + 276) |= 2u;
    }
    v3 = a1[190];
    if ( v3 )
      *(_DWORD *)(v3 + 276) |= 2u;
    v4 = a1[191];
    if ( v4 )
      *(_DWORD *)(v4 + 276) |= 2u;
    v5 = a1[192];
    if ( v5 )
      *(_DWORD *)(v5 + 276) |= 2u;
    v6 = a1[194];
    if ( v6 )
      *(_DWORD *)(v6 + 276) |= 2u;
    v7 = a1[8];
    if ( v7 )
      *(_DWORD *)(v7 + 276) |= 2u;
  }
  return 0;
}
