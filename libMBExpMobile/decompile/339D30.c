/*
 * func-name: curl_easy_getinfo
 * func-address: 0x339d30
 * export-type: decompile
 * callers: none
 * callees: 0x34a0b8
 */

int __fastcall curl_easy_getinfo(int a1, int a2, int a3)
{
  return Curl_getinfo(a1, a2, a3);
}
