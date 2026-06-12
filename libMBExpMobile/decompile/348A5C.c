/*
 * func-name: curl_free
 * func-address: 0x348a5c
 * export-type: decompile
 * callers: none
 * callees: none
 */

void __fastcall curl_free(void *a1)
{
  if ( a1 )
    Curl_cfree(a1);
}
