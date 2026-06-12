/*
 * func-name: sub_3570E8
 * func-address: 0x3570e8
 * export-type: decompile
 * callers: none
 * callees: 0x51e20, 0x3657d8, 0x365814, 0x375a60
 */

_DWORD *__fastcall sub_3570E8(_DWORD *a1, char *a2, int a3)
{
  _DWORD v6[5]; // [sp+4h] [bp-14h] BYREF

  a1[2] = 0;
  a1[1] = a3 != 0;
  *a1 = off_3D5530;
  ((void (*)(void))sub_375A60)();
  *a1 = off_3D5558;
  if ( !strcmp(a2, "C") || !strcmp(a2, "POSIX") )
    return a1;
  sub_3657D8((int)v6, a2);
  sub_375A60(a1, v6[0]);
  sub_365814(v6);
  return a1;
}
