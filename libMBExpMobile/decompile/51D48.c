/*
 * func-name: getsockopt
 * func-address: 0x51d48
 * export-type: decompile
 * callers: 0x33a174
 * callees: none
 */

// attributes: thunk
int getsockopt(int fd, int level, int optname, void *optval, socklen_t *optlen)
{
  return __imp_getsockopt(fd, level, optname, optval, optlen);
}
