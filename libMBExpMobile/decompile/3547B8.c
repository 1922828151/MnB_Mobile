/*
 * func-name: sub_3547B8
 * func-address: 0x3547b8
 * export-type: decompile
 * callers: 0x13e798, 0x1e5750
 * callees: 0x3545bc, 0x354608
 */

int __fastcall sub_3547B8(int result, int *a2, _DWORD *a3, _DWORD *a4)
{
  _DWORD *v5; // r8
  int *v6; // r6
  int *v7; // r3
  int *v8; // r4
  int *v9; // r5
  int *v10; // r2
  int v11; // r1

  v5 = a4 + 1;
  v6 = a2;
  a2[1] = (int)a3;
  a2[2] = 0;
  a2[3] = 0;
  *a2 = 0;
  if ( result )
  {
    a3[2] = a2;
    if ( a3 == a4 )
    {
      a4[1] = a2;
      a4[3] = a2;
    }
    else if ( (_DWORD *)a4[2] == a3 )
    {
      a4[2] = a2;
    }
  }
  else
  {
    a3[3] = a2;
    if ( (_DWORD *)a4[3] == a3 )
      a4[3] = a2;
  }
  v7 = (int *)a4[1];
LABEL_7:
  if ( v6 != v7 )
  {
    do
    {
      v8 = (int *)v6[1];
      if ( *v8 )
        break;
      v9 = (int *)v8[1];
      v10 = (int *)v9[2];
      if ( v8 == v10 )
      {
        v10 = (int *)v9[3];
        if ( !v10 || (v11 = *v10) != 0 )
        {
          if ( (int *)v8[3] == v6 )
          {
            sub_3545BC(v6[1], v5);
            v6 = v8;
            v8 = (int *)v8[1];
          }
          *v8 = 1;
          *v9 = 0;
          result = sub_354608((int)v9, v5);
          v7 = (int *)a4[1];
          goto LABEL_7;
        }
      }
      else if ( !v10 || (v11 = *v10) != 0 )
      {
        if ( (int *)v8[2] == v6 )
        {
          sub_354608(v6[1], v5);
          v6 = v8;
          v8 = (int *)v8[1];
        }
        *v8 = 1;
        *v9 = 0;
        result = sub_3545BC((int)v9, v5);
        v7 = (int *)a4[1];
        goto LABEL_7;
      }
      v6 = (int *)v8[1];
      *v8 = 1;
      *v10 = 1;
      *v9 = v11;
    }
    while ( v9 != v7 );
  }
  *v7 = 1;
  return result;
}
