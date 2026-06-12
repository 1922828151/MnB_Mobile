/*
 * func-name: _ZdlPvRKSt9nothrow_t
 * func-address: 0x352de8
 * export-type: decompile
 * callers: 0x1ec694
 * callees: none
 */

// attributes: thunk
void operator delete(void *ptr)
{
  free(ptr);
}
