/*
 * func-name: sub_AB008
 * func-address: 0xab008
 * export-type: decompile
 * callers: 0x43a6c
 * callees: 0x12938, 0xa05fc
 */

_DWORD *__fastcall sub_AB008(_DWORD *a1)
{
  _DWORD *result; // r0

  sub_A05FC((int)a1);
  *a1 = &off_F3318;
  memset(a1 + 43, 0, 0xA4u);
  result = a1;
  a1[85] = 0;
  return result;
}
