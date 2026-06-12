/*
 * func-name: Curl_str2addr
 * func-address: 0x34f218
 * export-type: decompile
 * callers: 0x34ad18
 * callees: 0x33cfa8, 0x34f160
 */

_DWORD *__fastcall Curl_str2addr(unsigned __int8 *a1, unsigned __int16 a2)
{
  int v4; // r3
  _DWORD *result; // r0
  _BYTE v6[20]; // [sp+4h] [bp-14h] BYREF

  v4 = Curl_inet_pton(2, a1, v6);
  result = 0;
  if ( v4 > 0 )
    return Curl_ip2addr(2, v6, (const char *)a1, a2);
  return result;
}
