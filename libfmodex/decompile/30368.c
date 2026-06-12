/*
 * func-name: sub_30368
 * func-address: 0x30368
 * export-type: decompile
 * callers: none
 * callees: 0xa87e0
 */

int __fastcall sub_30368(_DWORD *a1)
{
  int v1; // r1
  int v3; // r1

  v1 = a1[6];
  if ( v1 )
  {
    sub_A87E0(_data_start[1], v1, "../src/fmod_profile_dsp.cpp", 104);
    a1[6] = 0;
  }
  v3 = a1[8];
  if ( v3 )
  {
    sub_A87E0(_data_start[1], v3, "../src/fmod_profile_dsp.cpp", 110);
    a1[10] = 0;
    a1[8] = 0;
    a1[9] = 0;
  }
  sub_A87E0(_data_start[1], a1, "../src/fmod_profile_dsp.cpp", 116);
  return 0;
}
