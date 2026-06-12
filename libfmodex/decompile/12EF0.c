/*
 * func-name: ftell
 * func-address: 0x12ef0
 * export-type: decompile
 * callers: 0xadf8c
 * callees: none
 */

// attributes: thunk
int ftell(FILE *stream)
{
  return __imp_ftell(stream);
}
