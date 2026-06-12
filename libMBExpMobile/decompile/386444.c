/*
 * func-name: sub_386444
 * func-address: 0x386444
 * export-type: decompile
 * callers: none
 * callees: 0x3893e4
 */

const wchar_t **__fastcall sub_386444(
        const wchar_t **a1,
        size_t a2,
        unsigned int a3,
        _DWORD *a4,
        unsigned int a5,
        unsigned int a6)
{
  unsigned int v6; // r4
  unsigned int v7; // r4
  const wchar_t *v8; // r3
  unsigned int v10; // [sp+10h] [bp+0h]

  v6 = *(_DWORD *)(*a4 - 12);
  if ( a5 > v6 )
    sub_3893E4("basic_string::replace");
  v7 = v6 - a5;
  v8 = (const wchar_t *)(*a4 + 4 * a5);
  if ( v7 > a6 )
    v10 = a6;
  else
    v10 = v7;
  return sub_386268(a1, a2, a3, v8, v10);
}
