/*
 * func-name: sub_358194
 * func-address: 0x358194
 * export-type: decompile
 * callers: none
 * callees: 0x51e20, 0x35805c, 0x3657d8, 0x365814
 */

_DWORD *__fastcall sub_358194(_DWORD *a1, char *a2, int a3)
{
  sub_35805C(a1, a3);
  *a1 = off_3D5820;
  if ( !strcmp(a2, "C") || !strcmp(a2, "POSIX") )
    return a1;
  sub_365814(a1 + 2);
  sub_3657D8((int)(a1 + 2), a2);
  return a1;
}
