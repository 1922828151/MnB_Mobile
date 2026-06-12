/*
 * func-name: sub_35822C
 * func-address: 0x35822c
 * export-type: decompile
 * callers: none
 * callees: 0x51e20, 0x3657d8, 0x365814, 0x376d94
 */

_DWORD *__fastcall sub_35822C(_DWORD *a1, char *a2, int a3)
{
  sub_376D94(a1, a3);
  *a1 = off_3D56D0;
  if ( !strcmp(a2, "C") || !strcmp(a2, "POSIX") )
    return a1;
  sub_365814(a1 + 2);
  sub_3657D8((int)(a1 + 2), a2);
  return a1;
}
