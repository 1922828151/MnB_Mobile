/*
 * func-name: sub_3A0658
 * func-address: 0x3a0658
 * export-type: decompile
 * callers: none
 * callees: 0x352e0c, 0x3a0584
 */

std::exception *__fastcall sub_3A0658(std::exception *a1)
{
  *(_DWORD *)a1 = off_3D6F08;
  sub_3A0584(a1);
  operator delete(a1);
  return a1;
}
