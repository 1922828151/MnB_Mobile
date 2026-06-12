/*
 * func-name: sub_3763EC
 * func-address: 0x3763ec
 * export-type: decompile
 * callers: 0x353380, 0x3539f8, 0x354e4c, 0x354e98, 0x38308c, 0x3834e8
 * callees: 0x352e0c, 0x376264
 */

unsigned int **__fastcall sub_3763EC(unsigned int **a1, unsigned int **a2)
{
  unsigned int *v3; // r3
  unsigned int v5; // r1
  unsigned int *v6; // r4
  unsigned int v7; // r3
  unsigned int **result; // r0

  v3 = *a2;
  __dmb(0xFu);
  do
    v5 = __ldrex(v3);
  while ( __strex(v5 + 1, v3) );
  __dmb(0xFu);
  v6 = *a1;
  __dmb(0xFu);
  do
    v7 = __ldrex(v6);
  while ( __strex(v7 - 1, v6) );
  __dmb(0xFu);
  if ( v7 == 1 && v6 )
  {
    sub_376264(v6);
    operator delete(v6);
  }
  result = a1;
  *a1 = *a2;
  return result;
}
