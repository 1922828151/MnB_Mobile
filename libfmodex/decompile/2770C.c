/*
 * func-name: sub_2770C
 * func-address: 0x2770c
 * export-type: decompile
 * callers: none
 * callees: 0x11fc0
 */

int __fastcall sub_2770C(_DWORD *a1, int a2, int a3)
{
  a1[3] = a2;
  a1[8] = a2 + 12;
  a1[4] = a2 + 8;
  a1[13] = a3 + 4;
  a1[5] = a2 + 4;
  a1[6] = a2 + 16;
  a1[12] = a3;
  a1[7] = a2 + 20;
  j_PLII_Encode();
  return 0;
}
