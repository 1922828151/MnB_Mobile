/*
 * func-name: sub_37D12C
 * func-address: 0x37d12c
 * export-type: decompile
 * callers: none
 * callees: none
 */

_DWORD *__fastcall sub_37D12C(_DWORD *result, int a2)
{
  *(_DWORD *)((char *)result + *(_DWORD *)(*result - 12) + 12) &= ~a2;
  return result;
}
