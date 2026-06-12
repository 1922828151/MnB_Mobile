/*
 * func-name: sub_35491C
 * func-address: 0x35491c
 * export-type: decompile
 * callers: none
 * callees: 0x3545bc, 0x354608
 */

int *__fastcall sub_35491C(int *a1, _DWORD *a2)
{
  int *v2; // r2
  int *v5; // r1
  int *k; // r4
  int *v7; // r3
  int *v8; // r6
  int v9; // r2
  int v10; // r1
  int v11; // r2
  int v12; // r0
  int v13; // r1
  _DWORD *v14; // r3
  _DWORD *v15; // r3
  int *v16; // r3
  int *v17; // r5
  int *v19; // r3
  _DWORD *v20; // r2
  _DWORD *v21; // r2
  int v22; // r3
  _DWORD *v23; // r2
  int *v24; // r2
  int *j; // r0
  int *i; // r1
  _DWORD *v27; // r1
  int *v28; // r3

  v2 = (int *)a1[2];
  if ( !v2 )
  {
    v2 = (int *)a1[3];
LABEL_53:
    k = (int *)a1[1];
    if ( v2 )
      v2[1] = (int)k;
    if ( (int *)a2[1] == a1 )
    {
      a2[1] = v2;
    }
    else
    {
      v22 = a1[1];
      if ( *(int **)(v22 + 8) == a1 )
        *(_DWORD *)(v22 + 8) = v2;
      else
        *(_DWORD *)(v22 + 12) = v2;
    }
    if ( (int *)a2[2] == a1 )
    {
      if ( a1[3] )
      {
        for ( i = v2; i[2]; i = (int *)i[2] )
          ;
        a2[2] = i;
      }
      else
      {
        a2[2] = a1[1];
      }
    }
    if ( (int *)a2[3] == a1 )
    {
      if ( a1[2] )
      {
        for ( j = v2; j[3]; j = (int *)j[3] )
          ;
        v13 = *a1;
        v8 = v2;
        a2[3] = j;
      }
      else
      {
        v8 = v2;
        v13 = *a1;
        a2[3] = a1[1];
      }
    }
    else
    {
      v8 = v2;
      v13 = *a1;
    }
    goto LABEL_21;
  }
  v5 = (int *)a1[3];
  if ( !v5 )
    goto LABEL_53;
  for ( k = (int *)a1[3]; k[2]; k = (int *)k[2] )
    ;
  v7 = k;
  v8 = (int *)k[3];
  if ( k == a1 )
  {
    v2 = (int *)k[3];
    goto LABEL_53;
  }
  v2[1] = (int)k;
  k[2] = (int)v2;
  if ( v5 != k )
  {
    k = (int *)k[1];
    if ( v8 )
      v8[1] = (int)k;
    else
      v2 = k;
    if ( v8 )
      v2 = (int *)v7[1];
    v2[2] = (int)v8;
    v7[3] = (int)v5;
    *(_DWORD *)(a1[3] + 4) = v7;
  }
  if ( (int *)a2[1] == a1 )
  {
    a2[1] = v7;
    v10 = a1[1];
  }
  else
  {
    v9 = a1[1];
    if ( *(int **)(v9 + 8) == a1 )
      *(_DWORD *)(v9 + 8) = v7;
    else
      *(_DWORD *)(v9 + 12) = v7;
    v10 = v9;
  }
  v11 = *v7;
  v12 = *a1;
  v7[1] = v10;
  v13 = v11;
  *v7 = v12;
  *a1 = v11;
LABEL_21:
  if ( !v13 )
    return a1;
  while ( 1 )
  {
    if ( (int *)a2[1] == v8 )
      goto LABEL_38;
    if ( v8 && *v8 != 1 )
      goto LABEL_39;
    v17 = (int *)k[2];
    if ( v17 != v8 )
      break;
    v19 = (int *)k[3];
    if ( !*v19 )
    {
      *v19 = 1;
      *k = 0;
      sub_3545BC((int)k, a2 + 1);
      v19 = (int *)k[3];
    }
    v20 = (_DWORD *)v19[2];
    if ( v20 && *v20 != 1 )
    {
      v27 = (_DWORD *)v19[3];
      if ( !v27 || *v27 == 1 )
      {
        *v20 = 1;
        *v19 = 0;
        sub_354608((int)v19, a2 + 1);
        v28 = (int *)k[3];
        v21 = (_DWORD *)v28[3];
        *v28 = *k;
        *k = 1;
        if ( v21 )
          goto LABEL_36;
      }
      else
      {
        v21 = (_DWORD *)v19[3];
LABEL_35:
        *v19 = *k;
        *k = 1;
LABEL_36:
        *v21 = 1;
      }
      sub_3545BC((int)k, a2 + 1);
      v8 = v17;
LABEL_38:
      if ( !v8 )
        return a1;
LABEL_39:
      *v8 = 1;
      return a1;
    }
    v21 = (_DWORD *)v19[3];
    if ( v21 && *v21 != 1 )
      goto LABEL_35;
    *v19 = 0;
    v16 = (int *)k[1];
LABEL_28:
    v8 = k;
    k = v16;
  }
  if ( !*v17 )
  {
    *v17 = 1;
    *k = 0;
    sub_354608((int)k, a2 + 1);
    v17 = (int *)k[2];
  }
  v14 = (_DWORD *)v17[3];
  if ( !v14 || *v14 == 1 )
  {
    v15 = (_DWORD *)v17[2];
    if ( v15 && *v15 != 1 )
      goto LABEL_48;
    v16 = (int *)k[1];
    *v17 = 0;
    goto LABEL_28;
  }
  v23 = (_DWORD *)v17[2];
  if ( !v23 || *v23 == 1 )
  {
    *v14 = 1;
    *v17 = 0;
    sub_3545BC((int)v17, a2 + 1);
    v24 = (int *)k[2];
    v15 = (_DWORD *)v24[2];
    *v24 = *k;
    *k = 1;
    if ( v15 )
      goto LABEL_49;
  }
  else
  {
    v15 = (_DWORD *)v17[2];
LABEL_48:
    *v17 = *k;
    *k = 1;
LABEL_49:
    *v15 = 1;
  }
  sub_354608((int)k, a2 + 1);
  if ( v8 )
    goto LABEL_39;
  return a1;
}
