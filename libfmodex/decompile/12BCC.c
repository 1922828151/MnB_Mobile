/*
 * func-name: fseek
 * func-address: 0x12bcc
 * export-type: decompile
 * callers: 0xac988, 0xad214, 0xadf04, 0xadf8c
 * callees: none
 */

// attributes: thunk
int fseek(FILE *stream, int off, int whence)
{
  return __imp_fseek(stream, off, whence);
}
