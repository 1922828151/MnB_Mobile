/*
 * func-name: sub_384E8C
 * func-address: 0x384e8c
 * export-type: decompile
 * callers: none
 * callees: 0x384a9c
 */

int __fastcall sub_384E8C(const wchar_t **a1, int a2, int a3)
{
  int v3; // r2
  int result; // r0
  size_t v6; // r5

  v3 = (a3 - a2) >> 2;
  if ( !v3 )
    return a2;
  v6 = (a2 - (int)*a1) >> 2;
  sub_384A9C(a1, v6, v3, 0);
  result = (int)&(*a1)[v6];
  *((_DWORD *)*a1 - 1) = -1;
  return result;
}
