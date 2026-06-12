/*
 * func-name: strncpy
 * func-address: 0x519b8
 * export-type: decompile
 * callers: 0xd0218, 0xd0250, 0x242cd0, 0x24a1c4, 0x2505ac, 0x25799c, 0x345866, 0x345e56, 0x349d90
 * callees: none
 */

// attributes: thunk
char *strncpy(char *dest, const char *src, size_t n)
{
  return __imp_strncpy(dest, src, n);
}
