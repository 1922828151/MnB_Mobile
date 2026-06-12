/*
 * func-name: sub_384168
 * func-address: 0x384168
 * export-type: decompile
 * callers: none
 * callees: 0x5116c
 */

int __fastcall sub_384168(_DWORD *a1, wchar_t *s, unsigned int a3)
{
  size_t v6; // r0

  v6 = wcslen(s);
  return sub_3840BC(a1, (int)s, a3, v6);
}
