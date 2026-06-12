/*
 * func-name: sub_386DEC
 * func-address: 0x386dec
 * export-type: decompile
 * callers: none
 * callees: 0x51c7c
 */

unsigned int __fastcall sub_386DEC(int *a1, char *s, unsigned int a3)
{
  size_t v6; // r0

  v6 = strlen(s);
  return sub_386D78(a1, s, a3, v6);
}
