/*
 * func-name: sub_1FA8C
 * func-address: 0x1fa8c
 * export-type: decompile
 * callers: 0x44910
 * callees: 0x18210
 */

_DWORD *__fastcall sub_1FA8C(_DWORD *a1)
{
  int v2; // r2
  _DWORD *v3; // r1
  _DWORD *result; // r0

  sub_18210(a1);
  v2 = 0;
  v3 = a1 + 32;
  a1[23] = 0;
  a1[31] = 0;
  *a1 = off_F2548;
  a1[30] = a1 + 29;
  a1[22] = a1 + 21;
  a1[21] = a1 + 21;
  a1[29] = a1 + 29;
  do
  {
    ++v2;
    v3[1] = 0;
    ++v3;
  }
  while ( v2 != 16 );
  a1[27] = 0;
  result = a1;
  a1[28] = 0;
  a1[32] = 1;
  return result;
}
