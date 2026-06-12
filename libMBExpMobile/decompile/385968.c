/*
 * func-name: sub_385968
 * func-address: 0x385968
 * export-type: decompile
 * callers: none
 * callees: 0x5116c
 */

int *__fastcall sub_385968(int *a1, wchar_t *s)
{
  size_t v4; // r0

  v4 = wcslen(s);
  return sub_385848(a1, (unsigned int)s, v4);
}
