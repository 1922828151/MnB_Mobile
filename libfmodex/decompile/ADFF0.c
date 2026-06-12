/*
 * func-name: j_realloc
 * func-address: 0xadff0
 * export-type: decompile
 * callers: 0xa85dc
 * callees: none
 */

// attributes: thunk
void *j_realloc(void *ptr, size_t size)
{
  return realloc(ptr, size);
}
