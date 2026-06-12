/*
 * func-name: sub_1DFA0
 * func-address: 0x1dfa0
 * export-type: decompile
 * callers: 0x57514, 0x5d888, 0x601d4, 0x6efa4, 0xac1f4
 * callees: 0x19284, 0x951e8
 */

_DWORD *__fastcall sub_1DFA0(_DWORD *a1)
{
  _DWORD *result; // r0

  sub_19284(a1);
  *a1 = off_F2490;
  sub_951E8(a1 + 24);
  a1[24] = off_F2F00;
  sub_951E8(a1 + 100);
  result = a1;
  a1[193] = 0;
  a1[98] = 0;
  a1[23] = 0;
  a1[100] = off_F30E0;
  a1[190] = 0;
  a1[194] = 0;
  a1[191] = 0;
  a1[192] = 0;
  a1[8] = 0;
  a1[195] = 0;
  return result;
}
