/*
 * func-name: wmemcmp
 * func-address: 0x515f8
 * export-type: decompile
 * callers: 0x3840bc, 0x3841d8, 0x38461c, 0x38464c, 0x3846ac, 0x384728, 0x38476c, 0x3847e0
 * callees: none
 */

// attributes: thunk
int wmemcmp(const wchar_t *s1, const wchar_t *s2, size_t n)
{
  return __imp_wmemcmp(s1, s2, n);
}
