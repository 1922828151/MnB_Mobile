/*
 * func-name: fputs
 * func-address: 0x510ac
 * export-type: decompile
 * callers: 0x1e3558, 0x23981c, 0x352c34
 * callees: none
 */

// attributes: thunk
int fputs(const char *s, FILE *stream)
{
  return __imp_fputs(s, stream);
}
