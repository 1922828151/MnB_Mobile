/*
 * func-name: write
 * func-address: 0x518e0
 * export-type: decompile
 * callers: 0x3388cc, 0x3389f8, 0x338ad0, 0x338ba8, 0x338cb0, 0x338d88, 0x338e60, 0x338ef8, 0x338f90, 0x339094, 0x339134, 0x339228, 0x339314, 0x339810, 0x352b50, 0x352b70, 0x3550e0
 * callees: none
 */

// attributes: thunk
ssize_t write(int fd, const void *buf, size_t n)
{
  return __imp_write(fd, buf, n);
}
