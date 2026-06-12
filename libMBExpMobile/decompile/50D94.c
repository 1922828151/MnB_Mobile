/*
 * func-name: realloc
 * func-address: 0x50d94
 * export-type: decompile
 * callers: 0x392cbc
 * callees: none
 */

// attributes: thunk
void *realloc(void *ptr, size_t size)
{
  return __imp_realloc(ptr, size);
}
