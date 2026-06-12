/*
 * func-name: Curl_pgrsResetTimes
 * func-address: 0x33e448
 * export-type: decompile
 * callers: 0x34a8b8
 * callees: none
 */

_DWORD *__fastcall Curl_pgrsResetTimes(_DWORD *a1)
{
  _DWORD *result; // r0

  a1[252] = 0;
  a1[253] = 0;
  a1[254] = 0;
  a1[255] = 0;
  a1[258] = 0;
  a1[259] = 0;
  result = a1 + 260;
  *result = 0;
  result[1] = 0;
  return result;
}
