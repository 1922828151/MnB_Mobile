/*
 * func-name: sub_354E4C
 * func-address: 0x354e4c
 * export-type: decompile
 * callers: 0x3532d8, 0x353950
 * callees: 0x3763ec, 0x37646c, 0x377eac
 */

int __fastcall sub_354E4C(_DWORD *a1)
{
  _BYTE v3[20]; // [sp+4h] [bp-14h] BYREF

  a1[2] = 0;
  a1[1] = 6;
  a1[3] = 4098;
  sub_377EAC(v3);
  sub_3763EC(a1 + 27, v3);
  return sub_37646C(v3);
}
