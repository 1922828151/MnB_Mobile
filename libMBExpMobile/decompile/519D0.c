/*
 * func-name: memcmp
 * func-address: 0x519d0
 * export-type: decompile
 * callers: 0x1e3334, 0x1e5750, 0x1e5894, 0x1e5a8c, 0x1eb400, 0x33ac64, 0x343a88, 0x375fdc, 0x386ae8, 0x386bfc, 0x386fe4, 0x387014, 0x387074, 0x3870f0, 0x387130, 0x38719c, 0x392904, 0x39c7f4
 * callees: none
 */

// attributes: thunk
int memcmp(const void *s1, const void *s2, size_t n)
{
  return __imp_memcmp(s1, s2, n);
}
