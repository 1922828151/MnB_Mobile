/*
 * func-name: Curl_pgrsSetUploadCounter
 * func-address: 0x33e48c
 * export-type: decompile
 * callers: 0x342c18, 0x345a2c, 0x34b570, 0x34ff20
 * callees: none
 */

_DWORD *__fastcall Curl_pgrsSetUploadCounter(int a1, int a2, int a3, int a4)
{
  _DWORD *result; // r0

  result = (_DWORD *)(a1 + 952);
  *result = a3;
  result[1] = a4;
  return result;
}
