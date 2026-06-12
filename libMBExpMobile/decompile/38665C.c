/*
 * func-name: sub_38665C
 * func-address: 0x38665c
 * export-type: decompile
 * callers: 0x3558f0, 0x355918, 0x355940, 0x355968, 0x355990, 0x3559b8, 0x3559e0, 0x355a08
 * callees: 0x5116c, 0x386178
 */

wchar_t **__fastcall sub_38665C(wchar_t **a1, const wchar_t *a2, int a3)
{
  int v6; // r1

  if ( a2 )
    v6 = (int)&a2[wcslen(a2)];
  else
    v6 = -4;
  *a1 = sub_386178(a2, (const wchar_t *)v6, a3, 0);
  return a1;
}
