/*
 * func-name: sub_39B6C4
 * func-address: 0x39b6c4
 * export-type: decompile
 * callers: none
 * callees: 0x51184
 */

int __fastcall sub_39B6C4(int a1, int c)
{
  int result; // r0

  if ( c != -1 )
    return putc(c, *(FILE **)(a1 + 32));
  result = fflush(*(FILE **)(a1 + 32));
  if ( result )
    return -1;
  return result;
}
