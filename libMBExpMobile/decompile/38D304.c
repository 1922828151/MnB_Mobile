/*
 * func-name: sub_38D304
 * func-address: 0x38d304
 * export-type: decompile
 * callers: none
 * callees: 0x3532d8, 0x38af9c
 */

int *__fastcall sub_38D304(int *a1, int *a2)
{
  int v2; // r3
  int v5; // r2
  _DWORD *v6; // r0
  int v7; // r3
  int v8; // r3

  v2 = a2[2];
  *a1 = v2;
  *(int *)((char *)a1 + *(_DWORD *)(v2 - 12)) = a2[3];
  a1[1] = 0;
  sub_3532D8((int)a1 + *(_DWORD *)(v2 - 12), 0);
  v5 = a2[4];
  a1[2] = v5;
  v6 = (int *)((char *)a1 + *(_DWORD *)(v5 - 12) + 8);
  *v6 = a2[5];
  sub_3532D8((int)v6, 0);
  v7 = a2[1];
  *a1 = v7;
  *(int *)((char *)a1 + *(_DWORD *)(v7 - 12)) = a2[6];
  a1[2] = a2[7];
  v8 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(_DWORD *)(v8 - 12)) = a2[8];
  a1[2] = a2[9];
  sub_38AF9C((int)(a1 + 3));
  sub_3532D8((int)a1 + *(_DWORD *)(*a1 - 12), (int)(a1 + 3));
  return a1;
}
