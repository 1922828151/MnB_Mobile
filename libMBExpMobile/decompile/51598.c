/*
 * func-name: read
 * func-address: 0x51598
 * export-type: decompile
 * callers: 0x337d58, 0x33967c, 0x34ff20, 0x355328
 * callees: none
 */

// attributes: thunk
ssize_t read(int fd, void *buf, size_t nbytes)
{
  return __imp_read(fd, buf, nbytes);
}
