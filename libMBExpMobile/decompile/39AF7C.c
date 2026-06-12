/*
 * func-name: _ZNKSt15__exception_ptr13exception_ptr20__cxa_exception_typeEv
 * func-address: 0x39af7c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall std::__exception_ptr::exception_ptr::__cxa_exception_type(std::__exception_ptr::exception_ptr *this)
{
  return *(_DWORD *)(*(_DWORD *)this - 120);
}
