/*
 * func-name: Curl_easy_addmulti
 * func-address: 0x3398fc
 * export-type: decompile
 * callers: 0x33c0a4, 0x33c308, 0x33cb10
 * callees: none
 */

int __fastcall Curl_easy_addmulti(int result, int a2)
{
  *(_DWORD *)(result + 8) = a2;
  if ( !a2 )
    *(_DWORD *)(result + 1176) = 0;
  return result;
}
