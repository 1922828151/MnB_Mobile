/*
 * func-name: sub_5BAB4
 * func-address: 0x5bab4
 * export-type: decompile
 * callers: 0x5bb24, 0x5bcb0, 0x5c140
 * callees: 0x26edc
 */

int __fastcall sub_5BAB4(int *a1)
{
  int v2; // r2
  _DWORD *v3; // r12
  int v4; // r1
  int result; // r0
  int v6; // r5
  int v7; // r2
  int v8; // r1
  _DWORD *v9; // r2

  sub_26EDC(a1 + 4, 4);
  v2 = *a1;
  v3 = (_DWORD *)a1[1];
  v4 = a1[3];
  result = 0;
  a1[126] = 0;
  *v3 = v2;
  v6 = *a1;
  v7 = v4 + 12784;
  *a1 = (int)a1;
  v8 = *(_DWORD *)(v4 + 12784);
  *(_DWORD *)(v6 + 4) = v3;
  a1[1] = v7;
  *(_DWORD *)(v8 + 4) = a1;
  v9 = (_DWORD *)a1[1];
  *a1 = v8;
  a1[158] = -1;
  *v9 = a1;
  *((_BYTE *)a1 + 672) = 0;
  a1[2] = 0;
  return result;
}
