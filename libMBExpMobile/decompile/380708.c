/*
 * func-name: sub_380708
 * func-address: 0x380708
 * export-type: decompile
 * callers: none
 * callees: none
 */

int *__fastcall sub_380708(int *result, int *a2)
{
  int v2; // r2

  v2 = *a2;
  *result = *a2;
  *(int *)((char *)result + *(_DWORD *)(v2 - 12)) = a2[1];
  return result;
}
