/*
 * func-name: _Z11get_time_nsv
 * func-address: 0x1d7038
 * export-type: decompile
 * callers: none
 * callees: 0x50e90
 */

__int64 get_time_ns(void)
{
  struct timespec v1; // [sp+0h] [bp-10h] BYREF

  clock_gettime(1, &v1);
  return 1000000000LL * v1.tv_sec + v1.tv_nsec;
}
