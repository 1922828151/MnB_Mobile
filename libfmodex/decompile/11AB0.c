/*
 * func-name: bind
 * func-address: 0x11ab0
 * export-type: decompile
 * callers: 0xae284
 * callees: none
 */

// attributes: thunk
int bind(int fd, const struct sockaddr *addr, socklen_t len)
{
  return __imp_bind(fd, addr, len);
}
