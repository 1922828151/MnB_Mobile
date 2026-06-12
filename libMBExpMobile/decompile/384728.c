/*
 * func-name: sub_384728
 * func-address: 0x384728
 * export-type: decompile
 * callers: none
 * callees: 0x5116c, 0x515f8
 */

int __fastcall sub_384728(const wchar_t **a1, wchar_t *s)
{
  size_t v4; // r6
  size_t v5; // r0
  size_t v6; // r7
  size_t v7; // r2
  int result; // r0

  v4 = *(*a1 - 3);
  v5 = wcslen(s);
  v6 = v5;
  if ( v5 >= v4 )
    v7 = v4;
  else
    v7 = v5;
  result = wmemcmp(*a1, s, v7);
  if ( !result )
    return v4 - v6;
  return result;
}
