/*
 * func-name: Curl_multi_handlePipeBreak
 * func-address: 0x33b018
 * export-type: decompile
 * callers: 0x344a10
 * callees: none
 */

int __fastcall Curl_multi_handlePipeBreak(int result)
{
  int v1; // r3

  v1 = *(_DWORD *)(result + 576);
  if ( v1 )
    *(_DWORD *)(v1 + 12) = 0;
  return result;
}
