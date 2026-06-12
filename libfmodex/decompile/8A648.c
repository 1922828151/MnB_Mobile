/*
 * func-name: sub_8A648
 * func-address: 0x8a648
 * export-type: decompile
 * callers: 0x8a698
 * callees: 0xa87e0
 */

int __fastcall sub_8A648(int a1)
{
  int v2; // r1

  v2 = *(_DWORD *)(a1 + 49464);
  if ( v2 )
  {
    sub_A87E0(_data_start[1], v2, "../src/fmod_dsp_pitchshift.cpp", 825);
    *(_DWORD *)(a1 + 49464) = 0;
  }
  return 0;
}
