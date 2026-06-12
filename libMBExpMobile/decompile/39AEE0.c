/*
 * func-name: _ZNSt15__exception_ptr13exception_ptr4swapERS0_
 * func-address: 0x39aee0
 * export-type: decompile
 * callers: 0x39aef4
 * callees: none
 */

int *__fastcall std::__exception_ptr::exception_ptr::swap(int *this, std::__exception_ptr::exception_ptr *a2)
{
  int v2; // r3

  v2 = *this;
  *this = *(_DWORD *)a2;
  *(_DWORD *)a2 = v2;
  return this;
}
