/*
 * func-name: bind
 * func-address: 0x51c70
 * export-type: decompile
 * callers: 0xd02bc, 0x33a2ec
 * callees: none
 */

// attributes: thunk
int bind(int fd, const struct sockaddr *addr, socklen_t len)
{
  return __imp_bind(fd, addr, len);
}
