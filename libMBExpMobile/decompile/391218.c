/*
 * func-name: __cxa_get_exception_ptr
 * func-address: 0x391218
 * export-type: decompile
 * callers: none
 * callees: none
 */

void *_cxa_get_exception_ptr(void *a1)
{
  return (void *)*((_DWORD *)a1 + 9);
}
