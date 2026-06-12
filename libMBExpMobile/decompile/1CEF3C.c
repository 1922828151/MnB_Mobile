/*
 * func-name: _ZN8neosmart12DestroyEventEPNS_17neosmart_event_t_E
 * func-address: 0x1cef3c
 * export-type: decompile
 * callers: none
 * callees: 0x51370, 0x51cd0, 0x51cdc, 0x352e0c
 */

int __fastcall neosmart::DestroyEvent(int a1)
{
  if ( pthread_cond_destroy((pthread_cond_t *)(a1 + 4)) )
    _assert2();
  if ( pthread_mutex_destroy((pthread_mutex_t *)(a1 + 8)) )
    _assert2();
  if ( a1 )
    operator delete((void *)a1);
  return 0;
}
