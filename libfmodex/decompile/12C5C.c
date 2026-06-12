/*
 * func-name: memchr
 * func-address: 0x12c5c
 * export-type: decompile
 * callers: 0xba3c0, 0xc9d14
 * callees: none
 */

// attributes: thunk
void *memchr(const void *a1, int a2, size_t a3)
{
  return __imp_memchr(a1, a2, a3);
}
