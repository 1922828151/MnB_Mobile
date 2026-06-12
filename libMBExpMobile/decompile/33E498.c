/*
 * func-name: Curl_pgrsSetDownloadSize
 * func-address: 0x33e498
 * export-type: decompile
 * callers: 0x3410c0, 0x34a728, 0x34ff20
 * callees: none
 */

_DWORD *__fastcall Curl_pgrsSetDownloadSize(_DWORD *result, int a2, int a3, int a4)
{
  result[232] = a3;
  result[233] = a4;
  if ( a4 < 0 )
    result[244] &= ~0x40u;
  else
    result[244] |= 0x40u;
  return result;
}
