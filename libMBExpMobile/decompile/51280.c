/*
 * func-name: getsockname
 * func-address: 0x51280
 * export-type: decompile
 * callers: 0x33a1b8, 0x33a2ec
 * callees: none
 */

// attributes: thunk
int getsockname(int fd, struct sockaddr *addr, socklen_t *len)
{
  return __imp_getsockname(fd, addr, len);
}
