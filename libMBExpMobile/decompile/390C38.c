/*
 * func-name: sub_390C38
 * func-address: 0x390c38
 * export-type: decompile
 * callers: none
 * callees: 0x352e0c, 0x39aec4
 */

_DWORD *__fastcall sub_390C38(_DWORD *a1)
{
  *a1 = &off_3D6770;
  std::__exception_ptr::exception_ptr::~exception_ptr((std::__exception_ptr::exception_ptr *)(a1 + 1));
  operator delete(a1);
  return a1;
}
