/*
 * func-name: Curl_gmtime
 * func-address: 0x34dfcc
 * export-type: decompile
 * callers: 0x340b28, 0x34ff20
 * callees: 0x51da8
 */

int __fastcall Curl_gmtime(time_t a1, struct tm *a2)
{
  time_t timer; // [sp+4h] [bp-Ch] BYREF

  timer = a1;
  return gmtime_r(&timer, a2) == 0 ? 0x2B : 0;
}
