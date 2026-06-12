/*
 * func-name: send
 * func-address: 0x51e14
 * export-type: decompile
 * callers: 0x1d2698, 0x343d44
 * callees: none
 */

// attributes: thunk
ssize_t send(int fd, const void *buf, size_t n, int flags)
{
  return __imp_send(fd, buf, n, flags);
}
