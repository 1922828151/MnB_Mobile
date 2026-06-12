/*
 * func-name: Curl_llist_alloc
 * func-address: 0x34c7a8
 * export-type: decompile
 * callers: 0x33ae94, 0x33c308, 0x33c4e8, 0x345068, 0x34c4c0
 * callees: none
 */

_DWORD *__fastcall Curl_llist_alloc(int a1)
{
  _DWORD *result; // r0

  result = Curl_cmalloc(0x10u);
  if ( result )
  {
    result[3] = 0;
    result[2] = a1;
    *result = 0;
    result[1] = 0;
  }
  return result;
}
