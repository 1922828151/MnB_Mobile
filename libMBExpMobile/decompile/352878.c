/*
 * func-name: sub_352878
 * func-address: 0x352878
 * export-type: decompile
 * callers: 0x3520ac
 * callees: 0x352730, 0x352764, 0x352808, 0x391220
 */

void __fastcall __noreturn sub_352878(_BYTE *a1)
{
  if ( a1 )
  {
    _cxa_begin_catch(a1);
    if ( sub_352808(a1) )
      __cxxabiv1::__terminate(*((void (__fastcall **)(void (*)(void)))a1 - 5));
  }
  std::terminate();
}
