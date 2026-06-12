/*
 * func-name: sub_3812D4
 * func-address: 0x3812d4
 * export-type: decompile
 * callers: none
 * callees: none
 */

_DWORD *__fastcall sub_3812D4(_DWORD *result, int a2)
{
  *(_DWORD *)((char *)result + *(_DWORD *)(*result - 12) + 12) &= ~a2;
  return result;
}
