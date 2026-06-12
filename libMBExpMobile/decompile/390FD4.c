/*
 * func-name: _ZNSt9exceptionD0Ev
 * func-address: 0x390fd4
 * export-type: decompile
 * callers: none
 * callees: 0x352e0c, 0x390f14
 */

void __fastcall std::exception::~exception(std::exception *this)
{
  std::exception::~exception(this);
  operator delete(this);
}
