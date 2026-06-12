/*
 * func-name: sub_384FB0
 * func-address: 0x384fb0
 * export-type: decompile
 * callers: none
 * callees: 0x384ed4, 0x3893e4
 */

const wchar_t **__fastcall sub_384FB0(const wchar_t **a1, size_t a2, unsigned int a3, wchar_t c)
{
  if ( a2 > *(*a1 - 3) )
    sub_3893E4("basic_string::insert");
  return sub_384ED4(a1, a2, 0, a3, c);
}
