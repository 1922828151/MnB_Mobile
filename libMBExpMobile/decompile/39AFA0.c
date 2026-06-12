/*
 * func-name: _ZNSt15__exception_ptrneERKNS_13exception_ptrES2_
 * func-address: 0x39afa0
 * export-type: decompile
 * callers: none
 * callees: 0x39af88
 */

int __fastcall std::__exception_ptr::operator!=(_DWORD *a1, _DWORD *a2)
{
  return (unsigned __int8)std::__exception_ptr::operator==(a1, a2) ^ 1;
}
