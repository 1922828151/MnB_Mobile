/*
 * func-name: open
 * func-address: 0x11bdc
 * export-type: decompile
 * callers: 0xc9eb8
 * callees: none
 */

// attributes: thunk
int open(const char *file, int oflag, ...)
{
  return __imp_open(file, oflag);
}
