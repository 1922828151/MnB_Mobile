/*
 * func-name: fgets
 * func-address: 0x50f08
 * export-type: decompile
 * callers: 0x251540, 0x33fd38, 0x349d90
 * callees: none
 */

// attributes: thunk
char *fgets(char *s, int n, FILE *stream)
{
  return __imp_fgets(s, n, stream);
}
