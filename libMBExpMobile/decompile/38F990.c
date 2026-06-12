/*
 * func-name: sub_38F990
 * func-address: 0x38f990
 * export-type: decompile
 * callers: none
 * callees: 0x353950, 0x38dd28
 */

int *__fastcall sub_38F990(int *a1, int *a2)
{
  int v2; // r3
  int v5; // r3
  int v6; // r6
  int v7; // r3

  v2 = a2[1];
  *a1 = v2;
  v5 = *(_DWORD *)(v2 - 12);
  v6 = (int)(a1 + 1);
  *(int *)((char *)a1 + v5) = a2[2];
  sub_353950((int)a1 + v5, 0);
  v7 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(_DWORD *)(v7 - 12)) = a2[3];
  sub_38DD28(v6);
  sub_353950((int)a1 + *(_DWORD *)(*a1 - 12), v6);
  return a1;
}
