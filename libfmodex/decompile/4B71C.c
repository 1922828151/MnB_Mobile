/*
 * func-name: sub_4B71C
 * func-address: 0x4b71c
 * export-type: decompile
 * callers: 0x4b76c
 * callees: 0xa87e0
 */

int __fastcall sub_4B71C(int a1)
{
  int v1; // r1
  int result; // r0

  v1 = *(_DWORD *)(a1 + 64);
  if ( v1 )
  {
    sub_A87E0(_data_start[1], v1, "../src/fmod_codec_aiff.cpp", 532);
    *(_DWORD *)(a1 + 64) = 0;
  }
  result = 0;
  *(_DWORD *)(a1 + 32) = 0;
  return result;
}
