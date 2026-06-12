/*
 * func-name: feof
 * func-address: 0x50f2c
 * export-type: decompile
 * callers: 0x242e90, 0x2489a4, 0x260014, 0x261494
 * callees: none
 */

// attributes: thunk
int feof(FILE *stream)
{
  return __imp_feof(stream);
}
