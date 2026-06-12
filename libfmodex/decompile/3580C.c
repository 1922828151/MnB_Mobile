/*
 * func-name: sub_3580C
 * func-address: 0x3580c
 * export-type: decompile
 * callers: 0xa2ef4
 * callees: 0x27248
 */

int __fastcall sub_3580C(_DWORD *a1, unsigned int a2)
{
  int result; // r0
  _BOOL4 v5; // r3
  int v6; // r4
  _DWORD *v7; // r5
  _DWORD *v8; // r7
  int v9; // r3
  _DWORD *v10; // r0

  if ( a2 > 2 )
    return 37;
  v5 = a2 != 1;
  if ( a1[15] != 1 )
    v5 = 0;
  if ( v5 )
  {
    v6 = 0;
    v8 = a1 + 9;
    v7 = (_DWORD *)a1[9];
    while ( 1 )
    {
      ++v6;
      if ( v7 == v8 )
        break;
      while ( 1 )
      {
        v9 = a1[14];
        v10 = (_DWORD *)v7[2];
        v10[46] = 1065353216;
        v10[47] = 1065353216;
        v7 = (_DWORD *)*v7;
        if ( v6 <= v9 )
          break;
        sub_27248(v10);
        ++v6;
        if ( v7 == v8 )
          goto LABEL_10;
      }
    }
  }
LABEL_10:
  result = 0;
  a1[15] = a2;
  return result;
}
