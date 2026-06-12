/*
 * func-name: sub_BA7C0
 * func-address: 0xba7c0
 * export-type: decompile
 * callers: 0xc3b14, 0xc3f68, 0xc4388
 * callees: none
 */

int __fastcall sub_BA7C0(_DWORD *a1, _DWORD *a2)
{
  int v2; // r8
  int v3; // r10
  int v4; // r4
  int v5; // r5
  int v6; // r3
  int v7; // r7
  int i; // r2

  v2 = a1[5];
  if ( v2 < 0 )
    return 0;
  v3 = a1[4];
  if ( v2 >= v3 )
    return 0;
  if ( a2 )
  {
    v4 = *(_DWORD *)(*a1 + 4);
    if ( v4 > 0 )
    {
      v6 = 0;
      v5 = a1[2];
      v7 = a1[1];
      for ( i = 0; i != v4; ++i )
      {
        *(_DWORD *)(v5 + v6) = *(_DWORD *)(v7 + v6) + 4 * v2;
        v6 += 4;
      }
    }
    else
    {
      v5 = a1[2];
    }
    *a2 = v5;
  }
  return v3 - v2;
}
