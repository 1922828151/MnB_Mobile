/*
 * func-name: sub_30428
 * func-address: 0x30428
 * export-type: decompile
 * callers: none
 * callees: 0xa87e0, 0xa8b18, 0xa8de8
 */

int __fastcall sub_30428(_DWORD *a1)
{
  int v3; // r8
  int v4; // r0
  _DWORD *v5; // r5
  int v6; // r0

  v3 = 0;
  v4 = sub_A8B18(_data_start[1], 4 * a1[7], "../src/fmod_profile_dsp.cpp", 81, 0, 0);
  a1[6] = v4;
  v5 = a1 + 6;
  if ( v4 && (v6 = sub_A8DE8(_data_start[1], 61 * a1[12] + 17, "../src/fmod_profile_dsp.cpp", 86, 0), (a1[8] = v6) != 0) )
  {
    a1[9] = v6;
    a1[10] = v6 + 17;
  }
  else
  {
    v3 = 43;
    if ( v5 && *v5 )
    {
      sub_A87E0(_data_start[1], *v5, "../src/fmod_autocleanup.h", 183);
      *v5 = 0;
    }
  }
  return v3;
}
