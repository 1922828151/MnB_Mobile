/*
 * func-name: sub_356F68
 * func-address: 0x356f68
 * export-type: decompile
 * callers: none
 * callees: 0x375a60
 */

_DWORD *__fastcall sub_356F68(_DWORD *a1, int a2, int a3)
{
  *a1 = off_3D5530;
  a1[2] = a2;
  a1[1] = a3 != 0;
  sub_375A60();
  return a1;
}
