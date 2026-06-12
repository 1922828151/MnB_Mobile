/*
 * func-name: curlx_tvnow
 * func-address: 0x33def0
 * export-type: decompile
 * callers: 0x339fcc, 0x33a2ec, 0x33a88c, 0x33a9bc, 0x33b184, 0x33b2e0, 0x33b3e0, 0x33c204, 0x33c8dc, 0x33d57c, 0x33d634, 0x33d8dc, 0x33e24c, 0x33e4f0, 0x33e778, 0x33ee68, 0x344600, 0x34472c, 0x344f08, 0x345068, 0x345a2c, 0x34b288, 0x34b570, 0x34cc04, 0x34f4f4, 0x34ff20
 * callees: 0x50e90, 0x51970, 0x51c10
 */

timeval *__fastcall curlx_tvnow(timeval *a1)
{
  timeval *result; // r0
  struct timespec v3; // [sp+0h] [bp-20h] BYREF
  timeval tv; // [sp+8h] [bp-18h] BYREF

  if ( clock_gettime(1, &v3) )
  {
    gettimeofday(&tv, 0);
  }
  else
  {
    tv.tv_sec = v3.tv_sec;
    tv.tv_usec = v3.tv_nsec / 1000;
  }
  result = a1;
  *a1 = tv;
  return result;
}
