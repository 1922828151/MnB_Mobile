/*
 * func-name: sub_BD4C8
 * func-address: 0xbd4c8
 * export-type: decompile
 * callers: 0xc1890
 * callees: 0x6b170
 */

int __fastcall sub_BD4C8(int a1, _DWORD *a2)
{
  int v3; // r0

  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  a2[3] = 0;
  a2[4] = 0;
  a2[5] = 0;
  a2[6] = 0;
  a2[7] = 0;
  v3 = sub_6B170(a1, 1, 2852);
  a2[7] = v3;
  if ( v3 )
    return 0;
  else
    return -139;
}
