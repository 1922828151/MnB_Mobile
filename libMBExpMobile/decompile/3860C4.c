/*
 * func-name: sub_3860C4
 * func-address: 0x3860c4
 * export-type: decompile
 * callers: none
 * callees: 0x386064, 0x3893e4
 */

wchar_t **__fastcall sub_3860C4(wchar_t **a1, int *a2, unsigned int a3, unsigned int a4)
{
  if ( a3 > *(_DWORD *)(*a2 - 12) )
    sub_3893E4("basic_string::substr");
  sub_386064(a1, a2, a3, a4);
  return a1;
}
