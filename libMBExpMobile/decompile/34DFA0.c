/*
 * func-name: Curl_getaddrinfo
 * func-address: 0x34dfa0
 * export-type: decompile
 * callers: 0x33e114
 * callees: 0x343dd8, 0x34df00
 */

int __fastcall Curl_getaddrinfo(int *a1, unsigned __int8 *a2, int a3, _DWORD *a4)
{
  int v6; // r4

  *a4 = 0;
  v6 = Curl_ipv4_resolve_r(a2, a3);
  if ( !v6 )
    Curl_infof(*a1, "Curl_ipv4_resolve_r failed for %s\n", (const char *)a2);
  return v6;
}
