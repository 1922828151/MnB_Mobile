/*
 * func-name: fgetc
 * func-address: 0x50df4
 * export-type: decompile
 * callers: 0x242e90, 0x2489a4
 * callees: none
 */

// attributes: thunk
int fgetc(FILE *stream)
{
  return __imp_fgetc(stream);
}
