/*
 * func-name: sub_387EB0
 * func-address: 0x387eb0
 * export-type: decompile
 * callers: none
 * callees: 0x3893e4
 */

void __fastcall sub_387EB0(int **a1)
{
  int v1; // r3

  v1 = *(*a1 - 3);
  if ( !v1 )
    sub_3893E4("basic_string::erase");
  sub_387464(a1, v1 - 1, 1, 0);
}
