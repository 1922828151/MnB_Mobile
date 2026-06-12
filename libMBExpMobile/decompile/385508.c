/*
 * func-name: sub_385508
 * func-address: 0x385508
 * export-type: decompile
 * callers: none
 * callees: 0x3893e4
 */

wchar_t *__fastcall sub_385508(const wchar_t **a1)
{
  int v1; // r3

  v1 = *(*a1 - 3);
  if ( !v1 )
    sub_3893E4("basic_string::erase");
  return sub_384A9C(a1, v1 - 1, 1, 0);
}
