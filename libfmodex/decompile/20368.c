/*
 * func-name: sub_20368
 * func-address: 0x20368
 * export-type: decompile
 * callers: 0x20368, 0x9ea38
 * callees: 0x20368, 0x21f44
 */

int __fastcall sub_20368(int a1, int a2, int a3)
{
  int v3; // r3
  int v7; // r4
  int v8; // r3
  _DWORD *i; // r4
  _DWORD *v10; // r7
  _DWORD *v11; // t1

  v3 = *(_DWORD *)(a1 + 40);
  if ( v3 )
  {
    v7 = *(_DWORD *)(v3 + 4);
    if ( v7 )
      v7 -= 4;
    while ( v7 != v3 )
    {
      sub_20368(v7, a2, a3);
      v8 = *(_DWORD *)(v7 + 4);
      v7 = v8 - 4;
      if ( !v8 )
        v7 = 0;
      v3 = *(_DWORD *)(a1 + 40);
    }
  }
  v11 = *(_DWORD **)(a1 + 44);
  v10 = (_DWORD *)(a1 + 44);
  for ( i = v11; i != v10; i = (_DWORD *)*i )
    sub_21F44(i[2], a2, a3);
  return 0;
}
