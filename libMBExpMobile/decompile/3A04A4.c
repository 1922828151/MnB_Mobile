/*
 * func-name: sub_3A04A4
 * func-address: 0x3a04a4
 * export-type: decompile
 * callers: none
 * callees: 0x352e0c, 0x3a0378
 */

std::exception *__fastcall sub_3A04A4(std::exception *a1)
{
  *(_DWORD *)a1 = off_3D6E68;
  sub_3A0378(a1);
  operator delete(a1);
  return a1;
}
