/*
 * func-name: _ZNSt13bad_exceptionD2Ev
 * func-address: 0x390f38
 * export-type: decompile
 * callers: 0x389064, 0x390ff0
 * callees: 0x390f14
 */

void __fastcall std::bad_exception::~bad_exception(std::bad_exception *this)
{
  *(_DWORD *)this = off_3D67F8;
  std::exception::~exception(this);
}
