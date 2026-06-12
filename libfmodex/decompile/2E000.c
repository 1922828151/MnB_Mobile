/*
 * func-name: sub_2E000
 * func-address: 0x2e000
 * export-type: decompile
 * callers: 0x2e2ec
 * callees: 0x8c8ac, 0xa47ec
 */

_DWORD *__fastcall sub_2E000(_DWORD *a1)
{
  _DWORD *result; // r0

  sub_8C8AC();
  *a1 = off_F2CE0;
  sub_A47EC(a1 + 113);
  result = a1;
  a1[123] = 1;
  a1[113] = off_F3240;
  return result;
}
