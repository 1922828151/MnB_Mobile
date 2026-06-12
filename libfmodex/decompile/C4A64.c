/*
 * func-name: sub_C4A64
 * func-address: 0xc4a64
 * export-type: decompile
 * callers: 0xc4ba0, 0xc5424
 * callees: none
 */

unsigned int __fastcall sub_C4A64(int a1)
{
  unsigned int v1; // t2
  unsigned int v2; // r0
  unsigned int v3; // r12
  unsigned int v4; // r1

  v1 = __ROR4__(a1, 16);
  v2 = (v1 << 8) & 0xFF00FFFF | (v1 >> 8) & 0xFFFF00FF;
  v3 = (16 * v2) & 0xF0F0F0F0 | (v2 >> 4) & 0xF0F0F0F;
  v4 = (4 * v3) & 0xCCCCCCCC | (v3 >> 2) & 0x33333333;
  return (2 * v4) & 0xAAAAAAAA | (v4 >> 1) & 0x55555555;
}
