/*
 * func-name: sub_388E24
 * func-address: 0x388e24
 * export-type: decompile
 * callers: none
 * callees: 0x51c7c, 0x388c08
 */

int **__fastcall sub_388E24(int **a1, size_t a2, unsigned int a3, char *s)
{
  size_t v8; // r0

  v8 = strlen(s);
  return sub_388C08(a1, a2, a3, (int *)s, v8);
}
