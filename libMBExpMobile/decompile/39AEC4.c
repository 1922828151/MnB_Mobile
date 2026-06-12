/*
 * func-name: _ZNSt15__exception_ptr13exception_ptrD2Ev
 * func-address: 0x39aec4
 * export-type: decompile
 * callers: 0x390c10, 0x390c38, 0x39aef4
 * callees: 0x39ae60
 */

void __fastcall std::__exception_ptr::exception_ptr::~exception_ptr(void **this)
{
  std::__exception_ptr::exception_ptr::_M_release(this);
}
