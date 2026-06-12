/*
 * func-name: connect
 * func-address: 0x51c04
 * export-type: decompile
 * callers: 0x33a2ec
 * callees: none
 */

// attributes: thunk
int connect(int fd, const struct sockaddr *addr, socklen_t len)
{
  return __imp_connect(fd, addr, len);
}
