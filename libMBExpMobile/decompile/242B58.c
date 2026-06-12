/*
 * func-name: _Z14directx_threadPv
 * func-address: 0x242b58
 * export-type: decompile
 * callers: 0x256f38
 * callees: 0x50e24, 0x512f8, 0x1ceaf8, 0x1cec0c, 0x1cee6c, 0x1cefe0, 0x25aa94
 */

int __fastcall directx_thread(void *a1)
{
  int result; // r0
  unsigned int v2; // r0
  unsigned int v3; // r0

  directx_thread_id = rgl_get_thread_id();
  for ( result = (unsigned __int8)keep_threads; keep_threads; result = (unsigned __int8)keep_threads )
  {
    neosmart::WaitForEvent(hEvent_directx, 0xFFFFFFFFLL);
    neosmart::ResetEvent(hEvent_directx);
    neosmart::ResetEvent(hEvent_directx_end);
    pthread_mutex_lock((pthread_mutex_t *)&unk_27859C4);
    __dmb(0xBu);
    do
      v2 = __ldrex(directx_cs);
    while ( __strex(v2 - 1, directx_cs) );
    __dmb(0xBu);
    if ( !directx_thread_step_inner(0) )
      neosmart::SetEvent((unsigned __int8 *)hEvent_directxcopy_end);
    __dmb(0xBu);
    do
      v3 = __ldrex(directx_cs);
    while ( __strex(v3 + 1, directx_cs) );
    __dmb(0xBu);
    pthread_mutex_unlock((pthread_mutex_t *)&unk_27859C4);
    neosmart::SetEvent((unsigned __int8 *)hEvent_directx_end);
  }
  return result;
}
