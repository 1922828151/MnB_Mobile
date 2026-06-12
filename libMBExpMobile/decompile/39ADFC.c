/*
 * func-name: _ZNSt15__exception_ptr13exception_ptr9_M_addrefEv
 * func-address: 0x39adfc
 * export-type: decompile
 * callers: 0x39ae2c, 0x39ae44
 * callees: none
 */

_DWORD *__fastcall std::__exception_ptr::exception_ptr::_M_addref(_DWORD *this)
{
  unsigned int *v1; // r3
  unsigned int v2; // r1

  if ( *this )
  {
    v1 = (unsigned int *)(*this - 128);
    __dmb(0xFu);
    do
      v2 = __ldrex(v1);
    while ( __strex(v2 + 1, v1) );
    __dmb(0xFu);
  }
  return this;
}
