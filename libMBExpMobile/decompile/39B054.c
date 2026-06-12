/*
 * func-name: _ZSt17rethrow_exceptionNSt15__exception_ptr13exception_ptrE
 * func-address: 0x39b054
 * export-type: decompile
 * callers: none
 * callees: 0x50e6c, 0x352764, 0x391220, 0x39a878, 0x39aed8
 */

void __fastcall __noreturn std::rethrow_exception(std::__exception_ptr::exception_ptr *a1)
{
  int v1; // r4
  char *dependent_exception; // r0
  unsigned int *v3; // r1
  char *v4; // r3
  unsigned int v5; // r0
  void *v6; // r4
  void (__noreturn *v7)(void); // r2

  v1 = std::__exception_ptr::exception_ptr::_M_get(a1);
  dependent_exception = _cxa_allocate_dependent_exception();
  v3 = (unsigned int *)(v1 - 128);
  *(_DWORD *)dependent_exception = v1;
  __dmb(0xFu);
  v4 = dependent_exception;
  do
    v5 = __ldrex(v3);
  while ( __strex(v5 + 1, v3) );
  __dmb(0xFu);
  v6 = v4 + 32;
  *((_DWORD *)v4 + 1) = __cxxabiv1::__unexpected_handler;
  v4[32] = 71;
  v4[33] = 78;
  v7 = __cxxabiv1::__terminate_handler;
  v4[34] = 85;
  v4[39] = 1;
  *((_DWORD *)v4 + 2) = v7;
  *((_DWORD *)v4 + 10) = sub_39AD6C;
  v4[35] = 67;
  v4[36] = 67;
  v4[37] = 43;
  v4[38] = 43;
  Unwind_RaiseException();
  _cxa_begin_catch(v6);
  std::terminate();
}
