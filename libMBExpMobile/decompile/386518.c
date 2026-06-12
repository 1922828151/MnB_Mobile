/*
 * func-name: sub_386518
 * func-address: 0x386518
 * export-type: decompile
 * callers: none
 * callees: 0x5116c, 0x386268
 */

const wchar_t **__fastcall sub_386518(const wchar_t **a1, int a2, int a3, wchar_t *s)
{
  size_t v8; // r0

  v8 = wcslen(s);
  return sub_386268(a1, (a2 - (int)*a1) >> 2, (a3 - a2) >> 2, s, v8);
}
