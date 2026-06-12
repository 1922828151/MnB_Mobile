/*
 * func-name: sub_384C94
 * func-address: 0x384c94
 * export-type: decompile
 * callers: none
 * callees: 0x384c08
 */

const wchar_t **__fastcall sub_384C94(const wchar_t **a1, const wchar_t **a2)
{
  const wchar_t *v3; // r3

  v3 = *a2;
  if ( *(*a2 - 1) >= 0 )
  {
    sub_384C08(a2);
    v3 = *a2;
  }
  *a1 = v3;
  return a1;
}
