/*
 * func-name: sub_375D00
 * func-address: 0x375d00
 * export-type: decompile
 * callers: 0x353380, 0x3539f8, 0x354e98, 0x35b844, 0x36ba2c, 0x379e88, 0x37cc28, 0x38308c, 0x3830dc, 0x383468, 0x3834e8, 0x383538, 0x3838cc, 0x39b7b0, 0x39ddc4, 0x39e0b0
 * callees: none
 */

unsigned int **__fastcall sub_375D00(unsigned int **result, unsigned int **a2)
{
  unsigned int *v2; // r3
  unsigned int v3; // r1

  v2 = *a2;
  *result = *a2;
  __dmb(0xFu);
  do
    v3 = __ldrex(v2);
  while ( __strex(v3 + 1, v2) );
  __dmb(0xFu);
  return result;
}
