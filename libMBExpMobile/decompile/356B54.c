/*
 * func-name: sub_356B54
 * func-address: 0x356b54
 * export-type: decompile
 * callers: none
 * callees: 0x51e20, 0x3657d8, 0x365814, 0x39f86c
 */

_DWORD *__fastcall sub_356B54(_DWORD *a1, char *a2, int a3)
{
  _DWORD v6[5]; // [sp+4h] [bp-14h] BYREF

  a1[1] = a3 != 0;
  a1[2] = 0;
  *a1 = off_3D5648;
  ((void (*)(void))sub_39F86C)();
  *a1 = off_3D5700;
  if ( !strcmp(a2, "C") || !strcmp(a2, "POSIX") )
    return a1;
  sub_3657D8((int)v6, a2);
  sub_39F86C(a1, v6[0], 0);
  sub_365814(v6);
  return a1;
}
