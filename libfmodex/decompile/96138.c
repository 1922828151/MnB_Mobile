/*
 * func-name: sub_96138
 * func-address: 0x96138
 * export-type: decompile
 * callers: 0x300dc, 0x3b60c, 0x3ba88, 0x57514, 0x96220, 0x962e4, 0x969b4, 0x96d0c, 0x971c8, 0x973c4, 0x9fc78
 * callees: 0x3b60c, 0xadb74, 0xadb98
 */

int __fastcall sub_96138(_DWORD *a1, int a2, _DWORD *a3, _DWORD *a4, unsigned __int8 a5)
{
  int v5; // r5
  int v7; // r0
  int v9; // r4
  int v11; // r10
  _DWORD *v12; // r2
  int i; // r3
  int v14; // r3

  v5 = a5;
  v7 = a1[5];
  v9 = a2;
  if ( !a5 )
    a2 = 0;
  v11 = *(_DWORD *)(v7 + 4632);
  if ( a5 )
  {
    sub_3B60C(v7, 1, 0);
    sub_ADB98(v11);
    a2 = 1;
  }
  if ( a1[17] <= v9 )
  {
    v5 = 37;
    if ( !a2 )
      return v5;
LABEL_18:
    sub_ADB74(v11);
    return v5;
  }
  v12 = (_DWORD *)a1[11];
  if ( v12 == a1 + 11 )
  {
    v5 = 33;
    goto LABEL_16;
  }
  if ( v9 > 0 )
  {
    for ( i = 0; i != v9; ++i )
      v12 = (_DWORD *)*v12;
  }
  v14 = v12[2];
  if ( a4 )
    *a4 = v14;
  if ( a3 )
    *a3 = *(_DWORD *)(v14 + 112);
  if ( !a5 )
  {
LABEL_16:
    if ( !a2 )
      return v5;
    goto LABEL_18;
  }
  sub_ADB74(v11);
  return 0;
}
