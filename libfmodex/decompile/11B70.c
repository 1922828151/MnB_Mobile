/*
 * func-name: calloc
 * func-address: 0x11b70
 * export-type: decompile
 * callers: 0xb13ac, 0xb74a8, 0xb7a08
 * callees: none
 */

// attributes: thunk
void *calloc(size_t nmemb, size_t size)
{
  return __imp_calloc(nmemb, size);
}
