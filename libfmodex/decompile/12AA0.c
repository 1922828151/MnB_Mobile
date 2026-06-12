/*
 * func-name: memcmp
 * func-address: 0x12aa0
 * export-type: decompile
 * callers: 0x2b1c0, 0x716dc, 0x71efc, 0xb7610, 0xb7ba0, 0xba3c0, 0xbd434, 0xbd7c4, 0xc9de4
 * callees: none
 */

// attributes: thunk
int memcmp(const void *a1, const void *a2, size_t a3)
{
  return __imp_memcmp(a1, a2, a3);
}
