/*
 * func-name: sub_20474
 * func-address: 0x20474
 * export-type: decompile
 * callers: 0x20474, 0x9eaa0
 * callees: 0x20474, 0x21724
 */

int __fastcall sub_20474(int a1, int a2)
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
    while ( v2 != v5 )
    {
      sub_20474(v5, a2);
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
    sub_21724(i[2], a2, 1);
  return 0;
}
