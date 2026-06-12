/*
 * func-name: sub_39FA34
 * func-address: 0x39fa34
 * export-type: decompile
 * callers: none
 * callees: 0x51e20, 0x3657d8, 0x365814, 0x3a01b4
 */

_DWORD *__fastcall sub_39FA34(_DWORD *a1, char *a2, int a3)
{
  sub_3A01B4(a1, 0, 0, a3);
  *a1 = off_3D6D90;
  if ( !strcmp(a2, "C") || !strcmp(a2, "POSIX") )
    return a1;
  sub_365814(a1 + 2);
  sub_3657D8(a1 + 2, a2);
  return a1;
}
