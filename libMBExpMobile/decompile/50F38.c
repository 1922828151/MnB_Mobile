/*
 * func-name: strxfrm
 * func-address: 0x50f38
 * export-type: decompile
 * callers: 0x39bc10
 * callees: none
 */

// attributes: thunk
size_t strxfrm(char *dest, const char *src, size_t n)
{
  return __imp_strxfrm(dest, src, n);
}
