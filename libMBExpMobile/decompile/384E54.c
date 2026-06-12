/*
 * func-name: sub_384E54
 * func-address: 0x384e54
 * export-type: decompile
 * callers: none
 * callees: 0x384a9c
 */

int __fastcall sub_384E54(const wchar_t **a1, int a2)
{
  size_t v3; // r4
  int result; // r0

  v3 = (a2 - (int)*a1) >> 2;
  sub_384A9C(a1, v3, 1, 0);
  result = (int)&(*a1)[v3];
  *((_DWORD *)*a1 - 1) = -1;
  return result;
}
