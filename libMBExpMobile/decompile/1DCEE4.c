/*
 * func-name: _ZN7rglKeys13shorts_to_intERsS0_
 * func-address: 0x1dcee4
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglKeys::shorts_to_int(rglKeys *this, unsigned __int16 *a2, __int16 *a3)
{
  return *a3 | (*a2 << 16);
}
