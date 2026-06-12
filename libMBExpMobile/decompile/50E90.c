/*
 * func-name: clock_gettime
 * func-address: 0x50e90
 * export-type: decompile
 * callers: 0xcc8d0, 0x1d6fe0, 0x1d7038, 0x33def0
 * callees: none
 */

// attributes: thunk
int clock_gettime(clockid_t clock_id, struct timespec *tp)
{
  return __imp_clock_gettime(clock_id, tp);
}
