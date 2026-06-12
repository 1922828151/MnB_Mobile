/*
 * func-name: sub_8C770
 * func-address: 0x8c770
 * export-type: decompile
 * callers: 0x79158
 * callees: 0x975fc, 0xa87e0
 */

int __fastcall sub_8C770(int a1, int a2)
{
  int v4; // r1

  sub_975FC(a1, 0);
  v4 = *(_DWORD *)(a1 + 328);
  if ( v4 )
  {
    sub_A87E0(_data_start[1], v4, "../src/fmod_dsp_resampler.cpp", 98);
    *(_DWORD *)(a1 + 328) = 0;
  }
  if ( a2 )
    sub_A87E0(_data_start[1], a1, "../src/fmod_dsp_resampler.cpp", 121);
  return 0;
}
