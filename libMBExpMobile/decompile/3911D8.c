/*
 * func-name: _ZNK10__cxxabiv120__si_class_type_info11__do_upcastEPKNS_17__class_type_infoEPKvRNS1_15__upcast_resultE
 * func-address: 0x3911d8
 * export-type: decompile
 * callers: none
 * callees: 0x39ab68
 */

int __fastcall __cxxabiv1::__si_class_type_info::__do_upcast(int a1, int a2, int a3, int a4)
{
  int result; // r0

  result = __cxxabiv1::__class_type_info::__do_upcast();
  if ( !result )
    return (*(int (__fastcall **)(_DWORD, int, int, int))(**(_DWORD **)(a1 + 8) + 24))(*(_DWORD *)(a1 + 8), a2, a3, a4);
  return result;
}
