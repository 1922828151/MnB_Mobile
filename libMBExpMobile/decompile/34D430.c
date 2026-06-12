/*
 * func-name: sub_34D430
 * func-address: 0x34d430
 * export-type: decompile
 * callers: 0x34dea8
 * callees: none
 */

_DWORD *__fastcall sub_34D430(_DWORD *result)
{
  result[5] = 0;
  result[4] = 0;
  *result = 1732584193;
  result[1] = -271733879;
  result[2] = -1732584194;
  result[3] = 271733878;
  return result;
}
