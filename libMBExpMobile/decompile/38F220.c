/*
 * func-name: sub_38F220
 * func-address: 0x38f220
 * export-type: decompile
 * callers: none
 * callees: 0x353950, 0x38dd28
 */

int *__fastcall sub_38F220(int *a1, int *a2)
{
  int v2; // r3
  int v5; // r6
  int v6; // r3

  v2 = a2[1];
  *a1 = v2;
  v5 = (int)(a1 + 2);
  *(int *)((char *)a1 + *(_DWORD *)(v2 - 12)) = a2[2];
  a1[1] = 0;
  sub_353950((int)a1 + *(_DWORD *)(v2 - 12), 0);
  v6 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(_DWORD *)(v6 - 12)) = a2[3];
  sub_38DD28(v5);
  sub_353950((int)a1 + *(_DWORD *)(*a1 - 12), v5);
  return a1;
}
