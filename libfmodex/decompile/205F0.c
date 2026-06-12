/*
 * func-name: sub_205F0
 * func-address: 0x205f0
 * export-type: decompile
 * callers: 0x205f0, 0x9eb30
 * callees: 0x205f0, 0x27248
 */

int __fastcall sub_205F0(int a1)
{
  int v1; // r3
  int v3; // r4
  int v4; // r3
  _DWORD *v5; // r3
  _DWORD *v6; // r5
  _DWORD *v7; // t1
  _DWORD *v8; // r4

  v1 = *(_DWORD *)(a1 + 40);
  if ( v1 )
  {
    v3 = *(_DWORD *)(v1 + 4);
    if ( v3 )
      v3 -= 4;
    while ( v1 != v3 )
    {
      sub_205F0(v3);
      v4 = *(_DWORD *)(v3 + 4);
      v3 = v4 - 4;
      if ( !v4 )
        v3 = 0;
      v1 = *(_DWORD *)(a1 + 40);
    }
  }
  v7 = *(_DWORD **)(a1 + 44);
  v6 = (_DWORD *)(a1 + 44);
  v5 = v7;
  if ( v7 != v6 )
  {
    do
    {
      v8 = (_DWORD *)*v5;
      sub_27248(v5[2]);
      v5 = v8;
    }
    while ( v8 != v6 );
  }
  return 0;
}
