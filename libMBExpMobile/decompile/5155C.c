/*
 * func-name: sendmsg
 * func-address: 0x5155c
 * export-type: decompile
 * callers: 0xd047c
 * callees: none
 */

// attributes: thunk
ssize_t sendmsg(int fd, const struct msghdr *message, int flags)
{
  return __imp_sendmsg(fd, message, flags);
}
