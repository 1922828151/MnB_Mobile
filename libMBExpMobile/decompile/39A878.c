/*
 * func-name: __cxa_allocate_dependent_exception
 * func-address: 0x39a878
 * export-type: decompile
 * callers: 0x39b054
 * callees: 0x50e24, 0x512f8, 0x513dc, 0x51dfc, 0x351aa0, 0x352764, 0x3528a4, 0x352ac0, 0x375cb8, 0x376eb4
 */

char *_cxa_allocate_dependent_exception()
{
  char *v0; // r4
  _DWORD *globals; // r0
  int v3; // r3
  unsigned int i; // r2

  v0 = (char *)malloc(0x78u);
  if ( !v0 )
  {
    if ( pthread_mutex_lock((pthread_mutex_t *)&dword_27897B0) )
      sub_376EB4();
    v3 = 0;
    for ( i = dword_27888A8; (i & 1) != 0; i >>= 1 )
    {
      if ( ++v3 == 32 )
        std::terminate();
    }
    v0 = (char *)&unk_27888B0 + 120 * v3;
    dword_27888A8 |= 1 << v3;
    if ( pthread_mutex_unlock((pthread_mutex_t *)&dword_27897B0) )
      sub_375CB8();
  }
  globals = _cxa_get_globals();
  ++globals[1];
  memset(v0, 0, 0x78u);
  return v0;
}
