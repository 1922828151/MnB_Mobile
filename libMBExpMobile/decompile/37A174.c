/*
 * func-name: sub_37A174
 * func-address: 0x37a174
 * export-type: decompile
 * callers: none
 * callees: none
 */

_DWORD *__fastcall sub_37A174(_DWORD *result, int a2)
{
  *(_DWORD *)((char *)result + *(_DWORD *)(*result - 12) + 12) &= ~a2;
  return result;
}
