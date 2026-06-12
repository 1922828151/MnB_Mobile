/*
 * func-name: sub_283C8
 * func-address: 0x283c8
 * export-type: decompile
 * callers: 0x29750, 0xa0094
 * callees: none
 */

int __fastcall sub_283C8(_DWORD *a1, int a2, int a3, _DWORD *a4)
{
  bool v4; // cc
  int v5; // r12
  int v6; // r4
  int v7; // r0
  int v8; // r1
  int v9; // r1
  int *v10; // r1
  int v11; // r0
  int v12; // r1
  int v13; // r2
  _DWORD *v14; // t0

  if ( a2 < 0 )
    return 37;
  v4 = (int)a4 <= 0;
  if ( a4 )
    v4 = a1[9] <= a2;
  if ( v4 )
    return 37;
  v5 = 0;
  v6 = a1[10];
  v7 = a1[12];
  v8 = *(_DWORD *)(v6 + 4 * a2);
  if ( a3 < 0 )
    return 37;
  v9 = v7 + v8;
  if ( a3 >= *(unsigned __int16 *)(v9 + 144) )
    return 37;
  v10 = (int *)(v9 + 12 * a3 + 148);
  v11 = *v10;
  v14 = v10 + 1;
  v12 = v10[1];
  v13 = v14[1];
  *a4 = v11;
  a4[1] = v12;
  a4[2] = v13;
  return v5;
}
