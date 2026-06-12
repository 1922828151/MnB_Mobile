/*
 * func-name: sub_3873D0
 * func-address: 0x3873d0
 * export-type: decompile
 * callers: 0x38740c, 0x387424, 0x387464, 0x387fac, 0x388650, 0x388784, 0x38880c, 0x388864, 0x388c08, 0x388d88
 * callees: none
 */

void __fastcall sub_3873D0(unsigned int *a1)
{
  unsigned int *v1; // r3
  int v2; // r2

  v1 = a1 + 2;
  __dmb(0xFu);
  do
    v2 = __ldrex(v1);
  while ( __strex(v2 - 1, v1) );
  __dmb(0xFu);
  if ( v2 <= 0 )
    operator delete(a1);
}
