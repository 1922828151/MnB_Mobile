/*
 * func-name: sub_384D78
 * func-address: 0x384d78
 * export-type: decompile
 * callers: none
 * callees: 0x384c08, 0x3893e4
 */

const wchar_t *__fastcall sub_384D78(const wchar_t **a1, unsigned int a2)
{
  const wchar_t *v3; // r3

  v3 = *a1;
  if ( a2 >= *(*a1 - 3) )
    sub_3893E4("basic_string::at");
  if ( *(v3 - 1) >= 0 )
  {
    sub_384C08(a1);
    v3 = *a1;
  }
  return &v3[a2];
}
