/*
 * func-name: sub_95D78
 * func-address: 0x95d78
 * export-type: decompile
 * callers: 0x20098
 * callees: 0x3b60c, 0xadb74, 0xadb98
 */

int __fastcall sub_95D78(int a1, int a2, int a3)
{
  _DWORD *v6; // r0
  int *v7; // r3
  _DWORD *v8; // r12
  int v9; // lr
  int v10; // lr
  int v11; // r2
  int **v12; // r2

  sub_ADB98(*(_DWORD *)(*(_DWORD *)(a1 + 20) + 4632));
  v6 = *(_DWORD **)(a1 + 20);
  v7 = v6 + 5263;
  if ( v6 + 5263 == (_DWORD *)v6[5263] )
  {
    if ( v7 == (int *)v6[5264] )
    {
      sub_3B60C((int)v6, 1, 0);
      v6 = *(_DWORD **)(a1 + 20);
      v7 = (int *)v6[5263];
    }
  }
  else
  {
    v7 = (int *)v6[5263];
  }
  v8 = (_DWORD *)v7[1];
  v9 = *v7;
  v7[4] = a2;
  *v8 = v9;
  v10 = *v7;
  *v7 = (int)(v6 + 5255);
  v7[6] = 9;
  *(_DWORD *)(v10 + 4) = v8;
  v7[1] = (int)v7;
  v11 = v6[5256];
  v7[2] = 0;
  v7[3] = a1;
  v7[1] = v11;
  v6[5256] = v7;
  v12 = (int **)v7[1];
  v7[5] = 0;
  *v12 = v7;
  v7[7] = a3;
  sub_ADB74(*(_DWORD *)(*(_DWORD *)(a1 + 20) + 4632));
  return 0;
}
