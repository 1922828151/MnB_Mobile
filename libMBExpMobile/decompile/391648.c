/*
 * func-name: _ZNSt10bad_typeidD2Ev
 * func-address: 0x391648
 * export-type: decompile
 * callers: 0x389148, 0x39167c, 0x39aa5c
 * callees: 0x390f14
 */

void __fastcall std::bad_typeid::~bad_typeid(std::bad_typeid *this)
{
  *(_DWORD *)this = off_3D68D0;
  std::exception::~exception(this);
}
