/*
 * func-name: read
 * func-address: 0x12290
 * export-type: decompile
 * callers: 0xc9eb8
 * callees: none
 */

// attributes: thunk
ssize_t read(int fd, void *buf, size_t nbytes)
{
  return __imp_read(fd, buf, nbytes);
}
