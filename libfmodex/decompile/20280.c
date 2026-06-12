/*
 * func-name: sub_20280
 * func-address: 0x20280
 * export-type: decompile
 * callers: 0x20280, 0x9e9d0
 * callees: 0x20280, 0x21abc
 */

int __fastcall sub_20280(int a1, int a2, int a3, int a4, float a5, float a6, float a7, float a8, float a9)
{
  int v9; // r12
  int v14; // r4
  int v15; // r3
  _DWORD *i; // r4
  _DWORD *v17; // r8
  _DWORD *v18; // t1

  v9 = *(_DWORD *)(a1 + 40);
  if ( v9 )
  {
    v14 = *(_DWORD *)(v9 + 4);
    if ( v14 )
      v14 -= 4;
    while ( v14 != v9 )
    {
      sub_20280(v14, a2, a3, a4, a5, a6, a7, a8, a9);
      v15 = *(_DWORD *)(v14 + 4);
      v9 = *(_DWORD *)(a1 + 40);
      v14 = v15 - 4;
      if ( !v15 )
        v14 = 0;
    }
  }
  v18 = *(_DWORD **)(a1 + 44);
  v17 = (_DWORD *)(a1 + 44);
  for ( i = v18; i != v17; i = (_DWORD *)*i )
    sub_21ABC(i[2], a2, a3, a4, a5, a6, a7, a8, a9, 1);
  return 0;
}
