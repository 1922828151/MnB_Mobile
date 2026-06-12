/*
 * func-name: close
 * func-address: 0x50f20
 * export-type: decompile
 * callers: 0xd02bc, 0xd0468, 0x1446b0, 0x3388cc, 0x339f5c, 0x348880, 0x34fdb8, 0x34fdf8, 0x34fe38, 0x34ff20
 * callees: none
 */

// attributes: thunk
int close(int fd)
{
  return __imp_close(fd);
}
