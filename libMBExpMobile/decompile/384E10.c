/*
 * func-name: sub_384E10
 * func-address: 0x384e10
 * export-type: decompile
 * callers: none
 * callees: 0x384a9c, 0x3893e4
 */

const wchar_t **__fastcall sub_384E10(const wchar_t **a1, size_t a2, unsigned int a3)
{
  size_t v4; // r12
  unsigned int v5; // r12

  v4 = *(*a1 - 3);
  if ( a2 > v4 )
    sub_3893E4("basic_string::erase");
  v5 = v4 - a2;
  if ( v5 < a3 )
    a3 = v5;
  sub_384A9C(a1, a2, a3, 0);
  return a1;
}
