/*
 * func-name: _ZN10__cxxabiv111__terminateEPFvvE
 * func-address: 0x352730
 * export-type: decompile
 * callers: 0x352764, 0x352878, 0x3528fc, 0x3913ec, 0x39ad6c
 * callees: 0x510e8
 */

void __fastcall __noreturn __cxxabiv1::__terminate(void (__fastcall *a1)(void (*)(void)))
{
  a1((void (*)(void))a1);
  abort();
}
