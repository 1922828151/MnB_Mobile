/*
 * func-name: _ZNSt15__exception_ptr13exception_ptrC2ERKS0_
 * func-address: 0x39ae44
 * export-type: decompile
 * callers: 0x39aef4
 * callees: 0x39adfc
 */

std::__exception_ptr::exception_ptr *__fastcall std::__exception_ptr::exception_ptr::exception_ptr(
        std::__exception_ptr::exception_ptr *this,
        const std::__exception_ptr::exception_ptr *a2)
{
  *(_DWORD *)this = *(_DWORD *)a2;
  std::__exception_ptr::exception_ptr::_M_addref(this);
  return this;
}
