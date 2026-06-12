/*
 * func-name: ftell
 * func-address: 0x51e38
 * export-type: decompile
 * callers: 0x2136b8, 0x238a60, 0x39b528, 0x39b590
 * callees: none
 */

// attributes: thunk
int ftell(FILE *stream)
{
  return __imp_ftell(stream);
}
