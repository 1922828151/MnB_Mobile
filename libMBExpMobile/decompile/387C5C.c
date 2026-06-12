/*
 * func-name: sub_387C5C
 * func-address: 0x387c5c
 * export-type: decompile
 * callers: none
 * callees: 0x51c7c
 */

int **__fastcall sub_387C5C(int **a1, char *s)
{
  size_t v4; // r0

  v4 = strlen(s);
  return sub_387AC0(a1, (int *)s, v4);
}
