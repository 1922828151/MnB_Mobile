/*
 * func-name: _ZN10__cxxabiv115__forced_unwindD0Ev
 * func-address: 0x39100c
 * export-type: decompile
 * callers: none
 * callees: 0x352e0c, 0x390f6c
 */

void __fastcall __cxxabiv1::__forced_unwind::~__forced_unwind(__cxxabiv1::__forced_unwind *this)
{
  __cxxabiv1::__forced_unwind::~__forced_unwind(this);
  operator delete(this);
}
