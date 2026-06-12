/*
 * func-name: sub_380BBC
 * func-address: 0x380bbc
 * export-type: decompile
 * callers: none
 * callees: 0x353950
 */

int *__fastcall sub_380BBC(int *a1, int *a2)
{
  int v2; // r3
  int v4; // r3

  v2 = *a2;
  *a1 = *a2;
  v4 = *(_DWORD *)(v2 - 12);
  *(int *)((char *)a1 + v4) = a2[1];
  sub_353950((int)a1 + v4, 0);
  return a1;
}
