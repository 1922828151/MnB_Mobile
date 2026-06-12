/*
 * func-name: _ZN7rglKeys13int_to_shortsERiRsS1_
 * func-address: 0x1dcef4
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglKeys::int_to_shorts(rglKeys *this, int *a2, __int16 *a3, __int16 *a4)
{
  int result; // r0

  *a4 = *a2;
  result = *a2 >> 16;
  *a2 = result;
  *a3 = result;
  return result;
}
