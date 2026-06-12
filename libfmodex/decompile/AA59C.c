/*
 * func-name: sub_AA59C
 * func-address: 0xaa59c
 * export-type: decompile
 * callers: 0xaa5bc
 * callees: 0x12aac
 */

int __fastcall sub_AA59C(char *a1, size_t a2, const char *a3, void *a4)
{
  int result; // r0

  result = vsnprintf(a1, a2, a3, a4);
  a1[a2 - 1] = 0;
  return result;
}
