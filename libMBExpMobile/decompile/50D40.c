/*
 * func-name: printf
 * func-address: 0x50d40
 * export-type: decompile
 * callers: 0x2131cc, 0x2132fc
 * callees: none
 */

// attributes: thunk
int printf(const char *format, ...)
{
  return __imp_printf(format);
}
