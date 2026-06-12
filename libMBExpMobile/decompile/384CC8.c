/*
 * func-name: sub_384CC8
 * func-address: 0x384cc8
 * export-type: decompile
 * callers: none
 * callees: 0x384c08
 */

const wchar_t *__fastcall sub_384CC8(const wchar_t **a1)
{
  const wchar_t *v1; // r3

  v1 = *a1;
  if ( *(*a1 - 1) >= 0 )
  {
    sub_384C08(a1);
    v1 = *a1;
  }
  return &v1[*(v1 - 3)];
}
