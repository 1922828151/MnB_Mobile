/*
 * func-name: _ZNSt15__exception_ptr13exception_ptr10_M_releaseEv
 * func-address: 0x39ae60
 * export-type: decompile
 * callers: 0x39aec4
 * callees: 0x39a7d8
 */

void __fastcall std::__exception_ptr::exception_ptr::_M_release(void **this)
{
  _DWORD *v1; // r3
  unsigned int *v3; // r2
  unsigned int v4; // r1
  unsigned int v5; // r1
  void (__fastcall *v6)(void *); // r3

  v1 = *this;
  if ( *this )
  {
    v3 = v1 - 32;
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
      v6 = (void (__fastcall *)(void *))*(v1 - 29);
      if ( v6 )
        v6(*this);
      _cxa_free_exception(*this);
      *this = 0;
    }
  }
}
