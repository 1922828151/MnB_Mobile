/*
 * func-name: Curl_resolv_unlock
 * func-address: 0x33dfa8
 * export-type: decompile
 * callers: 0x33a2ec, 0x344c80, 0x344da4, 0x34e6c8, 0x34ec04
 * callees: 0x34c974, 0x34c99c, 0x34f008
 */

void __fastcall Curl_resolv_unlock(int a1, int a2)
{
  int v4; // r3

  if ( *(_DWORD *)(a1 + 16) )
    Curl_share_lock();
  v4 = *(_DWORD *)(a2 + 8) - 1;
  *(_DWORD *)(a2 + 8) = v4;
  if ( !v4 && !*(_DWORD *)(a2 + 4) )
  {
    Curl_freeaddrinfo(*(void **)a2);
    Curl_cfree((void *)a2);
  }
  if ( *(_DWORD *)(a1 + 16) )
    Curl_share_unlock(a1, 3);
}
