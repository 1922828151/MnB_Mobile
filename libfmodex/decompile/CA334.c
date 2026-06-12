/*
 * func-name: __aeabi_drsub
 * func-address: 0xca334
 * export-type: decompile
 * callers: none
 * callees: none
 */

double __fastcall _aeabi_drsub(double a1, double a2)
{
  HIDWORD(a1) ^= 0x80000000;
  return a1 + a2;
}
