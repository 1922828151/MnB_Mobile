/*
 * func-name: sub_20664
 * func-address: 0x20664
 * export-type: decompile
 * callers: 0x20664, 0x20a70, 0x9eb88
 * callees: 0x20664, 0x266b0
 */

int __fastcall sub_20664(int a1, int a2, int a3)
{
  int v3; // r3
  int v6; // r4
  int v7; // r3
  _DWORD *i; // r4
  _DWORD *v9; // r5
  _DWORD *v10; // t1

  v3 = *(_DWORD *)(a1 + 40);
  if ( a3 )
    *(_BYTE *)(a1 + 96) = a2;
  if ( v3 )
  {
    v6 = *(_DWORD *)(v3 + 4);
    if ( v6 )
      v6 -= 4;
    while ( v6 != v3 )
    {
      sub_20664(v6, a2, 0);
      v7 = *(_DWORD *)(v6 + 4);
      v6 = v7 - 4;
      if ( !v7 )
        v6 = 0;
      v3 = *(_DWORD *)(a1 + 40);
    }
  }
  v10 = *(_DWORD **)(a1 + 44);
  v9 = (_DWORD *)(a1 + 44);
  for ( i = v10; i != v9; i = (_DWORD *)*i )
    sub_266B0(i[2], (*(_DWORD *)(i[2] + 140) >> 1) & 1);
  return 0;
}
