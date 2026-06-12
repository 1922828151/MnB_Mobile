/*
 * func-name: sub_39B6F8
 * func-address: 0x39b6f8
 * export-type: decompile
 * callers: none
 * callees: 0x51184
 */

wint_t __fastcall sub_39B6F8(int a1, wchar_t wc)
{
  wint_t result; // r0

  if ( wc != -1 )
    return putwc(wc, *(__FILE **)(a1 + 32));
  result = fflush(*(FILE **)(a1 + 32));
  if ( result )
    return -1;
  return result;
}
