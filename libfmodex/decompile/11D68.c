/*
 * func-name: realloc
 * func-address: 0x11d68
 * export-type: decompile
 * callers: 0xadff0, 0xb260c, 0xb4d0c, 0xb744c
 * callees: none
 */

// attributes: thunk
void *realloc(void *ptr, size_t size)
{
  return __imp_realloc(ptr, size);
}
