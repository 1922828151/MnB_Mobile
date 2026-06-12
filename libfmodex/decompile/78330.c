/*
 * func-name: sub_78330
 * func-address: 0x78330
 * export-type: decompile
 * callers: 0x78380
 * callees: 0xa87e0
 */

int __fastcall sub_78330(int a1)
{
  int v1; // r1

  v1 = *(_DWORD *)(a1 + 364);
  if ( v1 )
  {
    sub_A87E0(_data_start[1], v1, "../src/fmod_dsp_chorus.cpp", 257);
    *(_DWORD *)(a1 + 364) = 0;
    *(_DWORD *)(a1 + 360) = 0;
  }
  return 0;
}
