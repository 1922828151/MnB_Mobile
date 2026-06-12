/*
 * func-name: _ZN10__cxxabiv112__unexpectedEPFvvE
 * func-address: 0x352788
 * export-type: decompile
 * callers: 0x352794, 0x3528a4
 * callees: 0x352764
 */

void __fastcall __noreturn __cxxabiv1::__unexpected(void (__fastcall *a1)(void (*)(void)))
{
  a1((void (*)(void))a1);
  std::terminate();
}
