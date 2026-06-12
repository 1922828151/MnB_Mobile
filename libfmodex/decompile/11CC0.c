/*
 * func-name: connect
 * func-address: 0x11cc0
 * export-type: decompile
 * callers: 0xae370
 * callees: none
 */

// attributes: thunk
int connect(int fd, const struct sockaddr *addr, socklen_t len)
{
  return __imp_connect(fd, addr, len);
}
