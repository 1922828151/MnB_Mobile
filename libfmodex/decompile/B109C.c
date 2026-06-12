/*
 * func-name: sub_B109C
 * func-address: 0xb109c
 * export-type: decompile
 * callers: 0xb5af8
 * callees: none
 */

int __fastcall sub_B109C(unsigned int a1)
{
  unsigned int v1; // r3
  int result; // r0

  v1 = a1 >> 1;
  if ( !(a1 >> 1) )
    return 0;
  result = 0;
  do
  {
    v1 >>= 1;
    ++result;
  }
  while ( v1 );
  return result;
}
