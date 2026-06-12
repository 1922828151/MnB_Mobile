/*
 * func-name: fwrite
 * func-address: 0x11c18
 * export-type: decompile
 * callers: 0xac988, 0xacbac, 0xad214, 0xad4b8
 * callees: none
 */

// attributes: thunk
size_t fwrite(const void *ptr, size_t size, size_t n, FILE *s)
{
  return __imp_fwrite(ptr, size, n, s);
}
