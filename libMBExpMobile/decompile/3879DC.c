/*
 * func-name: sub_3879DC
 * func-address: 0x3879dc
 * export-type: decompile
 * callers: none
 * callees: 0x3893e4
 */

int **__fastcall sub_3879DC(int **a1, size_t a2, unsigned int a3, unsigned int a4, unsigned __int8 a5)
{
  size_t v5; // r4

  v5 = *(*a1 - 3);
  if ( a2 > v5 )
    sub_3893E4("basic_string::replace");
  if ( v5 - a2 < a3 )
    a3 = v5 - a2;
  return sub_387888(a1, a2, a3, a4, a5);
}
