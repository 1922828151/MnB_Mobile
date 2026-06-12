/*
 * func-name: recvmsg
 * func-address: 0x50ecc
 * export-type: decompile
 * callers: 0xd054c
 * callees: none
 */

// attributes: thunk
ssize_t recvmsg(int fd, struct msghdr *message, int flags)
{
  return __imp_recvmsg(fd, message, flags);
}
