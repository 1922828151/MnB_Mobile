/*
 * func-name: sub_3683A4
 * func-address: 0x3683a4
 * export-type: decompile
 * callers: none
 * callees: 0x51e20, 0x3657d8, 0x365814, 0x36826c
 */

_DWORD *__fastcall sub_3683A4(_DWORD *a1, char *a2, int a3)
{
  sub_36826C(a1, a3);
  *a1 = off_3D5D50;
  if ( !strcmp(a2, "C") || !strcmp(a2, "POSIX") )
    return a1;
  sub_365814(a1 + 2);
  sub_3657D8(a1 + 2, a2);
  return a1;
}
