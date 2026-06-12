/*
 * func-name: sub_4D85C
 * func-address: 0x4d85c
 * export-type: decompile
 * callers: 0x4d914
 * callees: 0xa87e0, 0xb7610, 0xb7998
 */

int __fastcall sub_4D85C(_DWORD *a1)
{
  int v2; // r1
  int v3; // r1
  int result; // r0

  if ( a1[70] )
  {
    sub_B7610();
    sub_B7998(a1, a1[70]);
    a1[70] = 0;
  }
  v2 = a1[60];
  if ( v2 )
  {
    sub_A87E0(_data_start[1], v2, "../src/fmod_codec_flac.cpp", 582);
    a1[59] = 0;
    a1[60] = 0;
  }
  v3 = a1[16];
  a1[62] = 0;
  if ( v3 )
  {
    sub_A87E0(_data_start[1], v3, "../src/fmod_codec_flac.cpp", 589);
    a1[16] = 0;
  }
  result = 0;
  a1[8] = 0;
  return result;
}
