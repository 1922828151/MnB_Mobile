/*
 * func-name: _Z43application_wait_Render3DEnvironment_threadv
 * func-address: 0x24ecd8
 * export-type: decompile
 * callers: none
 * callees: 0x1ceaf8, 0x1cec0c, 0x1cee6c
 */

pthread_t application_wait_Render3DEnvironment_thread(void)
{
  pthread_t result; // r0

  result = rgl_get_thread_id();
  if ( result == main_thread_id )
  {
    neosmart::WaitForEvent(hEvent_Render3DEnvironment_end, 0xFFFFFFFFLL);
    return neosmart::SetEvent((unsigned __int8 *)hEvent_Render3DEnvironment_end);
  }
  return result;
}
