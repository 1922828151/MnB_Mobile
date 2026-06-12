/*
 * func-name: sub_356138
 * func-address: 0x356138
 * export-type: decompile
 * callers: none
 * callees: 0x352e0c, 0x365814, 0x375ba8
 */

_DWORD *__fastcall sub_356138(_DWORD *a1)
{
  *a1 = off_3D54B0;
  sub_365814(a1 + 2);
  sub_375BA8(a1);
  operator delete(a1);
  return a1;
}
