/*
 * func-name: sub_3784E4
 * func-address: 0x3784e4
 * export-type: decompile
 * callers: none
 * callees: 0x3532d8
 */

int *__fastcall sub_3784E4(int *a1, int *a2)
{
  int v2; // r3

  v2 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(_DWORD *)(v2 - 12)) = a2[1];
  a1[1] = 0;
  sub_3532D8((int)a1 + *(_DWORD *)(v2 - 12), 0);
  return a1;
}
