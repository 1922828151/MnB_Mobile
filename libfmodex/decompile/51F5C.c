/*
 * func-name: sub_51F5C
 * func-address: 0x51f5c
 * export-type: decompile
 * callers: 0x51fe4
 * callees: 0xa87e0
 */

int __fastcall sub_51F5C(int a1)
{
  int v1; // r1
  int v3; // r1

  v1 = *(_DWORD *)(a1 + 64);
  if ( v1 )
  {
    sub_A87E0(_data_start[1], v1, "../src/fmod_codec_fsbvorbis.cpp", 257);
    *(_DWORD *)(a1 + 64) = 0;
  }
  v3 = *(_DWORD *)(a1 + 316);
  if ( v3 )
  {
    sub_A87E0(_data_start[1], v3, "../src/fmod_codec_fsbvorbis.cpp", 263);
    *(_DWORD *)(a1 + 316) = 0;
  }
  return 0;
}
