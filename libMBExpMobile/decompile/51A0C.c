/*
 * func-name: ioctl
 * func-address: 0x51a0c
 * export-type: decompile
 * callers: 0x1446b0, 0x348880, 0x355488
 * callees: none
 */

// attributes: thunk
int ioctl(int fd, unsigned int request, ...)
{
  return __imp_ioctl(fd, request);
}
