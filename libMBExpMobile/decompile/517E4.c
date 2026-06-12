/*
 * func-name: putc
 * func-address: 0x517e4
 * export-type: decompile
 * callers: 0x39b6c4
 * callees: none
 */

// attributes: thunk
int putc(int c, FILE *stream)
{
  return __imp_putc(c, stream);
}
