/*
 * func-name: sub_C03C8
 * func-address: 0xc03c8
 * export-type: decompile
 * callers: 0xbb9e0, 0xc0b20
 * callees: none
 */

int __fastcall sub_C03C8(unsigned int a1)
{
  unsigned int v1; // r3
  int result; // r0

  v1 = a1;
  if ( !a1 )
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
