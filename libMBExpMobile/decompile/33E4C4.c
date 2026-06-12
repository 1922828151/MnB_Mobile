/*
 * func-name: Curl_pgrsSetUploadSize
 * func-address: 0x33e4c4
 * export-type: decompile
 * callers: 0x342640, 0x34344c, 0x34ff20
 * callees: none
 */

_DWORD *__fastcall Curl_pgrsSetUploadSize(_DWORD *result, int a2, int a3, int a4)
{
  result[234] = a3;
  result[235] = a4;
  if ( a4 < 0 )
    result[244] &= ~0x20u;
  else
    result[244] |= 0x20u;
  return result;
}
