/*
 * func-name: strcat
 * func-address: 0x515ec
 * export-type: decompile
 * callers: 0x1dc0fc, 0x1e2a24, 0x20d1cc, 0x20d7d8, 0x2139e0, 0x22a978, 0x348d80
 * callees: none
 */

// attributes: thunk
char *strcat(char *dest, const char *src)
{
  return __imp_strcat(dest, src);
}
