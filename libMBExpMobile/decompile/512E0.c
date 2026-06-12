/*
 * func-name: recv
 * func-address: 0x512e0
 * export-type: decompile
 * callers: 0x339f78, 0x343920, 0x343cd8
 * callees: none
 */

// attributes: thunk
ssize_t recv(int fd, void *buf, size_t n, int flags)
{
  return __imp_recv(fd, buf, n, flags);
}
