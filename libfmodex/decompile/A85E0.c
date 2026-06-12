/*
 * func-name: j_j_malloc
 * func-address: 0xa85e0
 * export-type: decompile
 * callers: 0x171fc, 0xa8584, 0xa89d0
 * callees: none
 */

// attributes: thunk
void *j_j_malloc(size_t size)
{
  return j_malloc(size);
}
