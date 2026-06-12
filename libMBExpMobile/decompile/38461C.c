/*
 * func-name: sub_38461C
 * func-address: 0x38461c
 * export-type: decompile
 * callers: none
 * callees: 0x515f8
 */

int __fastcall sub_38461C(const wchar_t **a1, const wchar_t **a2)
{
  const wchar_t *v2; // r1
  const wchar_t *v3; // r0
  unsigned int v4; // r5
  unsigned int v5; // r4
  size_t v6; // r2
  int result; // r0

  v2 = *a2;
  v3 = *a1;
  v4 = *(v3 - 3);
  v5 = *(v2 - 3);
  if ( v5 >= v4 )
    v6 = *(v3 - 3);
  else
    v6 = *(v2 - 3);
  result = wmemcmp(v3, v2, v6);
  if ( !result )
    return v4 - v5;
  return result;
}
