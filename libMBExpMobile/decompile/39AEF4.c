/*
 * func-name: _ZNSt15__exception_ptr13exception_ptraSERKS0_
 * func-address: 0x39aef4
 * export-type: decompile
 * callers: none
 * callees: 0x39ae44, 0x39aec4, 0x39aee0
 */

std::__exception_ptr::exception_ptr *__fastcall std::__exception_ptr::exception_ptr::operator=(
        std::__exception_ptr::exception_ptr *a1,
        const std::__exception_ptr::exception_ptr *a2)
{
  void *v4[5]; // [sp+4h] [bp-14h] BYREF

  std::__exception_ptr::exception_ptr::exception_ptr((std::__exception_ptr::exception_ptr *)v4, a2);
  std::__exception_ptr::exception_ptr::swap((int *)v4, a1);
  std::__exception_ptr::exception_ptr::~exception_ptr(v4);
  return a1;
}
