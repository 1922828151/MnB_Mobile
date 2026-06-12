/*
 * func-name: _ZNSt15__exception_ptreqERKNS_13exception_ptrES2_
 * func-address: 0x39af88
 * export-type: decompile
 * callers: 0x39afa0
 * callees: none
 */

int __fastcall std::__exception_ptr::operator==(_DWORD *a1, _DWORD *a2)
{
  return *a1 - *a2 + (*a1 == *a2) + *a2 - *a1;
}
