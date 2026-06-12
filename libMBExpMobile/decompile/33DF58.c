/*
 * func-name: Curl_mk_dnscache
 * func-address: 0x33df58
 * export-type: decompile
 * callers: 0x339d58, 0x33c4e8, 0x34ca30
 * callees: 0x33af54
 */

_DWORD *Curl_mk_dnscache()
{
  return Curl_hash_alloc(7, (int)Curl_hash_str, (int)Curl_str_key_compare, (int)sub_33DF80);
}
