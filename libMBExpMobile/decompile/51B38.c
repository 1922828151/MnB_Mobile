/*
 * func-name: lseek
 * func-address: 0x51b38
 * export-type: decompile
 * callers: 0x34ff20, 0x355428, 0x355488
 * callees: none
 */

// attributes: thunk
__off_t lseek(int fd, __off_t offset, int whence)
{
  return __imp_lseek(fd, offset, whence);
}
