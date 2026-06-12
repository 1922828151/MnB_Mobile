/*
 * func-name: vsprintf
 * func-address: 0x5179c
 * export-type: decompile
 * callers: 0x3564f4
 * callees: none
 */

// attributes: thunk
int vsprintf(char *s, const char *format, __gnuc_va_list arg)
{
  return __imp_vsprintf(s, format, arg);
}
