/*
 * func-name: sub_204F4
 * func-address: 0x204f4
 * export-type: decompile
 * callers: 0x204f4, 0x9ead0
 * callees: 0x204f4, 0x23034
 */

int __fastcall sub_204F4(int a1, int a2)
{
  int v2; // r3
  int v5; // r4
  int v6; // r3
  _DWORD *i; // r4
  _DWORD *v8; // r6
  _DWORD *v9; // t1

  v2 = *(_DWORD *)(a1 + 40);
  if ( v2 )
  {
    v5 = *(_DWORD *)(v2 + 4);
    if ( v5 )
      v5 -= 4;
    while ( v5 != v2 )
    {
      sub_204F4(v5, a2);
      v6 = *(_DWORD *)(v5 + 4);
      v5 = v6 - 4;
      if ( !v6 )
        v5 = 0;
      v2 = *(_DWORD *)(a1 + 40);
    }
  }
  v9 = *(_DWORD **)(a1 + 44);
  v8 = (_DWORD *)(a1 + 44);
  for ( i = v9; i != v8; i = (_DWORD *)*i )
    sub_23034(i[2], a2);
  return 0;
}
