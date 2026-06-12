/*
 * func-name: __cxa_call_unexpected
 * func-address: 0x3528a4
 * export-type: decompile
 * callers: 0x352744, 0x375fdc, 0x376680, 0x377eac, 0x39a6e4, 0x39a7d8, 0x39a878, 0x39a968, 0x3a033c
 * callees: 0x352788, 0x352794, 0x352808, 0x391220
 */

void __noreturn _cxa_call_unexpected(void *a1)
{
  void (__fastcall *v2)(void (*)(void)); // r10

  if ( sub_352808(a1) )
  {
    v2 = (void (__fastcall *)(void (*)(void)))*((_DWORD *)a1 - 6);
    _cxa_begin_catch(a1);
    __cxxabiv1::__unexpected(v2);
  }
  _cxa_begin_catch(a1);
  std::unexpected();
}
