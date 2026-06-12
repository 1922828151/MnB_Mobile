/*
 * func-name: sub_390A50
 * func-address: 0x390a50
 * export-type: decompile
 * callers: none
 * callees: 0x352e0c, 0x3a0584
 */

std::exception *__fastcall sub_390A50(std::exception *a1)
{
  *(_DWORD *)a1 = off_3D6738;
  sub_3A0584(a1);
  operator delete(a1);
  return a1;
}
