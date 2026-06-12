/*
 * func-name: sub_3560F4
 * func-address: 0x3560f4
 * export-type: decompile
 * callers: none
 * callees: 0x352e0c, 0x365814, 0x375ba8
 */

_DWORD *__fastcall sub_3560F4(_DWORD *a1)
{
  *a1 = off_3D54B0;
  sub_365814(a1 + 2);
  sub_375BA8(a1);
  operator delete(a1);
  return a1;
}
