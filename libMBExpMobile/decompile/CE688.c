/*
 * func-name: mbnet_host_destroy
 * func-address: 0xce688
 * export-type: decompile
 * callers: 0x14828c
 * callees: 0xd0468, 0x352e0c
 */

void __fastcall mbnet_host_destroy(_DWORD *a1)
{
  mbnet_socket_destroy(*a1);
  if ( a1 )
    operator delete(a1);
}
