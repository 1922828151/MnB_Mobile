/*
 * func-name: Curl_global_host_cache_dtor
 * func-address: 0x33e3dc
 * export-type: decompile
 * callers: 0x339e08
 * callees: 0x33ad4c
 */

void Curl_global_host_cache_dtor()
{
  if ( dword_27871A8 )
  {
    Curl_hash_clean((int)&unk_27871AC);
    dword_27871A8 = 0;
  }
}
