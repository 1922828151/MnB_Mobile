/*
 * func-name: gettimeofday
 * func-address: 0x11ea0
 * export-type: decompile
 * callers: 0xade34, 0xadea0
 * callees: none
 */

// attributes: thunk
int gettimeofday(struct timeval *tv, __timezone_ptr_t tz)
{
  return __imp_gettimeofday(tv, tz);
}
