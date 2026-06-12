/*
 * func-name: Curl_num_addresses
 * func-address: 0x33df30
 * export-type: decompile
 * callers: 0x33a88c
 * callees: none
 */

int __fastcall Curl_num_addresses(int a1)
{
  int result; // r0

  for ( result = 0; a1; ++result )
    a1 = *(_DWORD *)(a1 + 28);
  return result;
}
