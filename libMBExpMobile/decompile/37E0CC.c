/*
 * func-name: sub_37E0CC
 * func-address: 0x37e0cc
 * export-type: decompile
 * callers: none
 * callees: none
 */

unsigned int *__fastcall sub_37E0CC(unsigned int *result, int a2)
{
  unsigned int v2; // r2

  __dmb(0xFu);
  do
    v2 = __ldrex(result);
  while ( __strex(v2 + a2, result) );
  __dmb(0xFu);
  return result;
}
