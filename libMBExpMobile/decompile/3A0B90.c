/*
 * func-name: sub_3A0B90
 * func-address: 0x3a0b90
 * export-type: decompile
 * callers: none
 * callees: 0x352e0c, 0x390f14
 */

std::exception *__fastcall sub_3A0B90(std::exception *a1)
{
  *(_DWORD *)a1 = off_3D7000;
  std::exception::~exception(a1);
  operator delete(a1);
  return a1;
}
