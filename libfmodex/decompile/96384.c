/*
 * func-name: sub_96384
 * func-address: 0x96384
 * export-type: decompile
 * callers: 0x8c728
 * callees: 0x3b60c, 0xadb74, 0xadb98
 */

int __fastcall sub_96384(_DWORD *a1, int a2, int a3)
{
  int (__fastcall *v5)(_DWORD *); // r3
  int v7; // r0
  int *v8; // r3
  _DWORD *v9; // r2
  int v10; // r1
  int v11; // r1
  int v12; // r2
  int v13; // lr
  int v14; // r0

  if ( a3 )
  {
    sub_ADB98(*(_DWORD *)(a1[5] + 4632));
    v7 = a1[5];
    v8 = (int *)(v7 + 21052);
    if ( v7 + 21052 == *(_DWORD *)(v7 + 21052) )
    {
      if ( v8 == *(int **)(v7 + 21056) )
      {
        sub_3B60C(v7, 1, 0);
        v8 = *(int **)(a1[5] + 21052);
      }
    }
    else
    {
      v8 = *(int **)(v7 + 21052);
    }
    v9 = (_DWORD *)v8[1];
    v10 = *v8;
    v8[6] = 11;
    v8[3] = (int)a1;
    *v9 = v10;
    v11 = *v8;
    v8[2] = 0;
    *(_DWORD *)(v11 + 4) = v9;
    v8[7] = a2;
    v12 = a1[5];
    v8[1] = (int)v8;
    v13 = *(_DWORD *)(v12 + 21024);
    v14 = *(_DWORD *)(v12 + 4632);
    *v8 = v12 + 21020;
    v8[1] = v13;
    *(_DWORD *)(v12 + 21024) = v8;
    *(_DWORD *)v8[1] = v8;
    sub_ADB74(v14);
    return 0;
  }
  else
  {
    v5 = (int (__fastcall *)(_DWORD *))a1[41];
    if ( v5 )
    {
      a1[7] = a1;
      return v5(a1 + 7);
    }
    else
    {
      return 0;
    }
  }
}
