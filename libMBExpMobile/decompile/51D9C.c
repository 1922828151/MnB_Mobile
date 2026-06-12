/*
 * func-name: getpeername
 * func-address: 0x51d9c
 * export-type: decompile
 * callers: 0x33a1b8
 * callees: none
 */

// attributes: thunk
int getpeername(int fd, struct sockaddr *addr, socklen_t *len)
{
  return __imp_getpeername(fd, addr, len);
}
