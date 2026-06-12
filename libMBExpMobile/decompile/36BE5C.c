/*
 * func-name: sub_36BE5C
 * func-address: 0x36be5c
 * export-type: decompile
 * callers: 0x36bf44, 0x36c268, 0x36c6d8, 0x36cee4, 0x36d154, 0x36d47c
 * callees: 0x36bca4
 */

void *__fastcall sub_36BE5C(int a1, int a2, int a3, int a4, _BYTE *dest, _BYTE *src, int *a7)
{
  void *result; // r0

  result = sub_36BCA4(a4, a2, dest, src, a3, *a7);
  *a7 = a3;
  return result;
}
