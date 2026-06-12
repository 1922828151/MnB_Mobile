/*
 * func-name: __fixunsdfdi
 * func-address: 0xcaa68
 * export-type: decompile
 * callers: 0x123d4
 * callees: 0x12344, 0x1259c, 0x129e0, 0x13118
 */

unsigned int __fastcall _fixunsdfdi(double a1)
{
  return (unsigned int)(a1 + (double)(unsigned int)(a1 * 2.32830644e-10) * -4294967300.0);
}
