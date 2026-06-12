/*
 * func-name: sub_C0094
 * func-address: 0xc0094
 * export-type: decompile
 * callers: none
 * callees: 0x6ab5c
 */

int __fastcall sub_C0094(int result, _DWORD *a2)
{
  int v3; // r6
  int v4; // r2
  int v5; // r12
  int i; // r5
  int v7; // r3
  int v8; // r5
  int v9; // r1

  v3 = result;
  if ( a2 )
  {
    v4 = a2[1];
    if ( v4 > 0 )
    {
      v5 = a2[5];
      for ( i = 0; i < v4; ++i )
      {
        v7 = *(_DWORD *)(v5 + 4 * i);
        if ( v7 )
        {
          sub_6AB5C(v3, v7);
          v4 = a2[1];
          v5 = a2[5];
        }
      }
    }
    else
    {
      v5 = a2[5];
    }
    sub_6AB5C(v3, v5);
    if ( (int)a2[6] > 0 )
    {
      v8 = 0;
      do
      {
        v9 = *(_DWORD *)(a2[7] + 4 * v8++);
        sub_6AB5C(v3, v9);
      }
      while ( a2[6] > v8 );
    }
    sub_6AB5C(v3, a2[7]);
    *a2 = 0;
    a2[1] = 0;
    a2[2] = 0;
    a2[3] = 0;
    a2[4] = 0;
    a2[5] = 0;
    a2[6] = 0;
    a2[7] = 0;
    a2[8] = 0;
    a2[9] = 0;
    a2[10] = 0;
    return sub_6AB5C(v3, (int)a2);
  }
  return result;
}
