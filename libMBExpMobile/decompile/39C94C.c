/*
 * func-name: sub_39C94C
 * func-address: 0x39c94c
 * export-type: decompile
 * callers: none
 * callees: 0x51e20, 0x3657d8, 0x365814, 0x39c864, 0x39ff84
 */

_DWORD *__fastcall sub_39C94C(_DWORD *a1, char *a2, int a3)
{
  sub_39C864((int)a1, a3);
  *a1 = off_3D6C58;
  if ( !strcmp(a2, "C") || !strcmp(a2, "POSIX") )
    return a1;
  sub_365814(a1 + 2);
  sub_3657D8(a1 + 2, a2);
  sub_39FF84(a1);
  return a1;
}
