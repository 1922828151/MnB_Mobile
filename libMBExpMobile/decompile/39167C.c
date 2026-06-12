/*
 * func-name: _ZNSt10bad_typeidD0Ev
 * func-address: 0x39167c
 * export-type: decompile
 * callers: none
 * callees: 0x352e0c, 0x391648
 */

void __fastcall std::bad_typeid::~bad_typeid(std::bad_typeid *this)
{
  std::bad_typeid::~bad_typeid(this);
  operator delete(this);
}
