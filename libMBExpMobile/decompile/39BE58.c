/*
 * func-name: sub_39BE58
 * func-address: 0x39be58
 * export-type: decompile
 * callers: none
 * callees: 0x3532d8
 */

int *__fastcall sub_39BE58(int *a1, int *a2, int a3)
{
  int v3; // r3
  int v7; // r2
  _DWORD *v8; // r0
  int v9; // r3
  int *result; // r0

  v3 = a2[1];
  *a1 = v3;
  *(int *)((char *)a1 + *(_DWORD *)(v3 - 12)) = a2[2];
  a1[1] = 0;
  sub_3532D8((int)a1 + *(_DWORD *)(v3 - 12), a3);
  v7 = a2[3];
  a1[2] = v7;
  v8 = (int *)((char *)a1 + *(_DWORD *)(v7 - 12) + 8);
  *v8 = a2[4];
  sub_3532D8((int)v8, a3);
  v9 = *a2;
  result = a1;
  *a1 = *a2;
  *(int *)((char *)a1 + *(_DWORD *)(v9 - 12)) = a2[5];
  a1[2] = a2[6];
  return result;
}
