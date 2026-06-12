/*
 * func-name: mbrtowc
 * func-address: 0x51dc0
 * export-type: decompile
 * callers: 0x382aac, 0x382b88
 * callees: none
 */

// attributes: thunk
size_t mbrtowc(wchar_t *pwc, const char *s, size_t n, mbstate_t *p)
{
  return __imp_mbrtowc(pwc, s, n, p);
}
