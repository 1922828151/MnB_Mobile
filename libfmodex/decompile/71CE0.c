/*
 * func-name: sub_71CE0
 * func-address: 0x71ce0
 * export-type: decompile
 * callers: 0x71e34
 * callees: 0xa87e0
 */

int __fastcall sub_71CE0(_DWORD *a1)
{
  _DWORD *v1; // r1
  int v3; // r1
  int v4; // r1
  int v5; // r1
  int v6; // r1
  int result; // r0

  v1 = (_DWORD *)a1[93];
  if ( v1 && v1 != a1 + 83 )
  {
    sub_A87E0(_data_start[1], v1, "../src/fmod_codec_wav.cpp", 519);
    a1[93] = 0;
  }
  v3 = a1[16];
  if ( v3 )
  {
    sub_A87E0(_data_start[1], v3, "../src/fmod_codec_wav.cpp", 524);
    a1[16] = 0;
  }
  v4 = a1[57];
  if ( v4 )
  {
    sub_A87E0(_data_start[1], v4, "../src/fmod_codec_wav.cpp", 529);
    a1[57] = 0;
  }
  v5 = a1[81];
  a1[58] = 0;
  if ( v5 )
  {
    sub_A87E0(_data_start[1], v5, "../src/fmod_codec_wav.cpp", 535);
    a1[81] = 0;
  }
  v6 = a1[60];
  a1[80] = 0;
  if ( v6 )
  {
    sub_A87E0(_data_start[1], v6, "../src/fmod_codec_wav.cpp", 544);
    a1[59] = 0;
    a1[60] = 0;
  }
  result = 0;
  a1[62] = 0;
  return result;
}
