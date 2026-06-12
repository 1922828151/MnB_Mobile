/*
 * func-name: sub_3A0B68
 * func-address: 0x3a0b68
 * export-type: decompile
 * callers: 0x3898c8
 * callees: 0x390f14
 */

std::exception *__fastcall sub_3A0B68(std::exception *a1)
{
  *(_DWORD *)a1 = off_3D7000;
  std::exception::~exception(a1);
  return a1;
}
