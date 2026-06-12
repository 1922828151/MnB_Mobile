/*
 * func-name: vsnprintf
 * func-address: 0x51730
 * export-type: decompile
 * callers: 0x76c44, 0x2131cc, 0x2132fc, 0x2133ac, 0x2134a4
 * callees: none
 */

// attributes: thunk
int vsnprintf(char *s, size_t maxlen, const char *format, __gnuc_va_list arg)
{
  return __imp_vsnprintf(s, maxlen, format, arg);
}
