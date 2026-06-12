/*
 * func-name: sub_38648C
 * func-address: 0x38648c
 * export-type: decompile
 * callers: none
 * callees: 0x5116c, 0x386268
 */

const wchar_t **__fastcall sub_38648C(const wchar_t **a1, size_t a2, unsigned int a3, wchar_t *s)
{
  size_t v8; // r0

  v8 = wcslen(s);
  return sub_386268(a1, a2, a3, s, v8);
}
