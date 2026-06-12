/*
 * func-name: socket
 * func-address: 0x51928
 * export-type: decompile
 * callers: 0xd02bc, 0xd038c, 0x1446b0, 0x33a2ec, 0x348880
 * callees: none
 */

// attributes: thunk
int socket(int domain, int type, int protocol)
{
  return __imp_socket(domain, type, protocol);
}
