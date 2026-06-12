/*
 * func-name: sub_385A90
 * func-address: 0x385a90
 * export-type: decompile
 * callers: 0x360848, 0x385adc
 * callees: 0x389350
 */

wchar_t *__fastcall sub_385A90(wchar_t *result, size_t a2, wchar_t a3)
{
  unsigned int v3; // r12

  v3 = *(_DWORD *)(*result - 12);
  if ( a2 > 0xFFFFFFE )
    sub_389350("basic_string::resize");
  if ( a2 > v3 )
    return sub_3859D0(result, a2 - v3, a3);
  if ( a2 < v3 )
    return sub_384A9C((const wchar_t **)result, a2, v3 - a2, 0);
  return result;
}
