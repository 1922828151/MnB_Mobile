/*
 * func-name: sub_388EA0
 * func-address: 0x388ea0
 * export-type: decompile
 * callers: none
 * callees: 0x51c7c, 0x388c08
 */

int **__fastcall sub_388EA0(int **a1, int a2, int a3, char *s)
{
  size_t v8; // r0

  v8 = strlen(s);
  return sub_388C08(a1, a2 - (_DWORD)*a1, a3 - a2, (int *)s, v8);
}
