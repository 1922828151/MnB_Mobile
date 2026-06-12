/*
 * func-name: fcntl
 * func-address: 0x5182c
 * export-type: decompile
 * callers: 0xd03a4, 0x33de20
 * callees: none
 */

// attributes: thunk
int fcntl(int fd, int cmd, ...)
{
  return __imp_fcntl(fd, cmd);
}
