/*
 * func-name: __cxa_free_exception
 * func-address: 0x39a7d8
 * export-type: decompile
 * callers: 0x3891fc, 0x389290, 0x389324, 0x3893b8, 0x38944c, 0x3894e0, 0x389574, 0x389608, 0x38969c, 0x389730, 0x3897d8, 0x389894, 0x389950, 0x3913ec, 0x39ad6c, 0x39ae60
 * callees: 0x50e24, 0x512f8, 0x351aa0, 0x3528a4, 0x375cb8, 0x376eb4
 */

void _cxa_free_exception(void *a1)
{
  unsigned int v1; // r4

  if ( a1 >= &unk_27897B8 && a1 < &dword_278D7B8 )
  {
    v1 = (unsigned int)((_BYTE *)a1 - (_BYTE *)&unk_27897B8) >> 9;
    if ( pthread_mutex_lock((pthread_mutex_t *)&dword_27897B0) )
      sub_376EB4();
    dword_27897B4 &= ~(1 << v1);
    if ( pthread_mutex_unlock((pthread_mutex_t *)&dword_27897B0) )
      sub_375CB8();
  }
  else
  {
    free((char *)a1 - 128);
  }
}
