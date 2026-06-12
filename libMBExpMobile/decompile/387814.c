/*
 * func-name: sub_387814
 * func-address: 0x387814
 * export-type: decompile
 * callers: none
 * callees: 0x387464
 */

char *__fastcall sub_387814(int **a1, int a2)
{
  size_t v3; // r4
  char *result; // r0

  v3 = a2 - (_DWORD)*a1;
  sub_387464(a1, v3, 1, 0);
  result = (char *)*a1 + v3;
  *(*a1 - 1) = -1;
  return result;
}
