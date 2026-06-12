/*
 * func-name: remove
 * func-address: 0x519a0
 * export-type: decompile
 * callers: 0x260014, 0x29aa38
 * callees: none
 */

// attributes: thunk
int remove(const char *filename)
{
  return __imp_remove(filename);
}
