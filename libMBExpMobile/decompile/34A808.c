/*
 * func-name: Curl_reconnect_request
 * func-address: 0x34a808
 * export-type: decompile
 * callers: 0x344178
 * callees: 0x343dd8, 0x344da4, 0x345068
 */

int __fastcall Curl_reconnect_request(timeval **a1)
{
  __time_t tv_sec; // r5
  int result; // r0
  timeval *v4; // [sp+0h] [bp-18h] BYREF
  char v5; // [sp+6h] [bp-12h]
  char v6; // [sp+7h] [bp-11h] BYREF

  v4 = *a1;
  tv_sec = v4->tv_sec;
  Curl_infof(v4->tv_sec, "Re-used connection seems dead, get a new one\n");
  LOBYTE(v4[50].tv_usec) = 1;
  result = Curl_done((int **)&v4, 0, 0);
  if ( result == 55 || !result )
  {
    v5 = 1;
    result = Curl_connect(tv_sec, a1, &v6);
    if ( !result )
    {
      if ( v6 )
        return 6;
    }
  }
  return result;
}
