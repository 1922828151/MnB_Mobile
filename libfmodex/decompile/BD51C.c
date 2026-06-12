/*
 * func-name: sub_BD51C
 * func-address: 0xbd51c
 * export-type: decompile
 * callers: 0x6a7f0, 0xbd7c4, 0xc1890, 0xc3560, 0xc3b14
 * callees: 0x6ab5c
 */

int __fastcall sub_BD51C(int result, int *a2)
{
  int v3; // r6
  int v4; // r3
  int v5; // r12
  int i; // r4
  int v7; // r2
  int v8; // r1
  int v9; // r1

  v3 = result;
  if ( a2 )
  {
    v4 = *a2;
    if ( *a2 )
    {
      v5 = a2[2];
      if ( v5 > 0 )
      {
        for ( i = 0; i < v5; ++i )
        {
          v7 = *(_DWORD *)(v4 + 4 * i);
          if ( v7 )
          {
            sub_6AB5C(v3, v7);
            v5 = a2[2];
            v4 = *a2;
          }
        }
      }
      result = sub_6AB5C(v3, v4);
    }
    v8 = a2[1];
    if ( v8 )
      result = sub_6AB5C(v3, v8);
    v9 = a2[3];
    if ( v9 )
      result = sub_6AB5C(v3, v9);
    *a2 = 0;
    a2[1] = 0;
    a2[2] = 0;
    a2[3] = 0;
  }
  return result;
}
