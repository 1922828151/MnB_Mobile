/*
 * func-name: sub_A5CA8
 * func-address: 0xa5ca8
 * export-type: decompile
 * callers: 0xa5d24, 0xa5e4c
 * callees: 0xa87e0, 0xaa8ec, 0xadbbc
 */

int __fastcall sub_A5CA8(int *a1)
{
  int v2; // r2
  _DWORD *v3; // r3
  int v4; // r2
  int v5; // r0

  v2 = *a1;
  v3 = (_DWORD *)a1[1];
  a1[2] = 0;
  *((_BYTE *)a1 + 308) = 0;
  *v3 = v2;
  v4 = *a1;
  *a1 = (int)a1;
  *(_DWORD *)(v4 + 4) = v3;
  a1[1] = (int)a1;
  sub_AA8EC(a1 + 3);
  v5 = a1[83];
  if ( v5 )
    sub_ADBBC(v5, 0);
  sub_A87E0(_data_start[1], a1, "../src/fmod_file.cpp", 292);
  return 0;
}
