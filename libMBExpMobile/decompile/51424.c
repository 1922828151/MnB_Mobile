/*
 * func-name: setvbuf
 * func-address: 0x51424
 * export-type: decompile
 * callers: 0x3551a4
 * callees: none
 */

// attributes: thunk
int setvbuf(FILE *stream, char *buf, int modes, size_t n)
{
  return __imp_setvbuf(stream, buf, modes, n);
}
