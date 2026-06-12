/*
 * func-name: sub_3783F4
 * func-address: 0x3783f4
 * export-type: decompile
 * callers: none
 * callees: none
 */

int *__fastcall sub_3783F4(int *result, int *a2)
{
  int v2; // r2

  v2 = *a2;
  *result = *a2;
  *(int *)((char *)result + *(_DWORD *)(v2 - 12)) = a2[1];
  result[1] = 0;
  return result;
}
