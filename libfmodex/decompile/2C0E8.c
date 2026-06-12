/*
 * func-name: sub_2C0E8
 * func-address: 0x2c0e8
 * export-type: decompile
 * callers: 0x2c5ec, 0x2caec, 0x2cc0c
 * callees: none
 */

int __fastcall sub_2C0E8(unsigned int a1)
{
  unsigned int v1; // r3
  unsigned int v2; // r3

  v1 = (a1 >> 2) | (a1 >> 1) | (((a1 >> 2) | (a1 >> 1)) >> 2);
  v2 = v1 | (v1 >> 4) | ((v1 | (v1 >> 4)) >> 8);
  return a1 & ~(v2 | HIWORD(v2));
}
