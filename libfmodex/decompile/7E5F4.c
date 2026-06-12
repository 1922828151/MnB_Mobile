/*
 * func-name: sub_7E5F4
 * func-address: 0x7e5f4
 * export-type: decompile
 * callers: 0x7e644
 * callees: 0xa87e0
 */

int __fastcall sub_7E5F4(int a1)
{
  int v1; // r1

  v1 = *(_DWORD *)(a1 + 336);
  if ( v1 )
  {
    sub_A87E0(_data_start[1], v1, "../src/fmod_dsp_echo.cpp", 162);
    *(_DWORD *)(a1 + 336) = 0;
    *(_DWORD *)(a1 + 332) = 0;
  }
  return 0;
}
