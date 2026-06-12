/*
 * func-name: sub_8126C
 * func-address: 0x8126c
 * export-type: decompile
 * callers: 0x812bc
 * callees: 0xa87e0
 */

int __fastcall sub_8126C(int a1)
{
  int v1; // r1

  v1 = *(_DWORD *)(a1 + 328);
  if ( v1 )
  {
    sub_A87E0(_data_start[1], v1, "../src/fmod_dsp_flange.cpp", 246);
    *(_DWORD *)(a1 + 328) = 0;
    *(_DWORD *)(a1 + 332) = 0;
  }
  return 0;
}
