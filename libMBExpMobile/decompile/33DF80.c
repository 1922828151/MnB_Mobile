/*
 * func-name: sub_33DF80
 * func-address: 0x33df80
 * export-type: decompile
 * callers: none
 * callees: 0x34f008
 */

void __fastcall sub_33DF80(int a1)
{
  *(_DWORD *)(a1 + 4) = 0;
  if ( !*(_DWORD *)(a1 + 8) )
  {
    Curl_freeaddrinfo(*(void **)a1);
    Curl_cfree((void *)a1);
  }
}
