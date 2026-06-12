/*
 * func-name: sub_384ED4
 * func-address: 0x384ed4
 * export-type: decompile
 * callers: 0x35aae4, 0x35b194, 0x384f54, 0x384f80, 0x384fb0, 0x385034, 0x385074, 0x38508c
 * callees: 0x51e50, 0x384a9c, 0x389350
 */

const wchar_t **__fastcall sub_384ED4(const wchar_t **a1, size_t a2, int a3, unsigned int a4, wchar_t c)
{
  const wchar_t **result; // r0

  if ( a4 > 268435454 - *(*a1 - 3) + a3 )
    sub_389350("basic_string::_M_replace_aux");
  sub_384A9C(a1, a2, a3, a4);
  if ( !a4 )
    return a1;
  if ( a4 != 1 )
  {
    wmemset((wchar_t *)&(*a1)[a2], c, a4);
    return a1;
  }
  result = a1;
  (*a1)[a2] = c;
  return result;
}
