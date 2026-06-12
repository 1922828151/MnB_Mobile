/*
 * func-name: sub_37E284
 * func-address: 0x37e284
 * export-type: decompile
 * callers: none
 * callees: 0x3532d8
 */

int *__fastcall sub_37E284(int *a1, int *a2, int a3)
{
  int v4; // r0
  _DWORD *v5; // r0

  v4 = *a2;
  *a1 = *a2;
  v5 = (int *)((char *)a1 + *(_DWORD *)(v4 - 12));
  *v5 = a2[1];
  sub_3532D8((int)v5, a3);
  return a1;
}
