/*
 * func-name: sub_965B4
 * func-address: 0x965b4
 * export-type: decompile
 * callers: 0x17fec, 0x1ad04, 0x1adec, 0x1cfb8, 0x1d7f0, 0x20a70, 0x3cfdc, 0x96720
 * callees: 0x3b60c, 0x7a670, 0x7b080, 0x7c4ac, 0xadb74, 0xadb98
 */

int __fastcall sub_965B4(int a1, int a2, int a3, int a4, _DWORD *a5)
{
  int v9; // r7
  _DWORD *v10; // r0
  int *v11; // r3
  _DWORD *v12; // r12
  int v13; // lr
  int v14; // lr
  int v15; // r12
  int **v16; // r2
  int v18[9]; // [sp+4h] [bp-24h] BYREF

  if ( !a2 )
    return 37;
  if ( *(_DWORD *)(a1 + 224) == 11 && *(_DWORD *)(a2 + 72) || *(_DWORD *)(a2 + 224) == 9 )
    return 14;
  v9 = sub_7C4AC((_DWORD *)(*(_DWORD *)(a1 + 20) + 2024), v18, 1);
  if ( !v9 )
  {
    if ( a4 )
      sub_7B080(v18[0], a4);
    else
      sub_7A670(v18[0]);
    sub_ADB98(*(_DWORD *)(*(_DWORD *)(a1 + 20) + 4632));
    v10 = *(_DWORD **)(a1 + 20);
    v11 = v10 + 5263;
    if ( v10 + 5263 == (_DWORD *)v10[5263] )
    {
      if ( v11 == (int *)v10[5264] )
      {
        sub_3B60C((int)v10, 1, 0);
        v10 = *(_DWORD **)(a1 + 20);
        v11 = (int *)v10[5263];
      }
    }
    else
    {
      v11 = (int *)v10[5263];
    }
    v12 = (_DWORD *)v11[1];
    v13 = *v11;
    v11[3] = a1;
    *v12 = v13;
    v14 = *v11;
    *v11 = (int)(v10 + 5255);
    if ( !a3 )
      v11[6] = 0;
    *(_DWORD *)(v14 + 4) = v12;
    v11[1] = (int)v11;
    v15 = v18[0];
    v11[1] = v10[5256];
    v11[2] = 0;
    v10[5256] = v11;
    v16 = (int **)v11[1];
    v11[4] = a2;
    v11[5] = v15;
    *v16 = v11;
    if ( a3 )
      v11[6] = 1;
    sub_ADB74(v10[1158]);
    if ( a5 )
      *a5 = v18[0];
  }
  return v9;
}
