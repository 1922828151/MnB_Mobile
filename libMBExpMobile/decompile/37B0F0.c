/*
 * func-name: sub_37B0F0
 * func-address: 0x37b0f0
 * export-type: decompile
 * callers: none
 * callees: 0x353950
 */

int *__fastcall sub_37B0F0(int *a1, int *a2, int a3)
{
  int v3; // r3

  v3 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(_DWORD *)(v3 - 12)) = a2[1];
  a1[1] = 0;
  sub_353950((int)a1 + *(_DWORD *)(v3 - 12), a3);
  return a1;
}
