/*
 * func-name: Curl_add_timecondition
 * func-address: 0x340b28
 * export-type: decompile
 * callers: 0x342640
 * callees: 0x340a60, 0x3439ec, 0x348d68, 0x34dfcc
 */

int __fastcall Curl_add_timecondition(int a1, void **a2)
{
  int v4; // r5
  int v5; // r1
  int v6; // r3
  _DWORD v8[6]; // [sp+1Ch] [bp-44h] BYREF
  int v9; // [sp+34h] [bp-2Ch]

  v4 = Curl_gmtime(*(_DWORD *)(a1 + 488), v8);
  if ( v4 )
  {
    Curl_failf(a1, "Invalid TIMEVALUE\n");
  }
  else
  {
    v5 = v9 - 1;
    if ( !v9 )
      v5 = 6;
    curl_msnprintf(
      a1 + 1204,
      0x3FFF,
      "%s, %02d %s %4d %02d:%02d:%02d GMT",
      Curl_wkday[v5],
      v8[3],
      Curl_month[v8[4]],
      v8[5] + 1900,
      v8[2],
      v8[1],
      v8[0]);
    v6 = *(_DWORD *)(a1 + 484);
    if ( v6 == 2 )
    {
      return Curl_add_bufferf(a2, (int)"If-Unmodified-Since: %s\r\n");
    }
    else if ( v6 == 3 )
    {
      return Curl_add_bufferf(a2, (int)"Last-Modified: %s\r\n");
    }
    else
    {
      return Curl_add_bufferf(a2, (int)"If-Modified-Since: %s\r\n");
    }
  }
  return v4;
}
