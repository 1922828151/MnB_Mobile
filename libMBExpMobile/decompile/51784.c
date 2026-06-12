/*
 * func-name: getc
 * func-address: 0x51784
 * export-type: decompile
 * callers: 0x39b4ac, 0x39b4c4
 * callees: none
 */

// attributes: thunk
int getc(FILE *stream)
{
  return __imp_getc(stream);
}
