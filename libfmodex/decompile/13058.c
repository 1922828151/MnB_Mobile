/*
 * func-name: dlopen
 * func-address: 0x13058
 * export-type: decompile
 * callers: 0xada18
 * callees: none
 */

// attributes: thunk
void *dlopen(const char *file, int mode)
{
  return __imp_dlopen(file, mode);
}
