/*
 * func-name: curl_easy_cleanup
 * func-address: 0x339d4c
 * export-type: decompile
 * callers: 0x1d2718
 * callees: 0x348304
 */

int __fastcall curl_easy_cleanup(int result)
{
  if ( result )
    return Curl_close();
  return result;
}
