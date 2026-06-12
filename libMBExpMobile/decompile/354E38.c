/*
 * func-name: sub_354E38
 * func-address: 0x354e38
 * export-type: decompile
 * callers: 0x1227f8, 0x1f5034, 0x1f6d6c, 0x1fe734
 * callees: none
 */

int *__fastcall sub_354E38(int *result)
{
  int v1; // r3
  int *v2; // r2

  v1 = *result;
  v2 = (int *)result[1];
  *v2 = *result;
  *(_DWORD *)(v1 + 4) = v2;
  return result;
}
