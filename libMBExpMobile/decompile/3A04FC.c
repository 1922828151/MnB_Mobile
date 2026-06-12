/*
 * func-name: sub_3A04FC
 * func-address: 0x3a04fc
 * export-type: decompile
 * callers: none
 * callees: 0x352e0c, 0x3a0378
 */

std::exception *__fastcall sub_3A04FC(std::exception *a1)
{
  *(_DWORD *)a1 = off_3D6EF0;
  sub_3A0378(a1);
  operator delete(a1);
  return a1;
}
