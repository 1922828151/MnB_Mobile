/*
 * func-name: _ZNKSt15__exception_ptr13exception_ptrcvMS0_FvvEEv
 * func-address: 0x39af3c
 * export-type: decompile
 * callers: none
 * callees: none
 */

void (__fastcall **__fastcall std::__exception_ptr::exception_ptr::operator void (std::__exception_ptr::exception_ptr::*)(void)(
        void (__fastcall **result)(std::__exception_ptr::exception_ptr *this),
        _DWORD *a2))(std::__exception_ptr::exception_ptr *this)
{
  if ( *a2 )
  {
    result[1] = 0;
    *result = std::__exception_ptr::exception_ptr::_M_safe_bool_dummy;
  }
  else
  {
    *result = 0;
    result[1] = 0;
  }
  return result;
}
