/*
 * func-name: sub_35BBD4
 * func-address: 0x35bbd4
 * export-type: decompile
 * callers: 0x35bcc0, 0x35c128, 0x35c748, 0x35cb78, 0x35cde4, 0x35d0a4
 * callees: 0x35ba70
 */

wchar_t *__fastcall sub_35BBD4(int a1, wchar_t a2, int a3, int a4, wchar_t *s1, wchar_t *s2, int *a7)
{
  wchar_t *result; // r0

  result = sub_35BA70(a4, a2, s1, s2, a3, *a7);
  *a7 = a3;
  return result;
}
