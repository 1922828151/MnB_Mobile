/*
 * func-name: Curl_splaygetbest
 * func-address: 0x33dc20
 * export-type: decompile
 * callers: 0x33c204, 0x33c8dc
 * callees: 0x33dae4
 */

int *__fastcall Curl_splaygetbest(int *a1, int a2, int *a3, int *a4)
{
  int *v5; // r4
  int *v8; // r0
  int v9; // r3
  int v10; // r3
  int v11; // r3
  int *v12; // r0
  int v13; // r3
  int *v15; // r3
  int *v16; // r0

  v5 = a3;
  if ( !a3 )
  {
    *a4 = 0;
    return v5;
  }
  v8 = Curl_splay(a1, a2, a3);
  v9 = v8[3];
  v5 = v8;
  if ( v9 <= (int)a1 )
  {
    if ( v9 < (int)a1 )
      goto LABEL_13;
    v10 = v8[4];
    if ( v10 <= a2 )
      goto LABEL_12;
  }
  v11 = *v8;
  if ( !*v8 )
  {
LABEL_8:
    *a4 = v11;
    return v5;
  }
  v12 = Curl_splay(*(int **)(v11 + 12), *(_DWORD *)(v11 + 16), v8);
  v13 = v12[3];
  v5 = v12;
  if ( v13 > (int)a1 )
  {
LABEL_7:
    v11 = 0;
    goto LABEL_8;
  }
  if ( v13 >= (int)a1 )
  {
    v10 = v12[4];
LABEL_12:
    if ( v10 > a2 )
      goto LABEL_7;
  }
LABEL_13:
  v15 = (int *)v5[2];
  if ( v15 )
  {
    v15[3] = v5[3];
    v15[4] = v5[4];
    v15[1] = v5[1];
    *v15 = *v5;
    *a4 = (int)v5;
    return v15;
  }
  else
  {
    if ( *v5 )
    {
      v16 = Curl_splay(a1, a2, (int *)*v5);
      v16[1] = v5[1];
    }
    else
    {
      v16 = (int *)v5[1];
    }
    *a4 = (int)v5;
    return v16;
  }
}
