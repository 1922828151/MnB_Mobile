/*
 * func-name: _ZN15Network_manager19start_server_searchERKi
 * func-address: 0x144628
 * export-type: decompile
 * callers: 0x122c38
 * callees: 0xce5e0, 0xd01ac, 0x1ceb04
 */

int *__fastcall Network_manager::start_server_search(Network_manager *this, void **a2)
{
  int *result; // r0

  if ( !*((_BYTE *)this + 80) )
  {
    mbnet_initialize();
    *((_BYTE *)this + 80) = 1;
  }
  result = mbnet_host_create(0);
  *((_DWORD *)this + 27) = result;
  if ( result )
  {
    *((_BYTE *)this + 81) = 1;
    byte_7BAD0C = 1;
    result = (int *)rgl_begin_thread((void *(*)(void *))communicate_as_server_search, 0x40000u, *a2);
    *((_DWORD *)this + 32) = result;
  }
  return result;
}
