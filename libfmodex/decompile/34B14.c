/*
 * func-name: sub_34B14
 * func-address: 0x34b14
 * export-type: decompile
 * callers: 0x44910, 0x473a0
 * callees: 0x35bd4
 */

_DWORD *__fastcall sub_34B14(_DWORD *a1)
{
  _DWORD *result; // r0

  sub_35BD4();
  result = a1;
  a1[90] = 0;
  a1[84] = 0;
  *a1 = off_F2A10;
  a1[83] = a1 + 82;
  a1[89] = -1;
  a1[82] = a1 + 82;
  a1[88] = 1;
  a1[87] = 0;
  a1[33] = 0;
  a1[85] = 0;
  return result;
}
