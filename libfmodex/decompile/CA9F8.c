/*
 * func-name: __fixunssfdi
 * func-address: 0xca9f8
 * export-type: decompile
 * callers: 0x11d98
 * callees: 0x12344, 0x1259c, 0x129e0, 0x12a28, 0x13118
 */

unsigned int __fastcall _fixunssfdi(float a1)
{
  return (unsigned int)(a1 + (double)(unsigned int)(a1 * 2.32830644e-10) * -4294967300.0);
}
