/*
 * func-name: gettimeofday
 * func-address: 0x51970
 * export-type: decompile
 * callers: 0x1ced64, 0x33def0
 * callees: none
 */

// attributes: thunk
int gettimeofday(struct timeval *tv, __timezone_ptr_t tz)
{
  return __imp_gettimeofday(tv, tz);
}
