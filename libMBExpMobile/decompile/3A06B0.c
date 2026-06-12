/*
 * func-name: sub_3A06B0
 * func-address: 0x3a06b0
 * export-type: decompile
 * callers: none
 * callees: 0x352e0c, 0x3a0584
 */

std::exception *__fastcall sub_3A06B0(std::exception *a1)
{
  *(_DWORD *)a1 = off_3D6E08;
  sub_3A0584(a1);
  operator delete(a1);
  return a1;
}
