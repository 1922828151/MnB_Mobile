/*
 * func-name: sub_2846C
 * func-address: 0x2846c
 * export-type: decompile
 * callers: 0x29750, 0x9ff34
 * callees: none
 */

int __fastcall sub_2846C(int a1, _DWORD *a2, _DWORD *a3)
{
  _DWORD *v4; // r3
  int v6; // r0
  int v7; // r1
  int v8; // r2
  _DWORD *v9; // r4
  int v10; // r1
  int v11; // r2

  v4 = a3;
  if ( a2 )
    a3 = (_DWORD *)(a1 + 88);
  if ( a2 )
  {
    v6 = *a3;
    v7 = a3[1];
    v8 = a3[2];
    *a2 = v6;
    a2[1] = v7;
    a2[2] = v8;
  }
  if ( v4 )
  {
    v9 = (_DWORD *)(a1 + 100);
    v10 = v9[1];
    v11 = v9[2];
    *v4 = *v9;
    v4[1] = v10;
    v4[2] = v11;
  }
  return 0;
}
