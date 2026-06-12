/*
 * func-name: sub_383DEC
 * func-address: 0x383dec
 * export-type: decompile
 * callers: none
 * callees: none
 */

wchar_t *__fastcall sub_383DEC(wchar_t *result, const wchar_t *a2, size_t a3)
{
  if ( a3 != 1 )
    return wmemmove(result, a2, a3);
  *result = *a2;
  return result;
}
