/*
 * func-name: sub_38308C
 * func-address: 0x38308c
 * export-type: decompile
 * callers: none
 * callees: 0x375d00, 0x3763ec
 */

unsigned int **__fastcall sub_38308C(unsigned int **a1, unsigned int **a2, unsigned int **a3)
{
  unsigned int **v3; // r7

  v3 = a2 + 7;
  sub_375D00(a1, a2 + 7);
  ((void (__fastcall *)(unsigned int **, unsigned int **))(*a2)[2])(a2, a3);
  sub_3763EC(v3, a3);
  return a1;
}
