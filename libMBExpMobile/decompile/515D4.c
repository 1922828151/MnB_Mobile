/*
 * func-name: setsockopt
 * func-address: 0x515d4
 * export-type: decompile
 * callers: 0xd03a4, 0x33a2ec
 * callees: none
 */

// attributes: thunk
int setsockopt(int fd, int level, int optname, const void *optval, socklen_t optlen)
{
  return __imp_setsockopt(fd, level, optname, optval, optlen);
}
