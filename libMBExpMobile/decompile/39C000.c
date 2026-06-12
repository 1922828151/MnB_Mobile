/*
 * func-name: sub_39C000
 * func-address: 0x39c000
 * export-type: decompile
 * callers: 0x38d3e0, 0x38d4e0, 0x38d668, 0x38d7b8, 0x38d940, 0x38da90
 * callees: none
 */

int *__fastcall sub_39C000(int *result, int *a2)
{
  int v2; // r2
  int v3; // r2
  int v4; // r5
  int v5; // r2

  v2 = *a2;
  *result = *a2;
  *(int *)((char *)result + *(_DWORD *)(v2 - 12)) = a2[5];
  result[2] = a2[6];
  v3 = a2[3];
  v4 = *(_DWORD *)(v3 - 12);
  result[2] = v3;
  *(int *)((char *)result + v4 + 8) = a2[4];
  v5 = a2[1];
  *result = v5;
  *(int *)((char *)result + *(_DWORD *)(v5 - 12)) = a2[2];
  result[1] = 0;
  return result;
}
