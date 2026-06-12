/*
 * func-name: vsnprintf
 * func-address: 0x12aac
 * export-type: decompile
 * callers: 0xaa59c
 * callees: none
 */

// attributes: thunk
int vsnprintf(char *s, size_t maxlen, const char *format, __gnuc_va_list arg)
{
  return __imp_vsnprintf(s, maxlen, format, arg);
}
