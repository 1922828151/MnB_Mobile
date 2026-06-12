/*
 * func-name: _Z19directx_thread_stepPv
 * func-address: 0x242c9c
 * export-type: decompile
 * callers: 0xcb30c, 0xcb42c, 0xcb44c
 * callees: 0x1cec0c, 0x25aa94
 */

int __fastcall directx_thread_step(void *a1)
{
  int result; // r0

  result = directx_thread_step_inner(a1);
  if ( !result )
    return neosmart::SetEvent((unsigned __int8 *)hEvent_directxcopy_end);
  return result;
}
