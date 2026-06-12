/*
 * func-name: __cxa_get_globals
 * func-address: 0x352ac0
 * export-type: decompile
 * callers: 0x351c00, 0x351cb4, 0x391220, 0x3913d4, 0x3914fc, 0x3915ac, 0x39a6e4, 0x39a878, 0x39afb4
 * callees: 0x51238, 0x516dc, 0x51dfc, 0x352764
 */

_DWORD *_cxa_get_globals()
{
  _DWORD *v0; // r4
  _DWORD *v2; // r0

  v0 = &unk_27871CC;
  if ( byte_27871C8 )
  {
    v0 = pthread_getspecific(dword_27871C4);
    if ( !v0 )
    {
      v2 = malloc(0xCu);
      v0 = v2;
      if ( !v2 || pthread_setspecific(dword_27871C4, v2) )
        std::terminate();
      *v0 = 0;
      v0[1] = 0;
      v0[2] = 0;
    }
  }
  return v0;
}
