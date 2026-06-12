/*
 * func-name: wmemchr
 * func-address: 0x51c94
 * export-type: decompile
 * callers: 0x35ef84, 0x35fb38, 0x3609b0, 0x361930, 0x362668, 0x362f30, 0x3637d8, 0x364160, 0x364b20, 0x384198, 0x3842d0, 0x38437c, 0x384430, 0x384524, 0x39e764, 0x39ea1c, 0x39ecc0
 * callees: none
 */

// attributes: thunk
wchar_t *wmemchr(const wchar_t *s, wchar_t c, size_t n)
{
  return __imp_wmemchr(s, c, n);
}
