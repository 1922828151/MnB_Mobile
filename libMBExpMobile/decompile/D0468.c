/*
 * func-name: mbnet_socket_destroy
 * func-address: 0xd0468
 * export-type: decompile
 * callers: 0xce688
 * callees: 0x50f20
 */

int __fastcall mbnet_socket_destroy(int result)
{
  if ( result != -1 )
    return close(result);
  return result;
}
