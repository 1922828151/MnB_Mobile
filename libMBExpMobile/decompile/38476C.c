/*
 * func-name: sub_38476C
 * func-address: 0x38476c
 * export-type: decompile
 * callers: none
 * callees: 0x5116c, 0x515f8, 0x3893e4
 */

int __fastcall sub_38476C(_DWORD *a1, unsigned int a2, unsigned int a3, wchar_t *s)
{
  unsigned int v7; // r12
  unsigned int v8; // r12
  unsigned int v9; // r7
  size_t v10; // r0
  size_t v11; // r2
  size_t v12; // r8
  int result; // r0

  v7 = *(_DWORD *)(*a1 - 12);
  if ( a2 > v7 )
    sub_3893E4("basic_string::compare");
  v8 = v7 - a2;
  if ( v8 >= a3 )
    v9 = a3;
  else
    v9 = v8;
  v10 = wcslen(s);
  if ( v10 >= v9 )
    v11 = v9;
  else
    v11 = v10;
  v12 = v10;
  result = wmemcmp((const wchar_t *)(*a1 + 4 * a2), s, v11);
  if ( !result )
    return v9 - v12;
  return result;
}
