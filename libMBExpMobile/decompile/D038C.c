/*
 * func-name: _Z23mbnet_socket_create_tcpPK12MBNetAddress
 * func-address: 0xd038c
 * export-type: decompile
 * callers: none
 * callees: 0x51928
 */

int mbnet_socket_create_tcp()
{
  return socket(2, 1, 6);
}
