/*
 * func-name: sub_385034
 * func-address: 0x385034
 * export-type: decompile
 * callers: none
 * callees: 0x3893e4
 */

const wchar_t **__fastcall sub_385034(const wchar_t **a1, size_t a2, unsigned int a3, unsigned int a4, wchar_t c)
{
  unsigned int v5; // r4

  v5 = *(*a1 - 3);
  if ( a2 > v5 )
    sub_3893E4("basic_string::replace");
  if ( v5 - a2 < a3 )
    a3 = v5 - a2;
  return sub_384ED4(a1, a2, a3, a4, c);
}
