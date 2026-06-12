/*
 * func-name: fdopen
 * func-address: 0x51d24
 * export-type: decompile
 * callers: 0x3551a4
 * callees: none
 */

// attributes: thunk
FILE *fdopen(int fd, const char *modes)
{
  return __imp_fdopen(fd, modes);
}
