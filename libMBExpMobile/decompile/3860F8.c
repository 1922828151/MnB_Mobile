/*
 * func-name: sub_3860F8
 * func-address: 0x3860f8
 * export-type: decompile
 * callers: none
 * callees: 0x385f9c, 0x3893e4
 */

wchar_t **__fastcall sub_3860F8(wchar_t **a1, int *a2, unsigned int a3, unsigned int a4, int a5)
{
  int v5; // r12
  unsigned int v7; // lr
  unsigned int v8; // lr
  unsigned int v9; // r1

  v5 = *a2;
  v7 = *(_DWORD *)(*a2 - 12);
  if ( a3 > v7 )
    sub_3893E4("basic_string::basic_string");
  v8 = v7 - a3;
  if ( v8 > a4 )
    v9 = a3 + a4;
  else
    v9 = a3 + v8;
  *a1 = sub_385F9C((const wchar_t *)(v5 + 4 * a3), (const wchar_t *)(v5 + 4 * v9), a5);
  return a1;
}
