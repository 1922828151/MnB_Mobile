/*
 * func-name: __cxa_free_dependent_exception
 * func-address: 0x39a968
 * export-type: decompile
 * callers: 0x39ad6c
 * callees: 0x50e24, 0x512f8, 0x351aa0, 0x3528a4, 0x375cb8, 0x376eb4
 */

void __fastcall _cxa_free_dependent_exception(int *a1)
{
  unsigned int v1; // r4

  if ( a1 >= dword_27888B0 && a1 < &dword_27897B0 )
  {
    v1 = ((char *)a1 - (char *)dword_27888B0) / 0x78u;
    if ( pthread_mutex_lock((pthread_mutex_t *)&dword_27897B0) )
      sub_376EB4();
    dword_27888A8 &= ~(1 << v1);
    if ( pthread_mutex_unlock((pthread_mutex_t *)&dword_27897B0) )
      sub_375CB8();
  }
  else
  {
    free(a1);
  }
}
