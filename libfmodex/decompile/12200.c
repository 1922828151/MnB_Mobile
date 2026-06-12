/*
 * func-name: fcntl
 * func-address: 0x12200
 * export-type: decompile
 * callers: 0xae210, 0xae284, 0xae370
 * callees: none
 */

// attributes: thunk
int fcntl(int fd, int cmd, ...)
{
  return __imp_fcntl(fd, cmd);
}
