/*
 * func-name: Curl_ipv4_resolve_r
 * func-address: 0x34df00
 * export-type: decompile
 * callers: 0x34dfa0
 * callees: 0x512bc, 0x33cfa8, 0x348d68, 0x34f160, 0x34f244
 */

int __fastcall Curl_ipv4_resolve_r(unsigned __int8 *a1, int a2)
{
  _BYTE *v5; // r1
  _DWORD v6[8]; // [sp+4h] [bp-6Ch] BYREF
  _BYTE v7[4]; // [sp+24h] [bp-4Ch] BYREF
  int v8; // [sp+28h] [bp-48h] BYREF
  _BYTE v9[32]; // [sp+2Ch] [bp-44h] BYREF

  v8 = 0;
  if ( Curl_inet_pton(2, a1, v7) > 0 )
    return Curl_ip2addr(2, v7, a1, a2);
  v6[1] = 2;
  v6[2] = 1;
  v6[0] = 0;
  memset(&v6[3], 0, 20);
  v5 = 0;
  if ( a2 )
  {
    curl_msnprintf((int)v9, 32, "%d", a2);
    v5 = v9;
  }
  Curl_getaddrinfo_ex(a1, v5, v6, &v8);
  return v8;
}
