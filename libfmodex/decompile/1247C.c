/*
 * func-name: setsockopt
 * func-address: 0x1247c
 * export-type: decompile
 * callers: 0xae284
 * callees: none
 */

// attributes: thunk
int setsockopt(int fd, int level, int optname, const void *optval, socklen_t optlen)
{
  return __imp_setsockopt(fd, level, optname, optval, optlen);
}
