/*
 * func-name: Curl_pgrsSetDownloadCounter
 * func-address: 0x33e480
 * export-type: decompile
 * callers: 0x345a2c, 0x34b570, 0x34ff20
 * callees: none
 */

_DWORD *__fastcall Curl_pgrsSetDownloadCounter(int a1, int a2, int a3, int a4)
{
  _DWORD *result; // r0

  result = (_DWORD *)(a1 + 944);
  *result = a3;
  result[1] = a4;
  return result;
}
