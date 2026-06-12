/*
 * func-name: sub_39B5F8
 * func-address: 0x39b5f8
 * export-type: decompile
 * callers: none
 * callees: 0x50de8
 */

wint_t __fastcall sub_39B5F8(int a1)
{
  wint_t v2; // r0

  v2 = getwc(*(__FILE **)(a1 + 32));
  return ungetwc(v2, *(__FILE **)(a1 + 32));
}
