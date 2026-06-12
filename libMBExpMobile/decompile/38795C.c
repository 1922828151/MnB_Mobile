/*
 * func-name: sub_38795C
 * func-address: 0x38795c
 * export-type: decompile
 * callers: none
 * callees: 0x387888, 0x3893e4
 */

int **__fastcall sub_38795C(int **a1, size_t a2, unsigned int a3, unsigned __int8 a4)
{
  if ( a2 > *(*a1 - 3) )
    sub_3893E4("basic_string::insert");
  return sub_387888(a1, a2, 0, a3, a4);
}
