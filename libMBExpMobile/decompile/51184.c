/*
 * func-name: fflush
 * func-address: 0x51184
 * export-type: decompile
 * callers: 0xc44c8, 0xc5828, 0x2131cc, 0x2132fc, 0x33e778, 0x355144, 0x355480, 0x39b518, 0x39b520, 0x39b6c4, 0x39b6f8
 * callees: none
 */

// attributes: thunk
int fflush(FILE *stream)
{
  return __imp_fflush(stream);
}
