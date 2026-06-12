/*
 * func-name: sub_358A0
 * func-address: 0x358a0
 * export-type: decompile
 * callers: 0x35940, 0x40b4c
 * callees: 0xa87e0
 */

int __fastcall sub_358A0(int *a1)
{
  int v1; // r1
  _DWORD *v3; // r0
  int v4; // r2
  int *v5; // r12
  int v6; // lr
  int v7; // r0

  v1 = a1[13];
  if ( v1 )
    sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v1, "../src/fmod_soundgroupi.cpp", 166);
  v3 = (_DWORD *)a1[1];
  v4 = *a1;
  a1[2] = 0;
  *v3 = v4;
  v5 = _data_start;
  v6 = *a1;
  *a1 = (int)a1;
  *(_DWORD *)(v6 + 4) = v3;
  v7 = *(_DWORD *)&byte_4[(_DWORD)v5];
  a1[1] = (int)a1;
  sub_A87E0(v7, a1, "../src/fmod_soundgroupi.cpp", 171);
  return 0;
}
