/*
 * func-name: fseek
 * func-address: 0x51988
 * export-type: decompile
 * callers: 0x2136b8, 0x2230f0, 0x238a60, 0x34aefc, 0x39b528, 0x39b590
 * callees: none
 */

// attributes: thunk
int fseek(FILE *stream, int off, int whence)
{
  return __imp_fseek(stream, off, whence);
}
