/*
 * func-name: Curl_speedinit
 * func-address: 0x348a28
 * export-type: decompile
 * callers: 0x344c80, 0x345a2c
 * callees: none
 */

_DWORD *__fastcall Curl_speedinit(int a1)
{
  _DWORD *result; // r0

  result = (_DWORD *)(a1 + 1184);
  *result = 0;
  result[1] = 0;
  return result;
}
