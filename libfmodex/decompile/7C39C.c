/*
 * func-name: sub_7C39C
 * func-address: 0x7c39c
 * export-type: decompile
 * callers: 0x969b4
 * callees: 0xadb74, 0xadb98
 */

int __fastcall sub_7C39C(int result, _DWORD *a2, int a3)
{
  int v4; // r2
  int v6; // r4
  int v7; // r8
  _DWORD *v8; // r3
  int v9; // r10
  int v10; // r9
  int v11; // r10
  _DWORD *v12; // r3
  int v13; // r12
  int *v14; // r3
  int v15; // r1
  _DWORD *v16; // r12
  int v17; // r10
  int v18; // r1
  _DWORD *v19; // r3
  _DWORD *v20; // r2

  v4 = *(_DWORD *)(result + 8);
  v6 = result;
  if ( !a2 )
    result = 37;
  v7 = *(_DWORD *)(v4 + 4632);
  if ( a2 )
  {
    if ( a3 )
    {
      sub_ADB98(*(_DWORD *)(v4 + 4632));
      result = 1;
    }
    else
    {
      result = 0;
    }
    v8 = (_DWORD *)a2[3];
    v9 = a2[2];
    a2[4] = 0;
    a2[7] = 0;
    *v8 = v9;
    v10 = a2[2];
    v11 = a2[5];
    a2[2] = a2 + 2;
    *(_DWORD *)(v10 + 4) = v8;
    v12 = (_DWORD *)a2[6];
    a2[3] = a2 + 2;
    a2[28] = 0;
    *v12 = v11;
    v13 = a2[5];
    a2[5] = a2 + 5;
    a2[29] = 0;
    *(_DWORD *)(v13 + 4) = v12;
    v14 = (int *)a2[8];
    a2[6] = a2 + 5;
    v15 = *v14;
    v16 = (_DWORD *)v14[1];
    v14[2] = 0;
    *v16 = v15;
    v17 = *v14;
    *v14 = (int)v14;
    v18 = *(_DWORD *)(v6 + 1572);
    *(_DWORD *)(v17 + 4) = v16;
    v14[1] = (int)v14;
    v19 = (_DWORD *)a2[8];
    v19[1] = v6 + 1572;
    *(_DWORD *)(v18 + 4) = v19;
    v20 = (_DWORD *)v19[1];
    *v19 = v18;
    *v20 = v19;
    *(_DWORD *)(a2[8] + 8) = a2;
    if ( a3 )
    {
      sub_ADB74(v7);
      return 0;
    }
    else if ( result )
    {
      sub_ADB74(v7);
      return 0;
    }
  }
  return result;
}
