/*
 * func-name: sub_387848
 * func-address: 0x387848
 * export-type: decompile
 * callers: none
 * callees: 0x387464
 */

char *__fastcall sub_387848(int **a1, int a2, int a3)
{
  int v3; // r2
  char *result; // r0
  size_t v6; // r5

  v3 = a3 - a2;
  if ( !v3 )
    return (char *)a2;
  v6 = a2 - (_DWORD)*a1;
  sub_387464(a1, v6, v3, 0);
  result = (char *)*a1 + v6;
  *(*a1 - 1) = -1;
  return result;
}
