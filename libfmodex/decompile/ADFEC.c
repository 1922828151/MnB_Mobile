/*
 * func-name: j_free
 * func-address: 0xadfec
 * export-type: decompile
 * callers: 0xa85d8
 * callees: none
 */

// attributes: thunk
void j_free(void *p)
{
  free(p);
}
