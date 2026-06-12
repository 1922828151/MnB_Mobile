/*
 * func-name: sub_35805C
 * func-address: 0x35805c
 * export-type: decompile
 * callers: 0x358194, 0x376efc
 * callees: 0x376224
 */

_DWORD *__fastcall sub_35805C(_DWORD *a1, int a2)
{
  *a1 = off_3D5680;
  a1[1] = a2 != 0;
  a1[2] = sub_376224();
  return a1;
}
