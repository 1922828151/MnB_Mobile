/*
 * func-name: _ZNSt13bad_exceptionD0Ev
 * func-address: 0x390ff0
 * export-type: decompile
 * callers: none
 * callees: 0x352e0c, 0x390f38
 */

void __fastcall std::bad_exception::~bad_exception(std::bad_exception *this)
{
  std::bad_exception::~bad_exception(this);
  operator delete(this);
}
