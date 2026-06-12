/*
 * func-name: Curl_connected_proxy
 * func-address: 0x3446a8
 * export-type: decompile
 * callers: 0x33a9bc, 0x34472c
 * callees: 0x34e6c8, 0x34ec04
 */

int __fastcall Curl_connected_proxy(int a1)
{
  unsigned int v1; // r3

  v1 = *(_DWORD *)(a1 + 276);
  if ( v1 == 5 )
    return Curl_SOCKS5(
             *(_DWORD *)(a1 + 268),
             *(_DWORD *)(a1 + 272),
             *(char **)(a1 + 128),
             *(unsigned __int16 *)(a1 + 156),
             0,
             a1);
  if ( v1 <= 5 )
  {
    if ( v1 != 4 )
      return 0;
    return Curl_SOCKS4(*(_DWORD *)(a1 + 268), *(_DWORD *)(a1 + 128), *(unsigned __int16 *)(a1 + 156), 0, a1, 0);
  }
  else
  {
    if ( v1 != 6 )
    {
      if ( v1 != 7 )
        return 0;
      return Curl_SOCKS5(
               *(_DWORD *)(a1 + 268),
               *(_DWORD *)(a1 + 272),
               *(char **)(a1 + 128),
               *(unsigned __int16 *)(a1 + 156),
               0,
               a1);
    }
    return Curl_SOCKS4(*(_DWORD *)(a1 + 268), *(_DWORD *)(a1 + 128), *(unsigned __int16 *)(a1 + 156), 0, a1, 1);
  }
}
