/*
 * func-name: j_malloc
 * func-address: 0xadff4
 * export-type: decompile
 * callers: 0xa85e0
 * callees: none
 */

// attributes: thunk
void *j_malloc(size_t size)
{
  return malloc(size);
}
