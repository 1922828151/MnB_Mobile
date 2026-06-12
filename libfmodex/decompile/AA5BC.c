/*
 * func-name: sub_AA5BC
 * func-address: 0xaa5bc
 * export-type: decompile
 * callers: 0x17a30
 * callees: 0xaa59c
 */

int sub_AA5BC(char *a1, size_t a2, const char *a3, ...)
{
  va_list varg_r3; // [sp+14h] [bp-4h] BYREF

  va_start(varg_r3, a3);
  return sub_AA59C(a1, a2, a3, varg_r3);
}
