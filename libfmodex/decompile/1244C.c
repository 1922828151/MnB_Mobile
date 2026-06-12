/*
 * func-name: memmove
 * func-address: 0x1244c
 * export-type: decompile
 * callers: 0x8b1f4, 0x9bc4c, 0xb13b8, 0xb9f50, 0xba598
 * callees: none
 */

// attributes: thunk
void *memmove(void *dest, const void *src, size_t n)
{
  return __imp_memmove(dest, src, n);
}
