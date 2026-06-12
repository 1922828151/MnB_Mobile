/*
 * func-name: __cxa_get_globals_fast
 * func-address: 0x352a78
 * export-type: decompile
 * callers: 0x3528fc, 0x391300
 * callees: 0x51238
 */

void *_cxa_get_globals_fast()
{
  if ( byte_27871C8 )
    return pthread_getspecific(dword_27871C4);
  else
    return &unk_27871CC;
}
