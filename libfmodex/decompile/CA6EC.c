/*
 * func-name: __aeabi_frsub
 * func-address: 0xca6ec
 * export-type: decompile
 * callers: none
 * callees: none
 */

float __fastcall _aeabi_frsub(int a1, float a2)
{
  return COERCE_FLOAT(a1 ^ 0x80000000) + a2;
}
