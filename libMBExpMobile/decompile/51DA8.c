/*
 * func-name: gmtime_r
 * func-address: 0x51da8
 * export-type: decompile
 * callers: 0x34dfcc
 * callees: none
 */

// attributes: thunk
struct tm *gmtime_r(const time_t *timer, struct tm *tp)
{
  return __imp_gmtime_r(timer, tp);
}
