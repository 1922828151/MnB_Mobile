/*
 * func-name: sub_95E54
 * func-address: 0x95e54
 * export-type: decompile
 * callers: 0x17ed0, 0x1cc44, 0x20a70, 0x9fd28
 * callees: 0x3b60c, 0xadb74, 0xadb98
 */

int __fastcall sub_95E54(int a1, int a2, int a3)
{
  _DWORD *v6; // r0
  int *v7; // r3
  _DWORD *v8; // lr
  bool v9; // zf
  int v10; // r7
  int v11; // r1
  int v12; // r6
  int v13; // r2
  int v15; // r2

  if ( a2 || a3 )
  {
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
    v9 = a2 == 0;
    v10 = *v7;
    v11 = 21024;
    v7[3] = a1;
    *v8 = v10;
    v12 = *v7;
    *v7 = (int)(v6 + 5255);
    v7[4] = 0;
    *(_DWORD *)(v12 + 4) = v8;
    v7[1] = (int)v7;
    v7[1] = v6[5256];
    v7[2] = 0;
    v6[5256] = v7;
    v13 = v7[1];
    *(_DWORD *)v13 = v7;
    if ( v9 )
    {
      v15 = *(_DWORD *)(a1 + 276);
      v7[6] = 4;
      *(_DWORD *)(a1 + 276) = v15 | 0x100;
    }
    else
    {
      if ( a3 )
        v11 = 5;
      else
        v13 = 3;
      if ( a3 )
      {
        v13 = *(_DWORD *)(a1 + 276);
        v7[6] = v11;
      }
      else
      {
        v7[6] = v13;
      }
      if ( a3 )
        *(_DWORD *)(a1 + 276) = v13 | 0x100;
    }
    sub_ADB74(v6[1158]);
  }
  return 0;
}
