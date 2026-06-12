/*
 * func-name: sscanf
 * func-address: 0x12770
 * export-type: decompile
 * callers: 0xa6934
 * callees: none
 */

// attributes: thunk
int sscanf(const char *s, const char *format, ...)
{
  return __imp_sscanf(s, format);
}
