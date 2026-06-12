/*
 * func-name: rename
 * func-address: 0x51d00
 * export-type: decompile
 * callers: 0x260014
 * callees: none
 */

// attributes: thunk
int rename(const char *old, const char *a2)
{
  return __imp_rename(old, a2);
}
