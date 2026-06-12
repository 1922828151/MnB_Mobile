/*
 * func-name: sub_384D48
 * func-address: 0x384d48
 * export-type: decompile
 * callers: none
 * callees: 0x384c08
 */

const wchar_t *__fastcall sub_384D48(const wchar_t **a1)
{
  const wchar_t *v2; // r3
  int v3; // r5

  v2 = *a1;
  v3 = *(*a1 - 3) - 1;
  if ( *(*a1 - 1) >= 0 )
  {
    sub_384C08(a1);
    v2 = *a1;
  }
  return &v2[v3];
}
