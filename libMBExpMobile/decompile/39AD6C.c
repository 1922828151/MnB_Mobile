/*
 * func-name: sub_39AD6C
 * func-address: 0x39ad6c
 * export-type: decompile
 * callers: 0x39b054
 * callees: 0x352730, 0x39a968
 */

void __fastcall sub_39AD6C(unsigned int a1, int a2)
{
  void (__fastcall **v2)(void (*)(void)); // r4
  unsigned int *v3; // r3
  unsigned int v4; // r2
  unsigned int v5; // r2
  void (__fastcall *v6)(_DWORD); // r3

  v2 = *(void (__fastcall ***)(void (*)(void)))(a2 - 32);
  if ( a1 > 1 )
    __cxxabiv1::__terminate(*(v2 - 27));
  _cxa_free_dependent_exception((int *)(a2 - 32));
  v3 = (unsigned int *)(v2 - 32);
  __dmb(0xFu);
  do
  {
    v4 = __ldrex(v3);
    v5 = v4 - 1;
  }
  while ( __strex(v5, v3) );
  __dmb(0xFu);
  if ( !v5 )
  {
    v6 = (void (__fastcall *)(_DWORD))*(v2 - 29);
    if ( v6 )
      v6(v2);
    _cxa_free_exception(v2);
  }
}
