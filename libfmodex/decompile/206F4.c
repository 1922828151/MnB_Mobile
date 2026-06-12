/*
 * func-name: sub_206F4
 * func-address: 0x206f4
 * export-type: decompile
 * callers: 0x206f4, 0x20a70, 0x2bae4, 0x9ebec
 * callees: 0x206f4, 0x21674, 0x25a00
 */

int __fastcall sub_206F4(int a1, int a2, int a3)
{
  int v3; // r3
  int v6; // r4
  int v7; // r3
  _DWORD *i; // r4
  _DWORD *v9; // r5
  _DWORD *v10; // t1
  int v11; // r6
  unsigned __int8 v13; // [sp+7h] [bp-19h] BYREF

  v3 = *(_DWORD *)(a1 + 40);
  if ( a3 )
    *(_BYTE *)(a1 + 97) = a2;
  if ( v3 )
  {
    v6 = *(_DWORD *)(v3 + 4);
    if ( v6 )
      v6 -= 4;
    while ( v6 != v3 )
    {
      sub_206F4(v6, a2, 0);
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
  {
    v11 = i[2];
    v13 = 0;
    sub_21674(v11, &v13);
    sub_25A00(v11, v13);
  }
  return 0;
}
