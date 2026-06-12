/*
 * func-name: sub_35A9DC
 * func-address: 0x35a9dc
 * export-type: decompile
 * callers: 0x35cde4, 0x35d0a4
 * callees: 0x510c4, 0x35a88c
 */

wchar_t *__fastcall sub_35A9DC(
        int a1,
        unsigned __int8 *a2,
        int a3,
        int a4,
        const wchar_t *a5,
        char *a6,
        char *a7,
        _DWORD *a8)
{
  int v8; // r6
  wchar_t *v9; // r0
  int v10; // r7
  wchar_t *result; // r0

  if ( a5 )
  {
    v8 = ((char *)a5 - a7) >> 2;
    v9 = sub_35A88C(a6, a4, a2, a3, a7, &a7[4 * v8]);
    v10 = (char *)v9 - a6;
    result = wmemcpy(v9, a5, *a8 - v8);
    *a8 = *a8 - v8 + (v10 >> 2);
  }
  else
  {
    result = (wchar_t *)((char *)sub_35A88C(a6, a4, a2, a3, a7, &a7[4 * *a8]) - a6);
    *a8 = (int)result >> 2;
  }
  return result;
}
