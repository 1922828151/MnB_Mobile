/*
 * func-name: sub_2019C
 * func-address: 0x2019c
 * export-type: decompile
 * callers: 0x2019c, 0x20a70
 * callees: 0x2019c, 0x23580, 0x26c50, 0x95f64
 */

int __fastcall sub_2019C(_DWORD *a1, int a2)
{
  int v4; // r10
  int v5; // r12
  int v7; // r3
  _DWORD *v8; // r5
  _DWORD *v9; // r6
  int v10; // r5
  _DWORD *v11; // r0
  _DWORD *v12; // r2
  int v13; // [sp+4h] [bp-24h] BYREF

  v4 = a1[8];
  if ( !a1[7] )
  {
    v7 = a1[10];
    a1[8] = a2;
    if ( v7 )
    {
      v8 = *(_DWORD **)(v7 + 4);
      while ( 1 )
      {
        v12 = (_DWORD *)(v7 + 4);
        if ( !v7 )
          v12 = 0;
        v11 = v8 - 1;
        if ( v8 == v12 )
          break;
        if ( !v8 )
          v11 = 0;
        v5 = sub_2019C(v11, a2);
        if ( v5 )
          return v5;
        v8 = (_DWORD *)*v8;
        v7 = a1[10];
      }
    }
    v9 = (_DWORD *)a1[11];
    while ( v9 != a1 + 11 )
    {
      v10 = v9[2];
      v9 = (_DWORD *)*v9;
      if ( !sub_23580(v10, &v13) )
      {
        v5 = sub_95F64(v4, v13, 0);
        if ( v5 )
          return v5;
        v5 = sub_26C50(v10, a1, 1, 1);
        if ( v5 )
          return v5;
      }
    }
  }
  return 0;
}
