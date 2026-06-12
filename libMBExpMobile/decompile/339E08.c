/*
 * func-name: curl_global_cleanup
 * func-address: 0x339e08
 * export-type: decompile
 * callers: none
 * callees: 0x33e3dc
 */

int curl_global_cleanup()
{
  int result; // r0

  if ( dword_278719C )
  {
    if ( !--dword_278719C )
    {
      result = Curl_global_host_cache_dtor();
      dword_27871A0 = 0;
    }
  }
  return result;
}
