/*
 * func-name: sub_384CF4
 * func-address: 0x384cf4
 * export-type: decompile
 * callers: none
 * callees: 0x384c08
 */

const wchar_t *__fastcall sub_384CF4(const wchar_t **a1, int a2)
{
  const wchar_t *v3; // r3

  v3 = *a1;
  if ( *(*a1 - 1) >= 0 )
  {
    sub_384C08(a1);
    v3 = *a1;
  }
  return &v3[a2];
}
