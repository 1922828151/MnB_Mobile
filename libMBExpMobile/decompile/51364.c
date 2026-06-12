/*
 * func-name: fstat
 * func-address: 0x51364
 * export-type: decompile
 * callers: 0x34ff20, 0x355488
 * callees: none
 */

// attributes: thunk
int fstat(int fd, struct stat *buf)
{
  return __imp_fstat(fd, buf);
}
