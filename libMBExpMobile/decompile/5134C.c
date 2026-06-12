/*
 * func-name: writev
 * func-address: 0x5134c
 * export-type: decompile
 * callers: 0x355384
 * callees: none
 */

// attributes: thunk
ssize_t writev(int fd, const struct iovec *iovec, int count)
{
  return __imp_writev(fd, iovec, count);
}
