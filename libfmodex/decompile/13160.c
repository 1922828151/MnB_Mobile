/*
 * func-name: dlclose
 * func-address: 0x13160
 * export-type: decompile
 * callers: 0xad9d8
 * callees: none
 */

// attributes: thunk
int dlclose(void *handle)
{
  return __imp_dlclose(handle);
}
