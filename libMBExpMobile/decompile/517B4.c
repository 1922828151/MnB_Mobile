/*
 * func-name: mkdir
 * func-address: 0x517b4
 * export-type: decompile
 * callers: 0x2139e0
 * callees: none
 */

// attributes: thunk
int mkdir(const char *path, __mode_t mode)
{
  return __imp_mkdir(path, mode);
}
