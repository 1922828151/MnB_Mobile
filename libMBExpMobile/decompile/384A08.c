/*
 * func-name: sub_384A08
 * func-address: 0x384a08
 * export-type: decompile
 * callers: 0x384a44, 0x384a5c, 0x384a9c, 0x385608, 0x385ca4, 0x385dd8, 0x385e60, 0x385eb8, 0x386268, 0x3863f0
 * callees: none
 */

void __fastcall sub_384A08(unsigned int *a1)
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
