/*
 * func-name: sub_37B290
 * func-address: 0x37b290
 * export-type: decompile
 * callers: none
 * callees: 0x353950
 */

int *__fastcall sub_37B290(int *a1, int *a2)
{
  int v2; // r3

  v2 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(_DWORD *)(v2 - 12)) = a2[1];
  a1[1] = 0;
  sub_353950((int)a1 + *(_DWORD *)(v2 - 12), 0);
  return a1;
}
