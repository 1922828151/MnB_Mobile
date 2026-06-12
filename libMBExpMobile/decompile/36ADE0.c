/*
 * func-name: sub_36ADE0
 * func-address: 0x36ade0
 * export-type: decompile
 * callers: 0x36bf44, 0x36c268, 0x36c6d8, 0x36cee4
 * callees: 0x36abfc
 */

_BYTE *__fastcall sub_36ADE0(int a1, unsigned __int8 *a2, int a3, char a4, int a5, _BYTE *a6, char *a7, _DWORD *a8)
{
  _BYTE *result; // r0

  result = (_BYTE *)(sub_36ABFC(a6, a4, a2, a3, a7, &a7[*a8]) - a6);
  *a8 = result;
  return result;
}
