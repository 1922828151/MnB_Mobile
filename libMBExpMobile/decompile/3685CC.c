/*
 * func-name: sub_3685CC
 * func-address: 0x3685cc
 * export-type: decompile
 * callers: none
 * callees: 0x51e20, 0x3657d8, 0x365814, 0x376224
 */

_DWORD *__fastcall sub_3685CC(_DWORD *a1, char *a2, int a3)
{
  *a1 = off_3D5A20;
  a1[1] = a3 != 0;
  a1[2] = sub_376224(a1);
  *a1 = off_3D5A40;
  if ( !strcmp(a2, "C") || !strcmp(a2, "POSIX") )
    return a1;
  sub_365814(a1 + 2);
  sub_3657D8(a1 + 2, a2);
  return a1;
}
