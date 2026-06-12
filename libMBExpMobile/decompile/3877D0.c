/*
 * func-name: sub_3877D0
 * func-address: 0x3877d0
 * export-type: decompile
 * callers: 0x35ef84, 0x35fb38, 0x36f450, 0x36ffe8
 * callees: 0x387464, 0x3893e4
 */

int **__fastcall sub_3877D0(int **a1, size_t a2, unsigned int a3)
{
  size_t v4; // r12
  unsigned int v5; // r12

  v4 = *(*a1 - 3);
  if ( a2 > v4 )
    sub_3893E4("basic_string::erase");
  v5 = v4 - a2;
  if ( v5 < a3 )
    a3 = v5;
  sub_387464(a1, a2, a3, 0);
  return a1;
}
