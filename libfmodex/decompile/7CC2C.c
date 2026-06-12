/*
 * func-name: sub_7CC2C
 * func-address: 0x7cc2c
 * export-type: decompile
 * callers: 0x7cc7c
 * callees: 0xa87e0
 */

int __fastcall sub_7CC2C(int a1)
{
  int v1; // r1

  v1 = *(_DWORD *)(a1 + 500);
  if ( v1 )
  {
    sub_A87E0(_data_start[1], v1, "../src/fmod_dsp_delay.cpp", 215);
    *(_DWORD *)(a1 + 500) = 0;
    *(_DWORD *)(a1 + 496) = 0;
  }
  return 0;
}
