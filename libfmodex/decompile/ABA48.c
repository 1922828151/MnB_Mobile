/*
 * func-name: sub_ABA48
 * func-address: 0xaba48
 * export-type: decompile
 * callers: 0x2db7c
 * callees: 0xa05fc, 0xaa7e4
 */

_DWORD *__fastcall sub_ABA48(_DWORD *a1)
{
  _DWORD *result; // r0

  sub_A05FC((int)a1);
  sub_AA7E4((int)(a1 + 84));
  result = a1;
  a1[159] = 0;
  a1[84] = off_F3344;
  *a1 = &off_F3328;
  return result;
}
