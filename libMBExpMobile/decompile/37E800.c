/*
 * func-name: sub_37E800
 * func-address: 0x37e800
 * export-type: decompile
 * callers: none
 * callees: 0x3532d8
 */

int *__fastcall sub_37E800(int *a1, int *a2)
{
  int v2; // r3
  int v4; // r3

  v2 = *a2;
  *a1 = *a2;
  v4 = *(_DWORD *)(v2 - 12);
  *(int *)((char *)a1 + v4) = a2[1];
  sub_3532D8((int)a1 + v4, 0);
  return a1;
}
