/*
 * func-name: Curl_splay
 * func-address: 0x33dae4
 * export-type: decompile
 * callers: 0x33b2e0, 0x33db9c, 0x33dc20, 0x33dcc0
 * callees: none
 */

int *__fastcall Curl_splay(int *a1, int a2, int *a3)
{
  int *v5; // r1
  int *v6; // r6
  int *v7; // r5
  int v8; // r1
  int **v9; // r1
  int *v11; // r0
  int *v12; // r0
  int *v13; // r0
  int *v14; // [sp+8h] [bp-30h] BYREF
  int *v15; // [sp+Ch] [bp-2Ch]

  if ( a3 )
  {
    v15 = 0;
    v14 = 0;
    v5 = (int *)a3[3];
    v6 = (int *)&v14;
    v7 = (int *)&v14;
    if ( (int)v5 > (int)a1 )
      goto LABEL_16;
LABEL_3:
    if ( (int)v5 >= (int)a1 )
    {
      v8 = a3[4];
      if ( v8 > a2 )
      {
LABEL_16:
        while ( 1 )
        {
          v9 = (int **)*a3;
          if ( !*a3 )
            break;
          v13 = v9[3];
          if ( (int)v13 > (int)a1 || (int)v13 >= (int)a1 && (int)v9[4] > a2 )
          {
            *a3 = (int)v9[1];
            v9[1] = a3;
            a3 = *v9;
            if ( !*v9 )
              goto LABEL_7;
            a3 = (int *)v9;
          }
          *v6 = (int)a3;
          v6 = a3;
          a3 = (int *)*a3;
LABEL_15:
          v5 = (int *)a3[3];
          if ( (int)v5 <= (int)a1 )
            goto LABEL_3;
        }
        v9 = (int **)a3;
        a3 = 0;
        goto LABEL_7;
      }
      if ( v8 >= a2 )
        goto LABEL_6;
    }
    v9 = (int **)a3[1];
    if ( v9 )
    {
      v11 = v9[3];
      if ( (int)a1 < (int)v11 || (int)a1 <= (int)v11 && (int)v9[4] >= a2 )
      {
        v9 = (int **)a3;
        goto LABEL_14;
      }
      a3[1] = (int)*v9;
      v12 = v9[1];
      *v9 = a3;
      if ( v12 )
      {
LABEL_14:
        v7[1] = (int)v9;
        v7 = (int *)v9;
        a3 = v9[1];
        goto LABEL_15;
      }
    }
    else
    {
LABEL_6:
      v9 = (int **)a3;
      a3 = (int *)*a3;
    }
LABEL_7:
    v7[1] = (int)a3;
    a3 = (int *)v9;
    *v6 = (int)v9[1];
    *v9 = v15;
    v9[1] = v14;
  }
  return a3;
}
