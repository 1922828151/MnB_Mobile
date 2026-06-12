/*
 * func-name: recv
 * func-address: 0x12134
 * export-type: decompile
 * callers: 0xadff8
 * callees: none
 */

// attributes: thunk
ssize_t recv(int fd, void *buf, size_t n, int flags)
{
  return __imp_recv(fd, buf, n, flags);
}
