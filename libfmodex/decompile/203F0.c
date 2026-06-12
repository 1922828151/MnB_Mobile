/*
 * func-name: sub_203F0
 * func-address: 0x203f0
 * export-type: decompile
 * callers: 0x203f0, 0x9ea70
 * callees: 0x203f0, 0x226c4
 */

int __fastcall sub_203F0(int a1, int a2)
{
  int v5; // r3
  int v6; // r4
  int v7; // r3
  _DWORD *i; // r4
  _DWORD *v9; // r6
  _DWORD *v10; // t1

  if ( !a2 )
    return 37;
  v5 = *(_DWORD *)(a1 + 40);
  if ( v5 )
  {
    v6 = *(_DWORD *)(v5 + 4);
    if ( v6 )
      v6 -= 4;
    while ( v6 != v5 )
    {
      sub_203F0(v6, a2);
      v7 = *(_DWORD *)(v6 + 4);
      v6 = v7 - 4;
      if ( !v7 )
        v6 = 0;
      v5 = *(_DWORD *)(a1 + 40);
    }
  }
  v10 = *(_DWORD **)(a1 + 44);
  v9 = (_DWORD *)(a1 + 44);
  for ( i = v10; i != v9; i = (_DWORD *)*i )
    sub_226C4(i[2], a2);
  return 0;
}
