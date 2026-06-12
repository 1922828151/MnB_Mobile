/*
 * func-name: time
 * func-address: 0x5197c
 * export-type: decompile
 * callers: 0x33cf88, 0x33e008, 0x33e060, 0x33e114, 0x33f2dc, 0x33f46c, 0x3412f4
 * callees: none
 */

// attributes: thunk
time_t time(time_t *timer)
{
  return __imp_time(timer);
}
