/*
 * func-name: _ZNSt15__exception_ptr13exception_ptrC2EPv
 * func-address: 0x39ae2c
 * export-type: decompile
 * callers: 0x39afb4
 * callees: 0x39adfc
 */

std::__exception_ptr::exception_ptr *__fastcall std::__exception_ptr::exception_ptr::exception_ptr(
        std::__exception_ptr::exception_ptr *this,
        void *a2)
{
  *(_DWORD *)this = a2;
  std::__exception_ptr::exception_ptr::_M_addref(this);
  return this;
}
