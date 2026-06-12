/*
 * func-name: __subdf3
 * func-address: 0xca33c
 * export-type: decompile
 * callers: none
 * callees: none
 */

double __fastcall _subdf3(double a1, double a2)
{
  HIDWORD(a2) ^= 0x80000000;
  return a1 + a2;
}
