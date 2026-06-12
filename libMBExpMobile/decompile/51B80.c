/*
 * func-name: open
 * func-address: 0x51b80
 * export-type: decompile
 * callers: 0x34fe38, 0x34ff20
 * callees: none
 */

// attributes: thunk
int open(const char *file, int oflag, ...)
{
  return __imp_open(file, oflag);
}
