/*
 * func-name: j_j_realloc
 * func-address: 0xa85dc
 * export-type: decompile
 * callers: 0x171fc, 0xa8584, 0xa89d0
 * callees: none
 */

// attributes: thunk
void *j_j_realloc(void *ptr, size_t size)
{
  return j_realloc(ptr, size);
}
