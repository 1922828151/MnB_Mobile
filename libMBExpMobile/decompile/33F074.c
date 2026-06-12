/*
 * func-name: Curl_cookie_clearall
 * func-address: 0x33f074
 * export-type: decompile
 * callers: 0x347b26
 * callees: 0x33f040
 */

_DWORD *__fastcall Curl_cookie_clearall(_DWORD *result)
{
  _DWORD *v1; // r4

  v1 = result;
  if ( result )
  {
    result = Curl_cookie_freelist((_DWORD *)*result, 1);
    *v1 = 0;
    v1[3] = 0;
  }
  return result;
}
