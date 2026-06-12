/*
 * func-name: Curl_pgrsStartNow
 * func-address: 0x33e4f0
 * export-type: decompile
 * callers: 0x34ad18, 0x34ff20
 * callees: 0x33def0
 */

timeval *__fastcall Curl_pgrsStartNow(timeval *a1)
{
  timeval *result; // r0
  timeval v3; // [sp+0h] [bp-18h] BYREF

  a1[146].tv_sec = 0;
  result = curlx_tvnow(&v3);
  a1[132] = v3;
  a1[122].tv_sec &= 0x90u;
  return result;
}
