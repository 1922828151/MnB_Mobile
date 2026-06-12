/*
 * func-name: sub_C4890
 * func-address: 0xc4890
 * export-type: decompile
 * callers: 0xc4a28, 0xc4ba0
 * callees: none
 */

int __fastcall sub_C4890(int *a1, int a2, int a3, int a4)
{
  int v4; // r12
  int v5; // r5
  int v6; // r4
  int v7; // r1
  unsigned __int8 *v8; // r2
  unsigned __int8 *v10; // r2
  int v11; // r6
  unsigned __int8 *v12; // r2
  int v13; // r6
  unsigned __int8 *v14; // r2
  int v15; // r0
  int v16; // r5
  unsigned __int8 *v17; // r2

  v4 = *a1;
  v5 = a1[2];
  v6 = a2 + *a1;
  v7 = dword_F03A4[a2];
  if ( v6 < 8 * v5 )
  {
    v8 = (unsigned __int8 *)a1[1];
    a4 = (int)*v8 >> v4;
    if ( v6 > 8 )
    {
      a4 |= v8[1] << (8 - v4);
      if ( v6 > 16 )
      {
        a4 |= v8[2] << (16 - v4);
        if ( v6 > 24 )
        {
          a4 |= v8[3] << (24 - v4);
          if ( v6 > 32 )
          {
            if ( v4 )
              a4 |= v8[4] << (32 - v4);
          }
        }
      }
    }
    return a4 & v7;
  }
  v10 = (unsigned __int8 *)a1[1];
  if ( v5 >= 0 )
  {
    if ( !v6 )
      return a4 & v7;
    if ( !v5 )
      return -1;
    a4 = (int)*v10 >> v4;
    if ( v6 <= 8 )
      return a4 & v7;
    if ( v5 == 1 )
      return -1;
    v11 = v10[1];
    v12 = v10 + 1;
    a4 |= v11 << (8 - v4);
    if ( v6 <= 16 )
      return a4 & v7;
    if ( v5 == 2 )
      return -1;
    v13 = v12[1];
    v14 = v12 + 1;
    a4 |= v13 << (16 - v4);
    if ( v6 <= 24 )
      return a4 & v7;
    v15 = v5 - 3;
    if ( v5 != 3 )
    {
      v16 = v14[1];
      v17 = v14 + 1;
      a4 |= v16 << (24 - v4);
      if ( v6 <= 32 || !v4 )
        return a4 & v7;
      if ( v15 != 1 )
      {
        a4 |= v17[1] << (32 - v4);
        return a4 & v7;
      }
    }
  }
  return -1;
}
