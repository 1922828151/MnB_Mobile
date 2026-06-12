/*
 * func-name: sub_3850BC
 * func-address: 0x3850bc
 * export-type: decompile
 * callers: 0x385114, 0x3852d0, 0x386268
 * callees: 0x510c4, 0x384a9c
 */

const wchar_t **__fastcall sub_3850BC(const wchar_t **a1, size_t a2, int a3, const wchar_t *a4, size_t a5)
{
  const wchar_t **result; // r0

  sub_384A9C(a1, a2, a3, a5);
  if ( !a5 )
    return a1;
  if ( a5 != 1 )
  {
    wmemcpy((wchar_t *)&(*a1)[a2], a4, a5);
    return a1;
  }
  result = a1;
  (*a1)[a2] = *a4;
  return result;
}
