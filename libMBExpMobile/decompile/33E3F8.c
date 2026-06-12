/*
 * func-name: Curl_global_host_cache_init
 * func-address: 0x33e3f8
 * export-type: decompile
 * callers: 0x339d58
 * callees: 0x33ae94
 */

_DWORD *Curl_global_host_cache_init()
{
  _DWORD *result; // r0
  int v1; // r3

  result = dword_27871AC;
  if ( !dword_27871A8 )
  {
    v1 = Curl_hash_init(dword_27871AC, 7, (int)Curl_hash_str, (int)Curl_str_key_compare, (int)sub_33DF80);
    result = 0;
    if ( !v1 )
    {
      dword_27871A8 = 1;
      return dword_27871AC;
    }
  }
  return result;
}
