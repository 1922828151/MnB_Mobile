/*
 * func-name: dlsym
 * func-address: 0x12098
 * export-type: decompile
 * callers: 0xad9f4
 * callees: none
 */

// attributes: thunk
void *dlsym(void *handle, const char *name)
{
  return __imp_dlsym(handle, name);
}
