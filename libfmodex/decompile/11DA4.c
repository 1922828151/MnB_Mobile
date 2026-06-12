/*
 * func-name: send
 * func-address: 0x11da4
 * export-type: decompile
 * callers: 0xae158
 * callees: none
 */

// attributes: thunk
ssize_t send(int fd, const void *buf, size_t n, int flags)
{
  return __imp_send(fd, buf, n, flags);
}
