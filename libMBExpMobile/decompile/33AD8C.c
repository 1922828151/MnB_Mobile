/*
 * func-name: Curl_hash_destroy
 * func-address: 0x33ad8c
 * export-type: decompile
 * callers: 0x339d58, 0x33c0a4, 0x33c308, 0x33c4e8, 0x348272, 0x348304, 0x34c9c4, 0x34ca30
 * callees: 0x33ad4c
 */

void __fastcall Curl_hash_destroy(void *a1)
{
  if ( a1 )
  {
    Curl_hash_clean((int)a1);
    Curl_cfree(a1);
  }
}
