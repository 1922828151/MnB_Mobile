/*
 * func-name: ungetc
 * func-address: 0x51958
 * export-type: decompile
 * callers: 0x39b4c4, 0x39b4e0
 * callees: none
 */

// attributes: thunk
int ungetc(int c, FILE *stream)
{
  return __imp_ungetc(c, stream);
}
