/*
 * func-name: Curl_str_key_compare
 * func-address: 0x33ac64
 * export-type: decompile
 * callers: none
 * callees: 0x519d0
 */

bool __fastcall Curl_str_key_compare(unsigned __int8 *a1, size_t n, unsigned __int8 *s2, int a4)
{
  return n == a4 && *a1 == *s2 && memcmp(a1, s2, n) == 0;
}
