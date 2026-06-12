/*
 * func-name: Curl_isPipeliningEnabled
 * func-address: 0x344354
 * export-type: decompile
 * callers: 0x33b54e, 0x344c80
 * callees: 0x33b010
 */

int __fastcall Curl_isPipeliningEnabled(int a1)
{
  int v1; // r3
  int result; // r0

  v1 = *(_DWORD *)(a1 + 8);
  result = 0;
  if ( v1 )
    return Curl_multi_canPipeline(v1);
  return result;
}
