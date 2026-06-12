/*
 * func-name: getwc
 * func-address: 0x50de8
 * export-type: decompile
 * callers: 0x39b370, 0x39b3e0, 0x39b5f8
 * callees: none
 */

// attributes: thunk
wint_t getwc(__FILE *stream)
{
  return __imp_getwc(stream);
}
