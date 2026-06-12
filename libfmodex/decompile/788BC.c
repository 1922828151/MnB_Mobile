/*
 * func-name: sub_788BC
 * func-address: 0x788bc
 * export-type: decompile
 * callers: 0x78934
 * callees: none
 */

int __fastcall sub_788BC(_DWORD *a1)
{
  int *v1; // r5
  _BYTE *v3; // r12
  int result; // r0
  _BYTE *v5; // r1
  _BYTE *v6; // r1

  v1 = (int *)a1[6];
  v3 = (_BYTE *)a1[96];
  a1[229] = -1;
  _data_start = v1;
  v3[51] = -1;
  result = 0;
  v3[48] = -1;
  v3[49] = -1;
  v3[50] = -1;
  v5 = (_BYTE *)a1[96];
  a1[230] = 0;
  v5[55] = 0;
  v5[52] = 0;
  v5[53] = 0;
  v5[54] = 0;
  v6 = (_BYTE *)a1[96];
  a1[231] = 0;
  v6[47] = 0;
  v6[44] = 0;
  v6[45] = 0;
  v6[46] = 0;
  return result;
}
