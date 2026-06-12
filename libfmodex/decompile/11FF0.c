/*
 * func-name: malloc
 * func-address: 0x11ff0
 * export-type: decompile
 * callers: 0xadff4, 0xb131c, 0xb4d0c, 0xb52fc, 0xb57bc, 0xb74a8, 0xb7a08, 0xb7b84, 0xb7ba0, 0xc9d14
 * callees: none
 */

// attributes: thunk
void *malloc(size_t size)
{
  return __imp_malloc(size);
}
