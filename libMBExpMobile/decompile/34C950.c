/*
 * func-name: curl_share_init
 * func-address: 0x34c950
 * export-type: decompile
 * callers: none
 * callees: none
 */

_DWORD *curl_share_init()
{
  _DWORD *result; // r0

  result = Curl_ccalloc(1u, 0x24u);
  if ( result )
    *result |= 2u;
  return result;
}
