/*
 * func-name: sub_3812B8
 * func-address: 0x3812b8
 * export-type: decompile
 * callers: none
 * callees: none
 */

_DWORD *__fastcall sub_3812B8(_DWORD *result, int a2)
{
  *(_DWORD *)((char *)result + *(_DWORD *)(*result - 12) + 12) |= a2;
  return result;
}
