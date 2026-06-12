/*
 * func-name: sub_3839FC
 * func-address: 0x3839fc
 * export-type: decompile
 * callers: none
 * callees: 0x352b90
 */

_DWORD *__fastcall sub_3839FC(int a1, int a2, int a3)
{
  _DWORD *result; // r0

  result = operator new(0x10u);
  *result = *(_DWORD *)(a1 + 24);
  result[1] = a2;
  result[2] = a3;
  result[3] = 0;
  *(_DWORD *)(a1 + 24) = result;
  return result;
}
