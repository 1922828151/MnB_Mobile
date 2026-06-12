/*
 * func-name: sub_975FC
 * func-address: 0x975fc
 * export-type: decompile
 * callers: 0x80a7c, 0x8c770
 * callees: 0x3b60c, 0x3ba88, 0xadb74, 0xadb98
 */

int __fastcall sub_975FC(_DWORD *a1, int a2)
{
  int v2; // r2
  int result; // r0
  _DWORD *v6; // r1
  int v7; // r0
  int v8; // r0
  _DWORD *v9; // r2
  int *v10; // r3
  _DWORD *v11; // lr
  int v12; // r5
  int v13; // r5
  int v14; // r0
  int v15; // r1
  int **v16; // r2

  v2 = a1[5];
  if ( v2 )
  {
    result = sub_3BA88(a1[5], (int)a1);
    if ( result )
      return result;
    v2 = a1[5];
  }
  v6 = (_DWORD *)a1[2];
  v7 = a1[1];
  a1[4] = -1;
  *v6 = v7;
  v8 = a1[1];
  a1[3] = 0;
  *(_DWORD *)(v8 + 4) = v6;
  a1[1] = a1 + 1;
  a1[2] = a1 + 1;
  if ( a2 )
  {
    sub_ADB98(*(_DWORD *)(v2 + 4632));
    v9 = (_DWORD *)a1[5];
    v10 = v9 + 5263;
    if ( v9 + 5263 == (_DWORD *)v9[5263] )
    {
      if ( v10 == (int *)v9[5264] )
      {
        sub_3B60C((int)v9, 1, 0);
        v9 = (_DWORD *)a1[5];
        v10 = (int *)v9[5263];
      }
    }
    else
    {
      v10 = (int *)v9[5263];
    }
    v11 = (_DWORD *)v10[1];
    v12 = *v10;
    v10[3] = (int)a1;
    *v11 = v12;
    v13 = *v10;
    *v10 = (int)(v9 + 5255);
    v14 = v9[1158];
    *(_DWORD *)(v13 + 4) = v11;
    v10[1] = (int)v10;
    v15 = v9[5256];
    v10[6] = 10;
    v10[1] = v15;
    v10[2] = 0;
    v9[5256] = v10;
    v16 = (int **)v10[1];
    v10[4] = 0;
    v10[5] = 0;
    *v16 = v10;
    sub_ADB74(v14);
    return 0;
  }
  else
  {
    sub_3B60C(v2, 1, (int)a1);
    return sub_97558(a1, 0, 1);
  }
}
