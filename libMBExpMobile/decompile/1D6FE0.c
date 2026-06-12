/*
 * func-name: _Z11get_time_msv
 * func-address: 0x1d6fe0
 * export-type: decompile
 * callers: 0x25799c, 0x308d3c, 0x30c74c, 0x317b50, 0x317bfc
 * callees: 0x50e90
 */

int get_time_ms(void)
{
  struct timespec v1; // [sp+0h] [bp-10h] BYREF

  clock_gettime(1, &v1);
  return (int)((double)(1000 * v1.tv_sec) + (double)v1.tv_nsec * 0.000001);
}
