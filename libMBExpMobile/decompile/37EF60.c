/*
 * func-name: sub_37EF60
 * func-address: 0x37ef60
 * export-type: decompile
 * callers: none
 * callees: none
 */

_DWORD *__fastcall sub_37EF60(_DWORD *result, int a2)
{
  *(_DWORD *)((char *)result + *(_DWORD *)(*result - 12) + 12) &= ~a2;
  return result;
}
