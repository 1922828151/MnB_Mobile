/*
 * func-name: sub_30054
 * func-address: 0x30054
 * export-type: decompile
 * callers: 0x300dc
 * callees: 0xa8e60
 */

int __fastcall sub_30054(_DWORD *a1)
{
  int v1; // r1
  int v3; // r2
  int v4; // r0
  int v5; // r3
  int result; // r0

  v1 = a1[8];
  v3 = 2 * a1[12];
  a1[12] = v3;
  v4 = sub_A8E60(_data_start[1], v1, 61 * v3 + 17, "../src/fmod_profile_dsp.cpp", 200, 0);
  a1[8] = v4;
  if ( !v4 )
    return 43;
  v5 = v4 + 17;
  a1[9] = v4;
  result = 0;
  a1[10] = v5;
  return result;
}
