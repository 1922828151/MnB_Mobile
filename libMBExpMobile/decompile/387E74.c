/*
 * func-name: sub_387E74
 * func-address: 0x387e74
 * export-type: decompile
 * callers: none
 * callees: 0x51c7c
 */

int **__fastcall sub_387E74(int **a1, size_t a2, char *s)
{
  size_t v6; // r0

  v6 = strlen(s);
  return sub_387C84(a1, a2, (int *)s, v6);
}
