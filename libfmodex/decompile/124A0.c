/*
 * func-name: fread
 * func-address: 0x124a0
 * export-type: decompile
 * callers: 0xadf2c
 * callees: none
 */

// attributes: thunk
size_t fread(void *ptr, size_t size, size_t n, FILE *stream)
{
  return __imp_fread(ptr, size, n, stream);
}
