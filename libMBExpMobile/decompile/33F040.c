/*
 * func-name: Curl_cookie_freelist
 * func-address: 0x33f040
 * export-type: decompile
 * callers: 0x33f074, 0x342dc8
 * callees: 0x33ef9c
 */

_DWORD *__fastcall Curl_cookie_freelist(_DWORD *result, int a2)
{
  _DWORD *v3; // r4

  if ( result )
  {
    do
    {
      while ( 1 )
      {
        v3 = (_DWORD *)*result;
        if ( !a2 )
          break;
        sub_33EF9C(result);
        result = v3;
        if ( !v3 )
          return result;
      }
      Curl_cfree(result);
      result = v3;
    }
    while ( v3 );
  }
  return result;
}
