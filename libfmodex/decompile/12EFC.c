/*
 * func-name: free
 * func-address: 0x12efc
 * export-type: decompile
 * callers: 0xadfec, 0xb12c4, 0xb1304, 0xb2684, 0xb4d0c, 0xb5318, 0xb5af8, 0xb7508, 0xb7610, 0xb7998, 0xb7a08, 0xb7ba0, 0xc9eb8
 * callees: none
 */

// attributes: thunk
void free(void *p)
{
  __imp_free(p);
}
