/*
 * func-name: fprintf
 * func-address: 0x511d8
 * export-type: decompile
 * callers: 0x237e80, 0x2390d4, 0x239698, 0x239dd4, 0x23a1e8, 0x2430e4
 * callees: none
 */

// attributes: thunk
int fprintf(FILE *stream, const char *format, ...)
{
  return __imp_fprintf(stream, format);
}
