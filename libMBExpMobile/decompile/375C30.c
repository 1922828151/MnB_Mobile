/*
 * func-name: sub_375C30
 * func-address: 0x375c30
 * export-type: decompile
 * callers: none
 * callees: 0x352e0c, 0x390f14
 */

std::exception *__fastcall sub_375C30(std::exception *a1)
{
  *(_DWORD *)a1 = off_3D5FC0;
  std::exception::~exception(a1);
  operator delete(a1);
  return a1;
}
