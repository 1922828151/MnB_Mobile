/*
 * func-name: memmem
 * func-address: 0x13088
 * export-type: decompile
 * callers: 0xc9d14
 * callees: none
 */

// attributes: thunk
void *memmem(const void *a1, size_t a2, const void *a3, size_t a4)
{
  return __imp_memmem(a1, a2, a3, a4);
}
