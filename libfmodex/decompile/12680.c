/*
 * func-name: close
 * func-address: 0x12680
 * export-type: decompile
 * callers: 0xae1f8, 0xae284, 0xae370, 0xc9eb8
 * callees: none
 */

// attributes: thunk
int close(int fd)
{
  return __imp_close(fd);
}
