/*
 * func-name: sub_18108
 * func-address: 0x18108
 * export-type: decompile
 * callers: 0xaaed8
 * callees: 0x18210, 0x951e8
 */

_DWORD *__fastcall sub_18108(_DWORD *a1)
{
  _DWORD *result; // r0

  sub_18210();
  *a1 = off_F2268;
  sub_951E8(a1 + 21);
  result = a1;
  a1[95] = 0;
  a1[21] = off_F2F00;
  return result;
}
