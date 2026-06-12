/*
 * func-name: sub_24ABC
 * func-address: 0x24abc
 * export-type: decompile
 * callers: 0x43a6c
 * callees: 0x21494
 */

_DWORD *__fastcall sub_24ABC(_DWORD *a1, int a2, int a3)
{
  int v6; // r3
  _DWORD *result; // r0
  int v8; // r5

  a1[45] = 0;
  a1[2] = a1 + 1;
  *a1 = off_F2620;
  a1[6] = a1 + 5;
  a1[12] = -1;
  a1[10] = a1 + 9;
  a1[44] = a1 + 43;
  a1[1] = a1 + 1;
  a1[3] = 0;
  a1[5] = a1 + 5;
  a1[7] = 0;
  a1[8] = -1;
  a1[9] = a1 + 9;
  a1[11] = 0;
  a1[43] = a1 + 43;
  sub_21494(a1);
  a1[13] = a2;
  v6 = *(_DWORD *)(a3 + 22136);
  a1[16] = a3;
  result = a1;
  v8 = (v6 << 28) | 1 | (a2 << 16) & 0xFFF0000;
  a1[15] = v8;
  a1[34] = v8;
  return result;
}
