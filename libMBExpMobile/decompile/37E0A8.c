/*
 * func-name: sub_37E0A8
 * func-address: 0x37e0a8
 * export-type: decompile
 * callers: 0x1d70d8, 0x1dc0fc, 0x1e2a24, 0x1e3014, 0x1e5750, 0x1e5b78, 0x1eb400
 * callees: none
 */

unsigned int __fastcall sub_37E0A8(unsigned int *a1, int a2)
{
  unsigned int v2; // r2

  __dmb(0xFu);
  do
    v2 = __ldrex(a1);
  while ( __strex(v2 + a2, a1) );
  __dmb(0xFu);
  return v2;
}
