/*
 * func-name: sub_385488
 * func-address: 0x385488
 * export-type: decompile
 * callers: none
 * callees: 0x3893e4
 */

const wchar_t **__fastcall sub_385488(const wchar_t **a1, size_t a2, int *a3, unsigned int a4, unsigned int a5)
{
  int v5; // r2
  unsigned int v6; // r12
  unsigned int v7; // r12
  const wchar_t *v8; // r2
  unsigned int v9; // r3

  v5 = *a3;
  v6 = *(_DWORD *)(v5 - 12);
  if ( a4 > v6 )
    sub_3893E4("basic_string::insert");
  v7 = v6 - a4;
  v8 = (const wchar_t *)(v5 + 4 * a4);
  if ( v7 >= a5 )
    v9 = a5;
  else
    v9 = v7;
  return sub_3852D0(a1, a2, v8, v9);
}
